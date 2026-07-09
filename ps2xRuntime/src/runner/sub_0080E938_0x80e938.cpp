#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_0080E938
// Address: 0x80e938 - 0x80ef00
void sub_0080E938_0x80e938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0080E938_0x80e938");
#endif

    switch (ctx->pc) {
        case 0x80e938u: goto label_80e938;
        case 0x80e93cu: goto label_80e93c;
        case 0x80e940u: goto label_80e940;
        case 0x80e944u: goto label_80e944;
        case 0x80e948u: goto label_80e948;
        case 0x80e94cu: goto label_80e94c;
        case 0x80e950u: goto label_80e950;
        case 0x80e954u: goto label_80e954;
        case 0x80e958u: goto label_80e958;
        case 0x80e95cu: goto label_80e95c;
        case 0x80e960u: goto label_80e960;
        case 0x80e964u: goto label_80e964;
        case 0x80e968u: goto label_80e968;
        case 0x80e96cu: goto label_80e96c;
        case 0x80e970u: goto label_80e970;
        case 0x80e974u: goto label_80e974;
        case 0x80e978u: goto label_80e978;
        case 0x80e97cu: goto label_80e97c;
        case 0x80e980u: goto label_80e980;
        case 0x80e984u: goto label_80e984;
        case 0x80e988u: goto label_80e988;
        case 0x80e98cu: goto label_80e98c;
        case 0x80e990u: goto label_80e990;
        case 0x80e994u: goto label_80e994;
        case 0x80e998u: goto label_80e998;
        case 0x80e99cu: goto label_80e99c;
        case 0x80e9a0u: goto label_80e9a0;
        case 0x80e9a4u: goto label_80e9a4;
        case 0x80e9a8u: goto label_80e9a8;
        case 0x80e9acu: goto label_80e9ac;
        case 0x80e9b0u: goto label_80e9b0;
        case 0x80e9b4u: goto label_80e9b4;
        case 0x80e9b8u: goto label_80e9b8;
        case 0x80e9bcu: goto label_80e9bc;
        case 0x80e9c0u: goto label_80e9c0;
        case 0x80e9c4u: goto label_80e9c4;
        case 0x80e9c8u: goto label_80e9c8;
        case 0x80e9ccu: goto label_80e9cc;
        case 0x80e9d0u: goto label_80e9d0;
        case 0x80e9d4u: goto label_80e9d4;
        case 0x80e9d8u: goto label_80e9d8;
        case 0x80e9dcu: goto label_80e9dc;
        case 0x80e9e0u: goto label_80e9e0;
        case 0x80e9e4u: goto label_80e9e4;
        case 0x80e9e8u: goto label_80e9e8;
        case 0x80e9ecu: goto label_80e9ec;
        case 0x80e9f0u: goto label_80e9f0;
        case 0x80e9f4u: goto label_80e9f4;
        case 0x80e9f8u: goto label_80e9f8;
        case 0x80e9fcu: goto label_80e9fc;
        case 0x80ea00u: goto label_80ea00;
        case 0x80ea04u: goto label_80ea04;
        case 0x80ea08u: goto label_80ea08;
        case 0x80ea0cu: goto label_80ea0c;
        case 0x80ea10u: goto label_80ea10;
        case 0x80ea14u: goto label_80ea14;
        case 0x80ea18u: goto label_80ea18;
        case 0x80ea1cu: goto label_80ea1c;
        case 0x80ea20u: goto label_80ea20;
        case 0x80ea24u: goto label_80ea24;
        case 0x80ea28u: goto label_80ea28;
        case 0x80ea2cu: goto label_80ea2c;
        case 0x80ea30u: goto label_80ea30;
        case 0x80ea34u: goto label_80ea34;
        case 0x80ea38u: goto label_80ea38;
        case 0x80ea3cu: goto label_80ea3c;
        case 0x80ea40u: goto label_80ea40;
        case 0x80ea44u: goto label_80ea44;
        case 0x80ea48u: goto label_80ea48;
        case 0x80ea4cu: goto label_80ea4c;
        case 0x80ea50u: goto label_80ea50;
        case 0x80ea54u: goto label_80ea54;
        case 0x80ea58u: goto label_80ea58;
        case 0x80ea5cu: goto label_80ea5c;
        case 0x80ea60u: goto label_80ea60;
        case 0x80ea64u: goto label_80ea64;
        case 0x80ea68u: goto label_80ea68;
        case 0x80ea6cu: goto label_80ea6c;
        case 0x80ea70u: goto label_80ea70;
        case 0x80ea74u: goto label_80ea74;
        case 0x80ea78u: goto label_80ea78;
        case 0x80ea7cu: goto label_80ea7c;
        case 0x80ea80u: goto label_80ea80;
        case 0x80ea84u: goto label_80ea84;
        case 0x80ea88u: goto label_80ea88;
        case 0x80ea8cu: goto label_80ea8c;
        case 0x80ea90u: goto label_80ea90;
        case 0x80ea94u: goto label_80ea94;
        case 0x80ea98u: goto label_80ea98;
        case 0x80ea9cu: goto label_80ea9c;
        case 0x80eaa0u: goto label_80eaa0;
        case 0x80eaa4u: goto label_80eaa4;
        case 0x80eaa8u: goto label_80eaa8;
        case 0x80eaacu: goto label_80eaac;
        case 0x80eab0u: goto label_80eab0;
        case 0x80eab4u: goto label_80eab4;
        case 0x80eab8u: goto label_80eab8;
        case 0x80eabcu: goto label_80eabc;
        case 0x80eac0u: goto label_80eac0;
        case 0x80eac4u: goto label_80eac4;
        case 0x80eac8u: goto label_80eac8;
        case 0x80eaccu: goto label_80eacc;
        case 0x80ead0u: goto label_80ead0;
        case 0x80ead4u: goto label_80ead4;
        case 0x80ead8u: goto label_80ead8;
        case 0x80eadcu: goto label_80eadc;
        case 0x80eae0u: goto label_80eae0;
        case 0x80eae4u: goto label_80eae4;
        case 0x80eae8u: goto label_80eae8;
        case 0x80eaecu: goto label_80eaec;
        case 0x80eaf0u: goto label_80eaf0;
        case 0x80eaf4u: goto label_80eaf4;
        case 0x80eaf8u: goto label_80eaf8;
        case 0x80eafcu: goto label_80eafc;
        case 0x80eb00u: goto label_80eb00;
        case 0x80eb04u: goto label_80eb04;
        case 0x80eb08u: goto label_80eb08;
        case 0x80eb0cu: goto label_80eb0c;
        case 0x80eb10u: goto label_80eb10;
        case 0x80eb14u: goto label_80eb14;
        case 0x80eb18u: goto label_80eb18;
        case 0x80eb1cu: goto label_80eb1c;
        case 0x80eb20u: goto label_80eb20;
        case 0x80eb24u: goto label_80eb24;
        case 0x80eb28u: goto label_80eb28;
        case 0x80eb2cu: goto label_80eb2c;
        case 0x80eb30u: goto label_80eb30;
        case 0x80eb34u: goto label_80eb34;
        case 0x80eb38u: goto label_80eb38;
        case 0x80eb3cu: goto label_80eb3c;
        case 0x80eb40u: goto label_80eb40;
        case 0x80eb44u: goto label_80eb44;
        case 0x80eb48u: goto label_80eb48;
        case 0x80eb4cu: goto label_80eb4c;
        case 0x80eb50u: goto label_80eb50;
        case 0x80eb54u: goto label_80eb54;
        case 0x80eb58u: goto label_80eb58;
        case 0x80eb5cu: goto label_80eb5c;
        case 0x80eb60u: goto label_80eb60;
        case 0x80eb64u: goto label_80eb64;
        case 0x80eb68u: goto label_80eb68;
        case 0x80eb6cu: goto label_80eb6c;
        case 0x80eb70u: goto label_80eb70;
        case 0x80eb74u: goto label_80eb74;
        case 0x80eb78u: goto label_80eb78;
        case 0x80eb7cu: goto label_80eb7c;
        case 0x80eb80u: goto label_80eb80;
        case 0x80eb84u: goto label_80eb84;
        case 0x80eb88u: goto label_80eb88;
        case 0x80eb8cu: goto label_80eb8c;
        case 0x80eb90u: goto label_80eb90;
        case 0x80eb94u: goto label_80eb94;
        case 0x80eb98u: goto label_80eb98;
        case 0x80eb9cu: goto label_80eb9c;
        case 0x80eba0u: goto label_80eba0;
        case 0x80eba4u: goto label_80eba4;
        case 0x80eba8u: goto label_80eba8;
        case 0x80ebacu: goto label_80ebac;
        case 0x80ebb0u: goto label_80ebb0;
        case 0x80ebb4u: goto label_80ebb4;
        case 0x80ebb8u: goto label_80ebb8;
        case 0x80ebbcu: goto label_80ebbc;
        case 0x80ebc0u: goto label_80ebc0;
        case 0x80ebc4u: goto label_80ebc4;
        case 0x80ebc8u: goto label_80ebc8;
        case 0x80ebccu: goto label_80ebcc;
        case 0x80ebd0u: goto label_80ebd0;
        case 0x80ebd4u: goto label_80ebd4;
        case 0x80ebd8u: goto label_80ebd8;
        case 0x80ebdcu: goto label_80ebdc;
        case 0x80ebe0u: goto label_80ebe0;
        case 0x80ebe4u: goto label_80ebe4;
        case 0x80ebe8u: goto label_80ebe8;
        case 0x80ebecu: goto label_80ebec;
        case 0x80ebf0u: goto label_80ebf0;
        case 0x80ebf4u: goto label_80ebf4;
        case 0x80ebf8u: goto label_80ebf8;
        case 0x80ebfcu: goto label_80ebfc;
        case 0x80ec00u: goto label_80ec00;
        case 0x80ec04u: goto label_80ec04;
        case 0x80ec08u: goto label_80ec08;
        case 0x80ec0cu: goto label_80ec0c;
        case 0x80ec10u: goto label_80ec10;
        case 0x80ec14u: goto label_80ec14;
        case 0x80ec18u: goto label_80ec18;
        case 0x80ec1cu: goto label_80ec1c;
        case 0x80ec20u: goto label_80ec20;
        case 0x80ec24u: goto label_80ec24;
        case 0x80ec28u: goto label_80ec28;
        case 0x80ec2cu: goto label_80ec2c;
        case 0x80ec30u: goto label_80ec30;
        case 0x80ec34u: goto label_80ec34;
        case 0x80ec38u: goto label_80ec38;
        case 0x80ec3cu: goto label_80ec3c;
        case 0x80ec40u: goto label_80ec40;
        case 0x80ec44u: goto label_80ec44;
        case 0x80ec48u: goto label_80ec48;
        case 0x80ec4cu: goto label_80ec4c;
        case 0x80ec50u: goto label_80ec50;
        case 0x80ec54u: goto label_80ec54;
        case 0x80ec58u: goto label_80ec58;
        case 0x80ec5cu: goto label_80ec5c;
        case 0x80ec60u: goto label_80ec60;
        case 0x80ec64u: goto label_80ec64;
        case 0x80ec68u: goto label_80ec68;
        case 0x80ec6cu: goto label_80ec6c;
        case 0x80ec70u: goto label_80ec70;
        case 0x80ec74u: goto label_80ec74;
        case 0x80ec78u: goto label_80ec78;
        case 0x80ec7cu: goto label_80ec7c;
        case 0x80ec80u: goto label_80ec80;
        case 0x80ec84u: goto label_80ec84;
        case 0x80ec88u: goto label_80ec88;
        case 0x80ec8cu: goto label_80ec8c;
        case 0x80ec90u: goto label_80ec90;
        case 0x80ec94u: goto label_80ec94;
        case 0x80ec98u: goto label_80ec98;
        case 0x80ec9cu: goto label_80ec9c;
        case 0x80eca0u: goto label_80eca0;
        case 0x80eca4u: goto label_80eca4;
        case 0x80eca8u: goto label_80eca8;
        case 0x80ecacu: goto label_80ecac;
        case 0x80ecb0u: goto label_80ecb0;
        case 0x80ecb4u: goto label_80ecb4;
        case 0x80ecb8u: goto label_80ecb8;
        case 0x80ecbcu: goto label_80ecbc;
        case 0x80ecc0u: goto label_80ecc0;
        case 0x80ecc4u: goto label_80ecc4;
        case 0x80ecc8u: goto label_80ecc8;
        case 0x80ecccu: goto label_80eccc;
        case 0x80ecd0u: goto label_80ecd0;
        case 0x80ecd4u: goto label_80ecd4;
        case 0x80ecd8u: goto label_80ecd8;
        case 0x80ecdcu: goto label_80ecdc;
        case 0x80ece0u: goto label_80ece0;
        case 0x80ece4u: goto label_80ece4;
        case 0x80ece8u: goto label_80ece8;
        case 0x80ececu: goto label_80ecec;
        case 0x80ecf0u: goto label_80ecf0;
        case 0x80ecf4u: goto label_80ecf4;
        case 0x80ecf8u: goto label_80ecf8;
        case 0x80ecfcu: goto label_80ecfc;
        case 0x80ed00u: goto label_80ed00;
        case 0x80ed04u: goto label_80ed04;
        case 0x80ed08u: goto label_80ed08;
        case 0x80ed0cu: goto label_80ed0c;
        case 0x80ed10u: goto label_80ed10;
        case 0x80ed14u: goto label_80ed14;
        case 0x80ed18u: goto label_80ed18;
        case 0x80ed1cu: goto label_80ed1c;
        case 0x80ed20u: goto label_80ed20;
        case 0x80ed24u: goto label_80ed24;
        case 0x80ed28u: goto label_80ed28;
        case 0x80ed2cu: goto label_80ed2c;
        case 0x80ed30u: goto label_80ed30;
        case 0x80ed34u: goto label_80ed34;
        case 0x80ed38u: goto label_80ed38;
        case 0x80ed3cu: goto label_80ed3c;
        case 0x80ed40u: goto label_80ed40;
        case 0x80ed44u: goto label_80ed44;
        case 0x80ed48u: goto label_80ed48;
        case 0x80ed4cu: goto label_80ed4c;
        case 0x80ed50u: goto label_80ed50;
        case 0x80ed54u: goto label_80ed54;
        case 0x80ed58u: goto label_80ed58;
        case 0x80ed5cu: goto label_80ed5c;
        case 0x80ed60u: goto label_80ed60;
        case 0x80ed64u: goto label_80ed64;
        case 0x80ed68u: goto label_80ed68;
        case 0x80ed6cu: goto label_80ed6c;
        case 0x80ed70u: goto label_80ed70;
        case 0x80ed74u: goto label_80ed74;
        case 0x80ed78u: goto label_80ed78;
        case 0x80ed7cu: goto label_80ed7c;
        case 0x80ed80u: goto label_80ed80;
        case 0x80ed84u: goto label_80ed84;
        case 0x80ed88u: goto label_80ed88;
        case 0x80ed8cu: goto label_80ed8c;
        case 0x80ed90u: goto label_80ed90;
        case 0x80ed94u: goto label_80ed94;
        case 0x80ed98u: goto label_80ed98;
        case 0x80ed9cu: goto label_80ed9c;
        case 0x80eda0u: goto label_80eda0;
        case 0x80eda4u: goto label_80eda4;
        case 0x80eda8u: goto label_80eda8;
        case 0x80edacu: goto label_80edac;
        case 0x80edb0u: goto label_80edb0;
        case 0x80edb4u: goto label_80edb4;
        case 0x80edb8u: goto label_80edb8;
        case 0x80edbcu: goto label_80edbc;
        case 0x80edc0u: goto label_80edc0;
        case 0x80edc4u: goto label_80edc4;
        case 0x80edc8u: goto label_80edc8;
        case 0x80edccu: goto label_80edcc;
        case 0x80edd0u: goto label_80edd0;
        case 0x80edd4u: goto label_80edd4;
        case 0x80edd8u: goto label_80edd8;
        case 0x80eddcu: goto label_80eddc;
        case 0x80ede0u: goto label_80ede0;
        case 0x80ede4u: goto label_80ede4;
        case 0x80ede8u: goto label_80ede8;
        case 0x80edecu: goto label_80edec;
        case 0x80edf0u: goto label_80edf0;
        case 0x80edf4u: goto label_80edf4;
        case 0x80edf8u: goto label_80edf8;
        case 0x80edfcu: goto label_80edfc;
        case 0x80ee00u: goto label_80ee00;
        case 0x80ee04u: goto label_80ee04;
        case 0x80ee08u: goto label_80ee08;
        case 0x80ee0cu: goto label_80ee0c;
        case 0x80ee10u: goto label_80ee10;
        case 0x80ee14u: goto label_80ee14;
        case 0x80ee18u: goto label_80ee18;
        case 0x80ee1cu: goto label_80ee1c;
        case 0x80ee20u: goto label_80ee20;
        case 0x80ee24u: goto label_80ee24;
        case 0x80ee28u: goto label_80ee28;
        case 0x80ee2cu: goto label_80ee2c;
        case 0x80ee30u: goto label_80ee30;
        case 0x80ee34u: goto label_80ee34;
        case 0x80ee38u: goto label_80ee38;
        case 0x80ee3cu: goto label_80ee3c;
        case 0x80ee40u: goto label_80ee40;
        case 0x80ee44u: goto label_80ee44;
        case 0x80ee48u: goto label_80ee48;
        case 0x80ee4cu: goto label_80ee4c;
        case 0x80ee50u: goto label_80ee50;
        case 0x80ee54u: goto label_80ee54;
        case 0x80ee58u: goto label_80ee58;
        case 0x80ee5cu: goto label_80ee5c;
        case 0x80ee60u: goto label_80ee60;
        case 0x80ee64u: goto label_80ee64;
        case 0x80ee68u: goto label_80ee68;
        case 0x80ee6cu: goto label_80ee6c;
        case 0x80ee70u: goto label_80ee70;
        case 0x80ee74u: goto label_80ee74;
        case 0x80ee78u: goto label_80ee78;
        case 0x80ee7cu: goto label_80ee7c;
        case 0x80ee80u: goto label_80ee80;
        case 0x80ee84u: goto label_80ee84;
        case 0x80ee88u: goto label_80ee88;
        case 0x80ee8cu: goto label_80ee8c;
        case 0x80ee90u: goto label_80ee90;
        case 0x80ee94u: goto label_80ee94;
        case 0x80ee98u: goto label_80ee98;
        case 0x80ee9cu: goto label_80ee9c;
        case 0x80eea0u: goto label_80eea0;
        case 0x80eea4u: goto label_80eea4;
        case 0x80eea8u: goto label_80eea8;
        case 0x80eeacu: goto label_80eeac;
        case 0x80eeb0u: goto label_80eeb0;
        case 0x80eeb4u: goto label_80eeb4;
        case 0x80eeb8u: goto label_80eeb8;
        case 0x80eebcu: goto label_80eebc;
        case 0x80eec0u: goto label_80eec0;
        case 0x80eec4u: goto label_80eec4;
        case 0x80eec8u: goto label_80eec8;
        case 0x80eeccu: goto label_80eecc;
        case 0x80eed0u: goto label_80eed0;
        case 0x80eed4u: goto label_80eed4;
        case 0x80eed8u: goto label_80eed8;
        case 0x80eedcu: goto label_80eedc;
        case 0x80eee0u: goto label_80eee0;
        case 0x80eee4u: goto label_80eee4;
        case 0x80eee8u: goto label_80eee8;
        case 0x80eeecu: goto label_80eeec;
        case 0x80eef0u: goto label_80eef0;
        case 0x80eef4u: goto label_80eef4;
        case 0x80eef8u: goto label_80eef8;
        case 0x80eefcu: goto label_80eefc;
        default: break;
    }

    ctx->pc = 0x80e938u;

