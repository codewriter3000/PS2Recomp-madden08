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

// Function: FUN_002e8e30
// Address: 0x2e8e30 - 0x2e91b8
void FUN_002e8e30_0x2e8e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e8e30_0x2e8e30");
#endif

    switch (ctx->pc) {
        case 0x2e8e30u: goto label_2e8e30;
        case 0x2e8e34u: goto label_2e8e34;
        case 0x2e8e38u: goto label_2e8e38;
        case 0x2e8e3cu: goto label_2e8e3c;
        case 0x2e8e40u: goto label_2e8e40;
        case 0x2e8e44u: goto label_2e8e44;
        case 0x2e8e48u: goto label_2e8e48;
        case 0x2e8e4cu: goto label_2e8e4c;
        case 0x2e8e50u: goto label_2e8e50;
        case 0x2e8e54u: goto label_2e8e54;
        case 0x2e8e58u: goto label_2e8e58;
        case 0x2e8e5cu: goto label_2e8e5c;
        case 0x2e8e60u: goto label_2e8e60;
        case 0x2e8e64u: goto label_2e8e64;
        case 0x2e8e68u: goto label_2e8e68;
        case 0x2e8e6cu: goto label_2e8e6c;
        case 0x2e8e70u: goto label_2e8e70;
        case 0x2e8e74u: goto label_2e8e74;
        case 0x2e8e78u: goto label_2e8e78;
        case 0x2e8e7cu: goto label_2e8e7c;
        case 0x2e8e80u: goto label_2e8e80;
        case 0x2e8e84u: goto label_2e8e84;
        case 0x2e8e88u: goto label_2e8e88;
        case 0x2e8e8cu: goto label_2e8e8c;
        case 0x2e8e90u: goto label_2e8e90;
        case 0x2e8e94u: goto label_2e8e94;
        case 0x2e8e98u: goto label_2e8e98;
        case 0x2e8e9cu: goto label_2e8e9c;
        case 0x2e8ea0u: goto label_2e8ea0;
        case 0x2e8ea4u: goto label_2e8ea4;
        case 0x2e8ea8u: goto label_2e8ea8;
        case 0x2e8eacu: goto label_2e8eac;
        case 0x2e8eb0u: goto label_2e8eb0;
        case 0x2e8eb4u: goto label_2e8eb4;
        case 0x2e8eb8u: goto label_2e8eb8;
        case 0x2e8ebcu: goto label_2e8ebc;
        case 0x2e8ec0u: goto label_2e8ec0;
        case 0x2e8ec4u: goto label_2e8ec4;
        case 0x2e8ec8u: goto label_2e8ec8;
        case 0x2e8eccu: goto label_2e8ecc;
        case 0x2e8ed0u: goto label_2e8ed0;
        case 0x2e8ed4u: goto label_2e8ed4;
        case 0x2e8ed8u: goto label_2e8ed8;
        case 0x2e8edcu: goto label_2e8edc;
        case 0x2e8ee0u: goto label_2e8ee0;
        case 0x2e8ee4u: goto label_2e8ee4;
        case 0x2e8ee8u: goto label_2e8ee8;
        case 0x2e8eecu: goto label_2e8eec;
        case 0x2e8ef0u: goto label_2e8ef0;
        case 0x2e8ef4u: goto label_2e8ef4;
        case 0x2e8ef8u: goto label_2e8ef8;
        case 0x2e8efcu: goto label_2e8efc;
        case 0x2e8f00u: goto label_2e8f00;
        case 0x2e8f04u: goto label_2e8f04;
        case 0x2e8f08u: goto label_2e8f08;
        case 0x2e8f0cu: goto label_2e8f0c;
        case 0x2e8f10u: goto label_2e8f10;
        case 0x2e8f14u: goto label_2e8f14;
        case 0x2e8f18u: goto label_2e8f18;
        case 0x2e8f1cu: goto label_2e8f1c;
        case 0x2e8f20u: goto label_2e8f20;
        case 0x2e8f24u: goto label_2e8f24;
        case 0x2e8f28u: goto label_2e8f28;
        case 0x2e8f2cu: goto label_2e8f2c;
        case 0x2e8f30u: goto label_2e8f30;
        case 0x2e8f34u: goto label_2e8f34;
        case 0x2e8f38u: goto label_2e8f38;
        case 0x2e8f3cu: goto label_2e8f3c;
        case 0x2e8f40u: goto label_2e8f40;
        case 0x2e8f44u: goto label_2e8f44;
        case 0x2e8f48u: goto label_2e8f48;
        case 0x2e8f4cu: goto label_2e8f4c;
        case 0x2e8f50u: goto label_2e8f50;
        case 0x2e8f54u: goto label_2e8f54;
        case 0x2e8f58u: goto label_2e8f58;
        case 0x2e8f5cu: goto label_2e8f5c;
        case 0x2e8f60u: goto label_2e8f60;
        case 0x2e8f64u: goto label_2e8f64;
        case 0x2e8f68u: goto label_2e8f68;
        case 0x2e8f6cu: goto label_2e8f6c;
        case 0x2e8f70u: goto label_2e8f70;
        case 0x2e8f74u: goto label_2e8f74;
        case 0x2e8f78u: goto label_2e8f78;
        case 0x2e8f7cu: goto label_2e8f7c;
        case 0x2e8f80u: goto label_2e8f80;
        case 0x2e8f84u: goto label_2e8f84;
        case 0x2e8f88u: goto label_2e8f88;
        case 0x2e8f8cu: goto label_2e8f8c;
        case 0x2e8f90u: goto label_2e8f90;
        case 0x2e8f94u: goto label_2e8f94;
        case 0x2e8f98u: goto label_2e8f98;
        case 0x2e8f9cu: goto label_2e8f9c;
        case 0x2e8fa0u: goto label_2e8fa0;
        case 0x2e8fa4u: goto label_2e8fa4;
        case 0x2e8fa8u: goto label_2e8fa8;
        case 0x2e8facu: goto label_2e8fac;
        case 0x2e8fb0u: goto label_2e8fb0;
        case 0x2e8fb4u: goto label_2e8fb4;
        case 0x2e8fb8u: goto label_2e8fb8;
        case 0x2e8fbcu: goto label_2e8fbc;
        case 0x2e8fc0u: goto label_2e8fc0;
        case 0x2e8fc4u: goto label_2e8fc4;
        case 0x2e8fc8u: goto label_2e8fc8;
        case 0x2e8fccu: goto label_2e8fcc;
        case 0x2e8fd0u: goto label_2e8fd0;
        case 0x2e8fd4u: goto label_2e8fd4;
        case 0x2e8fd8u: goto label_2e8fd8;
        case 0x2e8fdcu: goto label_2e8fdc;
        case 0x2e8fe0u: goto label_2e8fe0;
        case 0x2e8fe4u: goto label_2e8fe4;
        case 0x2e8fe8u: goto label_2e8fe8;
        case 0x2e8fecu: goto label_2e8fec;
        case 0x2e8ff0u: goto label_2e8ff0;
        case 0x2e8ff4u: goto label_2e8ff4;
        case 0x2e8ff8u: goto label_2e8ff8;
        case 0x2e8ffcu: goto label_2e8ffc;
        case 0x2e9000u: goto label_2e9000;
        case 0x2e9004u: goto label_2e9004;
        case 0x2e9008u: goto label_2e9008;
        case 0x2e900cu: goto label_2e900c;
        case 0x2e9010u: goto label_2e9010;
        case 0x2e9014u: goto label_2e9014;
        case 0x2e9018u: goto label_2e9018;
        case 0x2e901cu: goto label_2e901c;
        case 0x2e9020u: goto label_2e9020;
        case 0x2e9024u: goto label_2e9024;
        case 0x2e9028u: goto label_2e9028;
        case 0x2e902cu: goto label_2e902c;
        case 0x2e9030u: goto label_2e9030;
        case 0x2e9034u: goto label_2e9034;
        case 0x2e9038u: goto label_2e9038;
        case 0x2e903cu: goto label_2e903c;
        case 0x2e9040u: goto label_2e9040;
        case 0x2e9044u: goto label_2e9044;
        case 0x2e9048u: goto label_2e9048;
        case 0x2e904cu: goto label_2e904c;
        case 0x2e9050u: goto label_2e9050;
        case 0x2e9054u: goto label_2e9054;
        case 0x2e9058u: goto label_2e9058;
        case 0x2e905cu: goto label_2e905c;
        case 0x2e9060u: goto label_2e9060;
        case 0x2e9064u: goto label_2e9064;
        case 0x2e9068u: goto label_2e9068;
        case 0x2e906cu: goto label_2e906c;
        case 0x2e9070u: goto label_2e9070;
        case 0x2e9074u: goto label_2e9074;
        case 0x2e9078u: goto label_2e9078;
        case 0x2e907cu: goto label_2e907c;
        case 0x2e9080u: goto label_2e9080;
        case 0x2e9084u: goto label_2e9084;
        case 0x2e9088u: goto label_2e9088;
        case 0x2e908cu: goto label_2e908c;
        case 0x2e9090u: goto label_2e9090;
        case 0x2e9094u: goto label_2e9094;
        case 0x2e9098u: goto label_2e9098;
        case 0x2e909cu: goto label_2e909c;
        case 0x2e90a0u: goto label_2e90a0;
        case 0x2e90a4u: goto label_2e90a4;
        case 0x2e90a8u: goto label_2e90a8;
        case 0x2e90acu: goto label_2e90ac;
        case 0x2e90b0u: goto label_2e90b0;
        case 0x2e90b4u: goto label_2e90b4;
        case 0x2e90b8u: goto label_2e90b8;
        case 0x2e90bcu: goto label_2e90bc;
        case 0x2e90c0u: goto label_2e90c0;
        case 0x2e90c4u: goto label_2e90c4;
        case 0x2e90c8u: goto label_2e90c8;
        case 0x2e90ccu: goto label_2e90cc;
        case 0x2e90d0u: goto label_2e90d0;
        case 0x2e90d4u: goto label_2e90d4;
        case 0x2e90d8u: goto label_2e90d8;
        case 0x2e90dcu: goto label_2e90dc;
        case 0x2e90e0u: goto label_2e90e0;
        case 0x2e90e4u: goto label_2e90e4;
        case 0x2e90e8u: goto label_2e90e8;
        case 0x2e90ecu: goto label_2e90ec;
        case 0x2e90f0u: goto label_2e90f0;
        case 0x2e90f4u: goto label_2e90f4;
        case 0x2e90f8u: goto label_2e90f8;
        case 0x2e90fcu: goto label_2e90fc;
        case 0x2e9100u: goto label_2e9100;
        case 0x2e9104u: goto label_2e9104;
        case 0x2e9108u: goto label_2e9108;
        case 0x2e910cu: goto label_2e910c;
        case 0x2e9110u: goto label_2e9110;
        case 0x2e9114u: goto label_2e9114;
        case 0x2e9118u: goto label_2e9118;
        case 0x2e911cu: goto label_2e911c;
        case 0x2e9120u: goto label_2e9120;
        case 0x2e9124u: goto label_2e9124;
        case 0x2e9128u: goto label_2e9128;
        case 0x2e912cu: goto label_2e912c;
        case 0x2e9130u: goto label_2e9130;
        case 0x2e9134u: goto label_2e9134;
        case 0x2e9138u: goto label_2e9138;
        case 0x2e913cu: goto label_2e913c;
        case 0x2e9140u: goto label_2e9140;
        case 0x2e9144u: goto label_2e9144;
        case 0x2e9148u: goto label_2e9148;
        case 0x2e914cu: goto label_2e914c;
        case 0x2e9150u: goto label_2e9150;
        case 0x2e9154u: goto label_2e9154;
        case 0x2e9158u: goto label_2e9158;
        case 0x2e915cu: goto label_2e915c;
        case 0x2e9160u: goto label_2e9160;
        case 0x2e9164u: goto label_2e9164;
        case 0x2e9168u: goto label_2e9168;
        case 0x2e916cu: goto label_2e916c;
        case 0x2e9170u: goto label_2e9170;
        case 0x2e9174u: goto label_2e9174;
        case 0x2e9178u: goto label_2e9178;
        case 0x2e917cu: goto label_2e917c;
        case 0x2e9180u: goto label_2e9180;
        case 0x2e9184u: goto label_2e9184;
        case 0x2e9188u: goto label_2e9188;
        case 0x2e918cu: goto label_2e918c;
        case 0x2e9190u: goto label_2e9190;
        case 0x2e9194u: goto label_2e9194;
        case 0x2e9198u: goto label_2e9198;
        case 0x2e919cu: goto label_2e919c;
        case 0x2e91a0u: goto label_2e91a0;
        case 0x2e91a4u: goto label_2e91a4;
        case 0x2e91a8u: goto label_2e91a8;
        case 0x2e91acu: goto label_2e91ac;
        case 0x2e91b0u: goto label_2e91b0;
        case 0x2e91b4u: goto label_2e91b4;
        default: break;
    }

    ctx->pc = 0x2e8e30u;

