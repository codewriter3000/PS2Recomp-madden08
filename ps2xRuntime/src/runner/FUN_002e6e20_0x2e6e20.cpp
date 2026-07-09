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

// Function: FUN_002e6e20
// Address: 0x2e6e20 - 0x2e70a0
void FUN_002e6e20_0x2e6e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e6e20_0x2e6e20");
#endif

    switch (ctx->pc) {
        case 0x2e6e20u: goto label_2e6e20;
        case 0x2e6e24u: goto label_2e6e24;
        case 0x2e6e28u: goto label_2e6e28;
        case 0x2e6e2cu: goto label_2e6e2c;
        case 0x2e6e30u: goto label_2e6e30;
        case 0x2e6e34u: goto label_2e6e34;
        case 0x2e6e38u: goto label_2e6e38;
        case 0x2e6e3cu: goto label_2e6e3c;
        case 0x2e6e40u: goto label_2e6e40;
        case 0x2e6e44u: goto label_2e6e44;
        case 0x2e6e48u: goto label_2e6e48;
        case 0x2e6e4cu: goto label_2e6e4c;
        case 0x2e6e50u: goto label_2e6e50;
        case 0x2e6e54u: goto label_2e6e54;
        case 0x2e6e58u: goto label_2e6e58;
        case 0x2e6e5cu: goto label_2e6e5c;
        case 0x2e6e60u: goto label_2e6e60;
        case 0x2e6e64u: goto label_2e6e64;
        case 0x2e6e68u: goto label_2e6e68;
        case 0x2e6e6cu: goto label_2e6e6c;
        case 0x2e6e70u: goto label_2e6e70;
        case 0x2e6e74u: goto label_2e6e74;
        case 0x2e6e78u: goto label_2e6e78;
        case 0x2e6e7cu: goto label_2e6e7c;
        case 0x2e6e80u: goto label_2e6e80;
        case 0x2e6e84u: goto label_2e6e84;
        case 0x2e6e88u: goto label_2e6e88;
        case 0x2e6e8cu: goto label_2e6e8c;
        case 0x2e6e90u: goto label_2e6e90;
        case 0x2e6e94u: goto label_2e6e94;
        case 0x2e6e98u: goto label_2e6e98;
        case 0x2e6e9cu: goto label_2e6e9c;
        case 0x2e6ea0u: goto label_2e6ea0;
        case 0x2e6ea4u: goto label_2e6ea4;
        case 0x2e6ea8u: goto label_2e6ea8;
        case 0x2e6eacu: goto label_2e6eac;
        case 0x2e6eb0u: goto label_2e6eb0;
        case 0x2e6eb4u: goto label_2e6eb4;
        case 0x2e6eb8u: goto label_2e6eb8;
        case 0x2e6ebcu: goto label_2e6ebc;
        case 0x2e6ec0u: goto label_2e6ec0;
        case 0x2e6ec4u: goto label_2e6ec4;
        case 0x2e6ec8u: goto label_2e6ec8;
        case 0x2e6eccu: goto label_2e6ecc;
        case 0x2e6ed0u: goto label_2e6ed0;
        case 0x2e6ed4u: goto label_2e6ed4;
        case 0x2e6ed8u: goto label_2e6ed8;
        case 0x2e6edcu: goto label_2e6edc;
        case 0x2e6ee0u: goto label_2e6ee0;
        case 0x2e6ee4u: goto label_2e6ee4;
        case 0x2e6ee8u: goto label_2e6ee8;
        case 0x2e6eecu: goto label_2e6eec;
        case 0x2e6ef0u: goto label_2e6ef0;
        case 0x2e6ef4u: goto label_2e6ef4;
        case 0x2e6ef8u: goto label_2e6ef8;
        case 0x2e6efcu: goto label_2e6efc;
        case 0x2e6f00u: goto label_2e6f00;
        case 0x2e6f04u: goto label_2e6f04;
        case 0x2e6f08u: goto label_2e6f08;
        case 0x2e6f0cu: goto label_2e6f0c;
        case 0x2e6f10u: goto label_2e6f10;
        case 0x2e6f14u: goto label_2e6f14;
        case 0x2e6f18u: goto label_2e6f18;
        case 0x2e6f1cu: goto label_2e6f1c;
        case 0x2e6f20u: goto label_2e6f20;
        case 0x2e6f24u: goto label_2e6f24;
        case 0x2e6f28u: goto label_2e6f28;
        case 0x2e6f2cu: goto label_2e6f2c;
        case 0x2e6f30u: goto label_2e6f30;
        case 0x2e6f34u: goto label_2e6f34;
        case 0x2e6f38u: goto label_2e6f38;
        case 0x2e6f3cu: goto label_2e6f3c;
        case 0x2e6f40u: goto label_2e6f40;
        case 0x2e6f44u: goto label_2e6f44;
        case 0x2e6f48u: goto label_2e6f48;
        case 0x2e6f4cu: goto label_2e6f4c;
        case 0x2e6f50u: goto label_2e6f50;
        case 0x2e6f54u: goto label_2e6f54;
        case 0x2e6f58u: goto label_2e6f58;
        case 0x2e6f5cu: goto label_2e6f5c;
        case 0x2e6f60u: goto label_2e6f60;
        case 0x2e6f64u: goto label_2e6f64;
        case 0x2e6f68u: goto label_2e6f68;
        case 0x2e6f6cu: goto label_2e6f6c;
        case 0x2e6f70u: goto label_2e6f70;
        case 0x2e6f74u: goto label_2e6f74;
        case 0x2e6f78u: goto label_2e6f78;
        case 0x2e6f7cu: goto label_2e6f7c;
        case 0x2e6f80u: goto label_2e6f80;
        case 0x2e6f84u: goto label_2e6f84;
        case 0x2e6f88u: goto label_2e6f88;
        case 0x2e6f8cu: goto label_2e6f8c;
        case 0x2e6f90u: goto label_2e6f90;
        case 0x2e6f94u: goto label_2e6f94;
        case 0x2e6f98u: goto label_2e6f98;
        case 0x2e6f9cu: goto label_2e6f9c;
        case 0x2e6fa0u: goto label_2e6fa0;
        case 0x2e6fa4u: goto label_2e6fa4;
        case 0x2e6fa8u: goto label_2e6fa8;
        case 0x2e6facu: goto label_2e6fac;
        case 0x2e6fb0u: goto label_2e6fb0;
        case 0x2e6fb4u: goto label_2e6fb4;
        case 0x2e6fb8u: goto label_2e6fb8;
        case 0x2e6fbcu: goto label_2e6fbc;
        case 0x2e6fc0u: goto label_2e6fc0;
        case 0x2e6fc4u: goto label_2e6fc4;
        case 0x2e6fc8u: goto label_2e6fc8;
        case 0x2e6fccu: goto label_2e6fcc;
        case 0x2e6fd0u: goto label_2e6fd0;
        case 0x2e6fd4u: goto label_2e6fd4;
        case 0x2e6fd8u: goto label_2e6fd8;
        case 0x2e6fdcu: goto label_2e6fdc;
        case 0x2e6fe0u: goto label_2e6fe0;
        case 0x2e6fe4u: goto label_2e6fe4;
        case 0x2e6fe8u: goto label_2e6fe8;
        case 0x2e6fecu: goto label_2e6fec;
        case 0x2e6ff0u: goto label_2e6ff0;
        case 0x2e6ff4u: goto label_2e6ff4;
        case 0x2e6ff8u: goto label_2e6ff8;
        case 0x2e6ffcu: goto label_2e6ffc;
        case 0x2e7000u: goto label_2e7000;
        case 0x2e7004u: goto label_2e7004;
        case 0x2e7008u: goto label_2e7008;
        case 0x2e700cu: goto label_2e700c;
        case 0x2e7010u: goto label_2e7010;
        case 0x2e7014u: goto label_2e7014;
        case 0x2e7018u: goto label_2e7018;
        case 0x2e701cu: goto label_2e701c;
        case 0x2e7020u: goto label_2e7020;
        case 0x2e7024u: goto label_2e7024;
        case 0x2e7028u: goto label_2e7028;
        case 0x2e702cu: goto label_2e702c;
        case 0x2e7030u: goto label_2e7030;
        case 0x2e7034u: goto label_2e7034;
        case 0x2e7038u: goto label_2e7038;
        case 0x2e703cu: goto label_2e703c;
        case 0x2e7040u: goto label_2e7040;
        case 0x2e7044u: goto label_2e7044;
        case 0x2e7048u: goto label_2e7048;
        case 0x2e704cu: goto label_2e704c;
        case 0x2e7050u: goto label_2e7050;
        case 0x2e7054u: goto label_2e7054;
        case 0x2e7058u: goto label_2e7058;
        case 0x2e705cu: goto label_2e705c;
        case 0x2e7060u: goto label_2e7060;
        case 0x2e7064u: goto label_2e7064;
        case 0x2e7068u: goto label_2e7068;
        case 0x2e706cu: goto label_2e706c;
        case 0x2e7070u: goto label_2e7070;
        case 0x2e7074u: goto label_2e7074;
        case 0x2e7078u: goto label_2e7078;
        case 0x2e707cu: goto label_2e707c;
        case 0x2e7080u: goto label_2e7080;
        case 0x2e7084u: goto label_2e7084;
        case 0x2e7088u: goto label_2e7088;
        case 0x2e708cu: goto label_2e708c;
        case 0x2e7090u: goto label_2e7090;
        case 0x2e7094u: goto label_2e7094;
        case 0x2e7098u: goto label_2e7098;
        case 0x2e709cu: goto label_2e709c;
        default: break;
    }

    ctx->pc = 0x2e6e20u;