label_80e938:
    // 0x80e938: 0x27bdfe30  addiu       $sp, $sp, -0x1D0
    ctx->pc = 0x80e938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966832));
label_80e93c:
    // 0x80e93c: 0xafa60118  sw          $a2, 0x118($sp)
    ctx->pc = 0x80e93cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 6));
label_80e940:
    // 0x80e940: 0x7fb201a0  sq          $s2, 0x1A0($sp)
    ctx->pc = 0x80e940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 18));
label_80e944:
    // 0x80e944: 0x7fb50170  sq          $s5, 0x170($sp)
    ctx->pc = 0x80e944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 21));
label_80e948:
    // 0x80e948: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x80e948u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_80e94c:
    // 0x80e94c: 0x7fb70150  sq          $s7, 0x150($sp)
    ctx->pc = 0x80e94cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 23));
label_80e950:
    // 0x80e950: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x80e950u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_80e954:
    // 0x80e954: 0x7fbe0140  sq          $fp, 0x140($sp)
    ctx->pc = 0x80e954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 30));
label_80e958:
    // 0x80e958: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x80e958u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80e95c:
    // 0x80e95c: 0x7fb001c0  sq          $s0, 0x1C0($sp)
    ctx->pc = 0x80e95cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 16));
label_80e960:
    // 0x80e960: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x80e960u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80e964:
    // 0x80e964: 0x7fb101b0  sq          $s1, 0x1B0($sp)
    ctx->pc = 0x80e964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 17));
label_80e968:
    // 0x80e968: 0x7fb30190  sq          $s3, 0x190($sp)
    ctx->pc = 0x80e968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 19));
label_80e96c:
    // 0x80e96c: 0x7fb40180  sq          $s4, 0x180($sp)
    ctx->pc = 0x80e96cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 20));
label_80e970:
    // 0x80e970: 0x7fb60160  sq          $s6, 0x160($sp)
    ctx->pc = 0x80e970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 22));
label_80e974:
    // 0x80e974: 0xffbf0130  sd          $ra, 0x130($sp)
    ctx->pc = 0x80e974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 31));
label_80e978:
    // 0x80e978: 0xa4c00000  sh          $zero, 0x0($a2)
    ctx->pc = 0x80e978u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 0));
label_80e97c:
    // 0x80e97c: 0x8e430028  lw          $v1, 0x28($s2)
    ctx->pc = 0x80e97cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
label_80e980:
    // 0x80e980: 0xafa0011c  sw          $zero, 0x11C($sp)
    ctx->pc = 0x80e980u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 0));