label_2e8e30:
    // 0x2e8e30: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2e8e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2e8e34:
    // 0x2e8e34: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2e8e34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2e8e38:
    // 0x2e8e38: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2e8e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2e8e3c:
    // 0x2e8e3c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2e8e3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e8e40:
    // 0x2e8e40: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e8e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2e8e44:
    // 0x2e8e44: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2e8e44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_2e8e48:
    // 0x2e8e48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e8e48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2e8e4c:
    // 0x2e8e4c: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x2e8e4cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
label_2e8e50:
    // 0x2e8e50: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e8e50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e8e54:
    // 0x2e8e54: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e8e54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e8e58:
    // 0x2e8e58: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x2e8e58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e8e5c:
    // 0x2e8e5c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e8e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e8e60:
    // 0x2e8e60: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e8e60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e8e64:
    // 0x2e8e64: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e8e64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2e8e68:
    // 0x2e8e68: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e8e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e8e6c:
    // 0x2e8e6c: 0x8c70fffc  lw          $s0, -0x4($v1)
    ctx->pc = 0x2e8e6cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2e8e70:
    // 0x2e8e70: 0xc0b609c  jal         func_2D8270
label_2e8e74:
    if (ctx->pc == 0x2E8E74u) {
        ctx->pc = 0x2E8E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8E70u;
        // 0x2e8e74: 0x8c52fffc  lw          $s2, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8E78u;
        goto label_2e8e78;
    }
    ctx->pc = 0x2E8E70u;
    SET_GPR_U32(ctx, 31, 0x2E8E78u);
    ctx->pc = 0x2E8E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8E70u;
    // 0x2e8e74: 0x8c52fffc  lw          $s2, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8270u, 0x2E8E70u, 0x2E8E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8E78u;
