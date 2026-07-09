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

// Function: FUN_0044e8c0
// Address: 0x44e8c0 - 0x44ecf0
void FUN_0044e8c0_0x44e8c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044e8c0_0x44e8c0");
#endif

    switch (ctx->pc) {
        case 0x44e8c0u: goto label_44e8c0;
        case 0x44e8c4u: goto label_44e8c4;
        case 0x44e8c8u: goto label_44e8c8;
        case 0x44e8ccu: goto label_44e8cc;
        case 0x44e8d0u: goto label_44e8d0;
        case 0x44e8d4u: goto label_44e8d4;
        case 0x44e8d8u: goto label_44e8d8;
        case 0x44e8dcu: goto label_44e8dc;
        case 0x44e8e0u: goto label_44e8e0;
        case 0x44e8e4u: goto label_44e8e4;
        case 0x44e8e8u: goto label_44e8e8;
        case 0x44e8ecu: goto label_44e8ec;
        case 0x44e8f0u: goto label_44e8f0;
        case 0x44e8f4u: goto label_44e8f4;
        case 0x44e8f8u: goto label_44e8f8;
        case 0x44e8fcu: goto label_44e8fc;
        case 0x44e900u: goto label_44e900;
        case 0x44e904u: goto label_44e904;
        case 0x44e908u: goto label_44e908;
        case 0x44e90cu: goto label_44e90c;
        case 0x44e910u: goto label_44e910;
        case 0x44e914u: goto label_44e914;
        case 0x44e918u: goto label_44e918;
        case 0x44e91cu: goto label_44e91c;
        case 0x44e920u: goto label_44e920;
        case 0x44e924u: goto label_44e924;
        case 0x44e928u: goto label_44e928;
        case 0x44e92cu: goto label_44e92c;
        case 0x44e930u: goto label_44e930;
        case 0x44e934u: goto label_44e934;
        case 0x44e938u: goto label_44e938;
        case 0x44e93cu: goto label_44e93c;
        case 0x44e940u: goto label_44e940;
        case 0x44e944u: goto label_44e944;
        case 0x44e948u: goto label_44e948;
        case 0x44e94cu: goto label_44e94c;
        case 0x44e950u: goto label_44e950;
        case 0x44e954u: goto label_44e954;
        case 0x44e958u: goto label_44e958;
        case 0x44e95cu: goto label_44e95c;
        case 0x44e960u: goto label_44e960;
        case 0x44e964u: goto label_44e964;
        case 0x44e968u: goto label_44e968;
        case 0x44e96cu: goto label_44e96c;
        case 0x44e970u: goto label_44e970;
        case 0x44e974u: goto label_44e974;
        case 0x44e978u: goto label_44e978;
        case 0x44e97cu: goto label_44e97c;
        case 0x44e980u: goto label_44e980;
        case 0x44e984u: goto label_44e984;
        case 0x44e988u: goto label_44e988;
        case 0x44e98cu: goto label_44e98c;
        case 0x44e990u: goto label_44e990;
        case 0x44e994u: goto label_44e994;
        case 0x44e998u: goto label_44e998;
        case 0x44e99cu: goto label_44e99c;
        case 0x44e9a0u: goto label_44e9a0;
        case 0x44e9a4u: goto label_44e9a4;
        case 0x44e9a8u: goto label_44e9a8;
        case 0x44e9acu: goto label_44e9ac;
        case 0x44e9b0u: goto label_44e9b0;
        case 0x44e9b4u: goto label_44e9b4;
        case 0x44e9b8u: goto label_44e9b8;
        case 0x44e9bcu: goto label_44e9bc;
        case 0x44e9c0u: goto label_44e9c0;
        case 0x44e9c4u: goto label_44e9c4;
        case 0x44e9c8u: goto label_44e9c8;
        case 0x44e9ccu: goto label_44e9cc;
        case 0x44e9d0u: goto label_44e9d0;
        case 0x44e9d4u: goto label_44e9d4;
        case 0x44e9d8u: goto label_44e9d8;
        case 0x44e9dcu: goto label_44e9dc;
        case 0x44e9e0u: goto label_44e9e0;
        case 0x44e9e4u: goto label_44e9e4;
        case 0x44e9e8u: goto label_44e9e8;
        case 0x44e9ecu: goto label_44e9ec;
        case 0x44e9f0u: goto label_44e9f0;
        case 0x44e9f4u: goto label_44e9f4;
        case 0x44e9f8u: goto label_44e9f8;
        case 0x44e9fcu: goto label_44e9fc;
        case 0x44ea00u: goto label_44ea00;
        case 0x44ea04u: goto label_44ea04;
        case 0x44ea08u: goto label_44ea08;
        case 0x44ea0cu: goto label_44ea0c;
        case 0x44ea10u: goto label_44ea10;
        case 0x44ea14u: goto label_44ea14;
        case 0x44ea18u: goto label_44ea18;
        case 0x44ea1cu: goto label_44ea1c;
        case 0x44ea20u: goto label_44ea20;
        case 0x44ea24u: goto label_44ea24;
        case 0x44ea28u: goto label_44ea28;
        case 0x44ea2cu: goto label_44ea2c;
        case 0x44ea30u: goto label_44ea30;
        case 0x44ea34u: goto label_44ea34;
        case 0x44ea38u: goto label_44ea38;
        case 0x44ea3cu: goto label_44ea3c;
        case 0x44ea40u: goto label_44ea40;
        case 0x44ea44u: goto label_44ea44;
        case 0x44ea48u: goto label_44ea48;
        case 0x44ea4cu: goto label_44ea4c;
        case 0x44ea50u: goto label_44ea50;
        case 0x44ea54u: goto label_44ea54;
        case 0x44ea58u: goto label_44ea58;
        case 0x44ea5cu: goto label_44ea5c;
        case 0x44ea60u: goto label_44ea60;
        case 0x44ea64u: goto label_44ea64;
        case 0x44ea68u: goto label_44ea68;
        case 0x44ea6cu: goto label_44ea6c;
        case 0x44ea70u: goto label_44ea70;
        case 0x44ea74u: goto label_44ea74;
        case 0x44ea78u: goto label_44ea78;
        case 0x44ea7cu: goto label_44ea7c;
        case 0x44ea80u: goto label_44ea80;
        case 0x44ea84u: goto label_44ea84;
        case 0x44ea88u: goto label_44ea88;
        case 0x44ea8cu: goto label_44ea8c;
        case 0x44ea90u: goto label_44ea90;
        case 0x44ea94u: goto label_44ea94;
        case 0x44ea98u: goto label_44ea98;
        case 0x44ea9cu: goto label_44ea9c;
        case 0x44eaa0u: goto label_44eaa0;
        case 0x44eaa4u: goto label_44eaa4;
        case 0x44eaa8u: goto label_44eaa8;
        case 0x44eaacu: goto label_44eaac;
        case 0x44eab0u: goto label_44eab0;
        case 0x44eab4u: goto label_44eab4;
        case 0x44eab8u: goto label_44eab8;
        case 0x44eabcu: goto label_44eabc;
        case 0x44eac0u: goto label_44eac0;
        case 0x44eac4u: goto label_44eac4;
        case 0x44eac8u: goto label_44eac8;
        case 0x44eaccu: goto label_44eacc;
        case 0x44ead0u: goto label_44ead0;
        case 0x44ead4u: goto label_44ead4;
        case 0x44ead8u: goto label_44ead8;
        case 0x44eadcu: goto label_44eadc;
        case 0x44eae0u: goto label_44eae0;
        case 0x44eae4u: goto label_44eae4;
        case 0x44eae8u: goto label_44eae8;
        case 0x44eaecu: goto label_44eaec;
        case 0x44eaf0u: goto label_44eaf0;
        case 0x44eaf4u: goto label_44eaf4;
        case 0x44eaf8u: goto label_44eaf8;
        case 0x44eafcu: goto label_44eafc;
        case 0x44eb00u: goto label_44eb00;
        case 0x44eb04u: goto label_44eb04;
        case 0x44eb08u: goto label_44eb08;
        case 0x44eb0cu: goto label_44eb0c;
        case 0x44eb10u: goto label_44eb10;
        case 0x44eb14u: goto label_44eb14;
        case 0x44eb18u: goto label_44eb18;
        case 0x44eb1cu: goto label_44eb1c;
        case 0x44eb20u: goto label_44eb20;
        case 0x44eb24u: goto label_44eb24;
        case 0x44eb28u: goto label_44eb28;
        case 0x44eb2cu: goto label_44eb2c;
        case 0x44eb30u: goto label_44eb30;
        case 0x44eb34u: goto label_44eb34;
        case 0x44eb38u: goto label_44eb38;
        case 0x44eb3cu: goto label_44eb3c;
        case 0x44eb40u: goto label_44eb40;
        case 0x44eb44u: goto label_44eb44;
        case 0x44eb48u: goto label_44eb48;
        case 0x44eb4cu: goto label_44eb4c;
        case 0x44eb50u: goto label_44eb50;
        case 0x44eb54u: goto label_44eb54;
        case 0x44eb58u: goto label_44eb58;
        case 0x44eb5cu: goto label_44eb5c;
        case 0x44eb60u: goto label_44eb60;
        case 0x44eb64u: goto label_44eb64;
        case 0x44eb68u: goto label_44eb68;
        case 0x44eb6cu: goto label_44eb6c;
        case 0x44eb70u: goto label_44eb70;
        case 0x44eb74u: goto label_44eb74;
        case 0x44eb78u: goto label_44eb78;
        case 0x44eb7cu: goto label_44eb7c;
        case 0x44eb80u: goto label_44eb80;
        case 0x44eb84u: goto label_44eb84;
        case 0x44eb88u: goto label_44eb88;
        case 0x44eb8cu: goto label_44eb8c;
        case 0x44eb90u: goto label_44eb90;
        case 0x44eb94u: goto label_44eb94;
        case 0x44eb98u: goto label_44eb98;
        case 0x44eb9cu: goto label_44eb9c;
        case 0x44eba0u: goto label_44eba0;
        case 0x44eba4u: goto label_44eba4;
        case 0x44eba8u: goto label_44eba8;
        case 0x44ebacu: goto label_44ebac;
        case 0x44ebb0u: goto label_44ebb0;
        case 0x44ebb4u: goto label_44ebb4;
        case 0x44ebb8u: goto label_44ebb8;
        case 0x44ebbcu: goto label_44ebbc;
        case 0x44ebc0u: goto label_44ebc0;
        case 0x44ebc4u: goto label_44ebc4;
        case 0x44ebc8u: goto label_44ebc8;
        case 0x44ebccu: goto label_44ebcc;
        case 0x44ebd0u: goto label_44ebd0;
        case 0x44ebd4u: goto label_44ebd4;
        case 0x44ebd8u: goto label_44ebd8;
        case 0x44ebdcu: goto label_44ebdc;
        case 0x44ebe0u: goto label_44ebe0;
        case 0x44ebe4u: goto label_44ebe4;
        case 0x44ebe8u: goto label_44ebe8;
        case 0x44ebecu: goto label_44ebec;
        case 0x44ebf0u: goto label_44ebf0;
        case 0x44ebf4u: goto label_44ebf4;
        case 0x44ebf8u: goto label_44ebf8;
        case 0x44ebfcu: goto label_44ebfc;
        case 0x44ec00u: goto label_44ec00;
        case 0x44ec04u: goto label_44ec04;
        case 0x44ec08u: goto label_44ec08;
        case 0x44ec0cu: goto label_44ec0c;
        case 0x44ec10u: goto label_44ec10;
        case 0x44ec14u: goto label_44ec14;
        case 0x44ec18u: goto label_44ec18;
        case 0x44ec1cu: goto label_44ec1c;
        case 0x44ec20u: goto label_44ec20;
        case 0x44ec24u: goto label_44ec24;
        case 0x44ec28u: goto label_44ec28;
        case 0x44ec2cu: goto label_44ec2c;
        case 0x44ec30u: goto label_44ec30;
        case 0x44ec34u: goto label_44ec34;
        case 0x44ec38u: goto label_44ec38;
        case 0x44ec3cu: goto label_44ec3c;
        case 0x44ec40u: goto label_44ec40;
        case 0x44ec44u: goto label_44ec44;
        case 0x44ec48u: goto label_44ec48;
        case 0x44ec4cu: goto label_44ec4c;
        case 0x44ec50u: goto label_44ec50;
        case 0x44ec54u: goto label_44ec54;
        case 0x44ec58u: goto label_44ec58;
        case 0x44ec5cu: goto label_44ec5c;
        case 0x44ec60u: goto label_44ec60;
        case 0x44ec64u: goto label_44ec64;
        case 0x44ec68u: goto label_44ec68;
        case 0x44ec6cu: goto label_44ec6c;
        case 0x44ec70u: goto label_44ec70;
        case 0x44ec74u: goto label_44ec74;
        case 0x44ec78u: goto label_44ec78;
        case 0x44ec7cu: goto label_44ec7c;
        case 0x44ec80u: goto label_44ec80;
        case 0x44ec84u: goto label_44ec84;
        case 0x44ec88u: goto label_44ec88;
        case 0x44ec8cu: goto label_44ec8c;
        case 0x44ec90u: goto label_44ec90;
        case 0x44ec94u: goto label_44ec94;
        case 0x44ec98u: goto label_44ec98;
        case 0x44ec9cu: goto label_44ec9c;
        case 0x44eca0u: goto label_44eca0;
        case 0x44eca4u: goto label_44eca4;
        case 0x44eca8u: goto label_44eca8;
        case 0x44ecacu: goto label_44ecac;
        case 0x44ecb0u: goto label_44ecb0;
        case 0x44ecb4u: goto label_44ecb4;
        case 0x44ecb8u: goto label_44ecb8;
        case 0x44ecbcu: goto label_44ecbc;
        case 0x44ecc0u: goto label_44ecc0;
        case 0x44ecc4u: goto label_44ecc4;
        case 0x44ecc8u: goto label_44ecc8;
        case 0x44ecccu: goto label_44eccc;
        case 0x44ecd0u: goto label_44ecd0;
        case 0x44ecd4u: goto label_44ecd4;
        case 0x44ecd8u: goto label_44ecd8;
        case 0x44ecdcu: goto label_44ecdc;
        case 0x44ece0u: goto label_44ece0;
        case 0x44ece4u: goto label_44ece4;
        case 0x44ece8u: goto label_44ece8;
        case 0x44ececu: goto label_44ecec;
        default: break;
    }

    ctx->pc = 0x44e8c0u;