label_2e6e20:
    // 0x2e6e20: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2e6e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2e6e24:
    // 0x2e6e24: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2e6e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2e6e28:
    // 0x2e6e28: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e6e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2e6e2c:
    // 0x2e6e2c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2e6e2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e6e30:
    // 0x2e6e30: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2e6e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2e6e34:
    // 0x2e6e34: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2e6e34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e6e38:
    // 0x2e6e38: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2e6e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_2e6e3c:
    // 0x2e6e3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e6e3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2e6e40:
    // 0x2e6e40: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x2e6e40u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
label_2e6e44:
    // 0x2e6e44: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2e6e44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e6e48:
    // 0x2e6e48: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2e6e48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e6e4c:
    // 0x2e6e4c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e6e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e6e50:
    // 0x2e6e50: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e6e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e6e54:
    // 0x2e6e54: 0xc0b609c  jal         func_2D8270
label_2e6e58:
    if (ctx->pc == 0x2E6E58u) {
        ctx->pc = 0x2E6E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6E54u;
        // 0x2e6e58: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6E5Cu;
        goto label_2e6e5c;
    }
    ctx->pc = 0x2E6E54u;
    SET_GPR_U32(ctx, 31, 0x2E6E5Cu);
    ctx->pc = 0x2E6E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E6E54u;
    // 0x2e6e58: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8270u, 0x2E6E54u, 0x2E6E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6E5Cu;