label_80e984:
    // 0x80e984: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x80e984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_80e988:
    // 0x80e988: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_80e98c:
    if (ctx->pc == 0x80E98Cu) {
        ctx->pc = 0x80E98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E988u;
        // 0x80e98c: 0xafa00110  sw          $zero, 0x110($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E990u;
        goto label_80e990;
    }
    ctx->pc = 0x80E988u;
    {
        const bool branch_taken_0x80e988 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80E98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E988u;
        // 0x80e98c: 0xafa00110  sw          $zero, 0x110($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e988) {
            ctx->pc = 0x80E9A4u;
            goto label_80e9a4;
        }
    }
    ctx->pc = 0x80E990u;
label_80e990:
    // 0x80e990: 0x8fa40118  lw          $a0, 0x118($sp)
    ctx->pc = 0x80e990u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
label_80e994:
    // 0x80e994: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x80e994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_80e998:
    // 0x80e998: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x80e998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_80e99c:
    // 0x80e99c: 0x1000014b  b           . + 4 + (0x14B << 2)
label_80e9a0:
    if (ctx->pc == 0x80E9A0u) {
        ctx->pc = 0x80E9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E99Cu;
        // 0x80e9a0: 0xac830004  sw          $v1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E9A4u;
        goto label_80e9a4;
    }
    ctx->pc = 0x80E99Cu;
    {
        const bool branch_taken_0x80e99c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80E9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E99Cu;
        // 0x80e9a0: 0xac830004  sw          $v1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e99c) {
            ctx->pc = 0x80EECCu;
            goto label_80eecc;
        }
    }
    ctx->pc = 0x80E9A4u;
label_80e9a4:
    // 0x80e9a4: 0x30620060  andi        $v0, $v1, 0x60
    ctx->pc = 0x80e9a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)96);
label_80e9a8:
    // 0x80e9a8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_80e9ac:
    if (ctx->pc == 0x80E9ACu) {
        ctx->pc = 0x80E9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E9A8u;
        // 0x80e9ac: 0x8fa60118  lw          $a2, 0x118($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E9B0u;
        goto label_80e9b0;
    }
    ctx->pc = 0x80E9A8u;
    {
        const bool branch_taken_0x80e9a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80E9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E9A8u;
        // 0x80e9ac: 0x8fa60118  lw          $a2, 0x118($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e9a8) {
            ctx->pc = 0x80E9C0u;
            goto label_80e9c0;
        }
    }
    ctx->pc = 0x80E9B0u;
label_80e9b0:
    // 0x80e9b0: 0x24030031  addiu       $v1, $zero, 0x31
    ctx->pc = 0x80e9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
label_80e9b4:
    // 0x80e9b4: 0x24020031  addiu       $v0, $zero, 0x31
    ctx->pc = 0x80e9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
label_80e9b8:
    // 0x80e9b8: 0x10000144  b           . + 4 + (0x144 << 2)
label_80e9bc:
    if (ctx->pc == 0x80E9BCu) {
        ctx->pc = 0x80E9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E9B8u;
        // 0x80e9bc: 0xacc30004  sw          $v1, 0x4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E9C0u;
        goto label_80e9c0;
    }
    ctx->pc = 0x80E9B8u;
    {
        const bool branch_taken_0x80e9b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80E9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E9B8u;
        // 0x80e9bc: 0xacc30004  sw          $v1, 0x4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e9b8) {
            ctx->pc = 0x80EECCu;
            goto label_80eecc;
        }
    }
    ctx->pc = 0x80E9C0u;
label_80e9c0:
    // 0x80e9c0: 0x34620001  ori         $v0, $v1, 0x1
    ctx->pc = 0x80e9c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
label_80e9c4:
    // 0x80e9c4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x80e9c4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80e9c8:
    // 0x80e9c8: 0x9243004a  lbu         $v1, 0x4A($s2)
    ctx->pc = 0x80e9c8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 74)));
label_80e9cc:
    // 0x80e9cc: 0x10600024  beqz        $v1, . + 4 + (0x24 << 2)
label_80e9d0:
    if (ctx->pc == 0x80E9D0u) {
        ctx->pc = 0x80E9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E9CCu;
        // 0x80e9d0: 0xae420028  sw          $v0, 0x28($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E9D4u;
        goto label_80e9d4;
    }
    ctx->pc = 0x80E9CCu;
    {
        const bool branch_taken_0x80e9cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x80E9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E9CCu;
        // 0x80e9d0: 0xae420028  sw          $v0, 0x28($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e9cc) {
            ctx->pc = 0x80EA60u;
            goto label_80ea60;
        }
    }
    ctx->pc = 0x80E9D4u;
label_80e9d4:
    // 0x80e9d4: 0x26530054  addiu       $s3, $s2, 0x54
    ctx->pc = 0x80e9d4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 84));
label_80e9d8:
    // 0x80e9d8: 0x241600ff  addiu       $s6, $zero, 0xFF
    ctx->pc = 0x80e9d8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_80e9dc:
    // 0x80e9dc: 0x26b1004c  addiu       $s1, $s5, 0x4C
    ctx->pc = 0x80e9dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), 76));
label_80e9e0:
    // 0x80e9e0: 0x26b00058  addiu       $s0, $s5, 0x58
    ctx->pc = 0x80e9e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 88));
label_80e9e4:
    // 0x80e9e4: 0x141100  sll         $v0, $s4, 4
    ctx->pc = 0x80e9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
label_80e9e8:
    // 0x80e9e8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x80e9e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_80e9ec:
    // 0x80e9ec: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x80e9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_80e9f0:
    // 0x80e9f0: 0xc20352c  jal         func_80D4B0
label_80e9f4:
    if (ctx->pc == 0x80E9F4u) {
        ctx->pc = 0x80E9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E9F0u;
        // 0x80e9f4: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E9F8u;
        goto label_80e9f8;
    }
    ctx->pc = 0x80E9F0u;
    SET_GPR_U32(ctx, 31, 0x80E9F8u);
    ctx->pc = 0x80E9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80E9F0u;
    // 0x80e9f4: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80D4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80D4B0u, 0x80E9F0u, 0x80E9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80E9F8u;
label_80e9f8:
    // 0x80e9f8: 0x3b42021  addu        $a0, $sp, $s4
    ctx->pc = 0x80e9f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 20)));
label_80e9fc:
    // 0x80e9fc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x80e9fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_80ea00:
    // 0x80ea00: 0x10760011  beq         $v1, $s6, . + 4 + (0x11 << 2)
label_80ea04:
    if (ctx->pc == 0x80EA04u) {
        ctx->pc = 0x80EA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EA00u;
        // 0x80ea04: 0xa0820000  sb          $v0, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80EA08u;
        goto label_80ea08;
    }
    ctx->pc = 0x80EA00u;
    {
        const bool branch_taken_0x80ea00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 22));
        ctx->pc = 0x80EA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EA00u;
        // 0x80ea04: 0xa0820000  sb          $v0, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ea00) {
            ctx->pc = 0x80EA48u;
            goto label_80ea48;
        }
    }
    ctx->pc = 0x80EA08u;
label_80ea08:
    // 0x80ea08: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x80ea08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_80ea0c:
    // 0x80ea0c: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x80ea0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_80ea10:
    // 0x80ea10: 0x2241821  addu        $v1, $s1, $a0
    ctx->pc = 0x80ea10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_80ea14:
    // 0x80ea14: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x80ea14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_80ea18:
    // 0x80ea18: 0x2462fff3  addiu       $v0, $v1, -0xD
    ctx->pc = 0x80ea18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967283));
label_80ea1c:
    // 0x80ea1c: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x80ea1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_80ea20:
    // 0x80ea20: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_80ea24:
    if (ctx->pc == 0x80EA24u) {
        ctx->pc = 0x80EA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EA20u;
        // 0x80ea24: 0x2041021  addu        $v0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80EA28u;
        goto label_80ea28;
    }
    ctx->pc = 0x80EA20u;
    {
        const bool branch_taken_0x80ea20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80EA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EA20u;
        // 0x80ea24: 0x2041021  addu        $v0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ea20) {
            ctx->pc = 0x80EA34u;
            goto label_80ea34;
        }
    }
    ctx->pc = 0x80EA28u;
label_80ea28:
    // 0x80ea28: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x80ea28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_80ea2c:
    // 0x80ea2c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_80ea30:
    if (ctx->pc == 0x80EA30u) {
        ctx->pc = 0x80EA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EA2Cu;
        // 0x80ea30: 0x2041021  addu        $v0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80EA34u;
        goto label_80ea34;
    }
    ctx->pc = 0x80EA2Cu;
    {
        const bool branch_taken_0x80ea2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80EA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EA2Cu;
        // 0x80ea30: 0x2041021  addu        $v0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ea2c) {
            ctx->pc = 0x80EA48u;
            goto label_80ea48;
        }
    }
    ctx->pc = 0x80EA34u;
label_80ea34:
    // 0x80ea34: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x80ea34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_80ea38:
    // 0x80ea38: 0x8fa2011c  lw          $v0, 0x11C($sp)
    ctx->pc = 0x80ea38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
label_80ea3c:
    // 0x80ea3c: 0x44182b  sltu        $v1, $v0, $a0
    ctx->pc = 0x80ea3cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_80ea40:
    // 0x80ea40: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x80ea40u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
label_80ea44:
    // 0x80ea44: 0xafa2011c  sw          $v0, 0x11C($sp)
    ctx->pc = 0x80ea44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 2));
label_80ea48:
    // 0x80ea48: 0x26830001  addiu       $v1, $s4, 0x1
    ctx->pc = 0x80ea48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_80ea4c:
    // 0x80ea4c: 0x9242004a  lbu         $v0, 0x4A($s2)
    ctx->pc = 0x80ea4cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 74)));
label_80ea50:
    // 0x80ea50: 0x307400ff  andi        $s4, $v1, 0xFF
    ctx->pc = 0x80ea50u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_80ea54:
    // 0x80ea54: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x80ea54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_80ea58:
    // 0x80ea58: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
label_80ea5c:
    if (ctx->pc == 0x80EA5Cu) {
        ctx->pc = 0x80EA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EA58u;
        // 0x80ea5c: 0x141100  sll         $v0, $s4, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80EA60u;
        goto label_80ea60;
    }
    ctx->pc = 0x80EA58u;
    {
        const bool branch_taken_0x80ea58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80EA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EA58u;
        // 0x80ea5c: 0x141100  sll         $v0, $s4, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ea58) {
            ctx->pc = 0x80E9E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80e9e8;
        }
    }
    ctx->pc = 0x80EA60u;
label_80ea60:
    // 0x80ea60: 0x8fa3011c  lw          $v1, 0x11C($sp)
    ctx->pc = 0x80ea60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
label_80ea64:
    // 0x80ea64: 0x1060001f  beqz        $v1, . + 4 + (0x1F << 2)
label_80ea68:
    if (ctx->pc == 0x80EA68u) {
        ctx->pc = 0x80EA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EA64u;
        // 0x80ea68: 0x8f862050  lw          $a2, 0x2050($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80EA6Cu;
        goto label_80ea6c;
    }
    ctx->pc = 0x80EA64u;
    {
        const bool branch_taken_0x80ea64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x80EA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EA64u;
        // 0x80ea68: 0x8f862050  lw          $a2, 0x2050($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ea64) {
            ctx->pc = 0x80EAE4u;
            goto label_80eae4;
        }
    }
    ctx->pc = 0x80EA6Cu;
