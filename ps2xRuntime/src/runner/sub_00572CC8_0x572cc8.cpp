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

// Function: sub_00572CC8
// Address: 0x572cc8 - 0x572f28
void sub_00572CC8_0x572cc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00572CC8_0x572cc8");
#endif

    switch (ctx->pc) {
        case 0x572cfcu: goto label_572cfc;
        case 0x572d10u: goto label_572d10;
        case 0x572d60u: goto label_572d60;
        case 0x572d68u: goto label_572d68;
        case 0x572dd4u: goto label_572dd4;
        case 0x572df8u: goto label_572df8;
        case 0x572e8cu: goto label_572e8c;
        case 0x572eb8u: goto label_572eb8;
        case 0x572ec0u: goto label_572ec0;
        case 0x572ec8u: goto label_572ec8;
        case 0x572ed4u: goto label_572ed4;
        case 0x572ee0u: goto label_572ee0;
        case 0x572ee8u: goto label_572ee8;
        case 0x572f14u: goto label_572f14;
        case 0x572f1cu: goto label_572f1c;
        default: break;
    }

    ctx->pc = 0x572cc8u;

    // 0x572cc8: 0x8f839238  lw          $v1, -0x6DC8($gp)
    ctx->pc = 0x572cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x572ccc: 0x3e00008  jr          $ra
    ctx->pc = 0x572CCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x572CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572CCCu;
        // 0x572cd0: 0x8c620104  lw          $v0, 0x104($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 260)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x572CCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x572CD4u;
    // 0x572cd4: 0x0  nop
    ctx->pc = 0x572cd4u;
    // NOP
    // 0x572cd8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x572cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x572cdc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x572cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x572ce0: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x572ce0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x572ce4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x572ce4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x572ce8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x572ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x572cec: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x572cecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x572cf0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x572cf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x572cf4: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x572CF4u;
    SET_GPR_U32(ctx, 31, 0x572CFCu);
    ctx->pc = 0x572CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572CF4u;
    // 0x572cf8: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x572CF4u, 0x572CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572CFCu;
label_572cfc:
    // 0x572cfc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x572cfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x572d00: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x572d00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x572d04: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x572d04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x572d08: 0xc14750a  jal         func_51D428
    ctx->pc = 0x572D08u;
    SET_GPR_U32(ctx, 31, 0x572D10u);
    ctx->pc = 0x572D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572D08u;
    // 0x572d0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x572D08u, 0x572D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572D10u;
label_572d10:
    // 0x572d10: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x572d10u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x572d14: 0x2e020038  sltiu       $v0, $s0, 0x38
    ctx->pc = 0x572d14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)56) ? 1 : 0);
    // 0x572d18: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x572d18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x572d1c: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x572D1Cu;
    {
        const bool branch_taken_0x572d1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x572D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572D1Cu;
        // 0x572d20: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x572d1c) {
            ctx->pc = 0x572DCCu;
            goto label_572dcc;
        }
    }
    ctx->pc = 0x572D24u;
    // 0x572d24: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x572d24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x572d28: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x572d28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x572d2c: 0x24426f20  addiu       $v0, $v0, 0x6F20
    ctx->pc = 0x572d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28448));
    // 0x572d30: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x572d30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x572d34: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x572d34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x572d38: 0x800008  jr          $a0
    ctx->pc = 0x572D38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x572D40u: goto label_572d40;
            case 0x572D70u: goto label_572d70;
            case 0x572D84u: goto label_572d84;
            case 0x572D98u: goto label_572d98;
            case 0x572DB4u: goto label_572db4;
            case 0x572DCCu: goto label_572dcc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x572D38u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x572D40u;
