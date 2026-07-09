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

// Function: FUN_0073b838
// Address: 0x73b838 - 0x73be50
void FUN_0073b838_0x73b838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0073b838_0x73b838");
#endif

    switch (ctx->pc) {
        case 0x73b838u: goto label_73b838;
        case 0x73b83cu: goto label_73b83c;
        case 0x73b840u: goto label_73b840;
        case 0x73b844u: goto label_73b844;
        case 0x73b848u: goto label_73b848;
        case 0x73b84cu: goto label_73b84c;
        case 0x73b850u: goto label_73b850;
        case 0x73b854u: goto label_73b854;
        case 0x73b858u: goto label_73b858;
        case 0x73b85cu: goto label_73b85c;
        case 0x73b860u: goto label_73b860;
        case 0x73b864u: goto label_73b864;
        case 0x73b868u: goto label_73b868;
        case 0x73b86cu: goto label_73b86c;
        case 0x73b870u: goto label_73b870;
        case 0x73b874u: goto label_73b874;
        case 0x73b878u: goto label_73b878;
        case 0x73b87cu: goto label_73b87c;
        case 0x73b880u: goto label_73b880;
        case 0x73b884u: goto label_73b884;
        case 0x73b888u: goto label_73b888;
        case 0x73b88cu: goto label_73b88c;
        case 0x73b890u: goto label_73b890;
        case 0x73b894u: goto label_73b894;
        case 0x73b898u: goto label_73b898;
        case 0x73b89cu: goto label_73b89c;
        case 0x73b8a0u: goto label_73b8a0;
        case 0x73b8a4u: goto label_73b8a4;
        case 0x73b8a8u: goto label_73b8a8;
        case 0x73b8acu: goto label_73b8ac;
        case 0x73b8b0u: goto label_73b8b0;
        case 0x73b8b4u: goto label_73b8b4;
        case 0x73b8b8u: goto label_73b8b8;
        case 0x73b8bcu: goto label_73b8bc;
        case 0x73b8c0u: goto label_73b8c0;
        case 0x73b8c4u: goto label_73b8c4;
        case 0x73b8c8u: goto label_73b8c8;
        case 0x73b8ccu: goto label_73b8cc;
        case 0x73b8d0u: goto label_73b8d0;
        case 0x73b8d4u: goto label_73b8d4;
        case 0x73b8d8u: goto label_73b8d8;
        case 0x73b8dcu: goto label_73b8dc;
        case 0x73b8e0u: goto label_73b8e0;
        case 0x73b8e4u: goto label_73b8e4;
        case 0x73b8e8u: goto label_73b8e8;
        case 0x73b8ecu: goto label_73b8ec;
        case 0x73b8f0u: goto label_73b8f0;
        case 0x73b8f4u: goto label_73b8f4;
        case 0x73b8f8u: goto label_73b8f8;
        case 0x73b8fcu: goto label_73b8fc;
        case 0x73b900u: goto label_73b900;
        case 0x73b904u: goto label_73b904;
        case 0x73b908u: goto label_73b908;
        case 0x73b90cu: goto label_73b90c;
        case 0x73b910u: goto label_73b910;
        case 0x73b914u: goto label_73b914;
        case 0x73b918u: goto label_73b918;
        case 0x73b91cu: goto label_73b91c;
        case 0x73b920u: goto label_73b920;
        case 0x73b924u: goto label_73b924;
        case 0x73b928u: goto label_73b928;
        case 0x73b92cu: goto label_73b92c;
        case 0x73b930u: goto label_73b930;
        case 0x73b934u: goto label_73b934;
        case 0x73b938u: goto label_73b938;
        case 0x73b93cu: goto label_73b93c;
        case 0x73b940u: goto label_73b940;
        case 0x73b944u: goto label_73b944;
        case 0x73b948u: goto label_73b948;
        case 0x73b94cu: goto label_73b94c;
        case 0x73b950u: goto label_73b950;
        case 0x73b954u: goto label_73b954;
        case 0x73b958u: goto label_73b958;
        case 0x73b95cu: goto label_73b95c;
        case 0x73b960u: goto label_73b960;
        case 0x73b964u: goto label_73b964;
        case 0x73b968u: goto label_73b968;
        case 0x73b96cu: goto label_73b96c;
        case 0x73b970u: goto label_73b970;
        case 0x73b974u: goto label_73b974;
        case 0x73b978u: goto label_73b978;
        case 0x73b97cu: goto label_73b97c;
        case 0x73b980u: goto label_73b980;
        case 0x73b984u: goto label_73b984;
        case 0x73b988u: goto label_73b988;
        case 0x73b98cu: goto label_73b98c;
        case 0x73b990u: goto label_73b990;
        case 0x73b994u: goto label_73b994;
        case 0x73b998u: goto label_73b998;
        case 0x73b99cu: goto label_73b99c;
        case 0x73b9a0u: goto label_73b9a0;
        case 0x73b9a4u: goto label_73b9a4;
        case 0x73b9a8u: goto label_73b9a8;
        case 0x73b9acu: goto label_73b9ac;
        case 0x73b9b0u: goto label_73b9b0;
        case 0x73b9b4u: goto label_73b9b4;
        case 0x73b9b8u: goto label_73b9b8;
        case 0x73b9bcu: goto label_73b9bc;
        case 0x73b9c0u: goto label_73b9c0;
        case 0x73b9c4u: goto label_73b9c4;
        case 0x73b9c8u: goto label_73b9c8;
        case 0x73b9ccu: goto label_73b9cc;
        case 0x73b9d0u: goto label_73b9d0;
        case 0x73b9d4u: goto label_73b9d4;
        case 0x73b9d8u: goto label_73b9d8;
        case 0x73b9dcu: goto label_73b9dc;
        case 0x73b9e0u: goto label_73b9e0;
        case 0x73b9e4u: goto label_73b9e4;
        case 0x73b9e8u: goto label_73b9e8;
        case 0x73b9ecu: goto label_73b9ec;
        case 0x73b9f0u: goto label_73b9f0;
        case 0x73b9f4u: goto label_73b9f4;
        case 0x73b9f8u: goto label_73b9f8;
        case 0x73b9fcu: goto label_73b9fc;
        case 0x73ba00u: goto label_73ba00;
        case 0x73ba04u: goto label_73ba04;
        case 0x73ba08u: goto label_73ba08;
        case 0x73ba0cu: goto label_73ba0c;
        case 0x73ba10u: goto label_73ba10;
        case 0x73ba14u: goto label_73ba14;
        case 0x73ba18u: goto label_73ba18;
        case 0x73ba1cu: goto label_73ba1c;
        case 0x73ba20u: goto label_73ba20;
        case 0x73ba24u: goto label_73ba24;
        case 0x73ba28u: goto label_73ba28;
        case 0x73ba2cu: goto label_73ba2c;
        case 0x73ba30u: goto label_73ba30;
        case 0x73ba34u: goto label_73ba34;
        case 0x73ba38u: goto label_73ba38;
        case 0x73ba3cu: goto label_73ba3c;
        case 0x73ba40u: goto label_73ba40;
        case 0x73ba44u: goto label_73ba44;
        case 0x73ba48u: goto label_73ba48;
        case 0x73ba4cu: goto label_73ba4c;
        case 0x73ba50u: goto label_73ba50;
        case 0x73ba54u: goto label_73ba54;
        case 0x73ba58u: goto label_73ba58;
        case 0x73ba5cu: goto label_73ba5c;
        case 0x73ba60u: goto label_73ba60;
        case 0x73ba64u: goto label_73ba64;
        case 0x73ba68u: goto label_73ba68;
        case 0x73ba6cu: goto label_73ba6c;
        case 0x73ba70u: goto label_73ba70;
        case 0x73ba74u: goto label_73ba74;
        case 0x73ba78u: goto label_73ba78;
        case 0x73ba7cu: goto label_73ba7c;
        case 0x73ba80u: goto label_73ba80;
        case 0x73ba84u: goto label_73ba84;
        case 0x73ba88u: goto label_73ba88;
        case 0x73ba8cu: goto label_73ba8c;
        case 0x73ba90u: goto label_73ba90;
        case 0x73ba94u: goto label_73ba94;
        case 0x73ba98u: goto label_73ba98;
        case 0x73ba9cu: goto label_73ba9c;
        case 0x73baa0u: goto label_73baa0;
        case 0x73baa4u: goto label_73baa4;
        case 0x73baa8u: goto label_73baa8;
        case 0x73baacu: goto label_73baac;
        case 0x73bab0u: goto label_73bab0;
        case 0x73bab4u: goto label_73bab4;
        case 0x73bab8u: goto label_73bab8;
        case 0x73babcu: goto label_73babc;
        case 0x73bac0u: goto label_73bac0;
        case 0x73bac4u: goto label_73bac4;
        case 0x73bac8u: goto label_73bac8;
        case 0x73baccu: goto label_73bacc;
        case 0x73bad0u: goto label_73bad0;
        case 0x73bad4u: goto label_73bad4;
        case 0x73bad8u: goto label_73bad8;
        case 0x73badcu: goto label_73badc;
        case 0x73bae0u: goto label_73bae0;
        case 0x73bae4u: goto label_73bae4;
        case 0x73bae8u: goto label_73bae8;
        case 0x73baecu: goto label_73baec;
        case 0x73baf0u: goto label_73baf0;
        case 0x73baf4u: goto label_73baf4;
        case 0x73baf8u: goto label_73baf8;
        case 0x73bafcu: goto label_73bafc;
        case 0x73bb00u: goto label_73bb00;
        case 0x73bb04u: goto label_73bb04;
        case 0x73bb08u: goto label_73bb08;
        case 0x73bb0cu: goto label_73bb0c;
        case 0x73bb10u: goto label_73bb10;
        case 0x73bb14u: goto label_73bb14;
        case 0x73bb18u: goto label_73bb18;
        case 0x73bb1cu: goto label_73bb1c;
        case 0x73bb20u: goto label_73bb20;
        case 0x73bb24u: goto label_73bb24;
        case 0x73bb28u: goto label_73bb28;
        case 0x73bb2cu: goto label_73bb2c;
        case 0x73bb30u: goto label_73bb30;
        case 0x73bb34u: goto label_73bb34;
        case 0x73bb38u: goto label_73bb38;
        case 0x73bb3cu: goto label_73bb3c;
        case 0x73bb40u: goto label_73bb40;
        case 0x73bb44u: goto label_73bb44;
        case 0x73bb48u: goto label_73bb48;
        case 0x73bb4cu: goto label_73bb4c;
        case 0x73bb50u: goto label_73bb50;
        case 0x73bb54u: goto label_73bb54;
        case 0x73bb58u: goto label_73bb58;
        case 0x73bb5cu: goto label_73bb5c;
        case 0x73bb60u: goto label_73bb60;
        case 0x73bb64u: goto label_73bb64;
        case 0x73bb68u: goto label_73bb68;
        case 0x73bb6cu: goto label_73bb6c;
        case 0x73bb70u: goto label_73bb70;
        case 0x73bb74u: goto label_73bb74;
        case 0x73bb78u: goto label_73bb78;
        case 0x73bb7cu: goto label_73bb7c;
        case 0x73bb80u: goto label_73bb80;
        case 0x73bb84u: goto label_73bb84;
        case 0x73bb88u: goto label_73bb88;
        case 0x73bb8cu: goto label_73bb8c;
        case 0x73bb90u: goto label_73bb90;
        case 0x73bb94u: goto label_73bb94;
        case 0x73bb98u: goto label_73bb98;
        case 0x73bb9cu: goto label_73bb9c;
        case 0x73bba0u: goto label_73bba0;
        case 0x73bba4u: goto label_73bba4;
        case 0x73bba8u: goto label_73bba8;
        case 0x73bbacu: goto label_73bbac;
        case 0x73bbb0u: goto label_73bbb0;
        case 0x73bbb4u: goto label_73bbb4;
        case 0x73bbb8u: goto label_73bbb8;
        case 0x73bbbcu: goto label_73bbbc;
        case 0x73bbc0u: goto label_73bbc0;
        case 0x73bbc4u: goto label_73bbc4;
        case 0x73bbc8u: goto label_73bbc8;
        case 0x73bbccu: goto label_73bbcc;
        case 0x73bbd0u: goto label_73bbd0;
        case 0x73bbd4u: goto label_73bbd4;
        case 0x73bbd8u: goto label_73bbd8;
        case 0x73bbdcu: goto label_73bbdc;
        case 0x73bbe0u: goto label_73bbe0;
        case 0x73bbe4u: goto label_73bbe4;
        case 0x73bbe8u: goto label_73bbe8;
        case 0x73bbecu: goto label_73bbec;
        case 0x73bbf0u: goto label_73bbf0;
        case 0x73bbf4u: goto label_73bbf4;
        case 0x73bbf8u: goto label_73bbf8;
        case 0x73bbfcu: goto label_73bbfc;
        case 0x73bc00u: goto label_73bc00;
        case 0x73bc04u: goto label_73bc04;
        case 0x73bc08u: goto label_73bc08;
        case 0x73bc0cu: goto label_73bc0c;
        case 0x73bc10u: goto label_73bc10;
        case 0x73bc14u: goto label_73bc14;
        case 0x73bc18u: goto label_73bc18;
        case 0x73bc1cu: goto label_73bc1c;
        case 0x73bc20u: goto label_73bc20;
        case 0x73bc24u: goto label_73bc24;
        case 0x73bc28u: goto label_73bc28;
        case 0x73bc2cu: goto label_73bc2c;
        case 0x73bc30u: goto label_73bc30;
        case 0x73bc34u: goto label_73bc34;
        case 0x73bc38u: goto label_73bc38;
        case 0x73bc3cu: goto label_73bc3c;
        case 0x73bc40u: goto label_73bc40;
        case 0x73bc44u: goto label_73bc44;
        case 0x73bc48u: goto label_73bc48;
        case 0x73bc4cu: goto label_73bc4c;
        case 0x73bc50u: goto label_73bc50;
        case 0x73bc54u: goto label_73bc54;
        case 0x73bc58u: goto label_73bc58;
        case 0x73bc5cu: goto label_73bc5c;
        case 0x73bc60u: goto label_73bc60;
        case 0x73bc64u: goto label_73bc64;
        case 0x73bc68u: goto label_73bc68;
        case 0x73bc6cu: goto label_73bc6c;
        case 0x73bc70u: goto label_73bc70;
        case 0x73bc74u: goto label_73bc74;
        case 0x73bc78u: goto label_73bc78;
        case 0x73bc7cu: goto label_73bc7c;
        case 0x73bc80u: goto label_73bc80;
        case 0x73bc84u: goto label_73bc84;
        case 0x73bc88u: goto label_73bc88;
        case 0x73bc8cu: goto label_73bc8c;
        case 0x73bc90u: goto label_73bc90;
        case 0x73bc94u: goto label_73bc94;
        case 0x73bc98u: goto label_73bc98;
        case 0x73bc9cu: goto label_73bc9c;
        case 0x73bca0u: goto label_73bca0;
        case 0x73bca4u: goto label_73bca4;
        case 0x73bca8u: goto label_73bca8;
        case 0x73bcacu: goto label_73bcac;
        case 0x73bcb0u: goto label_73bcb0;
        case 0x73bcb4u: goto label_73bcb4;
        case 0x73bcb8u: goto label_73bcb8;
        case 0x73bcbcu: goto label_73bcbc;
        case 0x73bcc0u: goto label_73bcc0;
        case 0x73bcc4u: goto label_73bcc4;
        case 0x73bcc8u: goto label_73bcc8;
        case 0x73bcccu: goto label_73bccc;
        case 0x73bcd0u: goto label_73bcd0;
        case 0x73bcd4u: goto label_73bcd4;
        case 0x73bcd8u: goto label_73bcd8;
        case 0x73bcdcu: goto label_73bcdc;
        case 0x73bce0u: goto label_73bce0;
        case 0x73bce4u: goto label_73bce4;
        case 0x73bce8u: goto label_73bce8;
        case 0x73bcecu: goto label_73bcec;
        case 0x73bcf0u: goto label_73bcf0;
        case 0x73bcf4u: goto label_73bcf4;
        case 0x73bcf8u: goto label_73bcf8;
        case 0x73bcfcu: goto label_73bcfc;
        case 0x73bd00u: goto label_73bd00;
        case 0x73bd04u: goto label_73bd04;
        case 0x73bd08u: goto label_73bd08;
        case 0x73bd0cu: goto label_73bd0c;
        case 0x73bd10u: goto label_73bd10;
        case 0x73bd14u: goto label_73bd14;
        case 0x73bd18u: goto label_73bd18;
        case 0x73bd1cu: goto label_73bd1c;
        case 0x73bd20u: goto label_73bd20;
        case 0x73bd24u: goto label_73bd24;
        case 0x73bd28u: goto label_73bd28;
        case 0x73bd2cu: goto label_73bd2c;
        case 0x73bd30u: goto label_73bd30;
        case 0x73bd34u: goto label_73bd34;
        case 0x73bd38u: goto label_73bd38;
        case 0x73bd3cu: goto label_73bd3c;
        case 0x73bd40u: goto label_73bd40;
        case 0x73bd44u: goto label_73bd44;
        case 0x73bd48u: goto label_73bd48;
        case 0x73bd4cu: goto label_73bd4c;
        case 0x73bd50u: goto label_73bd50;
        case 0x73bd54u: goto label_73bd54;
        case 0x73bd58u: goto label_73bd58;
        case 0x73bd5cu: goto label_73bd5c;
        case 0x73bd60u: goto label_73bd60;
        case 0x73bd64u: goto label_73bd64;
        case 0x73bd68u: goto label_73bd68;
        case 0x73bd6cu: goto label_73bd6c;
        case 0x73bd70u: goto label_73bd70;
        case 0x73bd74u: goto label_73bd74;
        case 0x73bd78u: goto label_73bd78;
        case 0x73bd7cu: goto label_73bd7c;
        case 0x73bd80u: goto label_73bd80;
        case 0x73bd84u: goto label_73bd84;
        case 0x73bd88u: goto label_73bd88;
        case 0x73bd8cu: goto label_73bd8c;
        case 0x73bd90u: goto label_73bd90;
        case 0x73bd94u: goto label_73bd94;
        case 0x73bd98u: goto label_73bd98;
        case 0x73bd9cu: goto label_73bd9c;
        case 0x73bda0u: goto label_73bda0;
        case 0x73bda4u: goto label_73bda4;
        case 0x73bda8u: goto label_73bda8;
        case 0x73bdacu: goto label_73bdac;
        case 0x73bdb0u: goto label_73bdb0;
        case 0x73bdb4u: goto label_73bdb4;
        case 0x73bdb8u: goto label_73bdb8;
        case 0x73bdbcu: goto label_73bdbc;
        case 0x73bdc0u: goto label_73bdc0;
        case 0x73bdc4u: goto label_73bdc4;
        case 0x73bdc8u: goto label_73bdc8;
        case 0x73bdccu: goto label_73bdcc;
        case 0x73bdd0u: goto label_73bdd0;
        case 0x73bdd4u: goto label_73bdd4;
        case 0x73bdd8u: goto label_73bdd8;
        case 0x73bddcu: goto label_73bddc;
        case 0x73bde0u: goto label_73bde0;
        case 0x73bde4u: goto label_73bde4;
        case 0x73bde8u: goto label_73bde8;
        case 0x73bdecu: goto label_73bdec;
        case 0x73bdf0u: goto label_73bdf0;
        case 0x73bdf4u: goto label_73bdf4;
        case 0x73bdf8u: goto label_73bdf8;
        case 0x73bdfcu: goto label_73bdfc;
        case 0x73be00u: goto label_73be00;
        case 0x73be04u: goto label_73be04;
        case 0x73be08u: goto label_73be08;
        case 0x73be0cu: goto label_73be0c;
        case 0x73be10u: goto label_73be10;
        case 0x73be14u: goto label_73be14;
        case 0x73be18u: goto label_73be18;
        case 0x73be1cu: goto label_73be1c;
        case 0x73be20u: goto label_73be20;
        case 0x73be24u: goto label_73be24;
        case 0x73be28u: goto label_73be28;
        case 0x73be2cu: goto label_73be2c;
        case 0x73be30u: goto label_73be30;
        case 0x73be34u: goto label_73be34;
        case 0x73be38u: goto label_73be38;
        case 0x73be3cu: goto label_73be3c;
        case 0x73be40u: goto label_73be40;
        case 0x73be44u: goto label_73be44;
        case 0x73be48u: goto label_73be48;
        case 0x73be4cu: goto label_73be4c;
        default: break;
    }

    ctx->pc = 0x73b838u;