label_2e8e78:
    // 0x2e8e78: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2e8e78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e8e7c:
    // 0x2e8e7c: 0x1443002f  bne         $v0, $v1, . + 4 + (0x2F << 2)
label_2e8e80:
    if (ctx->pc == 0x2E8E80u) {
        ctx->pc = 0x2E8E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8E7Cu;
        // 0x2e8e80: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8E84u;
        goto label_2e8e84;
    }
    ctx->pc = 0x2E8E7Cu;
    {
        const bool branch_taken_0x2e8e7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2E8E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8E7Cu;
        // 0x2e8e80: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8e7c) {
            ctx->pc = 0x2E8F3Cu;
            goto label_2e8f3c;
        }
    }
    ctx->pc = 0x2E8E84u;
label_2e8e84:
    // 0x2e8e84: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2e8e84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2e8e88:
    // 0x2e8e88: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_2e8e8c:
    if (ctx->pc == 0x2E8E8Cu) {
        ctx->pc = 0x2E8E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8E88u;
        // 0x2e8e8c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8E90u;
        goto label_2e8e90;
    }
    ctx->pc = 0x2E8E88u;
    {
        const bool branch_taken_0x2e8e88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e8e88) {
            ctx->pc = 0x2E8E8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E8E88u;
            // 0x2e8e8c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E8EA4u;
            goto label_2e8ea4;
        }
    }
    ctx->pc = 0x2E8E90u;
label_2e8e90:
    // 0x2e8e90: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2e8e90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e8e94:
    // 0x2e8e94: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2e8e94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2e8e98:
    // 0x2e8e98: 0x54400028  bnel        $v0, $zero, . + 4 + (0x28 << 2)
label_2e8e9c:
    if (ctx->pc == 0x2E8E9Cu) {
        ctx->pc = 0x2E8E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8E98u;
        // 0x2e8e9c: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8EA0u;
        goto label_2e8ea0;
    }
    ctx->pc = 0x2E8E98u;
    {
        const bool branch_taken_0x2e8e98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e8e98) {
            ctx->pc = 0x2E8E9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E8E98u;
            // 0x2e8e9c: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E8F3Cu;
            goto label_2e8f3c;
        }
    }
    ctx->pc = 0x2E8EA0u;
label_2e8ea0:
    // 0x2e8ea0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e8ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e8ea4:
    // 0x2e8ea4: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x2e8ea4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2e8ea8:
    // 0x2e8ea8: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2e8ea8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2e8eac:
    // 0x2e8eac: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
label_2e8eb0:
    if (ctx->pc == 0x2E8EB0u) {
        ctx->pc = 0x2E8EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8EACu;
        // 0x2e8eb0: 0x3c120097  lui         $s2, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8EB4u;
        goto label_2e8eb4;
    }
    ctx->pc = 0x2E8EACu;
    {
        const bool branch_taken_0x2e8eac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E8EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8EACu;
        // 0x2e8eb0: 0x3c120097  lui         $s2, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8eac) {
            ctx->pc = 0x2E8F00u;
            goto label_2e8f00;
        }
    }
    ctx->pc = 0x2E8EB4u;