label_2e6e5c:
    // 0x2e6e5c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2e6e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e6e60:
    // 0x2e6e60: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
label_2e6e64:
    if (ctx->pc == 0x2E6E64u) {
        ctx->pc = 0x2E6E68u;
        goto label_2e6e68;
    }
    ctx->pc = 0x2E6E60u;
    {
        const bool branch_taken_0x2e6e60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2e6e60) {
            ctx->pc = 0x2E6E7Cu;
            goto label_2e6e7c;
        }
    }
    ctx->pc = 0x2E6E68u;
label_2e6e68:
    // 0x2e6e68: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2e6e68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e6e6c:
    // 0x2e6e6c: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2e6e6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2e6e70:
    // 0x2e6e70: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_2e6e74:
    if (ctx->pc == 0x2E6E74u) {
        ctx->pc = 0x2E6E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6E70u;
        // 0x2e6e74: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6E78u;
        goto label_2e6e78;
    }
    ctx->pc = 0x2E6E70u;
    {
        const bool branch_taken_0x2e6e70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E6E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6E70u;
        // 0x2e6e74: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6e70) {
            ctx->pc = 0x2E6E7Cu;
            goto label_2e6e7c;
        }
    }
    ctx->pc = 0x2E6E78u;
label_2e6e78:
    // 0x2e6e78: 0x8c5143dc  lw          $s1, 0x43DC($v0)
    ctx->pc = 0x2e6e78u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2e6e7c:
    // 0x2e6e7c: 0x56200067  bnel        $s1, $zero, . + 4 + (0x67 << 2)