label_73b838:
    // 0x73b838: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x73b838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
label_73b83c:
    // 0x73b83c: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x73b83cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
label_73b840:
    // 0x73b840: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x73b840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
label_73b844:
    // 0x73b844: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x73b844u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_73b848:
    // 0x73b848: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x73b848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
label_73b84c:
    // 0x73b84c: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x73b84cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
label_73b850:
    // 0x73b850: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x73b850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
label_73b854:
    // 0x73b854: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x73b854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
label_73b858:
    // 0x73b858: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x73b858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
label_73b85c:
    // 0x73b85c: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x73b85cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
label_73b860:
    // 0x73b860: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x73b860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
label_73b864:
    // 0x73b864: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x73b864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_73b868:
    // 0x73b868: 0xc1a0d20  jal         func_683480
label_73b86c:
    if (ctx->pc == 0x73B86Cu) {
        ctx->pc = 0x73B86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B868u;
        // 0x73b86c: 0xafa00028  sw          $zero, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B870u;
        goto label_73b870;
    }
    ctx->pc = 0x73B868u;
    SET_GPR_U32(ctx, 31, 0x73B870u);
    ctx->pc = 0x73B86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73B868u;
    // 0x73b86c: 0xafa00028  sw          $zero, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x73B868u, 0x73B870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B870u;
label_73b870:
    // 0x73b870: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x73b870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_73b874:
    // 0x73b874: 0x1043016a  beq         $v0, $v1, . + 4 + (0x16A << 2)
label_73b878:
    if (ctx->pc == 0x73B878u) {
        ctx->pc = 0x73B878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B874u;
        // 0x73b878: 0xafa0005c  sw          $zero, 0x5C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B87Cu;
        goto label_73b87c;
    }
    ctx->pc = 0x73B874u;
    {
        const bool branch_taken_0x73b874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x73B878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B874u;
        // 0x73b878: 0xafa0005c  sw          $zero, 0x5C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b874) {
            ctx->pc = 0x73BE20u;
            goto label_73be20;
        }
    }
    ctx->pc = 0x73B87Cu;
label_73b87c:
    // 0x73b87c: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x73b87cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
label_73b880:
    // 0x73b880: 0xc1caf56  jal         func_72BD58
label_73b884:
    if (ctx->pc == 0x73B884u) {
        ctx->pc = 0x73B884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B880u;
        // 0x73b884: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B888u;
        goto label_73b888;
    }
    ctx->pc = 0x73B880u;
    SET_GPR_U32(ctx, 31, 0x73B888u);
    ctx->pc = 0x73B884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73B880u;
    // 0x73b884: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x73B880u, 0x73B888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B888u;
label_73b888:
    // 0x73b888: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x73b888u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_73b88c:
    // 0x73b88c: 0xafa00058  sw          $zero, 0x58($sp)
    ctx->pc = 0x73b88cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
