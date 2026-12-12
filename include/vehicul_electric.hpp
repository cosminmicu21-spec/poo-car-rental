#ifndef vehicul_electric_hpp
#define vehicul_electric_hpp

#include "vehicul.hpp"

class vehicul_electric : public vehicul {
private:
    int capacitate_baterie_kwh;
    int autonomie_km;

protected:
    void afisare(std::ostream& os) const override;

public:
    vehicul_electric();
    vehicul_electric(const std::string& marca, const std::string& model, int an_fabricatie,
                     int kilometraj, double tarif_pe_zi, double consum_mediu,
                     int capacitate_baterie_kwh, int autonomie_km);

    int get_capacitate_baterie_kwh() const;
    int get_autonomie_km() const;

    std::shared_ptr<vehicul> clone() const override;
    double calculeaza_garantie_specifica() const override;
    double estimeaza_cost_carburant(int distanta_km, double pret_unitate) const override;
    double calculeaza_tarif_adaptat(int nr_zile) const override;
    double efectueaza_revizie_tehnica() override;
};

#endif