label_80ea6c:
    // 0x80ea6c: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x80ea6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_80ea70:
    // 0x80ea70: 0x27b00100  addiu       $s0, $sp, 0x100
    ctx->pc = 0x80ea70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_80ea74:
    // 0x80ea74: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x80ea74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_80ea78:
    // 0x80ea78: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_80ea7c:
    if (ctx->pc == 0x80EA7Cu) {
        ctx->pc = 0x80EA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EA78u;
        // 0x80ea7c: 0x8ea5001c  lw          $a1, 0x1C($s5) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80EA80u;
        goto label_80ea80;
    }
    ctx->pc = 0x80EA78u;
    {
        const bool branch_taken_0x80ea78 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x80EA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EA78u;
        // 0x80ea7c: 0x8ea5001c  lw          $a1, 0x1C($s5) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ea78) {
            ctx->pc = 0x80EA98u;
            goto label_80ea98;
        }
    }
    ctx->pc = 0x80EA80u;
label_80ea80:
    // 0x80ea80: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x80ea80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_80ea84:
    // 0x80ea84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x80ea84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_80ea88:
    // 0x80ea88: 0xafa20100  sw          $v0, 0x100($sp)
    ctx->pc = 0x80ea88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 2));
label_80ea8c:
    // 0x80ea8c: 0xafa30104  sw          $v1, 0x104($sp)
    ctx->pc = 0x80ea8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 3));
label_80ea90:
    // 0x80ea90: 0xc0f809  jalr        $a2
label_80ea94:
    if (ctx->pc == 0x80EA94u) {
        ctx->pc = 0x80EA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EA90u;
        // 0x80ea94: 0xafa50108  sw          $a1, 0x108($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80EA98u;
        goto label_80ea98;
    }
    ctx->pc = 0x80EA90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x80EA98u);
        ctx->pc = 0x80EA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EA90u;
        // 0x80ea94: 0xafa50108  sw          $a1, 0x108($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80EA90u, 0x80EA98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x80EA98u;
label_80ea98:
    // 0x80ea98: 0x8fa4011c  lw          $a0, 0x11C($sp)
    ctx->pc = 0x80ea98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
label_80ea9c:
    // 0x80ea9c: 0x27a60110  addiu       $a2, $sp, 0x110
    ctx->pc = 0x80ea9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
label_80eaa0:
    // 0x80eaa0: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x80eaa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_80eaa4:
    // 0x80eaa4: 0x24850001  addiu       $a1, $a0, 0x1
    ctx->pc = 0x80eaa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_80eaa8:
    // 0x80eaa8: 0xc1fdd78  jal         func_7F75E0
label_80eaac:
    if (ctx->pc == 0x80EAACu) {
        ctx->pc = 0x80EAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EAA8u;
        // 0x80eaac: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80EAB0u;
        goto label_80eab0;
    }
    ctx->pc = 0x80EAA8u;
    SET_GPR_U32(ctx, 31, 0x80EAB0u);
    ctx->pc = 0x80EAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80EAA8u;
    // 0x80eaac: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F75E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F75E0u, 0x80EAA8u, 0x80EAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80EAB0u;
label_80eab0:
    // 0x80eab0: 0x8fa60118  lw          $a2, 0x118($sp)
    ctx->pc = 0x80eab0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
label_80eab4:
    // 0x80eab4: 0x14400105  bnez        $v0, . + 4 + (0x105 << 2)
label_80eab8:
    if (ctx->pc == 0x80EAB8u) {
        ctx->pc = 0x80EAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EAB4u;
        // 0x80eab8: 0xacc20004  sw          $v0, 0x4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80EABCu;
        goto label_80eabc;
    }
    ctx->pc = 0x80EAB4u;
    {
        const bool branch_taken_0x80eab4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80EAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EAB4u;
        // 0x80eab8: 0xacc20004  sw          $v0, 0x4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80eab4) {
            ctx->pc = 0x80EECCu;
            goto label_80eecc;
        }
    }
    ctx->pc = 0x80EABCu;
label_80eabc:
    // 0x80eabc: 0x8f852050  lw          $a1, 0x2050($gp)
    ctx->pc = 0x80eabcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
label_80eac0:
    // 0x80eac0: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
label_80eac4:
    if (ctx->pc == 0x80EAC4u) {
        ctx->pc = 0x80EAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EAC0u;
        // 0x80eac4: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80EAC8u;
        goto label_80eac8;
    }
    ctx->pc = 0x80EAC0u;
    {
        const bool branch_taken_0x80eac0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x80EAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EAC0u;
        // 0x80eac4: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80eac0) {
            ctx->pc = 0x80EAE4u;
            goto label_80eae4;
        }
    }
    ctx->pc = 0x80EAC8u;
label_80eac8:
    // 0x80eac8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x80eac8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_80eacc:
    // 0x80eacc: 0xafa30100  sw          $v1, 0x100($sp)
    ctx->pc = 0x80eaccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 3));
label_80ead0:
    // 0x80ead0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x80ead0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_80ead4:
    // 0x80ead4: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x80ead4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_80ead8:
    // 0x80ead8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x80ead8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_80eadc:
    // 0x80eadc: 0xa0f809  jalr        $a1
label_80eae0:
    if (ctx->pc == 0x80EAE0u) {
        ctx->pc = 0x80EAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EADCu;
        // 0x80eae0: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80EAE4u;
        goto label_80eae4;
    }
    ctx->pc = 0x80EADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x80EAE4u);
        ctx->pc = 0x80EAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EADCu;
        // 0x80eae0: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80EADCu, 0x80EAE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x80EAE4u;
label_80eae4:
    // 0x80eae4: 0xc202f86  jal         func_80BE18
label_80eae8:
    if (ctx->pc == 0x80EAE8u) {
        ctx->pc = 0x80EAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EAE4u;
        // 0x80eae8: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80EAECu;
        goto label_80eaec;
    }
    ctx->pc = 0x80EAE4u;
    SET_GPR_U32(ctx, 31, 0x80EAECu);
    ctx->pc = 0x80EAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80EAE4u;
    // 0x80eae8: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80BE18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80BE18u, 0x80EAE4u, 0x80EAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80EAECu;
label_80eaec:
    // 0x80eaec: 0x96a20044  lhu         $v0, 0x44($s5)
    ctx->pc = 0x80eaecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 68)));
label_80eaf0:
    // 0x80eaf0: 0x104000e3  beqz        $v0, . + 4 + (0xE3 << 2)
label_80eaf4:
    if (ctx->pc == 0x80EAF4u) {
        ctx->pc = 0x80EAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EAF0u;
        // 0x80eaf4: 0x8fa4011c  lw          $a0, 0x11C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80EAF8u;
        goto label_80eaf8;
    }
    ctx->pc = 0x80EAF0u;
    {
        const bool branch_taken_0x80eaf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80EAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EAF0u;
        // 0x80eaf4: 0x8fa4011c  lw          $a0, 0x11C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80eaf0) {
            ctx->pc = 0x80EE80u;
            goto label_80ee80;
        }
    }
    ctx->pc = 0x80EAF8u;
label_80eaf8:
    // 0x80eaf8: 0x8ea20020  lw          $v0, 0x20($s5)
    ctx->pc = 0x80eaf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
label_80eafc:
    // 0x80eafc: 0x0  nop
    ctx->pc = 0x80eafcu;
    // NOP
label_80eb00:
    // 0x80eb00: 0x8ea40024  lw          $a0, 0x24($s5)
    ctx->pc = 0x80eb00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 36)));
label_80eb04:
    // 0x80eb04: 0x561018  mult        $v0, $v0, $s6
    ctx->pc = 0x80eb04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_80eb08:
    // 0x80eb08: 0x8ea30014  lw          $v1, 0x14($s5)
    ctx->pc = 0x80eb08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
label_80eb0c:
    // 0x80eb0c: 0x428c2  srl         $a1, $a0, 3
    ctx->pc = 0x80eb0cu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 3));
label_80eb10:
    // 0x80eb10: 0x30840007  andi        $a0, $a0, 0x7
    ctx->pc = 0x80eb10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
label_80eb14:
    // 0x80eb14: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x80eb14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_80eb18:
    // 0x80eb18: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x80eb18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_80eb1c:
    // 0x80eb1c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x80eb1cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_80eb20:
    // 0x80eb20: 0x821007  srav        $v0, $v0, $a0
    ctx->pc = 0x80eb20u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 4) & 0x1F));
label_80eb24:
    // 0x80eb24: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x80eb24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_80eb28:
    // 0x80eb28: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_80eb2c:
    if (ctx->pc == 0x80EB2Cu) {
        ctx->pc = 0x80EB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EB28u;
        // 0x80eb2c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80EB30u;
        goto label_80eb30;
    }
    ctx->pc = 0x80EB28u;
    {
        const bool branch_taken_0x80eb28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80EB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EB28u;
        // 0x80eb2c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80eb28) {
            ctx->pc = 0x80EB34u;
            goto label_80eb34;
        }
    }
    ctx->pc = 0x80EB30u;
label_80eb30:
    // 0x80eb30: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x80eb30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80eb34:
    // 0x80eb34: 0x26c30001  addiu       $v1, $s6, 0x1
    ctx->pc = 0x80eb34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_80eb38:
    // 0x80eb38: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x80eb38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_80eb3c:
    // 0x80eb3c: 0x144000c9  bnez        $v0, . + 4 + (0xC9 << 2)
label_80eb40:
    if (ctx->pc == 0x80EB40u) {
        ctx->pc = 0x80EB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EB3Cu;
        // 0x80eb40: 0xafa30124  sw          $v1, 0x124($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80EB44u;
        goto label_80eb44;
    }
    ctx->pc = 0x80EB3Cu;
    {
        const bool branch_taken_0x80eb3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80EB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EB3Cu;
        // 0x80eb40: 0xafa30124  sw          $v1, 0x124($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80eb3c) {
            ctx->pc = 0x80EE64u;
            goto label_80ee64;
        }
    }
    ctx->pc = 0x80EB44u;
label_80eb44:
    // 0x80eb44: 0x96420042  lhu         $v0, 0x42($s2)
    ctx->pc = 0x80eb44u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 66)));
label_80eb48:
    // 0x80eb48: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_80eb4c:
    if (ctx->pc == 0x80EB4Cu) {
        ctx->pc = 0x80EB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EB48u;
        // 0x80eb4c: 0x96420046  lhu         $v0, 0x46($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 70)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80EB50u;
        goto label_80eb50;
    }
    ctx->pc = 0x80EB48u;
    {
        const bool branch_taken_0x80eb48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x80eb48) {
            ctx->pc = 0x80EB4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80EB48u;
            // 0x80eb4c: 0x96420046  lhu         $v0, 0x46($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 70)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80EB70u;
            goto label_80eb70;
        }
    }
    ctx->pc = 0x80EB50u;
label_80eb50:
    // 0x80eb50: 0x8e420028  lw          $v0, 0x28($s2)
    ctx->pc = 0x80eb50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
label_80eb54:
    // 0x80eb54: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x80eb54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