label_73b890:
    // 0x73b890: 0xc1cab5e  jal         func_72AD78
label_73b894:
    if (ctx->pc == 0x73B894u) {
        ctx->pc = 0x73B894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B890u;
        // 0x73b894: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B898u;
        goto label_73b898;
    }
    ctx->pc = 0x73B890u;
    SET_GPR_U32(ctx, 31, 0x73B898u);
    ctx->pc = 0x73B894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73B890u;
    // 0x73b894: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AD78u, 0x73B890u, 0x73B898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B898u;
label_73b898:
    // 0x73b898: 0xc1782b0  jal         func_5E0AC0
label_73b89c:
    if (ctx->pc == 0x73B89Cu) {
        ctx->pc = 0x73B89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B898u;
        // 0x73b89c: 0x27b00024  addiu       $s0, $sp, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B8A0u;
        goto label_73b8a0;
    }
    ctx->pc = 0x73B898u;
    SET_GPR_U32(ctx, 31, 0x73B8A0u);
    ctx->pc = 0x73B89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73B898u;
    // 0x73b89c: 0x27b00024  addiu       $s0, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x73B898u, 0x73B8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B8A0u;
label_73b8a0:
    // 0x73b8a0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x73b8a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73b8a4:
    // 0x73b8a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x73b8a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73b8a8:
    // 0x73b8a8: 0xc1ca930  jal         func_72A4C0
label_73b8ac:
    if (ctx->pc == 0x73B8ACu) {
        ctx->pc = 0x73B8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B8A8u;
        // 0x73b8ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B8B0u;
        goto label_73b8b0;
    }
    ctx->pc = 0x73B8A8u;
    SET_GPR_U32(ctx, 31, 0x73B8B0u);
    ctx->pc = 0x73B8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73B8A8u;
    // 0x73b8ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A4C0u, 0x73B8A8u, 0x73B8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B8B0u;
label_73b8b0:
    // 0x73b8b0: 0xc1782b0  jal         func_5E0AC0
label_73b8b4:
    if (ctx->pc == 0x73B8B4u) {
        ctx->pc = 0x73B8B8u;
        goto label_73b8b8;
    }
    ctx->pc = 0x73B8B0u;
    SET_GPR_U32(ctx, 31, 0x73B8B8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x73B8B0u, 0x73B8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B8B8u;
label_73b8b8:
    // 0x73b8b8: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x73b8b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
label_73b8bc:
    // 0x73b8bc: 0xc1c8b24  jal         func_722C90
label_73b8c0:
    if (ctx->pc == 0x73B8C0u) {
        ctx->pc = 0x73B8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B8BCu;
        // 0x73b8c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B8C4u;
        goto label_73b8c4;
    }
    ctx->pc = 0x73B8BCu;
    SET_GPR_U32(ctx, 31, 0x73B8C4u);
    ctx->pc = 0x73B8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73B8BCu;
    // 0x73b8c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x73B8BCu, 0x73B8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B8C4u;
label_73b8c4:
    // 0x73b8c4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x73b8c4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_73b8c8:
    // 0x73b8c8: 0x27a40028  addiu       $a0, $sp, 0x28
    ctx->pc = 0x73b8c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
label_73b8cc:
    // 0x73b8cc: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x73b8ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
label_73b8d0:
    // 0x73b8d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x73b8d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73b8d4:
    // 0x73b8d4: 0xc1ca988  jal         func_72A620
label_73b8d8:
    if (ctx->pc == 0x73B8D8u) {
        ctx->pc = 0x73B8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B8D4u;
        // 0x73b8d8: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
        ctx->f[13] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B8DCu;
        goto label_73b8dc;
    }
    ctx->pc = 0x73B8D4u;
    SET_GPR_U32(ctx, 31, 0x73B8DCu);
    ctx->pc = 0x73B8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73B8D4u;
    // 0x73b8d8: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A620u, 0x73B8D4u, 0x73B8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B8DCu;
label_73b8dc:
    // 0x73b8dc: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x73b8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_73b8e0:
    // 0x73b8e0: 0x2444fffd  addiu       $a0, $v0, -0x3
    ctx->pc = 0x73b8e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
label_73b8e4:
    // 0x73b8e4: 0x2c830015  sltiu       $v1, $a0, 0x15
    ctx->pc = 0x73b8e4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
label_73b8e8:
    // 0x73b8e8: 0x106000f9  beqz        $v1, . + 4 + (0xF9 << 2)
label_73b8ec:
    if (ctx->pc == 0x73B8ECu) {
        ctx->pc = 0x73B8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B8E8u;
        // 0x73b8ec: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B8F0u;
        goto label_73b8f0;
    }
    ctx->pc = 0x73B8E8u;
    {
        const bool branch_taken_0x73b8e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x73B8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B8E8u;
        // 0x73b8ec: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b8e8) {
            ctx->pc = 0x73BCD0u;
            goto label_73bcd0;
        }
    }
    ctx->pc = 0x73B8F0u;
label_73b8f0:
    // 0x73b8f0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x73b8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_73b8f4:
    // 0x73b8f4: 0x2442a110  addiu       $v0, $v0, -0x5EF0
    ctx->pc = 0x73b8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942992));
label_73b8f8:
    // 0x73b8f8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x73b8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_73b8fc:
    // 0x73b8fc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x73b8fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_73b900:
    // 0x73b900: 0x800008  jr          $a0
label_73b904:
    if (ctx->pc == 0x73B904u) {
        ctx->pc = 0x73B908u;
        goto label_73b908;
    }
    ctx->pc = 0x73B900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x73B908u: goto label_73b908;
            case 0x73BA68u: goto label_73ba68;
            case 0x73BB8Cu: goto label_73bb8c;
            case 0x73BBC4u: goto label_73bbc4;
            case 0x73BC08u: goto label_73bc08;
            case 0x73BC48u: goto label_73bc48;
            case 0x73BC98u: goto label_73bc98;
            case 0x73BCACu: goto label_73bcac;
            case 0x73BCD0u: goto label_73bcd0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73B900u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x73B908u;
label_73b908:
    // 0x73b908: 0x27a2002c  addiu       $v0, $sp, 0x2C
    ctx->pc = 0x73b908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
label_73b90c:
    // 0x73b90c: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x73b90cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_73b910:
    // 0x73b910: 0xafa20060  sw          $v0, 0x60($sp)
    ctx->pc = 0x73b910u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
label_73b914:
    // 0x73b914: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x73b914u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73b918:
    // 0x73b918: 0xafa30064  sw          $v1, 0x64($sp)
    ctx->pc = 0x73b918u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 3));
label_73b91c:
    // 0x73b91c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x73b91cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73b920:
    // 0x73b920: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x73b920u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73b924:
    // 0x73b924: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x73b924u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73b928:
    // 0x73b928: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x73b928u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73b92c:
    // 0x73b92c: 0x27b70034  addiu       $s7, $sp, 0x34
    ctx->pc = 0x73b92cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
label_73b930:
    // 0x73b930: 0x27b50038  addiu       $s5, $sp, 0x38
    ctx->pc = 0x73b930u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
label_73b934:
    // 0x73b934: 0x27b4003c  addiu       $s4, $sp, 0x3C
    ctx->pc = 0x73b934u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
label_73b938:
    // 0x73b938: 0x8fa50060  lw          $a1, 0x60($sp)
    ctx->pc = 0x73b938u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_73b93c:
    // 0x73b93c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x73b93cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_73b940:
    // 0x73b940: 0x8fa60064  lw          $a2, 0x64($sp)
    ctx->pc = 0x73b940u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_73b944:
    // 0x73b944: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x73b944u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_73b948:
    // 0x73b948: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x73b948u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_73b94c:
    // 0x73b94c: 0xc1bdbb6  jal         func_6F6ED8
label_73b950:
    if (ctx->pc == 0x73B950u) {
        ctx->pc = 0x73B950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B94Cu;
        // 0x73b950: 0x280482d  daddu       $t1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B954u;
        goto label_73b954;
    }
    ctx->pc = 0x73B94Cu;
    SET_GPR_U32(ctx, 31, 0x73B954u);
    ctx->pc = 0x73B950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73B94Cu;
    // 0x73b950: 0x280482d  daddu       $t1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6ED8u, 0x73B94Cu, 0x73B954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B954u;
label_73b954:
    // 0x73b954: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x73b954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_73b958:
    // 0x73b958: 0x8fa3002c  lw          $v1, 0x2C($sp)
    ctx->pc = 0x73b958u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_73b95c:
    // 0x73b95c: 0x8fa60030  lw          $a2, 0x30($sp)
    ctx->pc = 0x73b95cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_73b960:
    // 0x73b960: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x73b960u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_73b964:
    // 0x73b964: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x73b964u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_73b968:
    // 0x73b968: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x73b968u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_73b96c:
    // 0x73b96c: 0x8fa5003c  lw          $a1, 0x3C($sp)
    ctx->pc = 0x73b96cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_73b970:
    // 0x73b970: 0x2469021  addu        $s2, $s2, $a2
    ctx->pc = 0x73b970u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 6)));
label_73b974:
    // 0x73b974: 0x3c4f021  addu        $fp, $fp, $a0
    ctx->pc = 0x73b974u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
label_73b978:
    // 0x73b978: 0x2e020009  sltiu       $v0, $s0, 0x9
    ctx->pc = 0x73b978u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
label_73b97c:
    // 0x73b97c: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
label_73b980:
    if (ctx->pc == 0x73B980u) {
        ctx->pc = 0x73B980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B97Cu;
        // 0x73b980: 0x2c5b021  addu        $s6, $s6, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B984u;
        goto label_73b984;
    }
    ctx->pc = 0x73B97Cu;
    {
        const bool branch_taken_0x73b97c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73B980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B97Cu;
        // 0x73b980: 0x2c5b021  addu        $s6, $s6, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b97c) {
            ctx->pc = 0x73B938u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_73b938;
        }
    }
    ctx->pc = 0x73B984u;
label_73b984:
    // 0x73b984: 0x6200006  bltz        $s1, . + 4 + (0x6 << 2)
label_73b988:
    if (ctx->pc == 0x73B988u) {
        ctx->pc = 0x73B988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B984u;
        // 0x73b988: 0x111842  srl         $v1, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B98Cu;
        goto label_73b98c;
    }
    ctx->pc = 0x73B984u;
    {
        const bool branch_taken_0x73b984 = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x73B988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B984u;
        // 0x73b988: 0x111842  srl         $v1, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b984) {
            ctx->pc = 0x73B9A0u;
            goto label_73b9a0;
        }
    }
    ctx->pc = 0x73B98Cu;
label_73b98c:
    // 0x73b98c: 0x44910800  mtc1        $s1, $f1
    ctx->pc = 0x73b98cu;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_73b990:
    // 0x73b990: 0x0  nop
    ctx->pc = 0x73b990u;
    // NOP
label_73b994:
    // 0x73b994: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x73b994u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_73b998:
    // 0x73b998: 0x10000007  b           . + 4 + (0x7 << 2)
label_73b99c:
    if (ctx->pc == 0x73B99Cu) {
        ctx->pc = 0x73B9A0u;
        goto label_73b9a0;
    }
    ctx->pc = 0x73B998u;
    {
        const bool branch_taken_0x73b998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x73b998) {
            ctx->pc = 0x73B9B8u;
            goto label_73b9b8;
        }
    }
    ctx->pc = 0x73B9A0u;
label_73b9a0:
    // 0x73b9a0: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x73b9a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_73b9a4:
    // 0x73b9a4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x73b9a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_73b9a8:
    // 0x73b9a8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x73b9a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_73b9ac:
    // 0x73b9ac: 0x0  nop
    ctx->pc = 0x73b9acu;
    // NOP
