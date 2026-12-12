#include "autoturism.hpp"

void autoturism::afisare(std::ostream& os) const {
    os << "[Autoturism] ";
    vehicul::afisare(os);
    os << " | locuri: " << nr_locuri
       << " | cutie: " << (cutie_automata ? "automata" : "manuala");
}

autoturism::autoturism()
    : vehicul(),
      nr_locuri(5),
      cutie_automata(false) {
}

autoturism::autoturism(const std::string& marca, const std::string& model, int an_fabricatie,
                       int kilometraj, double tarif_pe_zi, double consum_mediu,
                       int nr_locuri, bool cutie_automata)
    : vehicul(marca, model, an_fabricatie, kilometraj, tarif_pe_zi, consum_mediu),
      nr_locuri((nr_locuri >= 2 && nr_locuri <= 9) ? nr_locuri : 5),
      cutie_automata(cutie_automata) {
}

int autoturism::get_nr_locuri() const {
    return nr_locuri;
}

bool autoturism::are_cutie_automata() const {
    return cutie_automata;
}

std::shared_ptr<vehicul> autoturism::clone() const {
    return std::make_shared<autoturism>(*this);
}

double autoturism::calculeaza_garantie_specifica() const {
    double garantie = 500.0;
    if (cutie_automata) {
        garantie += 100.0;
    }
    return garantie;
}

double autoturism::estimeaza_cost_carburant(int distanta_km, double pret_unitate) const {
    if (distanta_km <= 0 || pret_unitate <= 0.0) {
        return 0.0;
    }
    double litri = (distanta_km / 100.0) * get_consum_mediu();
    if (cutie_automata) {
        litri *= 1.05;
    }
    return litri * pret_unitate;
}

double autoturism::calculeaza_tarif_adaptat(int nr_zile) const {
    double total = vehicul::calculeaza_tarif_adaptat(nr_zile);
    if (nr_locuri > 5) {
        total *= 1.10;
    }
    return total;
}