label_572d40:
    // 0x572d40: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x572d40u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x572d44: 0x0  nop
    ctx->pc = 0x572d44u;
    // NOP
    // 0x572d48: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x572d48u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x572d4c: 0x0  nop
    ctx->pc = 0x572d4cu;
    // NOP
    // 0x572d50: 0x4500001e  bc1f        . + 4 + (0x1E << 2)
    ctx->pc = 0x572D50u;
    {
        const bool branch_taken_0x572d50 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x572D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572D50u;
        // 0x572d54: 0xc7ac0010  lwc1        $f12, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x572d50) {
            ctx->pc = 0x572DCCu;
            goto label_572dcc;
        }
    }
    ctx->pc = 0x572D58u;
    // 0x572d58: 0xc103828  jal         func_40E0A0
    ctx->pc = 0x572D58u;
    SET_GPR_U32(ctx, 31, 0x572D60u);
    ctx->pc = 0x572D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572D58u;
    // 0x572d5c: 0xc7ad0014  lwc1        $f13, 0x14($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x40E0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E0A0u, 0x572D58u, 0x572D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572D60u;
label_572d60:
    // 0x572d60: 0xc1782ca  jal         func_5E0B28
    ctx->pc = 0x572D60u;
    SET_GPR_U32(ctx, 31, 0x572D68u);
    ctx->pc = 0x5E0B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B28u, 0x572D60u, 0x572D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572D68u;
label_572d68:
    // 0x572d68: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x572D68u;
    {
        const bool branch_taken_0x572d68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x572d68) {
            ctx->pc = 0x572DCCu;
            goto label_572dcc;
        }
    }
    ctx->pc = 0x572D70u;
label_572d70:
    // 0x572d70: 0x3c01bea3  lui         $at, 0xBEA3
    ctx->pc = 0x572d70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48803 << 16));
    // 0x572d74: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x572d74u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x572d78: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x572d78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x572d7c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x572D7Cu;
    {
        const bool branch_taken_0x572d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x572D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572D7Cu;
        // 0x572d80: 0x4600a002  mul.s       $f0, $f20, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x572d7c) {
            ctx->pc = 0x572DC8u;
            goto label_572dc8;
        }
    }
    ctx->pc = 0x572D84u;
label_572d84:
    // 0x572d84: 0x3c01bea3  lui         $at, 0xBEA3
    ctx->pc = 0x572d84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48803 << 16));
    // 0x572d88: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x572d88u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x572d8c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x572d8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x572d90: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x572D90u;
    {
        const bool branch_taken_0x572d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x572D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572D90u;
        // 0x572d94: 0x4600a002  mul.s       $f0, $f20, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x572d90) {
            ctx->pc = 0x572DACu;
            goto label_572dac;
        }
    }
    ctx->pc = 0x572D98u;
label_572d98:
    // 0x572d98: 0x3c013ea3  lui         $at, 0x3EA3
    ctx->pc = 0x572d98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16035 << 16));
    // 0x572d9c: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x572d9cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x572da0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x572da0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x572da4: 0x0  nop
    ctx->pc = 0x572da4u;
    // NOP
    // 0x572da8: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x572da8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_572dac:
    // 0x572dac: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x572DACu;
    {
        const bool branch_taken_0x572dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x572DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572DACu;
        // 0x572db0: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x572dac) {
            ctx->pc = 0x572DCCu;
            goto label_572dcc;
        }
    }
    ctx->pc = 0x572DB4u;
label_572db4:
    // 0x572db4: 0x3c013ea3  lui         $at, 0x3EA3
    ctx->pc = 0x572db4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16035 << 16));
    // 0x572db8: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x572db8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x572dbc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x572dbcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x572dc0: 0x0  nop
    ctx->pc = 0x572dc0u;
    // NOP
    // 0x572dc4: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x572dc4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_572dc8:
    // 0x572dc8: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x572dc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_572dcc:
    // 0x572dcc: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x572DCCu;
    SET_GPR_U32(ctx, 31, 0x572DD4u);
    ctx->pc = 0x572DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572DCCu;
    // 0x572dd0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x572DCCu, 0x572DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572DD4u;
label_572dd4:
    // 0x572dd4: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x572dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x572dd8: 0x3c0600ff  lui         $a2, 0xFF
    ctx->pc = 0x572dd8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)255 << 16));
    // 0x572ddc: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x572ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x572de0: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x572de0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x572de4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x572de4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x572de8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x572de8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x572dec: 0x463024  and         $a2, $v0, $a2
    ctx->pc = 0x572decu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x572df0: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x572DF0u;
    SET_GPR_U32(ctx, 31, 0x572DF8u);
    ctx->pc = 0x572DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572DF0u;
    // 0x572df4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x572DF0u, 0x572DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572DF8u;
