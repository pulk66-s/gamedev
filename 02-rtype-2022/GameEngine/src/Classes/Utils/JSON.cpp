#include "Utils/JSON.hpp"

namespace RT::GE::Utils {

    JSON::JSON(std::string path) {
        std::ifstream file(path);
        file >> this->data;
        file.close();
    }

    json JSON::getData() {
        return (this->data);
    }
};