label_44e8c0:
    // 0x44e8c0: 0x27bdfe20  addiu       $sp, $sp, -0x1E0
    ctx->pc = 0x44e8c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966816));
label_44e8c4:
    // 0x44e8c4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44e8c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44e8c8:
    // 0x44e8c8: 0x8ca5a50c  lw          $a1, -0x5AF4($a1)
    ctx->pc = 0x44e8c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294944012)));
label_44e8cc:
    // 0x44e8cc: 0x7fb201b0  sq          $s2, 0x1B0($sp)
    ctx->pc = 0x44e8ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 18));
label_44e8d0:
    // 0x44e8d0: 0x7fb001d0  sq          $s0, 0x1D0($sp)
    ctx->pc = 0x44e8d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 16));
label_44e8d4:
    // 0x44e8d4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x44e8d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_44e8d8:
    // 0x44e8d8: 0x7fb101c0  sq          $s1, 0x1C0($sp)
    ctx->pc = 0x44e8d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 17));
label_44e8dc:
    // 0x44e8dc: 0x7fb301a0  sq          $s3, 0x1A0($sp)
    ctx->pc = 0x44e8dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 19));
label_44e8e0:
    // 0x44e8e0: 0x7fb40190  sq          $s4, 0x190($sp)
    ctx->pc = 0x44e8e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 20));
label_44e8e4:
    // 0x44e8e4: 0x7fb50180  sq          $s5, 0x180($sp)
    ctx->pc = 0x44e8e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 21));