label_572df8:
    // 0x572df8: 0xc7a30010  lwc1        $f3, 0x10($sp)
    ctx->pc = 0x572df8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x572dfc: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x572dfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x572e00: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x572e00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x572e04: 0x460218c0  add.s       $f3, $f3, $f2
    ctx->pc = 0x572e04u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x572e08: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x572e08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x572e0c: 0x3c01c045  lui         $at, 0xC045
    ctx->pc = 0x572e0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49221 << 16));
    // 0x572e10: 0x34211eb8  ori         $at, $at, 0x1EB8
    ctx->pc = 0x572e10u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7864);
    // 0x572e14: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x572e14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x572e18: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x572e18u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x572e1c: 0x46032036  c.le.s      $f4, $f3
    ctx->pc = 0x572e1cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x572e20: 0xe7a30010  swc1        $f3, 0x10($sp)
    ctx->pc = 0x572e20u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x572e24: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x572E24u;
    {
        const bool branch_taken_0x572e24 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x572E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572E24u;
        // 0x572e28: 0xe7a10014  swc1        $f1, 0x14($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x572e24) {
            ctx->pc = 0x572E40u;
            goto label_572e40;
        }
    }
    ctx->pc = 0x572E2Cu;
    // 0x572e2c: 0x3c014045  lui         $at, 0x4045
    ctx->pc = 0x572e2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16453 << 16));
    // 0x572e30: 0x34211eb8  ori         $at, $at, 0x1EB8
    ctx->pc = 0x572e30u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7864);
    // 0x572e34: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x572e34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x572e38: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x572E38u;
    {
        const bool branch_taken_0x572e38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x572E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572E38u;
        // 0x572e3c: 0x460018e9  min.s       $f3, $f3, $f0 (Delay Slot)
        ctx->f[3] = std::min(ctx->f[3], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x572e38) {
            ctx->pc = 0x572E44u;
            goto label_572e44;
        }
    }
    ctx->pc = 0x572E40u;
label_572e40:
    // 0x572e40: 0x460020c6  mov.s       $f3, $f4
    ctx->pc = 0x572e40u;
    ctx->f[3] = FPU_MOV_S(ctx->f[4]);
label_572e44:
    // 0x572e44: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x572e44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x572e48: 0x3c01c246  lui         $at, 0xC246
    ctx->pc = 0x572e48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49734 << 16));
    // 0x572e4c: 0x3421ae14  ori         $at, $at, 0xAE14
    ctx->pc = 0x572e4cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)44564);
    // 0x572e50: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x572e50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x572e54: 0x0  nop
    ctx->pc = 0x572e54u;
    // NOP
    // 0x572e58: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x572e58u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x572e5c: 0x0  nop
    ctx->pc = 0x572e5cu;
    // NOP
    // 0x572e60: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x572E60u;
    {
        const bool branch_taken_0x572e60 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x572E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572E60u;
        // 0x572e64: 0xe7a30010  swc1        $f3, 0x10($sp) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x572e60) {
            ctx->pc = 0x572E7Cu;
            goto label_572e7c;
        }
    }
    ctx->pc = 0x572E68u;
    // 0x572e68: 0x3c014246  lui         $at, 0x4246
    ctx->pc = 0x572e68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16966 << 16));
    // 0x572e6c: 0x3421ae14  ori         $at, $at, 0xAE14
    ctx->pc = 0x572e6cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)44564);
    // 0x572e70: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x572e70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x572e74: 0x0  nop
    ctx->pc = 0x572e74u;
    // NOP
    // 0x572e78: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x572e78u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
label_572e7c:
    // 0x572e7c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x572e7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x572e80: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x572e80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x572e84: 0xc147514  jal         func_51D450
    ctx->pc = 0x572E84u;
    SET_GPR_U32(ctx, 31, 0x572E8Cu);
    ctx->pc = 0x572E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572E84u;
    // 0x572e88: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D450u, 0x572E84u, 0x572E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572E8Cu;
