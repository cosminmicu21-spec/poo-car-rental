#include "vehicul_electric.hpp"

void vehicul_electric::afisare(std::ostream& os) const {
    os << "[Electric] ";
    vehicul::afisare(os);
    os << " | baterie: " << capacitate_baterie_kwh << " kWh"
       << " | autonomie: " << autonomie_km << " km";
}

vehicul_electric::vehicul_electric()
    : vehicul(),
      capacitate_baterie_kwh(50),
      autonomie_km(350) {
}

vehicul_electric::vehicul_electric(const std::string& marca, const std::string& model, int an_fabricatie,
                                   int kilometraj, double tarif_pe_zi, double consum_mediu,
                                   int capacitate_baterie_kwh, int autonomie_km)
    : vehicul(marca, model, an_fabricatie, kilometraj, tarif_pe_zi, consum_mediu),
      capacitate_baterie_kwh((capacitate_baterie_kwh > 0) ? capacitate_baterie_kwh : 50),
      autonomie_km((autonomie_km > 0) ? autonomie_km : 350) {
}

int vehicul_electric::get_capacitate_baterie_kwh() const {
    return capacitate_baterie_kwh;
}

int vehicul_electric::get_autonomie_km() const {
    return autonomie_km;
}

std::shared_ptr<vehicul> vehicul_electric::clone() const {
    return std::make_shared<vehicul_electric>(*this);
}

double vehicul_electric::calculeaza_garantie_specifica() const {
    return 1000.0;
}

double vehicul_electric::estimeaza_cost_carburant(int distanta_km, double pret_unitate) const {
    if (distanta_km <= 0 || pret_unitate <= 0.0) {
        return 0.0;
    }
    double pret_kwh = (pret_unitate > 4.0) ? (pret_unitate * 0.25) : pret_unitate;
    double kwh_necesari = (distanta_km / 100.0) * get_consum_mediu();
    return kwh_necesari * pret_kwh;
}

double vehicul_electric::calculeaza_tarif_adaptat(int nr_zile) const {
    return vehicul::calculeaza_tarif_adaptat(nr_zile) * 0.95;
}

double vehicul_electric::efectueaza_revizie_tehnica() {
    return vehicul::efectueaza_revizie_tehnica() * 0.70;
}