label_44e8e8:
    // 0x44e8e8: 0x7fb60170  sq          $s6, 0x170($sp)
    ctx->pc = 0x44e8e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 22));
label_44e8ec:
    // 0x44e8ec: 0x7fb70160  sq          $s7, 0x160($sp)
    ctx->pc = 0x44e8ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 23));
label_44e8f0:
    // 0x44e8f0: 0x10a000f4  beqz        $a1, . + 4 + (0xF4 << 2)
label_44e8f4:
    if (ctx->pc == 0x44E8F4u) {
        ctx->pc = 0x44E8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E8F0u;
        // 0x44e8f4: 0xffbf0150  sd          $ra, 0x150($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44E8F8u;
        goto label_44e8f8;
    }
    ctx->pc = 0x44E8F0u;
    {
        const bool branch_taken_0x44e8f0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44E8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E8F0u;
        // 0x44e8f4: 0xffbf0150  sd          $ra, 0x150($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44e8f0) {
            ctx->pc = 0x44ECC4u;
            goto label_44ecc4;
        }
    }
    ctx->pc = 0x44E8F8u;
label_44e8f8:
    // 0x44e8f8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x44e8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_44e8fc:
    // 0x44e8fc: 0x144000f1  bnez        $v0, . + 4 + (0xF1 << 2)
label_44e900:
    if (ctx->pc == 0x44E900u) {
        ctx->pc = 0x44E900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E8FCu;
        // 0x44e900: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44E904u;
        goto label_44e904;
    }
    ctx->pc = 0x44E8FCu;
    {
        const bool branch_taken_0x44e8fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x44E900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E8FCu;
        // 0x44e900: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44e8fc) {
            ctx->pc = 0x44ECC4u;
            goto label_44ecc4;
        }
    }
    ctx->pc = 0x44E904u;
label_44e904:
    // 0x44e904: 0x8f861438  lw          $a2, 0x1438($gp)
    ctx->pc = 0x44e904u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
label_44e908:
    // 0x44e908: 0x8cc202fc  lw          $v0, 0x2FC($a2)
    ctx->pc = 0x44e908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 764)));
label_44e90c:
    // 0x44e90c: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x44e90cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
label_44e910:
    // 0x44e910: 0x10400083  beqz        $v0, . + 4 + (0x83 << 2)
label_44e914:
    if (ctx->pc == 0x44E914u) {
        ctx->pc = 0x44E914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E910u;
        // 0x44e914: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44E918u;
        goto label_44e918;
    }
    ctx->pc = 0x44E910u;
    {
        const bool branch_taken_0x44e910 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44E914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E910u;
        // 0x44e914: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44e910) {
            ctx->pc = 0x44EB20u;
            goto label_44eb20;
        }
    }
    ctx->pc = 0x44E918u;
label_44e918:
    // 0x44e918: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x44e918u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
label_44e91c:
    // 0x44e91c: 0xa3a00070  sb          $zero, 0x70($sp)
    ctx->pc = 0x44e91cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 112), (uint8_t)GPR_U32(ctx, 0));
label_44e920:
    // 0x44e920: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x44e920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_44e924:
    // 0x44e924: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x44e924u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_44e928:
    // 0x44e928: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
label_44e92c:
    if (ctx->pc == 0x44E92Cu) {
        ctx->pc = 0x44E92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E928u;
        // 0x44e92c: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44E930u;
        goto label_44e930;
    }
    ctx->pc = 0x44E928u;
    {
        const bool branch_taken_0x44e928 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x44E92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E928u;
        // 0x44e92c: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44e928) {
            ctx->pc = 0x44E964u;
            goto label_44e964;
        }
    }
    ctx->pc = 0x44E930u;
label_44e930:
    // 0x44e930: 0x8f831424  lw          $v1, 0x1424($gp)
    ctx->pc = 0x44e930u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5156)));
label_44e934:
    // 0x44e934: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x44e934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_44e938:
    // 0x44e938: 0x2c420064  sltiu       $v0, $v0, 0x64
    ctx->pc = 0x44e938u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
label_44e93c:
    // 0x44e93c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_44e940:
    if (ctx->pc == 0x44E940u) {
        ctx->pc = 0x44E940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E93Cu;
        // 0x44e940: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44E944u;
        goto label_44e944;
    }
    ctx->pc = 0x44E93Cu;
    {
        const bool branch_taken_0x44e93c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44E940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E93Cu;
        // 0x44e940: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44e93c) {
            ctx->pc = 0x44E95Cu;
            goto label_44e95c;
        }
    }
    ctx->pc = 0x44E944u;
label_44e944:
    // 0x44e944: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x44e944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44e948:
    // 0x44e948: 0xc15146e  jal         func_5451B8
label_44e94c:
    if (ctx->pc == 0x44E94Cu) {
        ctx->pc = 0x44E94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E948u;
        // 0x44e94c: 0x2454ebb0  addiu       $s4, $v0, -0x1450 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962096));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44E950u;
        goto label_44e950;
    }
    ctx->pc = 0x44E948u;
    SET_GPR_U32(ctx, 31, 0x44E950u);
    ctx->pc = 0x44E94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44E948u;
    // 0x44e94c: 0x2454ebb0  addiu       $s4, $v0, -0x1450 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x44E948u, 0x44E950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44E950u;
label_44e950:
    // 0x44e950: 0x384200ff  xori        $v0, $v0, 0xFF
    ctx->pc = 0x44e950u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)255);
label_44e954:
    // 0x44e954: 0x10000010  b           . + 4 + (0x10 << 2)
label_44e958:
    if (ctx->pc == 0x44E958u) {
        ctx->pc = 0x44E958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E954u;
        // 0x44e958: 0x2882b  sltu        $s1, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x44E95Cu;
        goto label_44e95c;
    }
    ctx->pc = 0x44E954u;
    {
        const bool branch_taken_0x44e954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44E958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E954u;
        // 0x44e958: 0x2882b  sltu        $s1, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x44e954) {
            ctx->pc = 0x44E998u;
            goto label_44e998;
        }
    }
    ctx->pc = 0x44E95Cu;
label_44e95c:
    // 0x44e95c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x44e95cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_44e960:
    // 0x44e960: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x44e960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944012)));
label_44e964:
    // 0x44e964: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x44e964u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44e968:
    // 0x44e968: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_44e96c:
    if (ctx->pc == 0x44E96Cu) {
        ctx->pc = 0x44E96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E968u;
        // 0x44e96c: 0x8f841438  lw          $a0, 0x1438($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44E970u;
        goto label_44e970;
    }
    ctx->pc = 0x44E968u;
    {
        const bool branch_taken_0x44e968 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44E96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E968u;
        // 0x44e96c: 0x8f841438  lw          $a0, 0x1438($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44e968) {
            ctx->pc = 0x44E97Cu;
            goto label_44e97c;
        }
    }
    ctx->pc = 0x44E970u;
label_44e970:
    // 0x44e970: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x44e970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_44e974:
    // 0x44e974: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x44e974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
label_44e978:
    // 0x44e978: 0x2c430002  sltiu       $v1, $v0, 0x2
    ctx->pc = 0x44e978u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_44e97c:
    // 0x44e97c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
label_44e980:
    if (ctx->pc == 0x44E980u) {
        ctx->pc = 0x44E980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E97Cu;
        // 0x44e980: 0x2485002c  addiu       $a1, $a0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44E984u;
        goto label_44e984;
    }
    ctx->pc = 0x44E97Cu;
    {
        const bool branch_taken_0x44e97c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x44E980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E97Cu;
        // 0x44e980: 0x2485002c  addiu       $a1, $a0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44e97c) {
            ctx->pc = 0x44E98Cu;
            goto label_44e98c;
        }
    }
    ctx->pc = 0x44E984u;
label_44e984:
    // 0x44e984: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x44e984u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_44e988:
    // 0x44e988: 0x2445eb90  addiu       $a1, $v0, -0x1470
    ctx->pc = 0x44e988u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962064));