label_73b9b0:
    // 0x73b9b0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x73b9b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_73b9b4:
    // 0x73b9b4: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x73b9b4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_73b9b8:
    // 0x73b9b8: 0x6400006  bltz        $s2, . + 4 + (0x6 << 2)
label_73b9bc:
    if (ctx->pc == 0x73B9BCu) {
        ctx->pc = 0x73B9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B9B8u;
        // 0x73b9bc: 0x121842  srl         $v1, $s2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B9C0u;
        goto label_73b9c0;
    }
    ctx->pc = 0x73B9B8u;
    {
        const bool branch_taken_0x73b9b8 = (GPR_S32(ctx, 18) < 0);
        ctx->pc = 0x73B9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B9B8u;
        // 0x73b9bc: 0x121842  srl         $v1, $s2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b9b8) {
            ctx->pc = 0x73B9D4u;
            goto label_73b9d4;
        }
    }
    ctx->pc = 0x73B9C0u;
label_73b9c0:
    // 0x73b9c0: 0x44920000  mtc1        $s2, $f0
    ctx->pc = 0x73b9c0u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_73b9c4:
    // 0x73b9c4: 0x0  nop
    ctx->pc = 0x73b9c4u;
    // NOP
label_73b9c8:
    // 0x73b9c8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x73b9c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_73b9cc:
    // 0x73b9cc: 0x10000007  b           . + 4 + (0x7 << 2)
label_73b9d0:
    if (ctx->pc == 0x73B9D0u) {
        ctx->pc = 0x73B9D4u;
        goto label_73b9d4;
    }
    ctx->pc = 0x73B9CCu;
    {
        const bool branch_taken_0x73b9cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x73b9cc) {
            ctx->pc = 0x73B9ECu;
            goto label_73b9ec;
        }
    }
    ctx->pc = 0x73B9D4u;
label_73b9d4:
    // 0x73b9d4: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x73b9d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_73b9d8:
    // 0x73b9d8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x73b9d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_73b9dc:
    // 0x73b9dc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x73b9dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_73b9e0:
    // 0x73b9e0: 0x0  nop
    ctx->pc = 0x73b9e0u;
    // NOP
label_73b9e4:
    // 0x73b9e4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x73b9e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_73b9e8:
    // 0x73b9e8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x73b9e8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_73b9ec:
    // 0x73b9ec: 0x0  nop
    ctx->pc = 0x73b9ecu;
    // NOP
label_73b9f0:
    // 0x73b9f0: 0x0  nop
    ctx->pc = 0x73b9f0u;
    // NOP
label_73b9f4:
    // 0x73b9f4: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x73b9f4u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
label_73b9f8:
    // 0x73b9f8: 0x2ec30002  sltiu       $v1, $s6, 0x2
    ctx->pc = 0x73b9f8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_73b9fc:
    // 0x73b9fc: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
label_73ba00:
    if (ctx->pc == 0x73BA00u) {
        ctx->pc = 0x73BA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B9FCu;
        // 0x73ba00: 0x2bc20064  slti        $v0, $fp, 0x64 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 30) < (int64_t)(int32_t)100) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BA04u;
        goto label_73ba04;
    }
    ctx->pc = 0x73B9FCu;
    {
        const bool branch_taken_0x73b9fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x73BA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B9FCu;
        // 0x73ba00: 0x2bc20064  slti        $v0, $fp, 0x64 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 30) < (int64_t)(int32_t)100) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b9fc) {
            ctx->pc = 0x73BA38u;
            goto label_73ba38;
        }
    }
    ctx->pc = 0x73BA04u;
label_73ba04:
    // 0x73ba04: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_73ba08:
    if (ctx->pc == 0x73BA08u) {
        ctx->pc = 0x73BA0Cu;
        goto label_73ba0c;
    }
    ctx->pc = 0x73BA04u;
    {
        const bool branch_taken_0x73ba04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x73ba04) {
            ctx->pc = 0x73BA30u;
            goto label_73ba30;
        }
    }
    ctx->pc = 0x73BA0Cu;
label_73ba0c:
    // 0x73ba0c: 0x3c01420c  lui         $at, 0x420C
    ctx->pc = 0x73ba0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16908 << 16));
label_73ba10:
    // 0x73ba10: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x73ba10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_73ba14:
    // 0x73ba14: 0x0  nop
    ctx->pc = 0x73ba14u;
    // NOP
label_73ba18:
    // 0x73ba18: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x73ba18u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_73ba1c:
    // 0x73ba1c: 0x0  nop
    ctx->pc = 0x73ba1cu;
    // NOP
label_73ba20:
    // 0x73ba20: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_73ba24:
    if (ctx->pc == 0x73BA24u) {
        ctx->pc = 0x73BA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BA20u;
        // 0x73ba24: 0x24021000  addiu       $v0, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BA28u;
        goto label_73ba28;
    }
    ctx->pc = 0x73BA20u;
    {
        const bool branch_taken_0x73ba20 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x73BA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BA20u;
        // 0x73ba24: 0x24021000  addiu       $v0, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73ba20) {
            ctx->pc = 0x73BA30u;
            goto label_73ba30;
        }
    }
    ctx->pc = 0x73BA28u;
label_73ba28:
    // 0x73ba28: 0x100000a9  b           . + 4 + (0xA9 << 2)
label_73ba2c:
    if (ctx->pc == 0x73BA2Cu) {
        ctx->pc = 0x73BA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BA28u;
        // 0x73ba2c: 0xafa2005c  sw          $v0, 0x5C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BA30u;
        goto label_73ba30;
    }
    ctx->pc = 0x73BA28u;
    {
        const bool branch_taken_0x73ba28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73BA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BA28u;
        // 0x73ba2c: 0xafa2005c  sw          $v0, 0x5C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73ba28) {
            ctx->pc = 0x73BCD0u;
            goto label_73bcd0;
        }
    }
    ctx->pc = 0x73BA30u;
label_73ba30:
    // 0x73ba30: 0x146000a8  bnez        $v1, . + 4 + (0xA8 << 2)
label_73ba34:
    if (ctx->pc == 0x73BA34u) {
        ctx->pc = 0x73BA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BA30u;
        // 0x73ba34: 0x8fa3005c  lw          $v1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BA38u;
        goto label_73ba38;
    }
    ctx->pc = 0x73BA30u;
    {
        const bool branch_taken_0x73ba30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x73BA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BA30u;
        // 0x73ba34: 0x8fa3005c  lw          $v1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73ba30) {
            ctx->pc = 0x73BCD4u;
            goto label_73bcd4;
        }
    }
    ctx->pc = 0x73BA38u;
label_73ba38:
    // 0x73ba38: 0x2bc20097  slti        $v0, $fp, 0x97
    ctx->pc = 0x73ba38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 30) < (int64_t)(int32_t)151) ? 1 : 0);
label_73ba3c:
    // 0x73ba3c: 0x144000a5  bnez        $v0, . + 4 + (0xA5 << 2)
label_73ba40:
    if (ctx->pc == 0x73BA40u) {
        ctx->pc = 0x73BA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BA3Cu;
        // 0x73ba40: 0x8fa3005c  lw          $v1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BA44u;
        goto label_73ba44;
    }
    ctx->pc = 0x73BA3Cu;
    {
        const bool branch_taken_0x73ba3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73BA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BA3Cu;
        // 0x73ba40: 0x8fa3005c  lw          $v1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73ba3c) {
            ctx->pc = 0x73BCD4u;
            goto label_73bcd4;
        }
    }
    ctx->pc = 0x73BA44u;
label_73ba44:
    // 0x73ba44: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x73ba44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
label_73ba48:
    // 0x73ba48: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x73ba48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_73ba4c:
    // 0x73ba4c: 0x0  nop
    ctx->pc = 0x73ba4cu;
    // NOP
label_73ba50:
    // 0x73ba50: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x73ba50u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_73ba54:
    // 0x73ba54: 0x0  nop
    ctx->pc = 0x73ba54u;
    // NOP
label_73ba58:
    // 0x73ba58: 0x4500009d  bc1f        . + 4 + (0x9D << 2)
label_73ba5c:
    if (ctx->pc == 0x73BA5Cu) {
        ctx->pc = 0x73BA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BA58u;
        // 0x73ba5c: 0x24030800  addiu       $v1, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BA60u;
        goto label_73ba60;
    }
    ctx->pc = 0x73BA58u;
    {
        const bool branch_taken_0x73ba58 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x73BA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BA58u;
        // 0x73ba5c: 0x24030800  addiu       $v1, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73ba58) {
            ctx->pc = 0x73BCD0u;
            goto label_73bcd0;
        }
    }
    ctx->pc = 0x73BA60u;
label_73ba60:
    // 0x73ba60: 0x1000009b  b           . + 4 + (0x9B << 2)
label_73ba64:
    if (ctx->pc == 0x73BA64u) {
        ctx->pc = 0x73BA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BA60u;
        // 0x73ba64: 0xafa3005c  sw          $v1, 0x5C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BA68u;
        goto label_73ba68;
    }
    ctx->pc = 0x73BA60u;
    {
        const bool branch_taken_0x73ba60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73BA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BA60u;
        // 0x73ba64: 0xafa3005c  sw          $v1, 0x5C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73ba60) {
            ctx->pc = 0x73BCD0u;
            goto label_73bcd0;
        }
    }
    ctx->pc = 0x73BA68u;
label_73ba68:
    // 0x73ba68: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x73ba68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_73ba6c:
    // 0x73ba6c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_73ba70:
    if (ctx->pc == 0x73BA70u) {
        ctx->pc = 0x73BA74u;
        goto label_73ba74;
    }
    ctx->pc = 0x73BA6Cu;
    {
        const bool branch_taken_0x73ba6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x73ba6c) {
            ctx->pc = 0x73BA8Cu;
            goto label_73ba8c;
        }
    }
    ctx->pc = 0x73BA74u;
label_73ba74:
    // 0x73ba74: 0xc126888  jal         func_49A220
label_73ba78:
    if (ctx->pc == 0x73BA78u) {
        ctx->pc = 0x73BA7Cu;
        goto label_73ba7c;
    }
    ctx->pc = 0x73BA74u;
    SET_GPR_U32(ctx, 31, 0x73BA7Cu);
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x73BA74u, 0x73BA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73BA7Cu;
label_73ba7c:
    // 0x73ba7c: 0xc12688a  jal         func_49A228
label_73ba80:
    if (ctx->pc == 0x73BA80u) {
        ctx->pc = 0x73BA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BA7Cu;
        // 0x73ba80: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BA84u;
        goto label_73ba84;
    }
    ctx->pc = 0x73BA7Cu;
    SET_GPR_U32(ctx, 31, 0x73BA84u);
    ctx->pc = 0x73BA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73BA7Cu;
    // 0x73ba80: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x73BA7Cu, 0x73BA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73BA84u;
label_73ba84:
    // 0x73ba84: 0x10000006  b           . + 4 + (0x6 << 2)
label_73ba88:
    if (ctx->pc == 0x73BA88u) {
        ctx->pc = 0x73BA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BA84u;
        // 0x73ba88: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BA8Cu;
        goto label_73ba8c;
    }
    ctx->pc = 0x73BA84u;
    {
        const bool branch_taken_0x73ba84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73BA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BA84u;
        // 0x73ba88: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73ba84) {
            ctx->pc = 0x73BAA0u;
            goto label_73baa0;
        }
    }
    ctx->pc = 0x73BA8Cu;
label_73ba8c:
    // 0x73ba8c: 0xc126888  jal         func_49A220
label_73ba90:
    if (ctx->pc == 0x73BA90u) {
        ctx->pc = 0x73BA94u;
        goto label_73ba94;
    }
    ctx->pc = 0x73BA8Cu;
    SET_GPR_U32(ctx, 31, 0x73BA94u);
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x73BA8Cu, 0x73BA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73BA94u;
label_73ba94:
    // 0x73ba94: 0xc12688a  jal         func_49A228