label_2e6e80:
    if (ctx->pc == 0x2E6E80u) {
        ctx->pc = 0x2E6E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6E7Cu;
        // 0x2e6e80: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6E84u;
        goto label_2e6e84;
    }
    ctx->pc = 0x2E6E7Cu;
    {
        const bool branch_taken_0x2e6e7c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e6e7c) {
            ctx->pc = 0x2E6E80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E6E7Cu;
            // 0x2e6e80: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E701Cu;
            goto label_2e701c;
        }
    }
    ctx->pc = 0x2E6E84u;
label_2e6e84:
    // 0x2e6e84: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e6e84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e6e88:
    // 0x2e6e88: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2e6e88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e6e8c:
    // 0x2e6e8c: 0x3082003f  andi        $v0, $a0, 0x3F
    ctx->pc = 0x2e6e8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2e6e90:
    // 0x2e6e90: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_2e6e94:
    if (ctx->pc == 0x2E6E94u) {
        ctx->pc = 0x2E6E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6E90u;
        // 0x2e6e94: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6E98u;
        goto label_2e6e98;
    }
    ctx->pc = 0x2E6E90u;
    {
        const bool branch_taken_0x2e6e90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2E6E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6E90u;
        // 0x2e6e94: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6e90) {
            ctx->pc = 0x2E6EA0u;
            goto label_2e6ea0;
        }
    }
    ctx->pc = 0x2E6E98u;
label_2e6e98:
    // 0x2e6e98: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2e6e98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2e6e9c:
    // 0x2e6e9c: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2e6e9cu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e6ea0:
    // 0x2e6ea0: 0x10a0002e  beqz        $a1, . + 4 + (0x2E << 2)
label_2e6ea4:
    if (ctx->pc == 0x2E6EA4u) {
        ctx->pc = 0x2E6EA8u;
        goto label_2e6ea8;
    }
    ctx->pc = 0x2E6EA0u;
    {
        const bool branch_taken_0x2e6ea0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e6ea0) {
            ctx->pc = 0x2E6F5Cu;
            goto label_2e6f5c;
        }
    }
    ctx->pc = 0x2E6EA8u;
label_2e6ea8:
    // 0x2e6ea8: 0xc0c5b7a  jal         func_316DE8
label_2e6eac:
    if (ctx->pc == 0x2E6EACu) {
        ctx->pc = 0x2E6EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6EA8u;
        // 0x2e6eac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6EB0u;
        goto label_2e6eb0;
    }
    ctx->pc = 0x2E6EA8u;
    SET_GPR_U32(ctx, 31, 0x2E6EB0u);
    ctx->pc = 0x2E6EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E6EA8u;
    // 0x2e6eac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2E6EA8u, 0x2E6EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6EB0u;