label_44e98c:
    // 0x44e98c: 0x8f821438  lw          $v0, 0x1438($gp)
    ctx->pc = 0x44e98cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
label_44e990:
    // 0x44e990: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x44e990u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_44e994:
    // 0x44e994: 0x8c510028  lw          $s1, 0x28($v0)
    ctx->pc = 0x44e994u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_44e998:
    // 0x44e998: 0x12200011  beqz        $s1, . + 4 + (0x11 << 2)
label_44e99c:
    if (ctx->pc == 0x44E99Cu) {
        ctx->pc = 0x44E99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E998u;
        // 0x44e99c: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44E9A0u;
        goto label_44e9a0;
    }
    ctx->pc = 0x44E998u;
    {
        const bool branch_taken_0x44e998 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x44E99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E998u;
        // 0x44e99c: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44e998) {
            ctx->pc = 0x44E9E0u;
            goto label_44e9e0;
        }
    }
    ctx->pc = 0x44E9A0u;
label_44e9a0:
    // 0x44e9a0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_44e9a4:
    if (ctx->pc == 0x44E9A4u) {
        ctx->pc = 0x44E9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E9A0u;
        // 0x44e9a4: 0x8f851438  lw          $a1, 0x1438($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44E9A8u;
        goto label_44e9a8;
    }
    ctx->pc = 0x44E9A0u;
    {
        const bool branch_taken_0x44e9a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44E9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E9A0u;
        // 0x44e9a4: 0x8f851438  lw          $a1, 0x1438($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44e9a0) {
            ctx->pc = 0x44E9B0u;
            goto label_44e9b0;
        }
    }
    ctx->pc = 0x44E9A8u;
label_44e9a8:
    // 0x44e9a8: 0x10000003  b           . + 4 + (0x3 << 2)
label_44e9ac:
    if (ctx->pc == 0x44E9ACu) {
        ctx->pc = 0x44E9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E9A8u;
        // 0x44e9ac: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44E9B0u;
        goto label_44e9b0;
    }
    ctx->pc = 0x44E9A8u;
    {
        const bool branch_taken_0x44e9a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44E9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E9A8u;
        // 0x44e9ac: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44e9a8) {
            ctx->pc = 0x44E9B8u;
            goto label_44e9b8;
        }
    }
    ctx->pc = 0x44E9B0u;
label_44e9b0:
    // 0x44e9b0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x44e9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_44e9b4:
    // 0x44e9b4: 0x2445eb90  addiu       $a1, $v0, -0x1470
    ctx->pc = 0x44e9b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962064));
label_44e9b8:
    // 0x44e9b8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x44e9b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_44e9bc:
    // 0x44e9bc: 0xc1eba28  jal         func_7AE8A0
label_44e9c0:
    if (ctx->pc == 0x44E9C0u) {
        ctx->pc = 0x44E9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E9BCu;
        // 0x44e9c0: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44E9C4u;
        goto label_44e9c4;
    }
    ctx->pc = 0x44E9BCu;
    SET_GPR_U32(ctx, 31, 0x44E9C4u);
    ctx->pc = 0x44E9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44E9BCu;
    // 0x44e9c0: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x44E9BCu, 0x44E9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44E9C4u;
label_44e9c4:
    // 0x44e9c4: 0x27b00070  addiu       $s0, $sp, 0x70
    ctx->pc = 0x44e9c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_44e9c8:
    // 0x44e9c8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x44e9c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_44e9cc:
    // 0x44e9cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x44e9ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_44e9d0:
    // 0x44e9d0: 0xc1eba28  jal         func_7AE8A0
label_44e9d4:
    if (ctx->pc == 0x44E9D4u) {
        ctx->pc = 0x44E9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E9D0u;
        // 0x44e9d4: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44E9D8u;
        goto label_44e9d8;
    }
    ctx->pc = 0x44E9D0u;
    SET_GPR_U32(ctx, 31, 0x44E9D8u);
    ctx->pc = 0x44E9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44E9D0u;
    // 0x44e9d4: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x44E9D0u, 0x44E9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44E9D8u;
label_44e9d8:
    // 0x44e9d8: 0x1000000f  b           . + 4 + (0xF << 2)
label_44e9dc:
    if (ctx->pc == 0x44E9DCu) {
        ctx->pc = 0x44E9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E9D8u;
        // 0x44e9dc: 0x200b82d  daddu       $s7, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44E9E0u;
        goto label_44e9e0;
    }
    ctx->pc = 0x44E9D8u;
    {
        const bool branch_taken_0x44e9d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44E9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E9D8u;
        // 0x44e9dc: 0x200b82d  daddu       $s7, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44e9d8) {
            ctx->pc = 0x44EA18u;
            goto label_44ea18;
        }
    }
    ctx->pc = 0x44E9E0u;
label_44e9e0:
    // 0x44e9e0: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x44e9e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_44e9e4:
    // 0x44e9e4: 0x8f851438  lw          $a1, 0x1438($gp)
    ctx->pc = 0x44e9e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
label_44e9e8:
    // 0x44e9e8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_44e9ec:
    if (ctx->pc == 0x44E9ECu) {
        ctx->pc = 0x44E9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E9E8u;
        // 0x44e9ec: 0x80b82d  daddu       $s7, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44E9F0u;
        goto label_44e9f0;
    }
    ctx->pc = 0x44E9E8u;
    {
        const bool branch_taken_0x44e9e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44E9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E9E8u;
        // 0x44e9ec: 0x80b82d  daddu       $s7, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44e9e8) {
            ctx->pc = 0x44E9F8u;
            goto label_44e9f8;
        }
    }
    ctx->pc = 0x44E9F0u;
label_44e9f0:
    // 0x44e9f0: 0x10000003  b           . + 4 + (0x3 << 2)
label_44e9f4:
    if (ctx->pc == 0x44E9F4u) {
        ctx->pc = 0x44E9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E9F0u;
        // 0x44e9f4: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44E9F8u;
        goto label_44e9f8;
    }
    ctx->pc = 0x44E9F0u;
    {
        const bool branch_taken_0x44e9f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44E9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E9F0u;
        // 0x44e9f4: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44e9f0) {
            ctx->pc = 0x44EA00u;
            goto label_44ea00;
        }
    }
    ctx->pc = 0x44E9F8u;
label_44e9f8:
    // 0x44e9f8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x44e9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_44e9fc:
    // 0x44e9fc: 0x2445eb90  addiu       $a1, $v0, -0x1470
    ctx->pc = 0x44e9fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962064));
label_44ea00:
    // 0x44ea00: 0xc1eba28  jal         func_7AE8A0
label_44ea04:
    if (ctx->pc == 0x44EA04u) {
        ctx->pc = 0x44EA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EA00u;
        // 0x44ea04: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EA08u;
        goto label_44ea08;
    }
    ctx->pc = 0x44EA00u;
    SET_GPR_U32(ctx, 31, 0x44EA08u);
    ctx->pc = 0x44EA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44EA00u;
    // 0x44ea04: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x44EA00u, 0x44EA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EA08u;
label_44ea08:
    // 0x44ea08: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x44ea08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_44ea0c:
    // 0x44ea0c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x44ea0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_44ea10:
    // 0x44ea10: 0xc1eba28  jal         func_7AE8A0
label_44ea14:
    if (ctx->pc == 0x44EA14u) {
        ctx->pc = 0x44EA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EA10u;
        // 0x44ea14: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EA18u;
        goto label_44ea18;
    }
    ctx->pc = 0x44EA10u;
    SET_GPR_U32(ctx, 31, 0x44EA18u);
    ctx->pc = 0x44EA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44EA10u;
    // 0x44ea14: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x44EA10u, 0x44EA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EA18u;
label_44ea18:
    // 0x44ea18: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x44ea18u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
label_44ea1c:
    // 0x44ea1c: 0x27b500e0  addiu       $s5, $sp, 0xE0
    ctx->pc = 0x44ea1cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
label_44ea20:
    // 0x44ea20: 0x2e240001  sltiu       $a0, $s1, 0x1
    ctx->pc = 0x44ea20u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_44ea24:
    // 0x44ea24: 0xc17840e  jal         func_5E1038