label_80eb58:
    // 0x80eb58: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_80eb5c:
    if (ctx->pc == 0x80EB5Cu) {
        ctx->pc = 0x80EB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EB58u;
        // 0x80eb5c: 0x96420046  lhu         $v0, 0x46($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 70)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80EB60u;
        goto label_80eb60;
    }
    ctx->pc = 0x80EB58u;
    {
        const bool branch_taken_0x80eb58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x80eb58) {
            ctx->pc = 0x80EB5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80EB58u;
            // 0x80eb5c: 0x96420046  lhu         $v0, 0x46($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 70)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80EB70u;
            goto label_80eb70;
        }
    }
    ctx->pc = 0x80EB60u;
label_80eb60:
    // 0x80eb60: 0x96450040  lhu         $a1, 0x40($s2)
    ctx->pc = 0x80eb60u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 64)));
label_80eb64:
    // 0x80eb64: 0xc20386c  jal         func_80E1B0
label_80eb68:
    if (ctx->pc == 0x80EB68u) {
        ctx->pc = 0x80EB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EB64u;
        // 0x80eb68: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80EB6Cu;
        goto label_80eb6c;
    }
    ctx->pc = 0x80EB64u;
    SET_GPR_U32(ctx, 31, 0x80EB6Cu);
    ctx->pc = 0x80EB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80EB64u;
    // 0x80eb68: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80E1B0u, 0x80EB64u, 0x80EB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80EB6Cu;
label_80eb6c:
    // 0x80eb6c: 0x96420046  lhu         $v0, 0x46($s2)
    ctx->pc = 0x80eb6cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 70)));
label_80eb70:
    // 0x80eb70: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_80eb74:
    if (ctx->pc == 0x80EB74u) {
        ctx->pc = 0x80EB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EB70u;
        // 0x80eb74: 0xafa00120  sw          $zero, 0x120($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80EB78u;
        goto label_80eb78;
    }
    ctx->pc = 0x80EB70u;
    {
        const bool branch_taken_0x80eb70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80EB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EB70u;
        // 0x80eb74: 0xafa00120  sw          $zero, 0x120($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80eb70) {
            ctx->pc = 0x80EBA8u;
            goto label_80eba8;
        }
    }
    ctx->pc = 0x80EB78u;
label_80eb78:
    // 0x80eb78: 0x96570048  lhu         $s7, 0x48($s2)
    ctx->pc = 0x80eb78u;
    SET_GPR_U32(ctx, 23, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 72)));
label_80eb7c:
    // 0x80eb7c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x80eb7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_80eb80:
    // 0x80eb80: 0x8e440020  lw          $a0, 0x20($s2)
    ctx->pc = 0x80eb80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_80eb84:
    // 0x80eb84: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x80eb84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_80eb88:
    // 0x80eb88: 0xafa60120  sw          $a2, 0x120($sp)
    ctx->pc = 0x80eb88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 6));
label_80eb8c:
    // 0x80eb8c: 0x972018  mult        $a0, $a0, $s7
    ctx->pc = 0x80eb8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_80eb90:
    // 0x80eb90: 0xa6420046  sh          $v0, 0x46($s2)
    ctx->pc = 0x80eb90u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 70), (uint16_t)GPR_U32(ctx, 2));
label_80eb94:
    // 0x80eb94: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x80eb94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_80eb98:
    // 0x80eb98: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x80eb98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_80eb9c:
    // 0x80eb9c: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x80eb9cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_80eba0:
    // 0x80eba0: 0x10000009  b           . + 4 + (0x9 << 2)
label_80eba4:
    if (ctx->pc == 0x80EBA4u) {
        ctx->pc = 0x80EBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EBA0u;
        // 0x80eba4: 0xa6420048  sh          $v0, 0x48($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 72), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80EBA8u;
        goto label_80eba8;
    }
    ctx->pc = 0x80EBA0u;
    {
        const bool branch_taken_0x80eba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80EBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EBA0u;
        // 0x80eba4: 0xa6420048  sh          $v0, 0x48($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 72), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80eba0) {
            ctx->pc = 0x80EBC8u;
            goto label_80ebc8;
        }
    }
    ctx->pc = 0x80EBA8u;
label_80eba8:
    // 0x80eba8: 0x96420044  lhu         $v0, 0x44($s2)
    ctx->pc = 0x80eba8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 68)));
label_80ebac:
    // 0x80ebac: 0x96430042  lhu         $v1, 0x42($s2)
    ctx->pc = 0x80ebacu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 66)));
label_80ebb0:
    // 0x80ebb0: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x80ebb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_80ebb4:
    // 0x80ebb4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_80ebb8:
    if (ctx->pc == 0x80EBB8u) {
        ctx->pc = 0x80EBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EBB4u;
        // 0x80ebb8: 0x241e0013  addiu       $fp, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80EBBCu;
        goto label_80ebbc;
    }
    ctx->pc = 0x80EBB4u;
    {
        const bool branch_taken_0x80ebb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x80ebb4) {
            ctx->pc = 0x80EBB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80EBB4u;
            // 0x80ebb8: 0x241e0013  addiu       $fp, $zero, 0x13 (Delay Slot)
            SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80EBC8u;
            goto label_80ebc8;
        }
    }
    ctx->pc = 0x80EBBCu;
label_80ebbc:
    // 0x80ebbc: 0x96570044  lhu         $s7, 0x44($s2)
    ctx->pc = 0x80ebbcu;
    SET_GPR_U32(ctx, 23, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 68)));
label_80ebc0:
    // 0x80ebc0: 0x26e20001  addiu       $v0, $s7, 0x1
    ctx->pc = 0x80ebc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_80ebc4:
    // 0x80ebc4: 0xa6420044  sh          $v0, 0x44($s2)
    ctx->pc = 0x80ebc4u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 68), (uint16_t)GPR_U32(ctx, 2));
label_80ebc8:
    // 0x80ebc8: 0x26c20001  addiu       $v0, $s6, 0x1
    ctx->pc = 0x80ebc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_80ebcc:
    // 0x80ebcc: 0x17c000a5  bnez        $fp, . + 4 + (0xA5 << 2)
label_80ebd0:
    if (ctx->pc == 0x80EBD0u) {
        ctx->pc = 0x80EBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EBCCu;
        // 0x80ebd0: 0xafa20124  sw          $v0, 0x124($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80EBD4u;
        goto label_80ebd4;
    }
    ctx->pc = 0x80EBCCu;
    {
        const bool branch_taken_0x80ebcc = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x80EBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EBCCu;
        // 0x80ebd0: 0xafa20124  sw          $v0, 0x124($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ebcc) {
            ctx->pc = 0x80EE64u;
            goto label_80ee64;
        }
    }
    ctx->pc = 0x80EBD4u;
label_80ebd4:
    // 0x80ebd4: 0x8e460020  lw          $a2, 0x20($s2)
    ctx->pc = 0x80ebd4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_80ebd8:
    // 0x80ebd8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x80ebd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80ebdc:
    // 0x80ebdc: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x80ebdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_80ebe0:
    // 0x80ebe0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x80ebe0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80ebe4:
    // 0x80ebe4: 0xd72018  mult        $a0, $a2, $s7
    ctx->pc = 0x80ebe4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_80ebe8:
    // 0x80ebe8: 0xc1eb53a  jal         func_7AD4E8
label_80ebec:
    if (ctx->pc == 0x80EBECu) {
        ctx->pc = 0x80EBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EBE8u;
        // 0x80ebec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80EBF0u;
        goto label_80ebf0;
    }
    ctx->pc = 0x80EBE8u;
    SET_GPR_U32(ctx, 31, 0x80EBF0u);
    ctx->pc = 0x80EBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80EBE8u;
    // 0x80ebec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x80EBE8u, 0x80EBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80EBF0u;
label_80ebf0:
    // 0x80ebf0: 0x9243004a  lbu         $v1, 0x4A($s2)
    ctx->pc = 0x80ebf0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 74)));
label_80ebf4:
    // 0x80ebf4: 0x3c3182b  sltu        $v1, $fp, $v1
    ctx->pc = 0x80ebf4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_80ebf8:
    // 0x80ebf8: 0x50600053  beql        $v1, $zero, . + 4 + (0x53 << 2)
label_80ebfc:
    if (ctx->pc == 0x80EBFCu) {
        ctx->pc = 0x80EBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EBF8u;
        // 0x80ebfc: 0x8e500008  lw          $s0, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80EC00u;
        goto label_80ec00;
    }
    ctx->pc = 0x80EBF8u;
    {
        const bool branch_taken_0x80ebf8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x80ebf8) {
            ctx->pc = 0x80EBFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80EBF8u;
            // 0x80ebfc: 0x8e500008  lw          $s0, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80ED48u;
            goto label_80ed48;
        }
    }
    ctx->pc = 0x80EC00u;
label_80ec00:
    // 0x80ec00: 0x3b42821  addu        $a1, $sp, $s4
    ctx->pc = 0x80ec00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 20)));
label_80ec04:
    // 0x80ec04: 0x0  nop
    ctx->pc = 0x80ec04u;
    // NOP
label_80ec08:
    // 0x80ec08: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x80ec08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_80ec0c:
    // 0x80ec0c: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x80ec0cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_80ec10:
    // 0x80ec10: 0x10430047  beq         $v0, $v1, . + 4 + (0x47 << 2)
label_80ec14:
    if (ctx->pc == 0x80EC14u) {
        ctx->pc = 0x80EC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EC10u;
        // 0x80ec14: 0x26830001  addiu       $v1, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80EC18u;
        goto label_80ec18;
    }
    ctx->pc = 0x80EC10u;
    {
        const bool branch_taken_0x80ec10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x80EC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EC10u;
        // 0x80ec14: 0x26830001  addiu       $v1, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ec10) {
            ctx->pc = 0x80ED30u;
            goto label_80ed30;
        }
    }
    ctx->pc = 0x80EC18u;
label_80ec18:
    // 0x80ec18: 0x8fa70110  lw          $a3, 0x110($sp)
    ctx->pc = 0x80ec18u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_80ec1c:
    // 0x80ec1c: 0x27b30114  addiu       $s3, $sp, 0x114
    ctx->pc = 0x80ec1cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
label_80ec20:
    // 0x80ec20: 0x8ea30020  lw          $v1, 0x20($s5)
    ctx->pc = 0x80ec20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
label_80ec24:
    // 0x80ec24: 0xafa70114  sw          $a3, 0x114($sp)
    ctx->pc = 0x80ec24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 7));
label_80ec28:
    // 0x80ec28: 0x761818  mult        $v1, $v1, $s6
    ctx->pc = 0x80ec28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_80ec2c:
    // 0x80ec2c: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x80ec2cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_80ec30:
    // 0x80ec30: 0x8ea40014  lw          $a0, 0x14($s5)
    ctx->pc = 0x80ec30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
label_80ec34:
    // 0x80ec34: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x80ec34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_80ec38:
    // 0x80ec38: 0x552821  addu        $a1, $v0, $s5
    ctx->pc = 0x80ec38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
label_80ec3c:
    // 0x80ec3c: 0x24a5004c  addiu       $a1, $a1, 0x4C
    ctx->pc = 0x80ec3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 76));
label_80ec40:
    // 0x80ec40: 0x8ca80000  lw          $t0, 0x0($a1)
    ctx->pc = 0x80ec40u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_80ec44:
    // 0x80ec44: 0x2502fff3  addiu       $v0, $t0, -0xD
    ctx->pc = 0x80ec44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967283));