label_2e6eb0:
    // 0x2e6eb0: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2e6eb0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2e6eb4:
    // 0x2e6eb4: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2e6eb4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2e6eb8:
    // 0x2e6eb8: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2e6ebc:
    if (ctx->pc == 0x2E6EBCu) {
        ctx->pc = 0x2E6EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6EB8u;
        // 0x2e6ebc: 0x24530001  addiu       $s3, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6EC0u;
        goto label_2e6ec0;
    }
    ctx->pc = 0x2E6EB8u;
    {
        const bool branch_taken_0x2e6eb8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6EB8u;
        // 0x2e6ebc: 0x24530001  addiu       $s3, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6eb8) {
            ctx->pc = 0x2E6F28u;
            goto label_2e6f28;
        }
    }
    ctx->pc = 0x2E6EC0u;
label_2e6ec0:
    // 0x2e6ec0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e6ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e6ec4:
    // 0x2e6ec4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e6ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e6ec8:
    // 0x2e6ec8: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2e6ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e6ecc:
    // 0x2e6ecc: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2e6eccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2e6ed0:
    // 0x2e6ed0: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2e6ed0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2e6ed4:
    // 0x2e6ed4: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2e6ed4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2e6ed8:
    // 0x2e6ed8: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2e6ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2e6edc:
    // 0x2e6edc: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e6edcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e6ee0:
    // 0x2e6ee0: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2e6ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e6ee4:
    // 0x2e6ee4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2e6ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2e6ee8:
    // 0x2e6ee8: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2e6ee8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e6eec:
    // 0x2e6eec: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2e6ef0:
    if (ctx->pc == 0x2E6EF0u) {
        ctx->pc = 0x2E6EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6EECu;
        // 0x2e6ef0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6EF4u;
        goto label_2e6ef4;
    }
    ctx->pc = 0x2E6EECu;
    {
        const bool branch_taken_0x2e6eec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e6eec) {
            ctx->pc = 0x2E6EF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E6EECu;
            // 0x2e6ef0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E6F08u;
            goto label_2e6f08;
        }
    }
    ctx->pc = 0x2E6EF4u;
label_2e6ef4:
    // 0x2e6ef4: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2e6ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2e6ef8:
    // 0x2e6ef8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2e6ef8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2e6efc:
    // 0x2e6efc: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2e6efcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2e6f00:
    // 0x2e6f00: 0x10000006  b           . + 4 + (0x6 << 2)
label_2e6f04:
    if (ctx->pc == 0x2E6F04u) {
        ctx->pc = 0x2E6F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6F00u;
        // 0x2e6f04: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6F08u;
        goto label_2e6f08;
    }
    ctx->pc = 0x2E6F00u;
    {
        const bool branch_taken_0x2e6f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6F00u;
        // 0x2e6f04: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6f00) {
            ctx->pc = 0x2E6F1Cu;
            goto label_2e6f1c;
        }
    }
    ctx->pc = 0x2E6F08u;
label_2e6f08:
    // 0x2e6f08: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e6f08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2e6f0c:
    // 0x2e6f0c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2e6f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2e6f10:
    // 0x2e6f10: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e6f10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e6f14:
    // 0x2e6f14: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2e6f14u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2e6f18:
    // 0x2e6f18: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2e6f18u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2e6f1c:
    // 0x2e6f1c: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x2e6f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_2e6f20:
    // 0x2e6f20: 0x1000003d  b           . + 4 + (0x3D << 2)
label_2e6f24:
    if (ctx->pc == 0x2E6F24u) {
        ctx->pc = 0x2E6F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6F20u;
        // 0x2e6f24: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6F28u;
        goto label_2e6f28;
    }
    ctx->pc = 0x2E6F20u;
    {
        const bool branch_taken_0x2e6f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6F20u;
        // 0x2e6f24: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6f20) {
            ctx->pc = 0x2E7018u;
            goto label_2e7018;
        }
    }
    ctx->pc = 0x2E6F28u;
label_2e6f28:
    // 0x2e6f28: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2e6f28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2e6f2c:
    // 0x2e6f2c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2e6f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2e6f30:
    // 0x2e6f30: 0x40f809  jalr        $v0