label_44ea28:
    if (ctx->pc == 0x44EA28u) {
        ctx->pc = 0x44EA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EA24u;
        // 0x44ea28: 0x26102288  addiu       $s0, $s0, 0x2288 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8840));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EA2Cu;
        goto label_44ea2c;
    }
    ctx->pc = 0x44EA24u;
    SET_GPR_U32(ctx, 31, 0x44EA2Cu);
    ctx->pc = 0x44EA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44EA24u;
    // 0x44ea28: 0x26102288  addiu       $s0, $s0, 0x2288 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8840));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x44EA24u, 0x44EA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EA2Cu;
label_44ea2c:
    // 0x44ea2c: 0x26520290  addiu       $s2, $s2, 0x290
    ctx->pc = 0x44ea2cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 656));
label_44ea30:
    // 0x44ea30: 0x11202b  sltu        $a0, $zero, $s1
    ctx->pc = 0x44ea30u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_44ea34:
    // 0x44ea34: 0xc17840e  jal         func_5E1038
label_44ea38:
    if (ctx->pc == 0x44EA38u) {
        ctx->pc = 0x44EA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EA34u;
        // 0x44ea38: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EA3Cu;
        goto label_44ea3c;
    }
    ctx->pc = 0x44EA34u;
    SET_GPR_U32(ctx, 31, 0x44EA3Cu);
    ctx->pc = 0x44EA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44EA34u;
    // 0x44ea38: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x44EA34u, 0x44EA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EA3Cu;
label_44ea3c:
    // 0x44ea3c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x44ea3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_44ea40:
    // 0x44ea40: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x44ea40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44ea44:
    // 0x44ea44: 0xc175730  jal         func_5D5CC0
label_44ea48:
    if (ctx->pc == 0x44EA48u) {
        ctx->pc = 0x44EA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EA44u;
        // 0x44ea48: 0x2476a2e8  addiu       $s6, $v1, -0x5D18 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943464));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EA4Cu;
        goto label_44ea4c;
    }
    ctx->pc = 0x44EA44u;
    SET_GPR_U32(ctx, 31, 0x44EA4Cu);
    ctx->pc = 0x44EA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44EA44u;
    // 0x44ea48: 0x2476a2e8  addiu       $s6, $v1, -0x5D18 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x44EA44u, 0x44EA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EA4Cu;
label_44ea4c:
    // 0x44ea4c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x44ea4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_44ea50:
    // 0x44ea50: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x44ea50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_44ea54:
    // 0x44ea54: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x44ea54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
label_44ea58:
    // 0x44ea58: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x44ea58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_44ea5c:
    // 0x44ea5c: 0x8c4b0000  lw          $t3, 0x0($v0)
    ctx->pc = 0x44ea5cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_44ea60:
    // 0x44ea60: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x44ea60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_44ea64:
    // 0x44ea64: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x44ea64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_44ea68:
    // 0x44ea68: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x44ea68u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_44ea6c:
    // 0x44ea6c: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x44ea6cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_44ea70:
    // 0x44ea70: 0xc1eb8ae  jal         func_7AE2B8
label_44ea74:
    if (ctx->pc == 0x44EA74u) {
        ctx->pc = 0x44EA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EA70u;
        // 0x44ea74: 0x220502d  daddu       $t2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EA78u;
        goto label_44ea78;
    }
    ctx->pc = 0x44EA70u;
    SET_GPR_U32(ctx, 31, 0x44EA78u);
    ctx->pc = 0x44EA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44EA70u;
    // 0x44ea74: 0x220502d  daddu       $t2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x44EA70u, 0x44EA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EA78u;
label_44ea78:
    // 0x44ea78: 0xc115ad6  jal         func_456B58
label_44ea7c:
    if (ctx->pc == 0x44EA7Cu) {
        ctx->pc = 0x44EA80u;
        goto label_44ea80;
    }
    ctx->pc = 0x44EA78u;
    SET_GPR_U32(ctx, 31, 0x44EA80u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x44EA78u, 0x44EA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EA80u;
label_44ea80:
    // 0x44ea80: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x44ea80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_44ea84:
    // 0x44ea84: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x44ea84u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_44ea88:
    // 0x44ea88: 0x8c65008c  lw          $a1, 0x8C($v1)
    ctx->pc = 0x44ea88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_44ea8c:
    // 0x44ea8c: 0xa0f809  jalr        $a1
label_44ea90:
    if (ctx->pc == 0x44EA90u) {
        ctx->pc = 0x44EA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EA8Cu;
        // 0x44ea90: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EA94u;
        goto label_44ea94;
    }
    ctx->pc = 0x44EA8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x44EA94u);
        ctx->pc = 0x44EA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EA8Cu;
        // 0x44ea90: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44EA8Cu, 0x44EA94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44EA94u;
label_44ea94:
    // 0x44ea94: 0x8c430094  lw          $v1, 0x94($v0)
    ctx->pc = 0x44ea94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_44ea98:
    // 0x44ea98: 0x1060008b  beqz        $v1, . + 4 + (0x8B << 2)
label_44ea9c:
    if (ctx->pc == 0x44EA9Cu) {
        ctx->pc = 0x44EA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EA98u;
        // 0x44ea9c: 0x7bb001d0  lq          $s0, 0x1D0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EAA0u;
        goto label_44eaa0;
    }
    ctx->pc = 0x44EA98u;
    {
        const bool branch_taken_0x44ea98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x44EA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EA98u;
        // 0x44ea9c: 0x7bb001d0  lq          $s0, 0x1D0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44ea98) {
            ctx->pc = 0x44ECC8u;
            goto label_44ecc8;
        }
    }
    ctx->pc = 0x44EAA0u;
label_44eaa0:
    // 0x44eaa0: 0xc115ad6  jal         func_456B58
label_44eaa4:
    if (ctx->pc == 0x44EAA4u) {
        ctx->pc = 0x44EAA8u;
        goto label_44eaa8;
    }
    ctx->pc = 0x44EAA0u;
    SET_GPR_U32(ctx, 31, 0x44EAA8u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x44EAA0u, 0x44EAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EAA8u;
label_44eaa8:
    // 0x44eaa8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x44eaa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_44eaac:
    // 0x44eaac: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x44eaacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_44eab0:
    // 0x44eab0: 0x8c65008c  lw          $a1, 0x8C($v1)
    ctx->pc = 0x44eab0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_44eab4:
    // 0x44eab4: 0xa0f809  jalr        $a1
label_44eab8:
    if (ctx->pc == 0x44EAB8u) {
        ctx->pc = 0x44EAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EAB4u;
        // 0x44eab8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EABCu;
        goto label_44eabc;
    }
    ctx->pc = 0x44EAB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x44EABCu);
        ctx->pc = 0x44EAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EAB4u;
        // 0x44eab8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44EAB4u, 0x44EABCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44EABCu;
label_44eabc:
    // 0x44eabc: 0x8c510094  lw          $s1, 0x94($v0)
    ctx->pc = 0x44eabcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_44eac0:
    // 0x44eac0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x44eac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44eac4:
    // 0x44eac4: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x44eac4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_44eac8:
    // 0x44eac8: 0x86020058  lh          $v0, 0x58($s0)
    ctx->pc = 0x44eac8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 88)));
label_44eacc:
    // 0x44eacc: 0x26100058  addiu       $s0, $s0, 0x58
    ctx->pc = 0x44eaccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
label_44ead0:
    // 0x44ead0: 0xc17840e  jal         func_5E1038
label_44ead4:
    if (ctx->pc == 0x44EAD4u) {
        ctx->pc = 0x44EAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EAD0u;
        // 0x44ead4: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EAD8u;
        goto label_44ead8;
    }
    ctx->pc = 0x44EAD0u;
    SET_GPR_U32(ctx, 31, 0x44EAD8u);
    ctx->pc = 0x44EAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44EAD0u;
    // 0x44ead4: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x44EAD0u, 0x44EAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EAD8u;