label_2e8eb4:
    // 0x2e8eb4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2e8eb4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e8eb8:
    // 0x2e8eb8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e8eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e8ebc:
    // 0x2e8ebc: 0x0  nop
    ctx->pc = 0x2e8ebcu;
    // NOP
label_2e8ec0:
    // 0x2e8ec0: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e8ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e8ec4:
    // 0x2e8ec4: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2e8ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2e8ec8:
    // 0x2e8ec8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e8ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e8ecc:
    // 0x2e8ecc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2e8eccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2e8ed0:
    // 0x2e8ed0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e8ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e8ed4:
    // 0x2e8ed4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e8ed4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e8ed8:
    // 0x2e8ed8: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e8ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e8edc:
    // 0x2e8edc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e8edcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e8ee0:
    // 0x2e8ee0: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e8ee0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e8ee4:
    // 0x2e8ee4: 0xa0f809  jalr        $a1
label_2e8ee8:
    if (ctx->pc == 0x2E8EE8u) {
        ctx->pc = 0x2E8EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8EE4u;
        // 0x2e8ee8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8EECu;
        goto label_2e8eec;
    }
    ctx->pc = 0x2E8EE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E8EECu);
        ctx->pc = 0x2E8EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8EE4u;
        // 0x2e8ee8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E8EE4u, 0x2E8EECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E8EECu;
label_2e8eec:
    // 0x2e8eec: 0x270102a  slt         $v0, $s3, $s0
    ctx->pc = 0x2e8eecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2e8ef0:
    // 0x2e8ef0: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2e8ef4:
    if (ctx->pc == 0x2E8EF4u) {
        ctx->pc = 0x2E8EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8EF0u;
        // 0x2e8ef4: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8EF8u;
        goto label_2e8ef8;
    }
    ctx->pc = 0x2E8EF0u;
    {
        const bool branch_taken_0x2e8ef0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8EF0u;
        // 0x2e8ef4: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8ef0) {
            ctx->pc = 0x2E8EC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e8ec0;
        }
    }
    ctx->pc = 0x2E8EF8u;
label_2e8ef8:
    // 0x2e8ef8: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2e8ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2e8efc:
    // 0x2e8efc: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2e8efcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2e8f00:
    // 0x2e8f00: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2e8f00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e8f04:
    // 0x2e8f04: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e8f04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e8f08:
    // 0x2e8f08: 0x8e4543dc  lw          $a1, 0x43DC($s2)
    ctx->pc = 0x2e8f08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 17372)));
label_2e8f0c:
    // 0x2e8f0c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e8f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e8f10:
    // 0x2e8f10: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e8f10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e8f14:
    // 0x2e8f14: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e8f14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e8f18:
    // 0x2e8f18: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2e8f18u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_2e8f1c:
    // 0x2e8f1c: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2e8f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2e8f20:
    // 0x2e8f20: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2e8f20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2e8f24:
    // 0x2e8f24: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e8f24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e8f28:
    // 0x2e8f28: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e8f28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e8f2c:
    // 0x2e8f2c: 0x60f809  jalr        $v1
label_2e8f30:
    if (ctx->pc == 0x2E8F30u) {
        ctx->pc = 0x2E8F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8F2Cu;
        // 0x2e8f30: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8F34u;
        goto label_2e8f34;
    }
    ctx->pc = 0x2E8F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E8F34u);
        ctx->pc = 0x2E8F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8F2Cu;
        // 0x2e8f30: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E8F2Cu, 0x2E8F34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E8F34u;
label_2e8f34:
    // 0x2e8f34: 0x10000099  b           . + 4 + (0x99 << 2)
label_2e8f38:
    if (ctx->pc == 0x2E8F38u) {
        ctx->pc = 0x2E8F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8F34u;
        // 0x2e8f38: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8F3Cu;
        goto label_2e8f3c;
    }
    ctx->pc = 0x2E8F34u;
    {
        const bool branch_taken_0x2e8f34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8F34u;
        // 0x2e8f38: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8f34) {
            ctx->pc = 0x2E919Cu;
            goto label_2e919c;
        }
    }
    ctx->pc = 0x2E8F3Cu;
label_2e8f3c:
    // 0x2e8f3c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2e8f3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e8f40:
    // 0x2e8f40: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2e8f40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e8f44:
    // 0x2e8f44: 0x3043003f  andi        $v1, $v0, 0x3F
    ctx->pc = 0x2e8f44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_2e8f48:
    // 0x2e8f48: 0x10640004  beq         $v1, $a0, . + 4 + (0x4 << 2)
label_2e8f4c:
    if (ctx->pc == 0x2E8F4Cu) {
        ctx->pc = 0x2E8F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8F48u;
        // 0x2e8f4c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8F50u;
        goto label_2e8f50;
    }
    ctx->pc = 0x2E8F48u;
    {
        const bool branch_taken_0x2e8f48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x2E8F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8F48u;
        // 0x2e8f4c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8f48) {
            ctx->pc = 0x2E8F5Cu;
            goto label_2e8f5c;
        }
    }
    ctx->pc = 0x2E8F50u;
label_2e8f50:
    // 0x2e8f50: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x2e8f50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_2e8f54:
    // 0x2e8f54: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_2e8f58:
    if (ctx->pc == 0x2E8F58u) {
        ctx->pc = 0x2E8F5Cu;
        goto label_2e8f5c;
    }
    ctx->pc = 0x2E8F54u;
    {
        const bool branch_taken_0x2e8f54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e8f54) {
            ctx->pc = 0x2E8F68u;
            goto label_2e8f68;
        }
    }
    ctx->pc = 0x2E8F5Cu;