label_73ba98:
    if (ctx->pc == 0x73BA98u) {
        ctx->pc = 0x73BA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BA94u;
        // 0x73ba98: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BA9Cu;
        goto label_73ba9c;
    }
    ctx->pc = 0x73BA94u;
    SET_GPR_U32(ctx, 31, 0x73BA9Cu);
    ctx->pc = 0x73BA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73BA94u;
    // 0x73ba98: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x73BA94u, 0x73BA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73BA9Cu;
label_73ba9c:
    // 0x73ba9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x73ba9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73baa0:
    // 0x73baa0: 0x8e520014  lw          $s2, 0x14($s2)
    ctx->pc = 0x73baa0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_73baa4:
    // 0x73baa4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x73baa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_73baa8:
    // 0x73baa8: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
label_73baac:
    if (ctx->pc == 0x73BAACu) {
        ctx->pc = 0x73BAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BAA8u;
        // 0x73baac: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BAB0u;
        goto label_73bab0;
    }
    ctx->pc = 0x73BAA8u;
    {
        const bool branch_taken_0x73baa8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x73BAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BAA8u;
        // 0x73baac: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73baa8) {
            ctx->pc = 0x73BAC0u;
            goto label_73bac0;
        }
    }
    ctx->pc = 0x73BAB0u;
label_73bab0:
    // 0x73bab0: 0x12420034  beq         $s2, $v0, . + 4 + (0x34 << 2)
label_73bab4:
    if (ctx->pc == 0x73BAB4u) {
        ctx->pc = 0x73BAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BAB0u;
        // 0x73bab4: 0x8fa3005c  lw          $v1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BAB8u;
        goto label_73bab8;
    }
    ctx->pc = 0x73BAB0u;
    {
        const bool branch_taken_0x73bab0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x73BAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BAB0u;
        // 0x73bab4: 0x8fa3005c  lw          $v1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73bab0) {
            ctx->pc = 0x73BB84u;
            goto label_73bb84;
        }
    }
    ctx->pc = 0x73BAB8u;
label_73bab8:
    // 0x73bab8: 0x10000086  b           . + 4 + (0x86 << 2)
label_73babc:
    if (ctx->pc == 0x73BABCu) {
        ctx->pc = 0x73BAC0u;
        goto label_73bac0;
    }
    ctx->pc = 0x73BAB8u;
    {
        const bool branch_taken_0x73bab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x73bab8) {
            ctx->pc = 0x73BCD4u;
            goto label_73bcd4;
        }
    }
    ctx->pc = 0x73BAC0u;
label_73bac0:
    // 0x73bac0: 0x3c057470  lui         $a1, 0x7470
    ctx->pc = 0x73bac0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29808 << 16));
label_73bac4:
    // 0x73bac4: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x73bac4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_73bac8:
    // 0x73bac8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x73bac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_73bacc:
    // 0x73bacc: 0xc190256  jal         func_640958
label_73bad0:
    if (ctx->pc == 0x73BAD0u) {
        ctx->pc = 0x73BAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BACCu;
        // 0x73bad0: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BAD4u;
        goto label_73bad4;
    }
    ctx->pc = 0x73BACCu;
    SET_GPR_U32(ctx, 31, 0x73BAD4u);
    ctx->pc = 0x73BAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73BACCu;
    // 0x73bad0: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x73BACCu, 0x73BAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73BAD4u;
label_73bad4:
    // 0x73bad4: 0x3c057470  lui         $a1, 0x7470
    ctx->pc = 0x73bad4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29808 << 16));
label_73bad8:
    // 0x73bad8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x73bad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_73badc:
    // 0x73badc: 0xafa00058  sw          $zero, 0x58($sp)
    ctx->pc = 0x73badcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
label_73bae0:
    // 0x73bae0: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x73bae0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
label_73bae4:
    // 0x73bae4: 0xc190256  jal         func_640958
label_73bae8:
    if (ctx->pc == 0x73BAE8u) {
        ctx->pc = 0x73BAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BAE4u;
        // 0x73bae8: 0x27a60044  addiu       $a2, $sp, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BAECu;
        goto label_73baec;
    }
    ctx->pc = 0x73BAE4u;
    SET_GPR_U32(ctx, 31, 0x73BAECu);
    ctx->pc = 0x73BAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73BAE4u;
    // 0x73bae8: 0x27a60044  addiu       $a2, $sp, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x73BAE4u, 0x73BAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73BAECu;
label_73baec:
    // 0x73baec: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x73baecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_73baf0:
    // 0x73baf0: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x73baf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_73baf4:
    // 0x73baf4: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x73baf4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_73baf8:
    // 0x73baf8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_73bafc:
    if (ctx->pc == 0x73BAFCu) {
        ctx->pc = 0x73BAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BAF8u;
        // 0x73bafc: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BB00u;
        goto label_73bb00;
    }
    ctx->pc = 0x73BAF8u;
    {
        const bool branch_taken_0x73baf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73BAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BAF8u;
        // 0x73bafc: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73baf8) {
            ctx->pc = 0x73BB04u;
            goto label_73bb04;
        }
    }
    ctx->pc = 0x73BB00u;
label_73bb00:
    // 0x73bb00: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x73bb00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
label_73bb04:
    // 0x73bb04: 0x83102a  slt         $v0, $a0, $v1
    ctx->pc = 0x73bb04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_73bb08:
    // 0x73bb08: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_73bb0c:
    if (ctx->pc == 0x73BB0Cu) {
        ctx->pc = 0x73BB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BB08u;
        // 0x73bb0c: 0x24030008  addiu       $v1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BB10u;
        goto label_73bb10;
    }
    ctx->pc = 0x73BB08u;
    {
        const bool branch_taken_0x73bb08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73BB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BB08u;
        // 0x73bb0c: 0x24030008  addiu       $v1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73bb08) {
            ctx->pc = 0x73BB14u;
            goto label_73bb14;
        }
    }
    ctx->pc = 0x73BB10u;
label_73bb10:
    // 0x73bb10: 0xafa30058  sw          $v1, 0x58($sp)
    ctx->pc = 0x73bb10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
label_73bb14:
    // 0x73bb14: 0xc1bd6e2  jal         func_6F5B88
label_73bb18:
    if (ctx->pc == 0x73BB18u) {
        ctx->pc = 0x73BB1Cu;
        goto label_73bb1c;
    }
    ctx->pc = 0x73BB14u;
    SET_GPR_U32(ctx, 31, 0x73BB1Cu);
    ctx->pc = 0x6F5B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5B88u, 0x73BB14u, 0x73BB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73BB1Cu;
label_73bb1c:
    // 0x73bb1c: 0xc1caf66  jal         func_72BD98
label_73bb20:
    if (ctx->pc == 0x73BB20u) {
        ctx->pc = 0x73BB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BB1Cu;
        // 0x73bb20: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BB24u;
        goto label_73bb24;
    }
    ctx->pc = 0x73BB1Cu;
    SET_GPR_U32(ctx, 31, 0x73BB24u);
    ctx->pc = 0x73BB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73BB1Cu;
    // 0x73bb20: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD98u, 0x73BB1Cu, 0x73BB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73BB24u;
label_73bb24:
    // 0x73bb24: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x73bb24u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73bb28:
    // 0x73bb28: 0xc1bd160  jal         func_6F4580
label_73bb2c:
    if (ctx->pc == 0x73BB2Cu) {
        ctx->pc = 0x73BB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BB28u;
        // 0x73bb2c: 0x240400b6  addiu       $a0, $zero, 0xB6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BB30u;
        goto label_73bb30;
    }
    ctx->pc = 0x73BB28u;
    SET_GPR_U32(ctx, 31, 0x73BB30u);
    ctx->pc = 0x73BB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73BB28u;
    // 0x73bb2c: 0x240400b6  addiu       $a0, $zero, 0xB6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x73BB28u, 0x73BB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73BB30u;
label_73bb30:
    // 0x73bb30: 0x14520068  bne         $v0, $s2, . + 4 + (0x68 << 2)
label_73bb34:
    if (ctx->pc == 0x73BB34u) {
        ctx->pc = 0x73BB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BB30u;
        // 0x73bb34: 0x8fa3005c  lw          $v1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BB38u;
        goto label_73bb38;
    }
    ctx->pc = 0x73BB30u;
    {
        const bool branch_taken_0x73bb30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x73BB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BB30u;
        // 0x73bb34: 0x8fa3005c  lw          $v1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73bb30) {
            ctx->pc = 0x73BCD4u;
            goto label_73bcd4;
        }
    }
    ctx->pc = 0x73BB38u;
label_73bb38:
    // 0x73bb38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x73bb38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73bb3c:
    // 0x73bb3c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x73bb3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73bb40:
    // 0x73bb40: 0xc1e84ae  jal         func_7A12B8
label_73bb44:
    if (ctx->pc == 0x73BB44u) {
        ctx->pc = 0x73BB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BB40u;
        // 0x73bb44: 0x2406005f  addiu       $a2, $zero, 0x5F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BB48u;
        goto label_73bb48;
    }
    ctx->pc = 0x73BB40u;
    SET_GPR_U32(ctx, 31, 0x73BB48u);
    ctx->pc = 0x73BB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73BB40u;
    // 0x73bb44: 0x2406005f  addiu       $a2, $zero, 0x5F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x73BB40u, 0x73BB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73BB48u;
label_73bb48:
    // 0x73bb48: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x73bb48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_73bb4c:
    // 0x73bb4c: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x73bb4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_73bb50:
    // 0x73bb50: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x73bb50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73bb54:
    // 0x73bb54: 0x8fa90024  lw          $t1, 0x24($sp)
    ctx->pc = 0x73bb54u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_73bb58:
    // 0x73bb58: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x73bb58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_73bb5c:
    // 0x73bb5c: 0x8fab0020  lw          $t3, 0x20($sp)
    ctx->pc = 0x73bb5cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_73bb60:
    // 0x73bb60: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x73bb60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_73bb64:
    // 0x73bb64: 0x8fa60058  lw          $a2, 0x58($sp)
    ctx->pc = 0x73bb64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_73bb68:
    // 0x73bb68: 0x240a0002  addiu       $t2, $zero, 0x2
    ctx->pc = 0x73bb68u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_73bb6c:
    // 0x73bb6c: 0x8fa8004c  lw          $t0, 0x4C($sp)
    ctx->pc = 0x73bb6cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_73bb70:
    // 0x73bb70: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x73bb70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_73bb74:
    // 0x73bb74: 0x60f809  jalr        $v1
label_73bb78:
    if (ctx->pc == 0x73BB78u) {
        ctx->pc = 0x73BB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BB74u;
        // 0x73bb78: 0xafb30008  sw          $s3, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BB7Cu;
        goto label_73bb7c;
    }
    ctx->pc = 0x73BB74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x73BB7Cu);
        ctx->pc = 0x73BB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BB74u;
        // 0x73bb78: 0xafb30008  sw          $s3, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73BB74u, 0x73BB7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x73BB7Cu;
label_73bb7c:
    // 0x73bb7c: 0x10000055  b           . + 4 + (0x55 << 2)
label_73bb80:
    if (ctx->pc == 0x73BB80u) {
        ctx->pc = 0x73BB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BB7Cu;
        // 0x73bb80: 0x8fa3005c  lw          $v1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BB84u;
        goto label_73bb84;
    }
    ctx->pc = 0x73BB7Cu;
    {
        const bool branch_taken_0x73bb7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73BB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BB7Cu;
        // 0x73bb80: 0x8fa3005c  lw          $v1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73bb7c) {
            ctx->pc = 0x73BCD4u;
            goto label_73bcd4;
        }
    }
    ctx->pc = 0x73BB84u;