label_44ead8:
    // 0x44ead8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x44ead8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44eadc:
    // 0x44eadc: 0xc17840e  jal         func_5E1038
label_44eae0:
    if (ctx->pc == 0x44EAE0u) {
        ctx->pc = 0x44EAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EADCu;
        // 0x44eae0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EAE4u;
        goto label_44eae4;
    }
    ctx->pc = 0x44EADCu;
    SET_GPR_U32(ctx, 31, 0x44EAE4u);
    ctx->pc = 0x44EAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44EADCu;
    // 0x44eae0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x44EADCu, 0x44EAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EAE4u;
label_44eae4:
    // 0x44eae4: 0xc175730  jal         func_5D5CC0
label_44eae8:
    if (ctx->pc == 0x44EAE8u) {
        ctx->pc = 0x44EAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EAE4u;
        // 0x44eae8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EAECu;
        goto label_44eaec;
    }
    ctx->pc = 0x44EAE4u;
    SET_GPR_U32(ctx, 31, 0x44EAECu);
    ctx->pc = 0x44EAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44EAE4u;
    // 0x44eae8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x44EAE4u, 0x44EAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EAECu;
label_44eaec:
    // 0x44eaec: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x44eaecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_44eaf0:
    // 0x44eaf0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44eaf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44eaf4:
    // 0x44eaf4: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x44eaf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
label_44eaf8:
    // 0x44eaf8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44eaf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44eafc:
    // 0x44eafc: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x44eafcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_44eb00:
    // 0x44eb00: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x44eb00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_44eb04:
    // 0x44eb04: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x44eb04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_44eb08:
    // 0x44eb08: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x44eb08u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_44eb0c:
    // 0x44eb0c: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x44eb0cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_44eb10:
    // 0x44eb10: 0x60f809  jalr        $v1
label_44eb14:
    if (ctx->pc == 0x44EB14u) {
        ctx->pc = 0x44EB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EB10u;
        // 0x44eb14: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EB18u;
        goto label_44eb18;
    }
    ctx->pc = 0x44EB10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44EB18u);
        ctx->pc = 0x44EB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EB10u;
        // 0x44eb14: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44EB10u, 0x44EB18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44EB18u;
label_44eb18:
    // 0x44eb18: 0x1000006b  b           . + 4 + (0x6B << 2)
label_44eb1c:
    if (ctx->pc == 0x44EB1Cu) {
        ctx->pc = 0x44EB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EB18u;
        // 0x44eb1c: 0x7bb001d0  lq          $s0, 0x1D0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EB20u;
        goto label_44eb20;
    }
    ctx->pc = 0x44EB18u;
    {
        const bool branch_taken_0x44eb18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44EB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EB18u;
        // 0x44eb1c: 0x7bb001d0  lq          $s0, 0x1D0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44eb18) {
            ctx->pc = 0x44ECC8u;
            goto label_44ecc8;
        }
    }
    ctx->pc = 0x44EB20u;
label_44eb20:
    // 0x44eb20: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x44eb20u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
label_44eb24:
    // 0x44eb24: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x44eb24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_44eb28:
    // 0x44eb28: 0xa3a00070  sb          $zero, 0x70($sp)
    ctx->pc = 0x44eb28u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 112), (uint8_t)GPR_U32(ctx, 0));
label_44eb2c:
    // 0x44eb2c: 0x8ca30018  lw          $v1, 0x18($a1)
    ctx->pc = 0x44eb2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_44eb30:
    // 0x44eb30: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x44eb30u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_44eb34:
    // 0x44eb34: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
label_44eb38:
    if (ctx->pc == 0x44EB38u) {
        ctx->pc = 0x44EB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EB34u;
        // 0x44eb38: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EB3Cu;
        goto label_44eb3c;
    }
    ctx->pc = 0x44EB34u;
    {
        const bool branch_taken_0x44eb34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x44eb34) {
            ctx->pc = 0x44EB38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x44EB34u;
            // 0x44eb38: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x44EB58u;
            goto label_44eb58;
        }
    }
    ctx->pc = 0x44EB3Cu;
label_44eb3c:
    // 0x44eb3c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x44eb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_44eb40:
    // 0x44eb40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x44eb40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44eb44:
    // 0x44eb44: 0xc15146e  jal         func_5451B8
label_44eb48:
    if (ctx->pc == 0x44EB48u) {
        ctx->pc = 0x44EB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EB44u;
        // 0x44eb48: 0x2454ebb0  addiu       $s4, $v0, -0x1450 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962096));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EB4Cu;
        goto label_44eb4c;
    }
    ctx->pc = 0x44EB44u;
    SET_GPR_U32(ctx, 31, 0x44EB4Cu);
    ctx->pc = 0x44EB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44EB44u;
    // 0x44eb48: 0x2454ebb0  addiu       $s4, $v0, -0x1450 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x44EB44u, 0x44EB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EB4Cu;
label_44eb4c:
    // 0x44eb4c: 0x384200ff  xori        $v0, $v0, 0xFF
    ctx->pc = 0x44eb4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)255);
label_44eb50:
    // 0x44eb50: 0x1000000c  b           . + 4 + (0xC << 2)
label_44eb54:
    if (ctx->pc == 0x44EB54u) {
        ctx->pc = 0x44EB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EB50u;
        // 0x44eb54: 0x2882b  sltu        $s1, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EB58u;
        goto label_44eb58;
    }
    ctx->pc = 0x44EB50u;
    {
        const bool branch_taken_0x44eb50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44EB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EB50u;
        // 0x44eb54: 0x2882b  sltu        $s1, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x44eb50) {
            ctx->pc = 0x44EB84u;
            goto label_44eb84;
        }
    }
    ctx->pc = 0x44EB58u;
label_44eb58:
    // 0x44eb58: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x44eb58u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_44eb5c:
    // 0x44eb5c: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x44eb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
label_44eb60:
    // 0x44eb60: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x44eb60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_44eb64:
    // 0x44eb64: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x44eb64u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_44eb68:
    // 0x44eb68: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
label_44eb6c:
    if (ctx->pc == 0x44EB6Cu) {
        ctx->pc = 0x44EB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EB68u;
        // 0x44eb6c: 0x24c5002c  addiu       $a1, $a2, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EB70u;
        goto label_44eb70;
    }
    ctx->pc = 0x44EB68u;
    {
        const bool branch_taken_0x44eb68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x44EB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EB68u;
        // 0x44eb6c: 0x24c5002c  addiu       $a1, $a2, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44eb68) {
            ctx->pc = 0x44EB78u;
            goto label_44eb78;
        }
    }
    ctx->pc = 0x44EB70u;
label_44eb70:
    // 0x44eb70: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x44eb70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_44eb74:
    // 0x44eb74: 0x2445eb90  addiu       $a1, $v0, -0x1470
    ctx->pc = 0x44eb74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962064));
label_44eb78:
    // 0x44eb78: 0x8f821438  lw          $v0, 0x1438($gp)
    ctx->pc = 0x44eb78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
label_44eb7c:
    // 0x44eb7c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x44eb7cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_44eb80:
    // 0x44eb80: 0x8c510028  lw          $s1, 0x28($v0)
    ctx->pc = 0x44eb80u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_44eb84:
    // 0x44eb84: 0x12200011  beqz        $s1, . + 4 + (0x11 << 2)
label_44eb88:
    if (ctx->pc == 0x44EB88u) {
        ctx->pc = 0x44EB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EB84u;
        // 0x44eb88: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EB8Cu;
        goto label_44eb8c;
    }
    ctx->pc = 0x44EB84u;
    {
        const bool branch_taken_0x44eb84 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x44EB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EB84u;
        // 0x44eb88: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44eb84) {
            ctx->pc = 0x44EBCCu;
            goto label_44ebcc;
        }
    }
    ctx->pc = 0x44EB8Cu;