label_80ec48:
    // 0x80ec48: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x80ec48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_80ec4c:
    // 0x80ec4c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_80ec50:
    if (ctx->pc == 0x80EC50u) {
        ctx->pc = 0x80EC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EC4Cu;
        // 0x80ec50: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80EC54u;
        goto label_80ec54;
    }
    ctx->pc = 0x80EC4Cu;
    {
        const bool branch_taken_0x80ec4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80EC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EC4Cu;
        // 0x80ec50: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ec4c) {
            ctx->pc = 0x80EC68u;
            goto label_80ec68;
        }
    }
    ctx->pc = 0x80EC54u;
label_80ec54:
    // 0x80ec54: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x80ec54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_80ec58:
    // 0x80ec58: 0xc203c78  jal         func_80F1E0
label_80ec5c:
    if (ctx->pc == 0x80EC5Cu) {
        ctx->pc = 0x80EC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EC58u;
        // 0x80ec5c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80EC60u;
        goto label_80ec60;
    }
    ctx->pc = 0x80EC58u;
    SET_GPR_U32(ctx, 31, 0x80EC60u);
    ctx->pc = 0x80EC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80EC58u;
    // 0x80ec5c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F1E0u, 0x80EC58u, 0x80EC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80EC60u;
label_80ec60:
    // 0x80ec60: 0x1000000f  b           . + 4 + (0xF << 2)
label_80ec64:
    if (ctx->pc == 0x80EC64u) {
        ctx->pc = 0x80EC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EC60u;
        // 0x80ec64: 0x141100  sll         $v0, $s4, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80EC68u;
        goto label_80ec68;
    }
    ctx->pc = 0x80EC60u;
    {
        const bool branch_taken_0x80ec60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80EC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EC60u;
        // 0x80ec64: 0x141100  sll         $v0, $s4, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ec60) {
            ctx->pc = 0x80ECA0u;
            goto label_80eca0;
        }
    }
    ctx->pc = 0x80EC68u;
label_80ec68:
    // 0x80ec68: 0x2d020002  sltiu       $v0, $t0, 0x2
    ctx->pc = 0x80ec68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_80ec6c:
    // 0x80ec6c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_80ec70:
    if (ctx->pc == 0x80EC70u) {
        ctx->pc = 0x80EC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EC6Cu;
        // 0x80ec70: 0x8ca6000c  lw          $a2, 0xC($a1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80EC74u;
        goto label_80ec74;
    }
    ctx->pc = 0x80EC6Cu;
    {
        const bool branch_taken_0x80ec6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80EC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EC6Cu;
        // 0x80ec70: 0x8ca6000c  lw          $a2, 0xC($a1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ec6c) {
            ctx->pc = 0x80EC88u;
            goto label_80ec88;
        }
    }
    ctx->pc = 0x80EC74u;
label_80ec74:
    // 0x80ec74: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x80ec74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_80ec78:
    // 0x80ec78: 0xc203c3a  jal         func_80F0E8
label_80ec7c:
    if (ctx->pc == 0x80EC7Cu) {
        ctx->pc = 0x80EC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EC78u;
        // 0x80ec7c: 0x640c2  srl         $t0, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80EC80u;
        goto label_80ec80;
    }
    ctx->pc = 0x80EC78u;
    SET_GPR_U32(ctx, 31, 0x80EC80u);
    ctx->pc = 0x80EC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80EC78u;
    // 0x80ec7c: 0x640c2  srl         $t0, $a2, 3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F0E8u, 0x80EC78u, 0x80EC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80EC80u;
label_80ec80:
    // 0x80ec80: 0x10000007  b           . + 4 + (0x7 << 2)
label_80ec84:
    if (ctx->pc == 0x80EC84u) {
        ctx->pc = 0x80EC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EC80u;
        // 0x80ec84: 0x141100  sll         $v0, $s4, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80EC88u;
        goto label_80ec88;
    }
    ctx->pc = 0x80EC80u;
    {
        const bool branch_taken_0x80ec80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80EC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EC80u;
        // 0x80ec84: 0x141100  sll         $v0, $s4, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ec80) {
            ctx->pc = 0x80ECA0u;
            goto label_80eca0;
        }
    }
    ctx->pc = 0x80EC88u;
label_80ec88:
    // 0x80ec88: 0x39080002  xori        $t0, $t0, 0x2
    ctx->pc = 0x80ec88u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) ^ (uint64_t)(uint16_t)2);
label_80ec8c:
    // 0x80ec8c: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x80ec8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_80ec90:
    // 0x80ec90: 0x2d080001  sltiu       $t0, $t0, 0x1
    ctx->pc = 0x80ec90u;
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_80ec94:
    // 0x80ec94: 0xc200c73  jal         func_8031CC
label_80ec98:
    if (ctx->pc == 0x80EC98u) {
        ctx->pc = 0x80EC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EC94u;
        // 0x80ec98: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80EC9Cu;
        goto label_80ec9c;
    }
    ctx->pc = 0x80EC94u;
    SET_GPR_U32(ctx, 31, 0x80EC9Cu);
    ctx->pc = 0x80EC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80EC94u;
    // 0x80ec98: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8031CCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8031CCu, 0x80EC94u, 0x80EC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80EC9Cu;
label_80ec9c:
    // 0x80ec9c: 0x141100  sll         $v0, $s4, 4
    ctx->pc = 0x80ec9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
label_80eca0:
    // 0x80eca0: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x80eca0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_80eca4:
    // 0x80eca4: 0x528021  addu        $s0, $v0, $s2
    ctx->pc = 0x80eca4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_80eca8:
    // 0x80eca8: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x80eca8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_80ecac:
    // 0x80ecac: 0x771818  mult        $v1, $v1, $s7
    ctx->pc = 0x80ecacu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_80ecb0:
    // 0x80ecb0: 0x2610004c  addiu       $s0, $s0, 0x4C
    ctx->pc = 0x80ecb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
label_80ecb4:
    // 0x80ecb4: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x80ecb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_80ecb8:
    // 0x80ecb8: 0x24a2fff3  addiu       $v0, $a1, -0xD
    ctx->pc = 0x80ecb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967283));
label_80ecbc:
    // 0x80ecbc: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x80ecbcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_80ecc0:
    // 0x80ecc0: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
label_80ecc4:
    if (ctx->pc == 0x80ECC4u) {
        ctx->pc = 0x80ECC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80ECC0u;
        // 0x80ecc4: 0x838821  addu        $s1, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80ECC8u;
        goto label_80ecc8;
    }
    ctx->pc = 0x80ECC0u;
    {
        const bool branch_taken_0x80ecc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80ECC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80ECC0u;
        // 0x80ecc4: 0x838821  addu        $s1, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ecc0) {
            ctx->pc = 0x80ED2Cu;
            goto label_80ed2c;
        }
    }
    ctx->pc = 0x80ECC8u;
label_80ecc8:
    // 0x80ecc8: 0x14a0000b  bnez        $a1, . + 4 + (0xB << 2)
label_80eccc:
    if (ctx->pc == 0x80ECCCu) {
        ctx->pc = 0x80ECCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80ECC8u;
        // 0x80eccc: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80ECD0u;
        goto label_80ecd0;
    }
    ctx->pc = 0x80ECC8u;
    {
        const bool branch_taken_0x80ecc8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x80ECCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80ECC8u;
        // 0x80eccc: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ecc8) {
            ctx->pc = 0x80ECF8u;
            goto label_80ecf8;
        }
    }
    ctx->pc = 0x80ECD0u;
label_80ecd0:
    // 0x80ecd0: 0xc1eb99e  jal         func_7AE678
label_80ecd4:
    if (ctx->pc == 0x80ECD4u) {
        ctx->pc = 0x80ECD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80ECD0u;
        // 0x80ecd4: 0x8fa40114  lw          $a0, 0x114($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80ECD8u;
        goto label_80ecd8;
    }
    ctx->pc = 0x80ECD0u;
    SET_GPR_U32(ctx, 31, 0x80ECD8u);
    ctx->pc = 0x80ECD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80ECD0u;
    // 0x80ecd4: 0x8fa40114  lw          $a0, 0x114($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x80ECD0u, 0x80ECD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80ECD8u;
label_80ecd8:
    // 0x80ecd8: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x80ecd8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_80ecdc:
    // 0x80ecdc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x80ecdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_80ece0:
    // 0x80ece0: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x80ece0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_80ece4:
    // 0x80ece4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x80ece4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_80ece8:
    // 0x80ece8: 0xc203c1e  jal         func_80F078
label_80ecec:
    if (ctx->pc == 0x80ECECu) {
        ctx->pc = 0x80ECECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80ECE8u;
        // 0x80ecec: 0x8fa70114  lw          $a3, 0x114($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80ECF0u;
        goto label_80ecf0;
    }
    ctx->pc = 0x80ECE8u;
    SET_GPR_U32(ctx, 31, 0x80ECF0u);
    ctx->pc = 0x80ECECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80ECE8u;
    // 0x80ecec: 0x8fa70114  lw          $a3, 0x114($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F078u, 0x80ECE8u, 0x80ECF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80ECF0u;
label_80ecf0:
    // 0x80ecf0: 0x1000000f  b           . + 4 + (0xF << 2)
label_80ecf4:
    if (ctx->pc == 0x80ECF4u) {
        ctx->pc = 0x80ECF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80ECF0u;
        // 0x80ecf4: 0x26830001  addiu       $v1, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80ECF8u;
        goto label_80ecf8;
    }
    ctx->pc = 0x80ECF0u;
    {
        const bool branch_taken_0x80ecf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80ECF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80ECF0u;
        // 0x80ecf4: 0x26830001  addiu       $v1, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ecf0) {
            ctx->pc = 0x80ED30u;
            goto label_80ed30;
        }
    }
    ctx->pc = 0x80ECF8u;
label_80ecf8:
    // 0x80ecf8: 0x14a30008  bne         $a1, $v1, . + 4 + (0x8 << 2)
label_80ecfc:
    if (ctx->pc == 0x80ECFCu) {
        ctx->pc = 0x80ECFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80ECF8u;
        // 0x80ecfc: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80ED00u;
        goto label_80ed00;
    }
    ctx->pc = 0x80ECF8u;
    {
        const bool branch_taken_0x80ecf8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x80ECFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80ECF8u;
        // 0x80ecfc: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ecf8) {
            ctx->pc = 0x80ED1Cu;
            goto label_80ed1c;
        }
    }
    ctx->pc = 0x80ED00u;
label_80ed00:
    // 0x80ed00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x80ed00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_80ed04:
    // 0x80ed04: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x80ed04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_80ed08:
    // 0x80ed08: 0x8fa70114  lw          $a3, 0x114($sp)
    ctx->pc = 0x80ed08u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
label_80ed0c:
    // 0x80ed0c: 0xc203c1e  jal         func_80F078
label_80ed10:
    if (ctx->pc == 0x80ED10u) {
        ctx->pc = 0x80ED10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80ED0Cu;
        // 0x80ed10: 0x640c2  srl         $t0, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80ED14u;
        goto label_80ed14;
    }
    ctx->pc = 0x80ED0Cu;
    SET_GPR_U32(ctx, 31, 0x80ED14u);
    ctx->pc = 0x80ED10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80ED0Cu;
    // 0x80ed10: 0x640c2  srl         $t0, $a2, 3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F078u, 0x80ED0Cu, 0x80ED14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80ED14u;
label_80ed14:
    // 0x80ed14: 0x10000006  b           . + 4 + (0x6 << 2)
