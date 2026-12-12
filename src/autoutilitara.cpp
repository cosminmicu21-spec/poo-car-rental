#include "autoutilitara.hpp"

void autoutilitara::afisare(std::ostream& os) const {
    os << "[Autoutilitara] ";
    vehicul::afisare(os);
    os << " | sarcina: " << sarcina_utila_kg << " kg"
       << " | volum: " << volum_marfa_mc << " mc";
}

autoutilitara::autoutilitara()
    : vehicul(),
      sarcina_utila_kg(1000),
      volum_marfa_mc(8.0) {
}

autoutilitara::autoutilitara(const std::string& marca, const std::string& model, int an_fabricatie,
                             int kilometraj, double tarif_pe_zi, double consum_mediu,
                             int sarcina_utila_kg, double volum_marfa_mc)
    : vehicul(marca, model, an_fabricatie, kilometraj, tarif_pe_zi, consum_mediu),
      sarcina_utila_kg((sarcina_utila_kg > 0) ? sarcina_utila_kg : 1000),
      volum_marfa_mc((volum_marfa_mc > 0.0) ? volum_marfa_mc : 8.0) {
}

int autoutilitara::get_sarcina_utila_kg() const {
    return sarcina_utila_kg;
}

double autoutilitara::get_volum_marfa_mc() const {
    return volum_marfa_mc;
}

std::shared_ptr<vehicul> autoutilitara::clone() const {
    return std::make_shared<autoutilitara>(*this);
}

double autoutilitara::calculeaza_garantie_specifica() const {
    double garantie = 850.0;
    if (sarcina_utila_kg > 1000) {
        garantie += 150.0;
    }
    return garantie;
}

double autoutilitara::estimeaza_cost_carburant(int distanta_km, double pret_unitate) const {
    if (distanta_km <= 0 || pret_unitate <= 0.0) {
        return 0.0;
    }
    double litri = (distanta_km / 100.0) * get_consum_mediu() * 1.10;
    return litri * pret_unitate;
}

double autoutilitara::calculeaza_tarif_adaptat(int nr_zile) const {
    double total = vehicul::calculeaza_tarif_adaptat(nr_zile);
    if (nr_zile > 0) {
        total += volum_marfa_mc * 3.0 * nr_zile;
    }
    return total;
}

double autoutilitara::efectueaza_revizie_tehnica() {
    return vehicul::efectueaza_revizie_tehnica() + 250.0;
}