label_44eb8c:
    // 0x44eb8c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_44eb90:
    if (ctx->pc == 0x44EB90u) {
        ctx->pc = 0x44EB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EB8Cu;
        // 0x44eb90: 0x8f851438  lw          $a1, 0x1438($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EB94u;
        goto label_44eb94;
    }
    ctx->pc = 0x44EB8Cu;
    {
        const bool branch_taken_0x44eb8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44EB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EB8Cu;
        // 0x44eb90: 0x8f851438  lw          $a1, 0x1438($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44eb8c) {
            ctx->pc = 0x44EB9Cu;
            goto label_44eb9c;
        }
    }
    ctx->pc = 0x44EB94u;
label_44eb94:
    // 0x44eb94: 0x10000003  b           . + 4 + (0x3 << 2)
label_44eb98:
    if (ctx->pc == 0x44EB98u) {
        ctx->pc = 0x44EB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EB94u;
        // 0x44eb98: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EB9Cu;
        goto label_44eb9c;
    }
    ctx->pc = 0x44EB94u;
    {
        const bool branch_taken_0x44eb94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44EB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EB94u;
        // 0x44eb98: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44eb94) {
            ctx->pc = 0x44EBA4u;
            goto label_44eba4;
        }
    }
    ctx->pc = 0x44EB9Cu;
label_44eb9c:
    // 0x44eb9c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x44eb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_44eba0:
    // 0x44eba0: 0x2445eb90  addiu       $a1, $v0, -0x1470
    ctx->pc = 0x44eba0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962064));
label_44eba4:
    // 0x44eba4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x44eba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_44eba8:
    // 0x44eba8: 0xc1eba28  jal         func_7AE8A0
label_44ebac:
    if (ctx->pc == 0x44EBACu) {
        ctx->pc = 0x44EBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EBA8u;
        // 0x44ebac: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EBB0u;
        goto label_44ebb0;
    }
    ctx->pc = 0x44EBA8u;
    SET_GPR_U32(ctx, 31, 0x44EBB0u);
    ctx->pc = 0x44EBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44EBA8u;
    // 0x44ebac: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x44EBA8u, 0x44EBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EBB0u;
label_44ebb0:
    // 0x44ebb0: 0x27b00070  addiu       $s0, $sp, 0x70
    ctx->pc = 0x44ebb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_44ebb4:
    // 0x44ebb4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x44ebb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_44ebb8:
    // 0x44ebb8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x44ebb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_44ebbc:
    // 0x44ebbc: 0xc1eba28  jal         func_7AE8A0
label_44ebc0:
    if (ctx->pc == 0x44EBC0u) {
        ctx->pc = 0x44EBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EBBCu;
        // 0x44ebc0: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EBC4u;
        goto label_44ebc4;
    }
    ctx->pc = 0x44EBBCu;
    SET_GPR_U32(ctx, 31, 0x44EBC4u);
    ctx->pc = 0x44EBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44EBBCu;
    // 0x44ebc0: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x44EBBCu, 0x44EBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EBC4u;
label_44ebc4:
    // 0x44ebc4: 0x1000000f  b           . + 4 + (0xF << 2)
label_44ebc8:
    if (ctx->pc == 0x44EBC8u) {
        ctx->pc = 0x44EBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EBC4u;
        // 0x44ebc8: 0x200b82d  daddu       $s7, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EBCCu;
        goto label_44ebcc;
    }
    ctx->pc = 0x44EBC4u;
    {
        const bool branch_taken_0x44ebc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44EBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EBC4u;
        // 0x44ebc8: 0x200b82d  daddu       $s7, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44ebc4) {
            ctx->pc = 0x44EC04u;
            goto label_44ec04;
        }
    }
    ctx->pc = 0x44EBCCu;
label_44ebcc:
    // 0x44ebcc: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x44ebccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_44ebd0:
    // 0x44ebd0: 0x8f851438  lw          $a1, 0x1438($gp)
    ctx->pc = 0x44ebd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
label_44ebd4:
    // 0x44ebd4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_44ebd8:
    if (ctx->pc == 0x44EBD8u) {
        ctx->pc = 0x44EBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EBD4u;
        // 0x44ebd8: 0x80b82d  daddu       $s7, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EBDCu;
        goto label_44ebdc;
    }
    ctx->pc = 0x44EBD4u;
    {
        const bool branch_taken_0x44ebd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44EBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EBD4u;
        // 0x44ebd8: 0x80b82d  daddu       $s7, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44ebd4) {
            ctx->pc = 0x44EBE4u;
            goto label_44ebe4;
        }
    }
    ctx->pc = 0x44EBDCu;
label_44ebdc:
    // 0x44ebdc: 0x10000003  b           . + 4 + (0x3 << 2)
label_44ebe0:
    if (ctx->pc == 0x44EBE0u) {
        ctx->pc = 0x44EBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EBDCu;
        // 0x44ebe0: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EBE4u;
        goto label_44ebe4;
    }
    ctx->pc = 0x44EBDCu;
    {
        const bool branch_taken_0x44ebdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44EBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EBDCu;
        // 0x44ebe0: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44ebdc) {
            ctx->pc = 0x44EBECu;
            goto label_44ebec;
        }
    }
    ctx->pc = 0x44EBE4u;
label_44ebe4:
    // 0x44ebe4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x44ebe4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_44ebe8:
    // 0x44ebe8: 0x2445eb90  addiu       $a1, $v0, -0x1470
    ctx->pc = 0x44ebe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962064));
label_44ebec:
    // 0x44ebec: 0xc1eba28  jal         func_7AE8A0
label_44ebf0:
    if (ctx->pc == 0x44EBF0u) {
        ctx->pc = 0x44EBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EBECu;
        // 0x44ebf0: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EBF4u;
        goto label_44ebf4;
    }
    ctx->pc = 0x44EBECu;
    SET_GPR_U32(ctx, 31, 0x44EBF4u);
    ctx->pc = 0x44EBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44EBECu;
    // 0x44ebf0: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x44EBECu, 0x44EBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EBF4u;
label_44ebf4:
    // 0x44ebf4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x44ebf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_44ebf8:
    // 0x44ebf8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x44ebf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_44ebfc:
    // 0x44ebfc: 0xc1eba28  jal         func_7AE8A0
label_44ec00:
    if (ctx->pc == 0x44EC00u) {
        ctx->pc = 0x44EC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EBFCu;
        // 0x44ec00: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EC04u;
        goto label_44ec04;
    }
    ctx->pc = 0x44EBFCu;
    SET_GPR_U32(ctx, 31, 0x44EC04u);
    ctx->pc = 0x44EC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44EBFCu;
    // 0x44ec00: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x44EBFCu, 0x44EC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EC04u;
label_44ec04:
    // 0x44ec04: 0xc10f6be  jal         func_43DAF8
label_44ec08:
    if (ctx->pc == 0x44EC08u) {
        ctx->pc = 0x44EC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EC04u;
        // 0x44ec08: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EC0Cu;
        goto label_44ec0c;
    }
    ctx->pc = 0x44EC04u;
    SET_GPR_U32(ctx, 31, 0x44EC0Cu);
    ctx->pc = 0x44EC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44EC04u;
    // 0x44ec08: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAF8u, 0x44EC04u, 0x44EC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EC0Cu;
label_44ec0c:
    // 0x44ec0c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x44ec0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44ec10:
    // 0x44ec10: 0xc10f6be  jal         func_43DAF8
label_44ec14:
    if (ctx->pc == 0x44EC14u) {
        ctx->pc = 0x44EC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EC10u;
        // 0x44ec14: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EC18u;
        goto label_44ec18;
    }
    ctx->pc = 0x44EC10u;
    SET_GPR_U32(ctx, 31, 0x44EC18u);
    ctx->pc = 0x44EC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44EC10u;
    // 0x44ec14: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAF8u, 0x44EC10u, 0x44EC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EC18u;
label_44ec18:
    // 0x44ec18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x44ec18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44ec1c:
    // 0x44ec1c: 0x27b300e0  addiu       $s3, $sp, 0xE0
    ctx->pc = 0x44ec1cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
label_44ec20:
    // 0x44ec20: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x44ec20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_44ec24:
    // 0x44ec24: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x44ec24u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
label_44ec28:
    // 0x44ec28: 0x2455ebb8  addiu       $s5, $v0, -0x1448
    ctx->pc = 0x44ec28u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962104));