label_73bb84:
    // 0x73bb84: 0x1000000b  b           . + 4 + (0xB << 2)
label_73bb88:
    if (ctx->pc == 0x73BB88u) {
        ctx->pc = 0x73BB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BB84u;
        // 0x73bb88: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BB8Cu;
        goto label_73bb8c;
    }
    ctx->pc = 0x73BB84u;
    {
        const bool branch_taken_0x73bb84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73BB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BB84u;
        // 0x73bb88: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73bb84) {
            ctx->pc = 0x73BBB4u;
            goto label_73bbb4;
        }
    }
    ctx->pc = 0x73BB8Cu;
label_73bb8c:
    // 0x73bb8c: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x73bb8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_73bb90:
    // 0x73bb90: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_73bb94:
    if (ctx->pc == 0x73BB94u) {
        ctx->pc = 0x73BB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BB90u;
        // 0x73bb94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BB98u;
        goto label_73bb98;
    }
    ctx->pc = 0x73BB90u;
    {
        const bool branch_taken_0x73bb90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x73BB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BB90u;
        // 0x73bb94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73bb90) {
            ctx->pc = 0x73BBA8u;
            goto label_73bba8;
        }
    }
    ctx->pc = 0x73BB98u;
label_73bb98:
    // 0x73bb98: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
label_73bb9c:
    if (ctx->pc == 0x73BB9Cu) {
        ctx->pc = 0x73BB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BB98u;
        // 0x73bb9c: 0x8fa3005c  lw          $v1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BBA0u;
        goto label_73bba0;
    }
    ctx->pc = 0x73BB98u;
    {
        const bool branch_taken_0x73bb98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x73BB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BB98u;
        // 0x73bb9c: 0x8fa3005c  lw          $v1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73bb98) {
            ctx->pc = 0x73BBB0u;
            goto label_73bbb0;
        }
    }
    ctx->pc = 0x73BBA0u;
label_73bba0:
    // 0x73bba0: 0x1000004c  b           . + 4 + (0x4C << 2)
label_73bba4:
    if (ctx->pc == 0x73BBA4u) {
        ctx->pc = 0x73BBA8u;
        goto label_73bba8;
    }
    ctx->pc = 0x73BBA0u;
    {
        const bool branch_taken_0x73bba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x73bba0) {
            ctx->pc = 0x73BCD4u;
            goto label_73bcd4;
        }
    }
    ctx->pc = 0x73BBA8u;
label_73bba8:
    // 0x73bba8: 0x10000002  b           . + 4 + (0x2 << 2)
label_73bbac:
    if (ctx->pc == 0x73BBACu) {
        ctx->pc = 0x73BBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BBA8u;
        // 0x73bbac: 0x24020100  addiu       $v0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BBB0u;
        goto label_73bbb0;
    }
    ctx->pc = 0x73BBA8u;
    {
        const bool branch_taken_0x73bba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73BBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BBA8u;
        // 0x73bbac: 0x24020100  addiu       $v0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73bba8) {
            ctx->pc = 0x73BBB4u;
            goto label_73bbb4;
        }
    }
    ctx->pc = 0x73BBB0u;
label_73bbb0:
    // 0x73bbb0: 0x24020200  addiu       $v0, $zero, 0x200
    ctx->pc = 0x73bbb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
label_73bbb4:
    // 0x73bbb4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x73bbb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_73bbb8:
    // 0x73bbb8: 0xafa2005c  sw          $v0, 0x5C($sp)
    ctx->pc = 0x73bbb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 2));
label_73bbbc:
    // 0x73bbbc: 0x10000044  b           . + 4 + (0x44 << 2)
label_73bbc0:
    if (ctx->pc == 0x73BBC0u) {
        ctx->pc = 0x73BBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BBBCu;
        // 0x73bbc0: 0xafa30054  sw          $v1, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BBC4u;
        goto label_73bbc4;
    }
    ctx->pc = 0x73BBBCu;
    {
        const bool branch_taken_0x73bbbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73BBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BBBCu;
        // 0x73bbc0: 0xafa30054  sw          $v1, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73bbbc) {
            ctx->pc = 0x73BCD0u;
            goto label_73bcd0;
        }
    }
    ctx->pc = 0x73BBC4u;
label_73bbc4:
    // 0x73bbc4: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x73bbc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_73bbc8:
    // 0x73bbc8: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_73bbcc:
    if (ctx->pc == 0x73BBCCu) {
        ctx->pc = 0x73BBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BBC8u;
        // 0x73bbcc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BBD0u;
        goto label_73bbd0;
    }
    ctx->pc = 0x73BBC8u;
    {
        const bool branch_taken_0x73bbc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x73BBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BBC8u;
        // 0x73bbcc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73bbc8) {
            ctx->pc = 0x73BBE0u;
            goto label_73bbe0;
        }
    }
    ctx->pc = 0x73BBD0u;
label_73bbd0:
    // 0x73bbd0: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
label_73bbd4:
    if (ctx->pc == 0x73BBD4u) {
        ctx->pc = 0x73BBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BBD0u;
        // 0x73bbd4: 0x8fa3005c  lw          $v1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BBD8u;
        goto label_73bbd8;
    }
    ctx->pc = 0x73BBD0u;
    {
        const bool branch_taken_0x73bbd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x73BBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BBD0u;
        // 0x73bbd4: 0x8fa3005c  lw          $v1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73bbd0) {
            ctx->pc = 0x73BBF4u;
            goto label_73bbf4;
        }
    }
    ctx->pc = 0x73BBD8u;
label_73bbd8:
    // 0x73bbd8: 0x1000003e  b           . + 4 + (0x3E << 2)
label_73bbdc:
    if (ctx->pc == 0x73BBDCu) {
        ctx->pc = 0x73BBE0u;
        goto label_73bbe0;
    }
    ctx->pc = 0x73BBD8u;
    {
        const bool branch_taken_0x73bbd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x73bbd8) {
            ctx->pc = 0x73BCD4u;
            goto label_73bcd4;
        }
    }
    ctx->pc = 0x73BBE0u;
label_73bbe0:
    // 0x73bbe0: 0xc1bd6e2  jal         func_6F5B88
label_73bbe4:
    if (ctx->pc == 0x73BBE4u) {
        ctx->pc = 0x73BBE8u;
        goto label_73bbe8;
    }
    ctx->pc = 0x73BBE0u;
    SET_GPR_U32(ctx, 31, 0x73BBE8u);
    ctx->pc = 0x6F5B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5B88u, 0x73BBE0u, 0x73BBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73BBE8u;
label_73bbe8:
    // 0x73bbe8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x73bbe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73bbec:
    // 0x73bbec: 0x10000033  b           . + 4 + (0x33 << 2)
label_73bbf0:
    if (ctx->pc == 0x73BBF0u) {
        ctx->pc = 0x73BBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BBECu;
        // 0x73bbf0: 0x24030020  addiu       $v1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BBF4u;
        goto label_73bbf4;
    }
    ctx->pc = 0x73BBECu;
    {
        const bool branch_taken_0x73bbec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73BBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BBECu;
        // 0x73bbf0: 0x24030020  addiu       $v1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73bbec) {
            ctx->pc = 0x73BCBCu;
            goto label_73bcbc;
        }
    }
    ctx->pc = 0x73BBF4u;
label_73bbf4:
    // 0x73bbf4: 0xc1bd6e2  jal         func_6F5B88
label_73bbf8:
    if (ctx->pc == 0x73BBF8u) {
        ctx->pc = 0x73BBFCu;
        goto label_73bbfc;
    }
    ctx->pc = 0x73BBF4u;
    SET_GPR_U32(ctx, 31, 0x73BBFCu);
    ctx->pc = 0x6F5B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5B88u, 0x73BBF4u, 0x73BBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73BBFCu;
label_73bbfc:
    // 0x73bbfc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x73bbfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73bc00:
    // 0x73bc00: 0x1000002e  b           . + 4 + (0x2E << 2)
label_73bc04:
    if (ctx->pc == 0x73BC04u) {
        ctx->pc = 0x73BC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BC00u;
        // 0x73bc04: 0x24030040  addiu       $v1, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BC08u;
        goto label_73bc08;
    }
    ctx->pc = 0x73BC00u;
    {
        const bool branch_taken_0x73bc00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73BC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BC00u;
        // 0x73bc04: 0x24030040  addiu       $v1, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73bc00) {
            ctx->pc = 0x73BCBCu;
            goto label_73bcbc;
        }
    }
    ctx->pc = 0x73BC08u;
label_73bc08:
    // 0x73bc08: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x73bc08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_73bc0c:
    // 0x73bc0c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_73bc10:
    if (ctx->pc == 0x73BC10u) {
        ctx->pc = 0x73BC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BC0Cu;
        // 0x73bc10: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BC14u;
        goto label_73bc14;
    }
    ctx->pc = 0x73BC0Cu;
    {
        const bool branch_taken_0x73bc0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x73BC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BC0Cu;
        // 0x73bc10: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73bc0c) {
            ctx->pc = 0x73BC24u;
            goto label_73bc24;
        }
    }
    ctx->pc = 0x73BC14u;
label_73bc14:
    // 0x73bc14: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
label_73bc18:
    if (ctx->pc == 0x73BC18u) {
        ctx->pc = 0x73BC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BC14u;
        // 0x73bc18: 0x8fa3005c  lw          $v1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BC1Cu;
        goto label_73bc1c;
    }
    ctx->pc = 0x73BC14u;
    {
        const bool branch_taken_0x73bc14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x73BC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BC14u;
        // 0x73bc18: 0x8fa3005c  lw          $v1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73bc14) {
            ctx->pc = 0x73BC38u;
            goto label_73bc38;
        }
    }
    ctx->pc = 0x73BC1Cu;
label_73bc1c:
    // 0x73bc1c: 0x1000002d  b           . + 4 + (0x2D << 2)
label_73bc20:
    if (ctx->pc == 0x73BC20u) {
        ctx->pc = 0x73BC24u;
        goto label_73bc24;
    }
    ctx->pc = 0x73BC1Cu;
    {
        const bool branch_taken_0x73bc1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x73bc1c) {
            ctx->pc = 0x73BCD4u;
            goto label_73bcd4;
        }
    }
    ctx->pc = 0x73BC24u;
label_73bc24:
    // 0x73bc24: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x73bc24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_73bc28:
    // 0x73bc28: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x73bc28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_73bc2c:
    // 0x73bc2c: 0xafa3005c  sw          $v1, 0x5C($sp)
    ctx->pc = 0x73bc2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 3));
label_73bc30:
    // 0x73bc30: 0x10000027  b           . + 4 + (0x27 << 2)
label_73bc34:
    if (ctx->pc == 0x73BC34u) {
        ctx->pc = 0x73BC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BC30u;
        // 0x73bc34: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BC38u;
        goto label_73bc38;
    }
    ctx->pc = 0x73BC30u;
    {
        const bool branch_taken_0x73bc30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73BC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BC30u;
        // 0x73bc34: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73bc30) {
            ctx->pc = 0x73BCD0u;
            goto label_73bcd0;
        }
    }
    ctx->pc = 0x73BC38u;
label_73bc38:
    // 0x73bc38: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x73bc38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_73bc3c:
    // 0x73bc3c: 0xafa3005c  sw          $v1, 0x5C($sp)
    ctx->pc = 0x73bc3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 3));
label_73bc40:
    // 0x73bc40: 0x10000023  b           . + 4 + (0x23 << 2)
label_73bc44:
    if (ctx->pc == 0x73BC44u) {
        ctx->pc = 0x73BC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BC40u;
        // 0x73bc44: 0xafa30054  sw          $v1, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BC48u;
        goto label_73bc48;
    }
    ctx->pc = 0x73BC40u;
    {
        const bool branch_taken_0x73bc40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73BC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BC40u;
        // 0x73bc44: 0xafa30054  sw          $v1, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73bc40) {
            ctx->pc = 0x73BCD0u;
            goto label_73bcd0;
        }
    }
    ctx->pc = 0x73BC48u;