label_80ed18:
    if (ctx->pc == 0x80ED18u) {
        ctx->pc = 0x80ED18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80ED14u;
        // 0x80ed18: 0x26830001  addiu       $v1, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80ED1Cu;
        goto label_80ed1c;
    }
    ctx->pc = 0x80ED14u;
    {
        const bool branch_taken_0x80ed14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80ED18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80ED14u;
        // 0x80ed18: 0x26830001  addiu       $v1, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ed14) {
            ctx->pc = 0x80ED30u;
            goto label_80ed30;
        }
    }
    ctx->pc = 0x80ED1Cu;
label_80ed1c:
    // 0x80ed1c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x80ed1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_80ed20:
    // 0x80ed20: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x80ed20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_80ed24:
    // 0x80ed24: 0xc200c5c  jal         func_803170
label_80ed28:
    if (ctx->pc == 0x80ED28u) {
        ctx->pc = 0x80ED28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80ED24u;
        // 0x80ed28: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80ED2Cu;
        goto label_80ed2c;
    }
    ctx->pc = 0x80ED24u;
    SET_GPR_U32(ctx, 31, 0x80ED2Cu);
    ctx->pc = 0x80ED28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80ED24u;
    // 0x80ed28: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803170u, 0x80ED24u, 0x80ED2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80ED2Cu;
label_80ed2c:
    // 0x80ed2c: 0x26830001  addiu       $v1, $s4, 0x1
    ctx->pc = 0x80ed2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_80ed30:
    // 0x80ed30: 0x9242004a  lbu         $v0, 0x4A($s2)
    ctx->pc = 0x80ed30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 74)));
label_80ed34:
    // 0x80ed34: 0x307400ff  andi        $s4, $v1, 0xFF
    ctx->pc = 0x80ed34u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_80ed38:
    // 0x80ed38: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x80ed38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_80ed3c:
    // 0x80ed3c: 0x1440ffb2  bnez        $v0, . + 4 + (-0x4E << 2)
label_80ed40:
    if (ctx->pc == 0x80ED40u) {
        ctx->pc = 0x80ED40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80ED3Cu;
        // 0x80ed40: 0x3b42821  addu        $a1, $sp, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80ED44u;
        goto label_80ed44;
    }
    ctx->pc = 0x80ED3Cu;
    {
        const bool branch_taken_0x80ed3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80ED40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80ED3Cu;
        // 0x80ed40: 0x3b42821  addu        $a1, $sp, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ed3c) {
            ctx->pc = 0x80EC08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80ec08;
        }
    }
    ctx->pc = 0x80ED44u;
label_80ed44:
    // 0x80ed44: 0x8e500008  lw          $s0, 0x8($s2)
    ctx->pc = 0x80ed44u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_80ed48:
    // 0x80ed48: 0x12000012  beqz        $s0, . + 4 + (0x12 << 2)
label_80ed4c:
    if (ctx->pc == 0x80ED4Cu) {
        ctx->pc = 0x80ED4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80ED48u;
        // 0x80ed4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80ED50u;
        goto label_80ed50;
    }
    ctx->pc = 0x80ED48u;
    {
        const bool branch_taken_0x80ed48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x80ED4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80ED48u;
        // 0x80ed4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ed48) {
            ctx->pc = 0x80ED94u;
            goto label_80ed94;
        }
    }
    ctx->pc = 0x80ED50u;
label_80ed50:
    // 0x80ed50: 0xc200f5e  jal         func_803D78
label_80ed54:
    if (ctx->pc == 0x80ED54u) {
        ctx->pc = 0x80ED54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80ED50u;
        // 0x80ed54: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80ED58u;
        goto label_80ed58;
    }
    ctx->pc = 0x80ED50u;
    SET_GPR_U32(ctx, 31, 0x80ED58u);
    ctx->pc = 0x80ED54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80ED50u;
    // 0x80ed54: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803D78u, 0x80ED50u, 0x80ED58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80ED58u;
label_80ed58:
    // 0x80ed58: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x80ed58u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_80ed5c:
    // 0x80ed5c: 0x53c0000b  beql        $fp, $zero, . + 4 + (0xB << 2)
label_80ed60:
    if (ctx->pc == 0x80ED60u) {
        ctx->pc = 0x80ED60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80ED5Cu;
        // 0x80ed60: 0x8e100004  lw          $s0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80ED64u;
        goto label_80ed64;
    }
    ctx->pc = 0x80ED5Cu;
    {
        const bool branch_taken_0x80ed5c = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x80ed5c) {
            ctx->pc = 0x80ED60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80ED5Cu;
            // 0x80ed60: 0x8e100004  lw          $s0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80ED8Cu;
            goto label_80ed8c;
        }
    }
    ctx->pc = 0x80ED64u;
label_80ed64:
    // 0x80ed64: 0x8e500008  lw          $s0, 0x8($s2)
    ctx->pc = 0x80ed64u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_80ed68:
    // 0x80ed68: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
label_80ed6c:
    if (ctx->pc == 0x80ED6Cu) {
        ctx->pc = 0x80ED6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80ED68u;
        // 0x80ed6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80ED70u;
        goto label_80ed70;
    }
    ctx->pc = 0x80ED68u;
    {
        const bool branch_taken_0x80ed68 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x80ED6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80ED68u;
        // 0x80ed6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ed68) {
            ctx->pc = 0x80ED94u;
            goto label_80ed94;
        }
    }
    ctx->pc = 0x80ED70u;
label_80ed70:
    // 0x80ed70: 0xc201054  jal         func_804150
label_80ed74:
    if (ctx->pc == 0x80ED74u) {
        ctx->pc = 0x80ED74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80ED70u;
        // 0x80ed74: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80ED78u;
        goto label_80ed78;
    }
    ctx->pc = 0x80ED70u;
    SET_GPR_U32(ctx, 31, 0x80ED78u);
    ctx->pc = 0x80ED74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80ED70u;
    // 0x80ed74: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804150u, 0x80ED70u, 0x80ED78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80ED78u;
label_80ed78:
    // 0x80ed78: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x80ed78u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_80ed7c:
    // 0x80ed7c: 0x1600fffc  bnez        $s0, . + 4 + (-0x4 << 2)
label_80ed80:
    if (ctx->pc == 0x80ED80u) {
        ctx->pc = 0x80ED80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80ED7Cu;
        // 0x80ed80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80ED84u;
        goto label_80ed84;
    }
    ctx->pc = 0x80ED7Cu;
    {
        const bool branch_taken_0x80ed7c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x80ED80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80ED7Cu;
        // 0x80ed80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ed7c) {
            ctx->pc = 0x80ED70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80ed70;
        }
    }
    ctx->pc = 0x80ED84u;
label_80ed84:
    // 0x80ed84: 0x10000003  b           . + 4 + (0x3 << 2)
label_80ed88:
    if (ctx->pc == 0x80ED88u) {
        ctx->pc = 0x80ED8Cu;
        goto label_80ed8c;
    }
    ctx->pc = 0x80ED84u;
    {
        const bool branch_taken_0x80ed84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x80ed84) {
            ctx->pc = 0x80ED94u;
            goto label_80ed94;
        }
    }
    ctx->pc = 0x80ED8Cu;
label_80ed8c:
    // 0x80ed8c: 0x1600fff0  bnez        $s0, . + 4 + (-0x10 << 2)
label_80ed90:
    if (ctx->pc == 0x80ED90u) {
        ctx->pc = 0x80ED90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80ED8Cu;
        // 0x80ed90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80ED94u;
        goto label_80ed94;
    }
    ctx->pc = 0x80ED8Cu;
    {
        const bool branch_taken_0x80ed8c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x80ED90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80ED8Cu;
        // 0x80ed90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ed8c) {
            ctx->pc = 0x80ED50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80ed50;
        }
    }
    ctx->pc = 0x80ED94u;
label_80ed94:
    // 0x80ed94: 0x17c00017  bnez        $fp, . + 4 + (0x17 << 2)
label_80ed98:
    if (ctx->pc == 0x80ED98u) {
        ctx->pc = 0x80ED98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80ED94u;
        // 0x80ed98: 0x8fa40120  lw          $a0, 0x120($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80ED9Cu;
        goto label_80ed9c;
    }
    ctx->pc = 0x80ED94u;
    {
        const bool branch_taken_0x80ed94 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x80ED98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80ED94u;
        // 0x80ed98: 0x8fa40120  lw          $a0, 0x120($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ed94) {
            ctx->pc = 0x80EDF4u;
            goto label_80edf4;
        }
    }
    ctx->pc = 0x80ED9Cu;
label_80ed9c:
    // 0x80ed9c: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x80ed9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_80eda0:
    // 0x80eda0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x80eda0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_80eda4:
    // 0x80eda4: 0x8e430024  lw          $v1, 0x24($s2)
    ctx->pc = 0x80eda4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_80eda8:
    // 0x80eda8: 0x571018  mult        $v0, $v0, $s7
    ctx->pc = 0x80eda8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_80edac:
    // 0x80edac: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x80edacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_80edb0:
    // 0x80edb0: 0x328c2  srl         $a1, $v1, 3
    ctx->pc = 0x80edb0u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 3));
label_80edb4:
    // 0x80edb4: 0x30630007  andi        $v1, $v1, 0x7
    ctx->pc = 0x80edb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
label_80edb8:
    // 0x80edb8: 0x661804  sllv        $v1, $a2, $v1
    ctx->pc = 0x80edb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), GPR_U32(ctx, 3) & 0x1F));
label_80edbc:
    // 0x80edbc: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x80edbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_80edc0:
    // 0x80edc0: 0x31827  nor         $v1, $zero, $v1
    ctx->pc = 0x80edc0u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
label_80edc4:
    // 0x80edc4: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x80edc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_80edc8:
    // 0x80edc8: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x80edc8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_80edcc:
    // 0x80edcc: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x80edccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_80edd0:
    // 0x80edd0: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x80edd0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_80edd4:
    // 0x80edd4: 0x8e430028  lw          $v1, 0x28($s2)
    ctx->pc = 0x80edd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
label_80edd8:
    // 0x80edd8: 0x34630004  ori         $v1, $v1, 0x4
    ctx->pc = 0x80edd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
label_80eddc:
    // 0x80eddc: 0xae430028  sw          $v1, 0x28($s2)
    ctx->pc = 0x80eddcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 3));
label_80ede0:
    // 0x80ede0: 0x8fa30118  lw          $v1, 0x118($sp)
    ctx->pc = 0x80ede0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
label_80ede4:
    // 0x80ede4: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x80ede4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_80ede8:
    // 0x80ede8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x80ede8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_80edec:
    // 0x80edec: 0x1000001d  b           . + 4 + (0x1D << 2)
label_80edf0:
    if (ctx->pc == 0x80EDF0u) {
        ctx->pc = 0x80EDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EDECu;
        // 0x80edf0: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80EDF4u;
        goto label_80edf4;
    }
    ctx->pc = 0x80EDECu;
    {
        const bool branch_taken_0x80edec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80EDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EDECu;
        // 0x80edf0: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80edec) {
            ctx->pc = 0x80EE64u;
            goto label_80ee64;
        }
    }
    ctx->pc = 0x80EDF4u;
label_80edf4:
    // 0x80edf4: 0x10800018  beqz        $a0, . + 4 + (0x18 << 2)