label_2e8f5c:
    // 0x2e8f5c: 0x30a28000  andi        $v0, $a1, 0x8000
    ctx->pc = 0x2e8f5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
label_2e8f60:
    // 0x2e8f60: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2e8f60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e8f64:
    // 0x2e8f64: 0x82300b  movn        $a2, $a0, $v0
    ctx->pc = 0x2e8f64u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 4));
label_2e8f68:
    // 0x2e8f68: 0x10c0001d  beqz        $a2, . + 4 + (0x1D << 2)
label_2e8f6c:
    if (ctx->pc == 0x2E8F6Cu) {
        ctx->pc = 0x2E8F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8F68u;
        // 0x2e8f6c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8F70u;
        goto label_2e8f70;
    }
    ctx->pc = 0x2E8F68u;
    {
        const bool branch_taken_0x2e8f68 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8F68u;
        // 0x2e8f6c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8f68) {
            ctx->pc = 0x2E8FE0u;
            goto label_2e8fe0;
        }
    }
    ctx->pc = 0x2E8F70u;
label_2e8f70:
    // 0x2e8f70: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2e8f70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e8f74:
    // 0x2e8f74: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2e8f74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e8f78:
    // 0x2e8f78: 0x3044003f  andi        $a0, $v0, 0x3F
    ctx->pc = 0x2e8f78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_2e8f7c:
    // 0x2e8f7c: 0x10860004  beq         $a0, $a2, . + 4 + (0x4 << 2)
label_2e8f80:
    if (ctx->pc == 0x2E8F80u) {
        ctx->pc = 0x2E8F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8F7Cu;
        // 0x2e8f80: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8F84u;
        goto label_2e8f84;
    }
    ctx->pc = 0x2E8F7Cu;
    {
        const bool branch_taken_0x2e8f7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 6));
        ctx->pc = 0x2E8F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8F7Cu;
        // 0x2e8f80: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8f7c) {
            ctx->pc = 0x2E8F90u;
            goto label_2e8f90;
        }
    }
    ctx->pc = 0x2E8F84u;
label_2e8f84:
    // 0x2e8f84: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x2e8f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_2e8f88:
    // 0x2e8f88: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
label_2e8f8c:
    if (ctx->pc == 0x2E8F8Cu) {
        ctx->pc = 0x2E8F90u;
        goto label_2e8f90;
    }
    ctx->pc = 0x2E8F88u;
    {
        const bool branch_taken_0x2e8f88 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e8f88) {
            ctx->pc = 0x2E8F9Cu;
            goto label_2e8f9c;
        }
    }
    ctx->pc = 0x2E8F90u;
label_2e8f90:
    // 0x2e8f90: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2e8f90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2e8f94:
    // 0x2e8f94: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2e8f94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e8f98:
    // 0x2e8f98: 0xc2380b  movn        $a3, $a2, $v0
    ctx->pc = 0x2e8f98u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 6));
label_2e8f9c:
    // 0x2e8f9c: 0x10e00010  beqz        $a3, . + 4 + (0x10 << 2)
label_2e8fa0:
    if (ctx->pc == 0x2E8FA0u) {
        ctx->pc = 0x2E8FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8F9Cu;
        // 0x2e8fa0: 0x30a2003f  andi        $v0, $a1, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8FA4u;
        goto label_2e8fa4;
    }
    ctx->pc = 0x2E8F9Cu;
    {
        const bool branch_taken_0x2e8f9c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8F9Cu;
        // 0x2e8fa0: 0x30a2003f  andi        $v0, $a1, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8f9c) {
            ctx->pc = 0x2E8FE0u;
            goto label_2e8fe0;
        }
    }
    ctx->pc = 0x2E8FA4u;
label_2e8fa4:
    // 0x2e8fa4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2e8fa4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e8fa8:
    // 0x2e8fa8: 0x10460002  beq         $v0, $a2, . + 4 + (0x2 << 2)
label_2e8fac:
    if (ctx->pc == 0x2E8FACu) {
        ctx->pc = 0x2E8FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8FA8u;
        // 0x2e8fac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8FB0u;
        goto label_2e8fb0;
    }
    ctx->pc = 0x2E8FA8u;
    {
        const bool branch_taken_0x2e8fa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x2E8FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8FA8u;
        // 0x2e8fac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8fa8) {
            ctx->pc = 0x2E8FB4u;
            goto label_2e8fb4;
        }
    }
    ctx->pc = 0x2E8FB0u;
label_2e8fb0:
    // 0x2e8fb0: 0x8e44001c  lw          $a0, 0x1C($s2)
    ctx->pc = 0x2e8fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_2e8fb4:
    // 0x2e8fb4: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x2e8fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_2e8fb8:
    // 0x2e8fb8: 0x3063003f  andi        $v1, $v1, 0x3F
    ctx->pc = 0x2e8fb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2e8fbc:
    // 0x2e8fbc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2e8fbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e8fc0:
    // 0x2e8fc0: 0x10660002  beq         $v1, $a2, . + 4 + (0x2 << 2)
label_2e8fc4:
    if (ctx->pc == 0x2E8FC4u) {
        ctx->pc = 0x2E8FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8FC0u;
        // 0x2e8fc4: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8FC8u;
        goto label_2e8fc8;
    }
    ctx->pc = 0x2E8FC0u;
    {
        const bool branch_taken_0x2e8fc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        ctx->pc = 0x2E8FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8FC0u;
        // 0x2e8fc4: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8fc0) {
            ctx->pc = 0x2E8FCCu;
            goto label_2e8fcc;
        }
    }
    ctx->pc = 0x2E8FC8u;
label_2e8fc8:
    // 0x2e8fc8: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x2e8fc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_2e8fcc:
    // 0x2e8fcc: 0x8ca50008  lw          $a1, 0x8($a1)
    ctx->pc = 0x2e8fccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_2e8fd0:
    // 0x2e8fd0: 0xc1eb932  jal         func_7AE4C8