label_73bc48:
    // 0x73bc48: 0xc1bd6e2  jal         func_6F5B88
label_73bc4c:
    if (ctx->pc == 0x73BC4Cu) {
        ctx->pc = 0x73BC50u;
        goto label_73bc50;
    }
    ctx->pc = 0x73BC48u;
    SET_GPR_U32(ctx, 31, 0x73BC50u);
    ctx->pc = 0x6F5B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5B88u, 0x73BC48u, 0x73BC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73BC50u;
label_73bc50:
    // 0x73bc50: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x73bc50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_73bc54:
    // 0x73bc54: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x73bc54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73bc58:
    // 0x73bc58: 0xafa3005c  sw          $v1, 0x5C($sp)
    ctx->pc = 0x73bc58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 3));
label_73bc5c:
    // 0x73bc5c: 0xc1caf66  jal         func_72BD98
label_73bc60:
    if (ctx->pc == 0x73BC60u) {
        ctx->pc = 0x73BC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BC5Cu;
        // 0x73bc60: 0xafa00054  sw          $zero, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BC64u;
        goto label_73bc64;
    }
    ctx->pc = 0x73BC5Cu;
    SET_GPR_U32(ctx, 31, 0x73BC64u);
    ctx->pc = 0x73BC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73BC5Cu;
    // 0x73bc60: 0xafa00054  sw          $zero, 0x54($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD98u, 0x73BC5Cu, 0x73BC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73BC64u;
label_73bc64:
    // 0x73bc64: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x73bc64u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73bc68:
    // 0x73bc68: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x73bc68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_73bc6c:
    // 0x73bc6c: 0x24a5a0d8  addiu       $a1, $a1, -0x5F28
    ctx->pc = 0x73bc6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942936));
label_73bc70:
    // 0x73bc70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x73bc70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73bc74:
    // 0x73bc74: 0x27a60048  addiu       $a2, $sp, 0x48
    ctx->pc = 0x73bc74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
label_73bc78:
    // 0x73bc78: 0xc1ff91c  jal         func_7FE470
label_73bc7c:
    if (ctx->pc == 0x73BC7Cu) {
        ctx->pc = 0x73BC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BC78u;
        // 0x73bc7c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BC80u;
        goto label_73bc80;
    }
    ctx->pc = 0x73BC78u;
    SET_GPR_U32(ctx, 31, 0x73BC80u);
    ctx->pc = 0x73BC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73BC78u;
    // 0x73bc7c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x73BC78u, 0x73BC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73BC80u;
label_73bc80:
    // 0x73bc80: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x73bc80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_73bc84:
    // 0x73bc84: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x73bc84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_73bc88:
    // 0x73bc88: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_73bc8c:
    if (ctx->pc == 0x73BC8Cu) {
        ctx->pc = 0x73BC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BC88u;
        // 0x73bc8c: 0x3182b  sltu        $v1, $zero, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BC90u;
        goto label_73bc90;
    }
    ctx->pc = 0x73BC88u;
    {
        const bool branch_taken_0x73bc88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73BC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BC88u;
        // 0x73bc8c: 0x3182b  sltu        $v1, $zero, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73bc88) {
            ctx->pc = 0x73BCD0u;
            goto label_73bcd0;
        }
    }
    ctx->pc = 0x73BC90u;
label_73bc90:
    // 0x73bc90: 0x1000000f  b           . + 4 + (0xF << 2)
label_73bc94:
    if (ctx->pc == 0x73BC94u) {
        ctx->pc = 0x73BC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BC90u;
        // 0x73bc94: 0xafa30054  sw          $v1, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BC98u;
        goto label_73bc98;
    }
    ctx->pc = 0x73BC90u;
    {
        const bool branch_taken_0x73bc90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73BC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BC90u;
        // 0x73bc94: 0xafa30054  sw          $v1, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73bc90) {
            ctx->pc = 0x73BCD0u;
            goto label_73bcd0;
        }
    }
    ctx->pc = 0x73BC98u;
label_73bc98:
    // 0x73bc98: 0xc1bd6e2  jal         func_6F5B88
label_73bc9c:
    if (ctx->pc == 0x73BC9Cu) {
        ctx->pc = 0x73BCA0u;
        goto label_73bca0;
    }
    ctx->pc = 0x73BC98u;
    SET_GPR_U32(ctx, 31, 0x73BCA0u);
    ctx->pc = 0x6F5B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5B88u, 0x73BC98u, 0x73BCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73BCA0u;
label_73bca0:
    // 0x73bca0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x73bca0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73bca4:
    // 0x73bca4: 0x10000005  b           . + 4 + (0x5 << 2)
label_73bca8:
    if (ctx->pc == 0x73BCA8u) {
        ctx->pc = 0x73BCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BCA4u;
        // 0x73bca8: 0x24030010  addiu       $v1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BCACu;
        goto label_73bcac;
    }
    ctx->pc = 0x73BCA4u;
    {
        const bool branch_taken_0x73bca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73BCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BCA4u;
        // 0x73bca8: 0x24030010  addiu       $v1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73bca4) {
            ctx->pc = 0x73BCBCu;
            goto label_73bcbc;
        }
    }
    ctx->pc = 0x73BCACu;
label_73bcac:
    // 0x73bcac: 0xc1bd6e2  jal         func_6F5B88
label_73bcb0:
    if (ctx->pc == 0x73BCB0u) {
        ctx->pc = 0x73BCB4u;
        goto label_73bcb4;
    }
    ctx->pc = 0x73BCACu;
    SET_GPR_U32(ctx, 31, 0x73BCB4u);
    ctx->pc = 0x6F5B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5B88u, 0x73BCACu, 0x73BCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73BCB4u;
label_73bcb4:
    // 0x73bcb4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x73bcb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73bcb8:
    // 0x73bcb8: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x73bcb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_73bcbc:
    // 0x73bcbc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x73bcbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_73bcc0:
    // 0x73bcc0: 0xafa3005c  sw          $v1, 0x5C($sp)
    ctx->pc = 0x73bcc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 3));
label_73bcc4:
    // 0x73bcc4: 0xc1caf66  jal         func_72BD98
label_73bcc8:
    if (ctx->pc == 0x73BCC8u) {
        ctx->pc = 0x73BCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BCC4u;
        // 0x73bcc8: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BCCCu;
        goto label_73bccc;
    }
    ctx->pc = 0x73BCC4u;
    SET_GPR_U32(ctx, 31, 0x73BCCCu);
    ctx->pc = 0x73BCC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73BCC4u;
    // 0x73bcc8: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD98u, 0x73BCC4u, 0x73BCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73BCCCu;
label_73bccc:
    // 0x73bccc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x73bcccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73bcd0:
    // 0x73bcd0: 0x8fa3005c  lw          $v1, 0x5C($sp)
    ctx->pc = 0x73bcd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_73bcd4:
    // 0x73bcd4: 0x10600036  beqz        $v1, . + 4 + (0x36 << 2)
label_73bcd8:
    if (ctx->pc == 0x73BCD8u) {
        ctx->pc = 0x73BCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BCD4u;
        // 0x73bcd8: 0x8fa20050  lw          $v0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BCDCu;
        goto label_73bcdc;
    }
    ctx->pc = 0x73BCD4u;
    {
        const bool branch_taken_0x73bcd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x73BCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BCD4u;
        // 0x73bcd8: 0x8fa20050  lw          $v0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73bcd4) {
            ctx->pc = 0x73BDB0u;
            goto label_73bdb0;
        }
    }
    ctx->pc = 0x73BCDCu;
label_73bcdc:
    // 0x73bcdc: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_73bce0:
    if (ctx->pc == 0x73BCE0u) {
        ctx->pc = 0x73BCE4u;
        goto label_73bce4;
    }
    ctx->pc = 0x73BCDCu;
    {
        const bool branch_taken_0x73bcdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x73bcdc) {
            ctx->pc = 0x73BCFCu;
            goto label_73bcfc;
        }
    }
    ctx->pc = 0x73BCE4u;
label_73bce4:
    // 0x73bce4: 0xc126888  jal         func_49A220
label_73bce8:
    if (ctx->pc == 0x73BCE8u) {
        ctx->pc = 0x73BCECu;
        goto label_73bcec;
    }
    ctx->pc = 0x73BCE4u;
    SET_GPR_U32(ctx, 31, 0x73BCECu);
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x73BCE4u, 0x73BCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73BCECu;
label_73bcec:
    // 0x73bcec: 0xc12688a  jal         func_49A228
label_73bcf0:
    if (ctx->pc == 0x73BCF0u) {
        ctx->pc = 0x73BCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BCECu;
        // 0x73bcf0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BCF4u;
        goto label_73bcf4;
    }
    ctx->pc = 0x73BCECu;
    SET_GPR_U32(ctx, 31, 0x73BCF4u);
    ctx->pc = 0x73BCF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73BCECu;
    // 0x73bcf0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x73BCECu, 0x73BCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73BCF4u;
label_73bcf4:
    // 0x73bcf4: 0x10000006  b           . + 4 + (0x6 << 2)
label_73bcf8:
    if (ctx->pc == 0x73BCF8u) {
        ctx->pc = 0x73BCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BCF4u;
        // 0x73bcf8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BCFCu;
        goto label_73bcfc;
    }
    ctx->pc = 0x73BCF4u;
    {
        const bool branch_taken_0x73bcf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73BCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BCF4u;
        // 0x73bcf8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73bcf4) {
            ctx->pc = 0x73BD10u;
            goto label_73bd10;
        }
    }
    ctx->pc = 0x73BCFCu;
label_73bcfc:
    // 0x73bcfc: 0xc126888  jal         func_49A220
label_73bd00:
    if (ctx->pc == 0x73BD00u) {
        ctx->pc = 0x73BD04u;
        goto label_73bd04;
    }
    ctx->pc = 0x73BCFCu;
    SET_GPR_U32(ctx, 31, 0x73BD04u);
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x73BCFCu, 0x73BD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73BD04u;
label_73bd04:
    // 0x73bd04: 0xc12688a  jal         func_49A228
label_73bd08:
    if (ctx->pc == 0x73BD08u) {
        ctx->pc = 0x73BD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BD04u;
        // 0x73bd08: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BD0Cu;
        goto label_73bd0c;
    }
    ctx->pc = 0x73BD04u;
    SET_GPR_U32(ctx, 31, 0x73BD0Cu);
    ctx->pc = 0x73BD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73BD04u;
    // 0x73bd08: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x73BD04u, 0x73BD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73BD0Cu;
label_73bd0c:
    // 0x73bd0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x73bd0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73bd10:
    // 0x73bd10: 0x3c057470  lui         $a1, 0x7470
    ctx->pc = 0x73bd10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29808 << 16));
label_73bd14:
    // 0x73bd14: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x73bd14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_73bd18:
    // 0x73bd18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x73bd18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_73bd1c:
    // 0x73bd1c: 0xc190256  jal         func_640958
label_73bd20:
    if (ctx->pc == 0x73BD20u) {
        ctx->pc = 0x73BD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BD1Cu;
        // 0x73bd20: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BD24u;
        goto label_73bd24;
    }
    ctx->pc = 0x73BD1Cu;
    SET_GPR_U32(ctx, 31, 0x73BD24u);
    ctx->pc = 0x73BD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73BD1Cu;
    // 0x73bd20: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x73BD1Cu, 0x73BD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73BD24u;
label_73bd24:
    // 0x73bd24: 0x3c057470  lui         $a1, 0x7470
    ctx->pc = 0x73bd24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29808 << 16));
