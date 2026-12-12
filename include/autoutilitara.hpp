#ifndef autoutilitara_hpp
#define autoutilitara_hpp

#include "vehicul.hpp"

class autoutilitara : public vehicul {
private:
    int sarcina_utila_kg;
    double volum_marfa_mc;

protected:
    void afisare(std::ostream& os) const override;

public:
    autoutilitara();
    autoutilitara(const std::string& marca, const std::string& model, int an_fabricatie,
                  int kilometraj, double tarif_pe_zi, double consum_mediu,
                  int sarcina_utila_kg, double volum_marfa_mc);

    int get_sarcina_utila_kg() const;
    double get_volum_marfa_mc() const;

    std::shared_ptr<vehicul> clone() const override;
    double calculeaza_garantie_specifica() const override;
    double estimeaza_cost_carburant(int distanta_km, double pret_unitate) const override;
    double calculeaza_tarif_adaptat(int nr_zile) const override;
    double efectueaza_revizie_tehnica() override;
};

#endif