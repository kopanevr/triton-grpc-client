#pragma once

//

#include <stdint.h>

//

#include <vector>
#include <string>

//

#include "data_type.hpp"

//

/// @brief
struct TensorData {
  std::string name;
  DataType type;
  std::vector<int64_t> shape;
  std::vector<uint8_t> raw_data;
};

/// @brief
struct InferenceRequest {
  std::string model_name;
  std::string model_version;
  std::vector<TensorData> inputs;
  std::vector<std::string> requested_outputs;
};

/// @brief
struct InferenceResponse {
  std::vector<TensorData> outputs;
};