label_2e6f34:
    if (ctx->pc == 0x2E6F34u) {
        ctx->pc = 0x2E6F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6F30u;
        // 0x2e6f34: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6F38u;
        goto label_2e6f38;
    }
    ctx->pc = 0x2E6F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E6F38u);
        ctx->pc = 0x2E6F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6F30u;
        // 0x2e6f34: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E6F30u, 0x2E6F38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E6F38u;
label_2e6f38:
    // 0x2e6f38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e6f38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e6f3c:
    // 0x2e6f3c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2e6f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e6f40:
    // 0x2e6f40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e6f40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e6f44:
    // 0x2e6f44: 0xc0ca318  jal         func_328C60
label_2e6f48:
    if (ctx->pc == 0x2E6F48u) {
        ctx->pc = 0x2E6F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6F44u;
        // 0x2e6f48: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6F4Cu;
        goto label_2e6f4c;
    }
    ctx->pc = 0x2E6F44u;
    SET_GPR_U32(ctx, 31, 0x2E6F4Cu);
    ctx->pc = 0x2E6F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E6F44u;
    // 0x2e6f48: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2E6F44u, 0x2E6F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6F4Cu;
label_2e6f4c:
    // 0x2e6f4c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2e6f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2e6f50:
    // 0x2e6f50: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x2e6f50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_2e6f54:
    // 0x2e6f54: 0x1000002f  b           . + 4 + (0x2F << 2)
label_2e6f58:
    if (ctx->pc == 0x2E6F58u) {
        ctx->pc = 0x2E6F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6F54u;
        // 0x2e6f58: 0x24637e98  addiu       $v1, $v1, 0x7E98 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6F5Cu;
        goto label_2e6f5c;
    }
    ctx->pc = 0x2E6F54u;
    {
        const bool branch_taken_0x2e6f54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6F54u;
        // 0x2e6f58: 0x24637e98  addiu       $v1, $v1, 0x7E98 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6f54) {
            ctx->pc = 0x2E7014u;
            goto label_2e7014;
        }
    }
    ctx->pc = 0x2E6F5Cu;
label_2e6f5c:
    // 0x2e6f5c: 0xc0c5bba  jal         func_316EE8
label_2e6f60:
    if (ctx->pc == 0x2E6F60u) {
        ctx->pc = 0x2E6F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6F5Cu;
        // 0x2e6f60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6F64u;
        goto label_2e6f64;
    }
    ctx->pc = 0x2E6F5Cu;
    SET_GPR_U32(ctx, 31, 0x2E6F64u);
    ctx->pc = 0x2E6F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E6F5Cu;
    // 0x2e6f60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2E6F5Cu, 0x2E6F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6F64u;
label_2e6f64:
    // 0x2e6f64: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2e6f64u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2e6f68:
    // 0x2e6f68: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x2e6f68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_2e6f6c:
    // 0x2e6f6c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x2e6f6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_2e6f70:
    // 0x2e6f70: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x2e6f70u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_2e6f74:
    // 0x2e6f74: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2e6f78:
    if (ctx->pc == 0x2E6F78u) {
        ctx->pc = 0x2E6F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6F74u;
        // 0x2e6f78: 0x46010500  add.s       $f20, $f0, $f1 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6F7Cu;
        goto label_2e6f7c;
    }
    ctx->pc = 0x2E6F74u;
    {
        const bool branch_taken_0x2e6f74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6F74u;
        // 0x2e6f78: 0x46010500  add.s       $f20, $f0, $f1 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6f74) {
            ctx->pc = 0x2E6FE4u;
            goto label_2e6fe4;
        }
    }
    ctx->pc = 0x2E6F7Cu;