label_2e8fd4:
    if (ctx->pc == 0x2E8FD4u) {
        ctx->pc = 0x2E8FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8FD0u;
        // 0x2e8fd4: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8FD8u;
        goto label_2e8fd8;
    }
    ctx->pc = 0x2E8FD0u;
    SET_GPR_U32(ctx, 31, 0x2E8FD8u);
    ctx->pc = 0x2E8FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8FD0u;
    // 0x2e8fd4: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x2E8FD0u, 0x2E8FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8FD8u;
label_2e8fd8:
    // 0x2e8fd8: 0x10000022  b           . + 4 + (0x22 << 2)
label_2e8fdc:
    if (ctx->pc == 0x2E8FDCu) {
        ctx->pc = 0x2E8FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8FD8u;
        // 0x2e8fdc: 0x217c2  srl         $v0, $v0, 31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8FE0u;
        goto label_2e8fe0;
    }
    ctx->pc = 0x2E8FD8u;
    {
        const bool branch_taken_0x2e8fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8FD8u;
        // 0x2e8fdc: 0x217c2  srl         $v0, $v0, 31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8fd8) {
            ctx->pc = 0x2E9064u;
            goto label_2e9064;
        }
    }
    ctx->pc = 0x2E8FE0u;
label_2e8fe0:
    // 0x2e8fe0: 0x30a2003f  andi        $v0, $a1, 0x3F
    ctx->pc = 0x2e8fe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
label_2e8fe4:
    // 0x2e8fe4: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x2e8fe4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2e8fe8:
    // 0x2e8fe8: 0x14460003  bne         $v0, $a2, . + 4 + (0x3 << 2)
label_2e8fec:
    if (ctx->pc == 0x2E8FECu) {
        ctx->pc = 0x2E8FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8FE8u;
        // 0x2e8fec: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8FF0u;
        goto label_2e8ff0;
    }
    ctx->pc = 0x2E8FE8u;
    {
        const bool branch_taken_0x2e8fe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x2E8FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8FE8u;
        // 0x2e8fec: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8fe8) {
            ctx->pc = 0x2E8FF8u;
            goto label_2e8ff8;
        }
    }
    ctx->pc = 0x2E8FF0u;
label_2e8ff0:
    // 0x2e8ff0: 0x30a28000  andi        $v0, $a1, 0x8000
    ctx->pc = 0x2e8ff0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
label_2e8ff4:
    // 0x2e8ff4: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x2e8ff4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e8ff8:
    // 0x2e8ff8: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
label_2e8ffc:
    if (ctx->pc == 0x2E8FFCu) {
        ctx->pc = 0x2E9000u;
        goto label_2e9000;
    }
    ctx->pc = 0x2E8FF8u;
    {
        const bool branch_taken_0x2e8ff8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e8ff8) {
            ctx->pc = 0x2E9020u;
            goto label_2e9020;
        }
    }
    ctx->pc = 0x2E9000u;
label_2e9000:
    // 0x2e9000: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2e9000u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e9004:
    // 0x2e9004: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2e9004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2e9008:
    // 0x2e9008: 0x14460003  bne         $v0, $a2, . + 4 + (0x3 << 2)
label_2e900c:
    if (ctx->pc == 0x2E900Cu) {
        ctx->pc = 0x2E900Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9008u;
        // 0x2e900c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9010u;
        goto label_2e9010;
    }
    ctx->pc = 0x2E9008u;
    {
        const bool branch_taken_0x2e9008 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x2E900Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9008u;
        // 0x2e900c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9008) {
            ctx->pc = 0x2E9018u;
            goto label_2e9018;
        }
    }
    ctx->pc = 0x2E9010u;
label_2e9010:
    // 0x2e9010: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2e9010u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2e9014:
    // 0x2e9014: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2e9014u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e9018:
    // 0x2e9018: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
label_2e901c:
    if (ctx->pc == 0x2E901Cu) {
        ctx->pc = 0x2E9020u;
        goto label_2e9020;
    }
    ctx->pc = 0x2E9018u;
    {
        const bool branch_taken_0x2e9018 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e9018) {
            ctx->pc = 0x2E904Cu;
            goto label_2e904c;
        }
    }
    ctx->pc = 0x2E9020u;
label_2e9020:
    // 0x2e9020: 0xc0c5bba  jal         func_316EE8
label_2e9024:
    if (ctx->pc == 0x2E9024u) {
        ctx->pc = 0x2E9024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9020u;
        // 0x2e9024: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9028u;
        goto label_2e9028;
    }
    ctx->pc = 0x2E9020u;
    SET_GPR_U32(ctx, 31, 0x2E9028u);
    ctx->pc = 0x2E9024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9020u;
    // 0x2e9024: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2E9020u, 0x2E9028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9028u;
label_2e9028:
    // 0x2e9028: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x2e9028u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_2e902c:
    // 0x2e902c: 0xc0c5bba  jal         func_316EE8
label_2e9030:
    if (ctx->pc == 0x2E9030u) {
        ctx->pc = 0x2E9030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E902Cu;
        // 0x2e9030: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9034u;
        goto label_2e9034;
    }
    ctx->pc = 0x2E902Cu;
    SET_GPR_U32(ctx, 31, 0x2E9034u);
    ctx->pc = 0x2E9030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E902Cu;
    // 0x2e9030: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2E902Cu, 0x2E9034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9034u;
label_2e9034:
    // 0x2e9034: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x2e9034u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2e9038:
    // 0x2e9038: 0x0  nop
    ctx->pc = 0x2e9038u;
    // NOP
label_2e903c:
    // 0x2e903c: 0x45010009  bc1t        . + 4 + (0x9 << 2)
label_2e9040:
    if (ctx->pc == 0x2E9040u) {
        ctx->pc = 0x2E9040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E903Cu;
        // 0x2e9040: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9044u;
        goto label_2e9044;
    }
    ctx->pc = 0x2E903Cu;
    {
        const bool branch_taken_0x2e903c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2E9040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E903Cu;
        // 0x2e9040: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e903c) {
            ctx->pc = 0x2E9064u;
            goto label_2e9064;
        }
    }
    ctx->pc = 0x2E9044u;