label_572e8c:
    // 0x572e8c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x572e8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x572e90: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x572e90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x572e94: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x572e94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x572e98: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x572e98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x572e9c: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x572e9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x572ea0: 0x3e00008  jr          $ra
    ctx->pc = 0x572EA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x572EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572EA0u;
        // 0x572ea4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x572EA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x572EA8u;
    // 0x572ea8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x572ea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x572eac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x572eacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x572eb0: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x572EB0u;
    SET_GPR_U32(ctx, 31, 0x572EB8u);
    ctx->pc = 0x572EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572EB0u;
    // 0x572eb4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x572EB0u, 0x572EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572EB8u;
label_572eb8:
    // 0x572eb8: 0xc14af18  jal         func_52BC60
    ctx->pc = 0x572EB8u;
    SET_GPR_U32(ctx, 31, 0x572EC0u);
    ctx->pc = 0x572EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572EB8u;
    // 0x572ebc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BC60u, 0x572EB8u, 0x572EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572EC0u;
label_572ec0:
    // 0x572ec0: 0xc1472e4  jal         func_51CB90
    ctx->pc = 0x572EC0u;
    SET_GPR_U32(ctx, 31, 0x572EC8u);
    ctx->pc = 0x51CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB90u, 0x572EC0u, 0x572EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572EC8u;
label_572ec8:
    // 0x572ec8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x572ec8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x572ecc: 0xc14af4e  jal         func_52BD38
    ctx->pc = 0x572ECCu;
    SET_GPR_U32(ctx, 31, 0x572ED4u);
    ctx->pc = 0x572ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572ECCu;
    // 0x572ed0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD38u, 0x572ECCu, 0x572ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572ED4u;
label_572ed4:
    // 0x572ed4: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x572ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x572ed8: 0xc1547f8  jal         func_551FE0
    ctx->pc = 0x572ED8u;
    SET_GPR_U32(ctx, 31, 0x572EE0u);
    ctx->pc = 0x572EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572ED8u;
    // 0x572edc: 0x24842cd8  addiu       $a0, $a0, 0x2CD8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551FE0u, 0x572ED8u, 0x572EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572EE0u;
label_572ee0:
    // 0x572ee0: 0xc1a03b8  jal         func_680EE0
    ctx->pc = 0x572EE0u;
    SET_GPR_U32(ctx, 31, 0x572EE8u);
    ctx->pc = 0x572EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572EE0u;
    // 0x572ee4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680EE0u, 0x572EE0u, 0x572EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572EE8u;
label_572ee8:
    // 0x572ee8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x572ee8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x572eec: 0x3e00008  jr          $ra
    ctx->pc = 0x572EECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x572EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572EECu;
        // 0x572ef0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x572EECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x572EF4u;
    // 0x572ef4: 0x0  nop
    ctx->pc = 0x572ef4u;
    // NOP
    // 0x572ef8: 0x3e00008  jr          $ra
    ctx->pc = 0x572EF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x572EF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x572F00u;
    // 0x572f00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x572f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x572f04: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x572f04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x572f08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x572f08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x572f0c: 0xc15480a  jal         func_552028
    ctx->pc = 0x572F0Cu;
    SET_GPR_U32(ctx, 31, 0x572F14u);
    ctx->pc = 0x572F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572F0Cu;
    // 0x572f10: 0x24842cd8  addiu       $a0, $a0, 0x2CD8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552028u, 0x572F0Cu, 0x572F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572F14u;
label_572f14:
    // 0x572f14: 0xc103834  jal         func_40E0D0
    ctx->pc = 0x572F14u;
    SET_GPR_U32(ctx, 31, 0x572F1Cu);
    ctx->pc = 0x572F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572F14u;
    // 0x572f18: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40E0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E0D0u, 0x572F14u, 0x572F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572F1Cu;
label_572f1c:
    // 0x572f1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x572f1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x572f20: 0x3e00008  jr          $ra
    ctx->pc = 0x572F20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x572F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572F20u;
        // 0x572f24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x572F20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x572F28u;
}