label_2e6f7c:
    // 0x2e6f7c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e6f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e6f80:
    // 0x2e6f80: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e6f80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e6f84:
    // 0x2e6f84: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2e6f84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e6f88:
    // 0x2e6f88: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2e6f88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2e6f8c:
    // 0x2e6f8c: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2e6f8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2e6f90:
    // 0x2e6f90: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2e6f90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2e6f94:
    // 0x2e6f94: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x2e6f94u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_2e6f98:
    // 0x2e6f98: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e6f98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e6f9c:
    // 0x2e6f9c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2e6f9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e6fa0:
    // 0x2e6fa0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2e6fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2e6fa4:
    // 0x2e6fa4: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2e6fa4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e6fa8:
    // 0x2e6fa8: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2e6fac:
    if (ctx->pc == 0x2E6FACu) {
        ctx->pc = 0x2E6FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6FA8u;
        // 0x2e6fac: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6FB0u;
        goto label_2e6fb0;
    }
    ctx->pc = 0x2E6FA8u;
    {
        const bool branch_taken_0x2e6fa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e6fa8) {
            ctx->pc = 0x2E6FACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E6FA8u;
            // 0x2e6fac: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E6FC4u;
            goto label_2e6fc4;
        }
    }
    ctx->pc = 0x2E6FB0u;
label_2e6fb0:
    // 0x2e6fb0: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2e6fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2e6fb4:
    // 0x2e6fb4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2e6fb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2e6fb8:
    // 0x2e6fb8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2e6fb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2e6fbc:
    // 0x2e6fbc: 0x10000006  b           . + 4 + (0x6 << 2)
label_2e6fc0:
    if (ctx->pc == 0x2E6FC0u) {
        ctx->pc = 0x2E6FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6FBCu;
        // 0x2e6fc0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6FC4u;
        goto label_2e6fc4;
    }
    ctx->pc = 0x2E6FBCu;
    {
        const bool branch_taken_0x2e6fbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6FBCu;
        // 0x2e6fc0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6fbc) {
            ctx->pc = 0x2E6FD8u;
            goto label_2e6fd8;
        }
    }
    ctx->pc = 0x2E6FC4u;
label_2e6fc4:
    // 0x2e6fc4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e6fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2e6fc8:
    // 0x2e6fc8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2e6fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2e6fcc:
    // 0x2e6fcc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e6fccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e6fd0:
    // 0x2e6fd0: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2e6fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2e6fd4:
    // 0x2e6fd4: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2e6fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2e6fd8:
    // 0x2e6fd8: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x2e6fd8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_2e6fdc:
    // 0x2e6fdc: 0x1000000e  b           . + 4 + (0xE << 2)
label_2e6fe0:
    if (ctx->pc == 0x2E6FE0u) {
        ctx->pc = 0x2E6FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6FDCu;
        // 0x2e6fe0: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6FE4u;
        goto label_2e6fe4;
    }
    ctx->pc = 0x2E6FDCu;
    {
        const bool branch_taken_0x2e6fdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6FDCu;
        // 0x2e6fe0: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6fdc) {
            ctx->pc = 0x2E7018u;
            goto label_2e7018;
        }
    }
    ctx->pc = 0x2E6FE4u;
label_2e6fe4:
    // 0x2e6fe4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2e6fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2e6fe8:
    // 0x2e6fe8: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2e6fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2e6fec:
    // 0x2e6fec: 0x40f809  jalr        $v0
label_2e6ff0:
    if (ctx->pc == 0x2E6FF0u) {
        ctx->pc = 0x2E6FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6FECu;
        // 0x2e6ff0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E6FF4u;
        goto label_2e6ff4;
    }
    ctx->pc = 0x2E6FECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E6FF4u);
        ctx->pc = 0x2E6FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6FECu;
        // 0x2e6ff0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E6FECu, 0x2E6FF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E6FF4u;
label_2e6ff4:
    // 0x2e6ff4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e6ff4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e6ff8:
    // 0x2e6ff8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x2e6ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2e6ffc:
    // 0x2e6ffc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e6ffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e7000:
    // 0x2e7000: 0xc0ca318  jal         func_328C60