label_2e9044:
    // 0x2e9044: 0x10000007  b           . + 4 + (0x7 << 2)
label_2e9048:
    if (ctx->pc == 0x2E9048u) {
        ctx->pc = 0x2E9048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9044u;
        // 0x2e9048: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E904Cu;
        goto label_2e904c;
    }
    ctx->pc = 0x2E9044u;
    {
        const bool branch_taken_0x2e9044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E9048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9044u;
        // 0x2e9048: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9044) {
            ctx->pc = 0x2E9064u;
            goto label_2e9064;
        }
    }
    ctx->pc = 0x2E904Cu;
label_2e904c:
    // 0x2e904c: 0xc0c5b7a  jal         func_316DE8
label_2e9050:
    if (ctx->pc == 0x2E9050u) {
        ctx->pc = 0x2E9050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E904Cu;
        // 0x2e9050: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9054u;
        goto label_2e9054;
    }
    ctx->pc = 0x2E904Cu;
    SET_GPR_U32(ctx, 31, 0x2E9054u);
    ctx->pc = 0x2E9050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E904Cu;
    // 0x2e9050: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2E904Cu, 0x2E9054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9054u;
label_2e9054:
    // 0x2e9054: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e9054u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e9058:
    // 0x2e9058: 0xc0c5b7a  jal         func_316DE8
label_2e905c:
    if (ctx->pc == 0x2E905Cu) {
        ctx->pc = 0x2E905Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9058u;
        // 0x2e905c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9060u;
        goto label_2e9060;
    }
    ctx->pc = 0x2E9058u;
    SET_GPR_U32(ctx, 31, 0x2E9060u);
    ctx->pc = 0x2E905Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9058u;
    // 0x2e905c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2E9058u, 0x2E9060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9060u;
label_2e9060:
    // 0x2e9060: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x2e9060u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2e9064:
    // 0x2e9064: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2e9064u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2e9068:
    // 0x2e9068: 0x8cf02cbc  lw          $s0, 0x2CBC($a3)
    ctx->pc = 0x2e9068u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11452)));
label_2e906c:
    // 0x2e906c: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2e9070:
    if (ctx->pc == 0x2E9070u) {
        ctx->pc = 0x2E9070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E906Cu;
        // 0x2e9070: 0x2982b  sltu        $s3, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9074u;
        goto label_2e9074;
    }
    ctx->pc = 0x2E906Cu;
    {
        const bool branch_taken_0x2e906c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E9070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E906Cu;
        // 0x2e9070: 0x2982b  sltu        $s3, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e906c) {
            ctx->pc = 0x2E90DCu;
            goto label_2e90dc;
        }
    }
    ctx->pc = 0x2E9074u;
label_2e9074:
    // 0x2e9074: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e9074u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e9078:
    // 0x2e9078: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e9078u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e907c:
    // 0x2e907c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2e907cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e9080:
    // 0x2e9080: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2e9080u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2e9084:
    // 0x2e9084: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2e9084u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2e9088:
    // 0x2e9088: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2e9088u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2e908c:
    // 0x2e908c: 0xace52cbc  sw          $a1, 0x2CBC($a3)
    ctx->pc = 0x2e908cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
label_2e9090:
    // 0x2e9090: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e9090u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e9094:
    // 0x2e9094: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2e9094u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e9098:
    // 0x2e9098: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2e9098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2e909c:
    // 0x2e909c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2e909cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e90a0:
    // 0x2e90a0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2e90a4:
    if (ctx->pc == 0x2E90A4u) {
        ctx->pc = 0x2E90A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E90A0u;
        // 0x2e90a4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E90A8u;
        goto label_2e90a8;
    }
    ctx->pc = 0x2E90A0u;
    {
        const bool branch_taken_0x2e90a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e90a0) {
            ctx->pc = 0x2E90A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E90A0u;
            // 0x2e90a4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E90BCu;
            goto label_2e90bc;
        }
    }
    ctx->pc = 0x2E90A8u;
label_2e90a8:
    // 0x2e90a8: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2e90a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2e90ac:
    // 0x2e90ac: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2e90acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2e90b0:
    // 0x2e90b0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2e90b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2e90b4:
    // 0x2e90b4: 0x10000006  b           . + 4 + (0x6 << 2)
label_2e90b8:
    if (ctx->pc == 0x2E90B8u) {
        ctx->pc = 0x2E90B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E90B4u;
        // 0x2e90b8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E90BCu;
        goto label_2e90bc;
    }
    ctx->pc = 0x2E90B4u;
    {
        const bool branch_taken_0x2e90b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E90B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E90B4u;
        // 0x2e90b8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e90b4) {
            ctx->pc = 0x2E90D0u;
            goto label_2e90d0;
        }
    }
    ctx->pc = 0x2E90BCu;
label_2e90bc:
    // 0x2e90bc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e90bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2e90c0:
    // 0x2e90c0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2e90c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2e90c4:
    // 0x2e90c4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e90c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e90c8:
    // 0x2e90c8: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2e90c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2e90cc:
    // 0x2e90cc: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2e90ccu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2e90d0:
    // 0x2e90d0: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x2e90d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_2e90d4:
    // 0x2e90d4: 0x1000000e  b           . + 4 + (0xE << 2)
label_2e90d8:
    if (ctx->pc == 0x2E90D8u) {
        ctx->pc = 0x2E90D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E90D4u;
        // 0x2e90d8: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E90DCu;
        goto label_2e90dc;
    }
    ctx->pc = 0x2E90D4u;
    {
        const bool branch_taken_0x2e90d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E90D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E90D4u;
        // 0x2e90d8: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e90d4) {
            ctx->pc = 0x2E9110u;
            goto label_2e9110;
        }
    }
    ctx->pc = 0x2E90DCu;