label_80edf8:
    if (ctx->pc == 0x80EDF8u) {
        ctx->pc = 0x80EDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EDF4u;
        // 0x80edf8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80EDFCu;
        goto label_80edfc;
    }
    ctx->pc = 0x80EDF4u;
    {
        const bool branch_taken_0x80edf4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x80EDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EDF4u;
        // 0x80edf8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80edf4) {
            ctx->pc = 0x80EE58u;
            goto label_80ee58;
        }
    }
    ctx->pc = 0x80EDFCu;
label_80edfc:
    // 0x80edfc: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x80edfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_80ee00:
    // 0x80ee00: 0x8e430024  lw          $v1, 0x24($s2)
    ctx->pc = 0x80ee00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_80ee04:
    // 0x80ee04: 0x571018  mult        $v0, $v0, $s7
    ctx->pc = 0x80ee04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_80ee08:
    // 0x80ee08: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x80ee08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_80ee0c:
    // 0x80ee0c: 0x328c2  srl         $a1, $v1, 3
    ctx->pc = 0x80ee0cu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 3));
label_80ee10:
    // 0x80ee10: 0x30630007  andi        $v1, $v1, 0x7
    ctx->pc = 0x80ee10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
label_80ee14:
    // 0x80ee14: 0x661804  sllv        $v1, $a2, $v1
    ctx->pc = 0x80ee14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), GPR_U32(ctx, 3) & 0x1F));
label_80ee18:
    // 0x80ee18: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x80ee18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_80ee1c:
    // 0x80ee1c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x80ee1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_80ee20:
    // 0x80ee20: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x80ee20u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_80ee24:
    // 0x80ee24: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x80ee24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_80ee28:
    // 0x80ee28: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x80ee28u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_80ee2c:
    // 0x80ee2c: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x80ee2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_80ee30:
    // 0x80ee30: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x80ee30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_80ee34:
    // 0x80ee34: 0x771818  mult        $v1, $v1, $s7
    ctx->pc = 0x80ee34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_80ee38:
    // 0x80ee38: 0x96440048  lhu         $a0, 0x48($s2)
    ctx->pc = 0x80ee38u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 72)));
label_80ee3c:
    // 0x80ee3c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x80ee3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_80ee40:
    // 0x80ee40: 0xa4440000  sh          $a0, 0x0($v0)
    ctx->pc = 0x80ee40u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
label_80ee44:
    // 0x80ee44: 0xa6570048  sh          $s7, 0x48($s2)
    ctx->pc = 0x80ee44u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 72), (uint16_t)GPR_U32(ctx, 23));
label_80ee48:
    // 0x80ee48: 0x96420046  lhu         $v0, 0x46($s2)
    ctx->pc = 0x80ee48u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 70)));
label_80ee4c:
    // 0x80ee4c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x80ee4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_80ee50:
    // 0x80ee50: 0x10000004  b           . + 4 + (0x4 << 2)
label_80ee54:
    if (ctx->pc == 0x80EE54u) {
        ctx->pc = 0x80EE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EE50u;
        // 0x80ee54: 0xa6420046  sh          $v0, 0x46($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 70), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80EE58u;
        goto label_80ee58;
    }
    ctx->pc = 0x80EE50u;
    {
        const bool branch_taken_0x80ee50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80EE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EE50u;
        // 0x80ee54: 0xa6420046  sh          $v0, 0x46($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 70), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ee50) {
            ctx->pc = 0x80EE64u;
            goto label_80ee64;
        }
    }
    ctx->pc = 0x80EE58u;
label_80ee58:
    // 0x80ee58: 0x96420044  lhu         $v0, 0x44($s2)
    ctx->pc = 0x80ee58u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 68)));
label_80ee5c:
    // 0x80ee5c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x80ee5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_80ee60:
    // 0x80ee60: 0xa6420044  sh          $v0, 0x44($s2)
    ctx->pc = 0x80ee60u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 68), (uint16_t)GPR_U32(ctx, 2));
label_80ee64:
    // 0x80ee64: 0x8fa30124  lw          $v1, 0x124($sp)
    ctx->pc = 0x80ee64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
label_80ee68:
    // 0x80ee68: 0x96a20044  lhu         $v0, 0x44($s5)
    ctx->pc = 0x80ee68u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 68)));
label_80ee6c:
    // 0x80ee6c: 0x3076ffff  andi        $s6, $v1, 0xFFFF
    ctx->pc = 0x80ee6cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_80ee70:
    // 0x80ee70: 0x2c2102b  sltu        $v0, $s6, $v0
    ctx->pc = 0x80ee70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_80ee74:
    // 0x80ee74: 0x5440ff22  bnel        $v0, $zero, . + 4 + (-0xDE << 2)
label_80ee78:
    if (ctx->pc == 0x80EE78u) {
        ctx->pc = 0x80EE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EE74u;
        // 0x80ee78: 0x8ea20020  lw          $v0, 0x20($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80EE7Cu;
        goto label_80ee7c;
    }
    ctx->pc = 0x80EE74u;
    {
        const bool branch_taken_0x80ee74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x80ee74) {
            ctx->pc = 0x80EE78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80EE74u;
            // 0x80ee78: 0x8ea20020  lw          $v0, 0x20($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80EB00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80eb00;
        }
    }
    ctx->pc = 0x80EE7Cu;
label_80ee7c:
    // 0x80ee7c: 0x8fa4011c  lw          $a0, 0x11C($sp)
    ctx->pc = 0x80ee7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
label_80ee80:
    // 0x80ee80: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_80ee84:
    if (ctx->pc == 0x80EE84u) {
        ctx->pc = 0x80EE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EE80u;
        // 0x80ee84: 0x24860001  addiu       $a2, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80EE88u;
        goto label_80ee88;
    }
    ctx->pc = 0x80EE80u;
    {
        const bool branch_taken_0x80ee80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x80EE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EE80u;
        // 0x80ee84: 0x24860001  addiu       $a2, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ee80) {
            ctx->pc = 0x80EE98u;
            goto label_80ee98;
        }
    }
    ctx->pc = 0x80EE88u;
label_80ee88:
    // 0x80ee88: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x80ee88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_80ee8c:
    // 0x80ee8c: 0x8fa50110  lw          $a1, 0x110($sp)
    ctx->pc = 0x80ee8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_80ee90:
    // 0x80ee90: 0xc1fdda8  jal         func_7F76A0
label_80ee94:
    if (ctx->pc == 0x80EE94u) {
        ctx->pc = 0x80EE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EE90u;
        // 0x80ee94: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80EE98u;
        goto label_80ee98;
    }
    ctx->pc = 0x80EE90u;
    SET_GPR_U32(ctx, 31, 0x80EE98u);
    ctx->pc = 0x80EE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80EE90u;
    // 0x80ee94: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76A0u, 0x80EE90u, 0x80EE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80EE98u;
label_80ee98:
    // 0x80ee98: 0x8e420028  lw          $v0, 0x28($s2)
    ctx->pc = 0x80ee98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
label_80ee9c:
    // 0x80ee9c: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x80ee9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_80eea0:
    // 0x80eea0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x80eea0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_80eea4:
    // 0x80eea4: 0xae420028  sw          $v0, 0x28($s2)
    ctx->pc = 0x80eea4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 2));
label_80eea8:
    // 0x80eea8: 0x8fa60118  lw          $a2, 0x118($sp)
    ctx->pc = 0x80eea8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
label_80eeac:
    // 0x80eeac: 0x94c30000  lhu         $v1, 0x0($a2)
    ctx->pc = 0x80eeacu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
label_80eeb0:
    // 0x80eeb0: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_80eeb4:
    if (ctx->pc == 0x80EEB4u) {
        ctx->pc = 0x80EEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EEB0u;
        // 0x80eeb4: 0x8fa20118  lw          $v0, 0x118($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80EEB8u;
        goto label_80eeb8;
    }
    ctx->pc = 0x80EEB0u;
    {
        const bool branch_taken_0x80eeb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x80EEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EEB0u;
        // 0x80eeb4: 0x8fa20118  lw          $v0, 0x118($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80eeb0) {
            ctx->pc = 0x80EEC4u;
            goto label_80eec4;
        }
    }
    ctx->pc = 0x80EEB8u;
label_80eeb8:
    // 0x80eeb8: 0xc202fa2  jal         func_80BE88
label_80eebc:
    if (ctx->pc == 0x80EEBCu) {
        ctx->pc = 0x80EEC0u;
        goto label_80eec0;
    }
    ctx->pc = 0x80EEB8u;
    SET_GPR_U32(ctx, 31, 0x80EEC0u);
    ctx->pc = 0x80BE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80BE88u, 0x80EEB8u, 0x80EEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80EEC0u;
label_80eec0:
    // 0x80eec0: 0x8fa20118  lw          $v0, 0x118($sp)
    ctx->pc = 0x80eec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
label_80eec4:
    // 0x80eec4: 0xac5e0004  sw          $fp, 0x4($v0)
    ctx->pc = 0x80eec4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 30));
label_80eec8:
    // 0x80eec8: 0x3c0102d  daddu       $v0, $fp, $zero
    ctx->pc = 0x80eec8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_80eecc:
    // 0x80eecc: 0x7bb001c0  lq          $s0, 0x1C0($sp)
    ctx->pc = 0x80eeccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
label_80eed0:
    // 0x80eed0: 0x7bb101b0  lq          $s1, 0x1B0($sp)
    ctx->pc = 0x80eed0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 432)));
label_80eed4:
    // 0x80eed4: 0x7bb201a0  lq          $s2, 0x1A0($sp)
    ctx->pc = 0x80eed4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 416)));
label_80eed8:
    // 0x80eed8: 0x7bb30190  lq          $s3, 0x190($sp)
    ctx->pc = 0x80eed8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 400)));
label_80eedc:
    // 0x80eedc: 0x7bb40180  lq          $s4, 0x180($sp)
    ctx->pc = 0x80eedcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_80eee0:
    // 0x80eee0: 0x7bb50170  lq          $s5, 0x170($sp)
    ctx->pc = 0x80eee0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_80eee4:
    // 0x80eee4: 0x7bb60160  lq          $s6, 0x160($sp)
    ctx->pc = 0x80eee4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_80eee8:
    // 0x80eee8: 0x7bb70150  lq          $s7, 0x150($sp)
    ctx->pc = 0x80eee8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_80eeec:
    // 0x80eeec: 0x7bbe0140  lq          $fp, 0x140($sp)
    ctx->pc = 0x80eeecu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_80eef0:
    // 0x80eef0: 0xdfbf0130  ld          $ra, 0x130($sp)
    ctx->pc = 0x80eef0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 304)));
label_80eef4:
    // 0x80eef4: 0x3e00008  jr          $ra
label_80eef8:
    if (ctx->pc == 0x80EEF8u) {
        ctx->pc = 0x80EEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EEF4u;
        // 0x80eef8: 0x27bd01d0  addiu       $sp, $sp, 0x1D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80EEFCu;
        goto label_80eefc;
    }
    ctx->pc = 0x80EEF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x80EEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EEF4u;
        // 0x80eef8: 0x27bd01d0  addiu       $sp, $sp, 0x1D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80EEF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80EEFCu;
label_80eefc:
    // 0x80eefc: 0x0  nop
    ctx->pc = 0x80eefcu;
    // NOP
}