label_73bd28:
    // 0x73bd28: 0xafa00058  sw          $zero, 0x58($sp)
    ctx->pc = 0x73bd28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
label_73bd2c:
    // 0x73bd2c: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x73bd2cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
label_73bd30:
    // 0x73bd30: 0x27a60044  addiu       $a2, $sp, 0x44
    ctx->pc = 0x73bd30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
label_73bd34:
    // 0x73bd34: 0xc190256  jal         func_640958
label_73bd38:
    if (ctx->pc == 0x73BD38u) {
        ctx->pc = 0x73BD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BD34u;
        // 0x73bd38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BD3Cu;
        goto label_73bd3c;
    }
    ctx->pc = 0x73BD34u;
    SET_GPR_U32(ctx, 31, 0x73BD3Cu);
    ctx->pc = 0x73BD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73BD34u;
    // 0x73bd38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x73BD34u, 0x73BD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73BD3Cu;
label_73bd3c:
    // 0x73bd3c: 0xc1bd6e2  jal         func_6F5B88
label_73bd40:
    if (ctx->pc == 0x73BD40u) {
        ctx->pc = 0x73BD44u;
        goto label_73bd44;
    }
    ctx->pc = 0x73BD3Cu;
    SET_GPR_U32(ctx, 31, 0x73BD44u);
    ctx->pc = 0x6F5B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5B88u, 0x73BD3Cu, 0x73BD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73BD44u;
label_73bd44:
    // 0x73bd44: 0xc1caf66  jal         func_72BD98
label_73bd48:
    if (ctx->pc == 0x73BD48u) {
        ctx->pc = 0x73BD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BD44u;
        // 0x73bd48: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BD4Cu;
        goto label_73bd4c;
    }
    ctx->pc = 0x73BD44u;
    SET_GPR_U32(ctx, 31, 0x73BD4Cu);
    ctx->pc = 0x73BD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73BD44u;
    // 0x73bd48: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD98u, 0x73BD44u, 0x73BD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73BD4Cu;
label_73bd4c:
    // 0x73bd4c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x73bd4cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73bd50:
    // 0x73bd50: 0xc1bd160  jal         func_6F4580
label_73bd54:
    if (ctx->pc == 0x73BD54u) {
        ctx->pc = 0x73BD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BD50u;
        // 0x73bd54: 0x240400b6  addiu       $a0, $zero, 0xB6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BD58u;
        goto label_73bd58;
    }
    ctx->pc = 0x73BD50u;
    SET_GPR_U32(ctx, 31, 0x73BD58u);
    ctx->pc = 0x73BD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73BD50u;
    // 0x73bd54: 0x240400b6  addiu       $a0, $zero, 0xB6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x73BD50u, 0x73BD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73BD58u;
label_73bd58:
    // 0x73bd58: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x73bd58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_73bd5c:
    // 0x73bd5c: 0x54430014  bnel        $v0, $v1, . + 4 + (0x14 << 2)
label_73bd60:
    if (ctx->pc == 0x73BD60u) {
        ctx->pc = 0x73BD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BD5Cu;
        // 0x73bd60: 0xafa00054  sw          $zero, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BD64u;
        goto label_73bd64;
    }
    ctx->pc = 0x73BD5Cu;
    {
        const bool branch_taken_0x73bd5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x73bd5c) {
            ctx->pc = 0x73BD60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73BD5Cu;
            // 0x73bd60: 0xafa00054  sw          $zero, 0x54($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73BDB0u;
            goto label_73bdb0;
        }
    }
    ctx->pc = 0x73BD64u;
label_73bd64:
    // 0x73bd64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x73bd64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73bd68:
    // 0x73bd68: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x73bd68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73bd6c:
    // 0x73bd6c: 0xc1e84ae  jal         func_7A12B8
label_73bd70:
    if (ctx->pc == 0x73BD70u) {
        ctx->pc = 0x73BD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BD6Cu;
        // 0x73bd70: 0x2406005f  addiu       $a2, $zero, 0x5F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BD74u;
        goto label_73bd74;
    }
    ctx->pc = 0x73BD6Cu;
    SET_GPR_U32(ctx, 31, 0x73BD74u);
    ctx->pc = 0x73BD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73BD6Cu;
    // 0x73bd70: 0x2406005f  addiu       $a2, $zero, 0x5F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x73BD6Cu, 0x73BD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73BD74u;
label_73bd74:
    // 0x73bd74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x73bd74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73bd78:
    // 0x73bd78: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x73bd78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_73bd7c:
    // 0x73bd7c: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x73bd7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_73bd80:
    // 0x73bd80: 0x8fa2005c  lw          $v0, 0x5C($sp)
    ctx->pc = 0x73bd80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_73bd84:
    // 0x73bd84: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x73bd84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_73bd88:
    // 0x73bd88: 0x8fa90024  lw          $t1, 0x24($sp)
    ctx->pc = 0x73bd88u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_73bd8c:
    // 0x73bd8c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x73bd8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73bd90:
    // 0x73bd90: 0x8fab0020  lw          $t3, 0x20($sp)
    ctx->pc = 0x73bd90u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_73bd94:
    // 0x73bd94: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x73bd94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_73bd98:
    // 0x73bd98: 0x8fa8004c  lw          $t0, 0x4C($sp)
    ctx->pc = 0x73bd98u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_73bd9c:
    // 0x73bd9c: 0x240a0002  addiu       $t2, $zero, 0x2
    ctx->pc = 0x73bd9cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_73bda0:
    // 0x73bda0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x73bda0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_73bda4:
    // 0x73bda4: 0x60f809  jalr        $v1
label_73bda8:
    if (ctx->pc == 0x73BDA8u) {
        ctx->pc = 0x73BDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BDA4u;
        // 0x73bda8: 0xafb30008  sw          $s3, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BDACu;
        goto label_73bdac;
    }
    ctx->pc = 0x73BDA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x73BDACu);
        ctx->pc = 0x73BDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BDA4u;
        // 0x73bda8: 0xafb30008  sw          $s3, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73BDA4u, 0x73BDACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x73BDACu;
label_73bdac:
    // 0x73bdac: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x73bdacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
label_73bdb0:
    // 0x73bdb0: 0x8fa30054  lw          $v1, 0x54($sp)
    ctx->pc = 0x73bdb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_73bdb4:
    // 0x73bdb4: 0x1060001b  beqz        $v1, . + 4 + (0x1B << 2)
label_73bdb8:
    if (ctx->pc == 0x73BDB8u) {
        ctx->pc = 0x73BDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BDB4u;
        // 0x73bdb8: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BDBCu;
        goto label_73bdbc;
    }
    ctx->pc = 0x73BDB4u;
    {
        const bool branch_taken_0x73bdb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x73BDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BDB4u;
        // 0x73bdb8: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73bdb4) {
            ctx->pc = 0x73BE24u;
            goto label_73be24;
        }
    }
    ctx->pc = 0x73BDBCu;
label_73bdbc:
    // 0x73bdbc: 0xc1bd160  jal         func_6F4580
label_73bdc0:
    if (ctx->pc == 0x73BDC0u) {
        ctx->pc = 0x73BDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BDBCu;
        // 0x73bdc0: 0x240400b6  addiu       $a0, $zero, 0xB6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BDC4u;
        goto label_73bdc4;
    }
    ctx->pc = 0x73BDBCu;
    SET_GPR_U32(ctx, 31, 0x73BDC4u);
    ctx->pc = 0x73BDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73BDBCu;
    // 0x73bdc0: 0x240400b6  addiu       $a0, $zero, 0xB6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x73BDBCu, 0x73BDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73BDC4u;
label_73bdc4:
    // 0x73bdc4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x73bdc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_73bdc8:
    // 0x73bdc8: 0x14430016  bne         $v0, $v1, . + 4 + (0x16 << 2)
label_73bdcc:
    if (ctx->pc == 0x73BDCCu) {
        ctx->pc = 0x73BDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BDC8u;
        // 0x73bdcc: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BDD0u;
        goto label_73bdd0;
    }
    ctx->pc = 0x73BDC8u;
    {
        const bool branch_taken_0x73bdc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x73BDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BDC8u;
        // 0x73bdcc: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73bdc8) {
            ctx->pc = 0x73BE24u;
            goto label_73be24;
        }
    }
    ctx->pc = 0x73BDD0u;
label_73bdd0:
    // 0x73bdd0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x73bdd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73bdd4:
    // 0x73bdd4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x73bdd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73bdd8:
    // 0x73bdd8: 0xc1e84ae  jal         func_7A12B8
label_73bddc:
    if (ctx->pc == 0x73BDDCu) {
        ctx->pc = 0x73BDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BDD8u;
        // 0x73bddc: 0x2406007e  addiu       $a2, $zero, 0x7E (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 126));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BDE0u;
        goto label_73bde0;
    }
    ctx->pc = 0x73BDD8u;
    SET_GPR_U32(ctx, 31, 0x73BDE0u);
    ctx->pc = 0x73BDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73BDD8u;
    // 0x73bddc: 0x2406007e  addiu       $a2, $zero, 0x7E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 126));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x73BDD8u, 0x73BDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73BDE0u;
label_73bde0:
    // 0x73bde0: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x73bde0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_73bde4:
    // 0x73bde4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x73bde4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73bde8:
    // 0x73bde8: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x73bde8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_73bdec:
    // 0x73bdec: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x73bdecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_73bdf0:
    // 0x73bdf0: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x73bdf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
label_73bdf4:
    // 0x73bdf4: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x73bdf4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_73bdf8:
    // 0x73bdf8: 0x8fa6005c  lw          $a2, 0x5C($sp)
    ctx->pc = 0x73bdf8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_73bdfc:
    // 0x73bdfc: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x73bdfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_73be00:
    // 0x73be00: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x73be00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_73be04:
    // 0x73be04: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x73be04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_73be08:
    // 0x73be08: 0x8faa0024  lw          $t2, 0x24($sp)
    ctx->pc = 0x73be08u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_73be0c:
    // 0x73be0c: 0x8fa9004c  lw          $t1, 0x4C($sp)
    ctx->pc = 0x73be0cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_73be10:
    // 0x73be10: 0x8fab0058  lw          $t3, 0x58($sp)
    ctx->pc = 0x73be10u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_73be14:
    // 0x73be14: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x73be14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_73be18:
    // 0x73be18: 0x40f809  jalr        $v0
label_73be1c:
    if (ctx->pc == 0x73BE1Cu) {
        ctx->pc = 0x73BE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BE18u;
        // 0x73be1c: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BE20u;
        goto label_73be20;
    }
    ctx->pc = 0x73BE18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x73BE20u);
        ctx->pc = 0x73BE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BE18u;
        // 0x73be1c: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73BE18u, 0x73BE20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x73BE20u;
label_73be20:
    // 0x73be20: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x73be20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_73be24:
    // 0x73be24: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x73be24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_73be28:
    // 0x73be28: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x73be28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_73be2c:
    // 0x73be2c: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x73be2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_73be30:
    // 0x73be30: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x73be30u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_73be34:
    // 0x73be34: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x73be34u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_73be38:
    // 0x73be38: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x73be38u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_73be3c:
    // 0x73be3c: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x73be3cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_73be40:
    // 0x73be40: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x73be40u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_73be44:
    // 0x73be44: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x73be44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_73be48:
    // 0x73be48: 0x3e00008  jr          $ra
label_73be4c:
    if (ctx->pc == 0x73BE4Cu) {
        ctx->pc = 0x73BE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BE48u;
        // 0x73be4c: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73BE50u;
        goto label_fallthrough_0x73be48;
    }
    ctx->pc = 0x73BE48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x73BE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73BE48u;
        // 0x73be4c: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73BE48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x73be48:
    ctx->pc = 0x73BE50u;
}