label_2e90dc:
    // 0x2e90dc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2e90dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2e90e0:
    // 0x2e90e0: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2e90e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2e90e4:
    // 0x2e90e4: 0x40f809  jalr        $v0
label_2e90e8:
    if (ctx->pc == 0x2E90E8u) {
        ctx->pc = 0x2E90E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E90E4u;
        // 0x2e90e8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E90ECu;
        goto label_2e90ec;
    }
    ctx->pc = 0x2E90E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E90ECu);
        ctx->pc = 0x2E90E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E90E4u;
        // 0x2e90e8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E90E4u, 0x2E90ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E90ECu;
label_2e90ec:
    // 0x2e90ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e90ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e90f0:
    // 0x2e90f0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2e90f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2e90f4:
    // 0x2e90f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e90f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e90f8:
    // 0x2e90f8: 0xc0ca318  jal         func_328C60
label_2e90fc:
    if (ctx->pc == 0x2E90FCu) {
        ctx->pc = 0x2E90FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E90F8u;
        // 0x2e90fc: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9100u;
        goto label_2e9100;
    }
    ctx->pc = 0x2E90F8u;
    SET_GPR_U32(ctx, 31, 0x2E9100u);
    ctx->pc = 0x2E90FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E90F8u;
    // 0x2e90fc: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2E90F8u, 0x2E9100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9100u;
label_2e9100:
    // 0x2e9100: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2e9100u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2e9104:
    // 0x2e9104: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x2e9104u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_2e9108:
    // 0x2e9108: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x2e9108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_2e910c:
    // 0x2e910c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2e910cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2e9110:
    // 0x2e9110: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e9110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e9114:
    // 0x2e9114: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2e9114u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2e9118:
    // 0x2e9118: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
label_2e911c:
    if (ctx->pc == 0x2E911Cu) {
        ctx->pc = 0x2E911Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9118u;
        // 0x2e911c: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9120u;
        goto label_2e9120;
    }
    ctx->pc = 0x2E9118u;
    {
        const bool branch_taken_0x2e9118 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E911Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9118u;
        // 0x2e911c: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9118) {
            ctx->pc = 0x2E9198u;
            goto label_2e9198;
        }
    }
    ctx->pc = 0x2E9120u;
label_2e9120:
    // 0x2e9120: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x2e9120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2e9124:
    // 0x2e9124: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2e9124u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e9128:
    // 0x2e9128: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e9128u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e912c:
    // 0x2e912c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e912cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e9130:
    // 0x2e9130: 0x60f809  jalr        $v1
label_2e9134:
    if (ctx->pc == 0x2E9134u) {
        ctx->pc = 0x2E9134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9130u;
        // 0x2e9134: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9138u;
        goto label_2e9138;
    }
    ctx->pc = 0x2E9130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E9138u);
        ctx->pc = 0x2E9134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9130u;
        // 0x2e9134: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E9130u, 0x2E9138u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E9138u;
label_2e9138:
    // 0x2e9138: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e9138u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e913c:
    // 0x2e913c: 0x0  nop
    ctx->pc = 0x2e913cu;
    // NOP
label_2e9140:
    // 0x2e9140: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e9140u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e9144:
    // 0x2e9144: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2e9144u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2e9148:
    // 0x2e9148: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e9148u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e914c:
    // 0x2e914c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2e914cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2e9150:
    // 0x2e9150: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e9150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e9154:
    // 0x2e9154: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e9154u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e9158:
    // 0x2e9158: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e9158u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e915c:
    // 0x2e915c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e915cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e9160:
    // 0x2e9160: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e9160u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e9164:
    // 0x2e9164: 0xa0f809  jalr        $a1
label_2e9168:
    if (ctx->pc == 0x2E9168u) {
        ctx->pc = 0x2E9168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9164u;
        // 0x2e9168: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E916Cu;
        goto label_2e916c;
    }
    ctx->pc = 0x2E9164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E916Cu);
        ctx->pc = 0x2E9168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9164u;
        // 0x2e9168: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E9164u, 0x2E916Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E916Cu;
label_2e916c:
    // 0x2e916c: 0x270102a  slt         $v0, $s3, $s0
    ctx->pc = 0x2e916cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2e9170:
    // 0x2e9170: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2e9174:
    if (ctx->pc == 0x2E9174u) {
        ctx->pc = 0x2E9174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9170u;
        // 0x2e9174: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9178u;
        goto label_2e9178;
    }
    ctx->pc = 0x2E9170u;
    {
        const bool branch_taken_0x2e9170 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E9174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9170u;
        // 0x2e9174: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9170) {
            ctx->pc = 0x2E9140u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e9140;
        }
    }
    ctx->pc = 0x2E9178u;
label_2e9178:
    // 0x2e9178: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e9178u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e917c:
    // 0x2e917c: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2e917cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2e9180:
    // 0x2e9180: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e9180u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e9184:
    // 0x2e9184: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e9184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e9188:
    // 0x2e9188: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x2e9188u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_2e918c:
    // 0x2e918c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2e918cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e9190:
    // 0x2e9190: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2e9190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_2e9194:
    // 0x2e9194: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2e9194u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2e9198:
    // 0x2e9198: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2e9198u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e919c:
    // 0x2e919c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2e919cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e91a0:
    // 0x2e91a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e91a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e91a4:
    // 0x2e91a4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2e91a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2e91a8:
    // 0x2e91a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e91a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2e91ac:
    // 0x2e91ac: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x2e91acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2e91b0:
    // 0x2e91b0: 0x3e00008  jr          $ra
label_2e91b4:
    if (ctx->pc == 0x2E91B4u) {
        ctx->pc = 0x2E91B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E91B0u;
        // 0x2e91b4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E91B8u;
        goto label_fallthrough_0x2e91b0;
    }
    ctx->pc = 0x2E91B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E91B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E91B0u;
        // 0x2e91b4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E91B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e91b0:
    ctx->pc = 0x2E91B8u;
}