label_2e7004:
    if (ctx->pc == 0x2E7004u) {
        ctx->pc = 0x2E7004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7000u;
        // 0x2e7004: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7008u;
        goto label_2e7008;
    }
    ctx->pc = 0x2E7000u;
    SET_GPR_U32(ctx, 31, 0x2E7008u);
    ctx->pc = 0x2E7004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7000u;
    // 0x2e7004: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2E7000u, 0x2E7008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7008u;
label_2e7008:
    // 0x2e7008: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2e7008u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2e700c:
    // 0x2e700c: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x2e700cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_2e7010:
    // 0x2e7010: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x2e7010u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_2e7014:
    // 0x2e7014: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2e7014u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2e7018:
    // 0x2e7018: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2e7018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e701c:
    // 0x2e701c: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
label_2e7020:
    if (ctx->pc == 0x2E7020u) {
        ctx->pc = 0x2E7020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E701Cu;
        // 0x2e7020: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7024u;
        goto label_2e7024;
    }
    ctx->pc = 0x2E701Cu;
    {
        const bool branch_taken_0x2e701c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2E7020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E701Cu;
        // 0x2e7020: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e701c) {
            ctx->pc = 0x2E7050u;
            goto label_2e7050;
        }
    }
    ctx->pc = 0x2E7024u;
label_2e7024:
    // 0x2e7024: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2e7024u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e7028:
    // 0x2e7028: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e7028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e702c:
    // 0x2e702c: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2e702cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e7030:
    // 0x2e7030: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e7030u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e7034:
    // 0x2e7034: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e7034u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e7038:
    // 0x2e7038: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e7038u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e703c:
    // 0x2e703c: 0xa0f809  jalr        $a1
label_2e7040:
    if (ctx->pc == 0x2E7040u) {
        ctx->pc = 0x2E7040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E703Cu;
        // 0x2e7040: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7044u;
        goto label_2e7044;
    }
    ctx->pc = 0x2E703Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E7044u);
        ctx->pc = 0x2E7040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E703Cu;
        // 0x2e7040: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E703Cu, 0x2E7044u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E7044u;
label_2e7044:
    // 0x2e7044: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2e7044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e7048:
    // 0x2e7048: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e7048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e704c:
    // 0x2e704c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2e704cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2e7050:
    // 0x2e7050: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2e7050u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e7054:
    // 0x2e7054: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2e7054u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e7058:
    // 0x2e7058: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e7058u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e705c:
    // 0x2e705c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e705cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e7060:
    // 0x2e7060: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e7060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e7064:
    // 0x2e7064: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x2e7064u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
label_2e7068:
    // 0x2e7068: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x2e7068u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_2e706c:
    // 0x2e706c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x2e706cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2e7070:
    // 0x2e7070: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e7070u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e7074:
    // 0x2e7074: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e7074u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e7078:
    // 0x2e7078: 0x60f809  jalr        $v1
label_2e707c:
    if (ctx->pc == 0x2E707Cu) {
        ctx->pc = 0x2E707Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7078u;
        // 0x2e707c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7080u;
        goto label_2e7080;
    }
    ctx->pc = 0x2E7078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E7080u);
        ctx->pc = 0x2E707Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7078u;
        // 0x2e707c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E7078u, 0x2E7080u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E7080u;
label_2e7080:
    // 0x2e7080: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2e7080u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e7084:
    // 0x2e7084: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2e7084u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e7088:
    // 0x2e7088: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e7088u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e708c:
    // 0x2e708c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2e708cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2e7090:
    // 0x2e7090: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e7090u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2e7094:
    // 0x2e7094: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x2e7094u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2e7098:
    // 0x2e7098: 0x3e00008  jr          $ra
label_2e709c:
    if (ctx->pc == 0x2E709Cu) {
        ctx->pc = 0x2E709Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7098u;
        // 0x2e709c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E70A0u;
        goto label_fallthrough_0x2e7098;
    }
    ctx->pc = 0x2E7098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E709Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7098u;
        // 0x2e709c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E7098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e7098:
    ctx->pc = 0x2E70A0u;
}