label_44ec2c:
    // 0x44ec2c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x44ec2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_44ec30:
    // 0x44ec30: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x44ec30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_44ec34:
    // 0x44ec34: 0x24c62288  addiu       $a2, $a2, 0x2288
    ctx->pc = 0x44ec34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8840));
label_44ec38:
    // 0x44ec38: 0x26470290  addiu       $a3, $s2, 0x290
    ctx->pc = 0x44ec38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 656));
label_44ec3c:
    // 0x44ec3c: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x44ec3cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_44ec40:
    // 0x44ec40: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x44ec40u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44ec44:
    // 0x44ec44: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x44ec44u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_44ec48:
    // 0x44ec48: 0xc1eb8ae  jal         func_7AE2B8
label_44ec4c:
    if (ctx->pc == 0x44EC4Cu) {
        ctx->pc = 0x44EC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EC48u;
        // 0x44ec4c: 0x2a0582d  daddu       $t3, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EC50u;
        goto label_44ec50;
    }
    ctx->pc = 0x44EC48u;
    SET_GPR_U32(ctx, 31, 0x44EC50u);
    ctx->pc = 0x44EC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44EC48u;
    // 0x44ec4c: 0x2a0582d  daddu       $t3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x44EC48u, 0x44EC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EC50u;
label_44ec50:
    // 0x44ec50: 0xc115ad6  jal         func_456B58
label_44ec54:
    if (ctx->pc == 0x44EC54u) {
        ctx->pc = 0x44EC58u;
        goto label_44ec58;
    }
    ctx->pc = 0x44EC50u;
    SET_GPR_U32(ctx, 31, 0x44EC58u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x44EC50u, 0x44EC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EC58u;
label_44ec58:
    // 0x44ec58: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x44ec58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_44ec5c:
    // 0x44ec5c: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x44ec5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_44ec60:
    // 0x44ec60: 0x8c65008c  lw          $a1, 0x8C($v1)
    ctx->pc = 0x44ec60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_44ec64:
    // 0x44ec64: 0xa0f809  jalr        $a1
label_44ec68:
    if (ctx->pc == 0x44EC68u) {
        ctx->pc = 0x44EC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EC64u;
        // 0x44ec68: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EC6Cu;
        goto label_44ec6c;
    }
    ctx->pc = 0x44EC64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x44EC6Cu);
        ctx->pc = 0x44EC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EC64u;
        // 0x44ec68: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44EC64u, 0x44EC6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44EC6Cu;
label_44ec6c:
    // 0x44ec6c: 0x8c430094  lw          $v1, 0x94($v0)
    ctx->pc = 0x44ec6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_44ec70:
    // 0x44ec70: 0x50600015  beql        $v1, $zero, . + 4 + (0x15 << 2)
label_44ec74:
    if (ctx->pc == 0x44EC74u) {
        ctx->pc = 0x44EC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EC70u;
        // 0x44ec74: 0x7bb001d0  lq          $s0, 0x1D0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EC78u;
        goto label_44ec78;
    }
    ctx->pc = 0x44EC70u;
    {
        const bool branch_taken_0x44ec70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x44ec70) {
            ctx->pc = 0x44EC74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x44EC70u;
            // 0x44ec74: 0x7bb001d0  lq          $s0, 0x1D0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x44ECC8u;
            goto label_44ecc8;
        }
    }
    ctx->pc = 0x44EC78u;
label_44ec78:
    // 0x44ec78: 0xc115ad6  jal         func_456B58
label_44ec7c:
    if (ctx->pc == 0x44EC7Cu) {
        ctx->pc = 0x44EC80u;
        goto label_44ec80;
    }
    ctx->pc = 0x44EC78u;
    SET_GPR_U32(ctx, 31, 0x44EC80u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x44EC78u, 0x44EC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EC80u;
label_44ec80:
    // 0x44ec80: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x44ec80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_44ec84:
    // 0x44ec84: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x44ec84u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_44ec88:
    // 0x44ec88: 0x8c65008c  lw          $a1, 0x8C($v1)
    ctx->pc = 0x44ec88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_44ec8c:
    // 0x44ec8c: 0xa0f809  jalr        $a1
label_44ec90:
    if (ctx->pc == 0x44EC90u) {
        ctx->pc = 0x44EC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EC8Cu;
        // 0x44ec90: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EC94u;
        goto label_44ec94;
    }
    ctx->pc = 0x44EC8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x44EC94u);
        ctx->pc = 0x44EC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EC8Cu;
        // 0x44ec90: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44EC8Cu, 0x44EC94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44EC94u;
label_44ec94:
    // 0x44ec94: 0x8c4b0094  lw          $t3, 0x94($v0)
    ctx->pc = 0x44ec94u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_44ec98:
    // 0x44ec98: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x44ec98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44ec9c:
    // 0x44ec9c: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x44ec9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_44eca0:
    // 0x44eca0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x44eca0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_44eca4:
    // 0x44eca4: 0x8d630004  lw          $v1, 0x4($t3)
    ctx->pc = 0x44eca4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
label_44eca8:
    // 0x44eca8: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x44eca8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_44ecac:
    // 0x44ecac: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x44ecacu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_44ecb0:
    // 0x44ecb0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x44ecb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_44ecb4:
    // 0x44ecb4: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x44ecb4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_44ecb8:
    // 0x44ecb8: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x44ecb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_44ecbc:
    // 0x44ecbc: 0x40f809  jalr        $v0
label_44ecc0:
    if (ctx->pc == 0x44ECC0u) {
        ctx->pc = 0x44ECC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44ECBCu;
        // 0x44ecc0: 0x1642021  addu        $a0, $t3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44ECC4u;
        goto label_44ecc4;
    }
    ctx->pc = 0x44ECBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44ECC4u);
        ctx->pc = 0x44ECC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44ECBCu;
        // 0x44ecc0: 0x1642021  addu        $a0, $t3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44ECBCu, 0x44ECC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44ECC4u;
label_44ecc4:
    // 0x44ecc4: 0x7bb001d0  lq          $s0, 0x1D0($sp)
    ctx->pc = 0x44ecc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
label_44ecc8:
    // 0x44ecc8: 0x7bb101c0  lq          $s1, 0x1C0($sp)
    ctx->pc = 0x44ecc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 448)));
label_44eccc:
    // 0x44eccc: 0x7bb201b0  lq          $s2, 0x1B0($sp)
    ctx->pc = 0x44ecccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 432)));
label_44ecd0:
    // 0x44ecd0: 0x7bb301a0  lq          $s3, 0x1A0($sp)
    ctx->pc = 0x44ecd0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 416)));
label_44ecd4:
    // 0x44ecd4: 0x7bb40190  lq          $s4, 0x190($sp)
    ctx->pc = 0x44ecd4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 400)));
label_44ecd8:
    // 0x44ecd8: 0x7bb50180  lq          $s5, 0x180($sp)
    ctx->pc = 0x44ecd8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_44ecdc:
    // 0x44ecdc: 0x7bb60170  lq          $s6, 0x170($sp)
    ctx->pc = 0x44ecdcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_44ece0:
    // 0x44ece0: 0x7bb70160  lq          $s7, 0x160($sp)
    ctx->pc = 0x44ece0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_44ece4:
    // 0x44ece4: 0xdfbf0150  ld          $ra, 0x150($sp)
    ctx->pc = 0x44ece4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 336)));
label_44ece8:
    // 0x44ece8: 0x3e00008  jr          $ra
label_44ecec:
    if (ctx->pc == 0x44ECECu) {
        ctx->pc = 0x44ECECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44ECE8u;
        // 0x44ecec: 0x27bd01e0  addiu       $sp, $sp, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44ECF0u;
        goto label_fallthrough_0x44ece8;
    }
    ctx->pc = 0x44ECE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44ECECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44ECE8u;
        // 0x44ecec: 0x27bd01e0  addiu       $sp, $sp, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44ECE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x44ece8:
    ctx->pc = 0x44ECF0u;
}
