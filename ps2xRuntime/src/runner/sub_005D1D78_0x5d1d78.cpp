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

// Function: sub_005D1D78
// Address: 0x5d1d78 - 0x5d2000
void sub_005D1D78_0x5d1d78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D1D78_0x5d1d78");
#endif

    switch (ctx->pc) {
        case 0x5d1dd0u: goto label_5d1dd0;
        case 0x5d1e88u: goto label_5d1e88;
        case 0x5d1e90u: goto label_5d1e90;
        case 0x5d1ea0u: goto label_5d1ea0;
        case 0x5d1eb0u: goto label_5d1eb0;
        case 0x5d1ec4u: goto label_5d1ec4;
        case 0x5d1ed4u: goto label_5d1ed4;
        case 0x5d1eecu: goto label_5d1eec;
        case 0x5d1ef8u: goto label_5d1ef8;
        case 0x5d1f04u: goto label_5d1f04;
        case 0x5d1f10u: goto label_5d1f10;
        case 0x5d1f20u: goto label_5d1f20;
        case 0x5d1f30u: goto label_5d1f30;
        case 0x5d1f70u: goto label_5d1f70;
        case 0x5d1f80u: goto label_5d1f80;
        case 0x5d1f94u: goto label_5d1f94;
        case 0x5d1facu: goto label_5d1fac;
        case 0x5d1fbcu: goto label_5d1fbc;
        default: break;
    }

    ctx->pc = 0x5d1d78u;

    // 0x5d1d78: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5d1d78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5d1d7c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5d1d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d1d80: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5d1d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5d1d84: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5d1d84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5d1d88: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5d1d88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d1d8c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5d1d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5d1d90: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5d1d90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d1d94: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x5d1d94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x5d1d98: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x5d1d98u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d1d9c: 0xe7b50078  swc1        $f21, 0x78($sp)
    ctx->pc = 0x5d1d9cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x5d1da0: 0x30f400ff  andi        $s4, $a3, 0xFF
    ctx->pc = 0x5d1da0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x5d1da4: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x5d1da4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x5d1da8: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x5d1da8u;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x5d1dac: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5d1dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5d1db0: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x5d1db0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x5d1db4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5d1db4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5d1db8: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D1DB8u;
    {
        const bool branch_taken_0x5d1db8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D1DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D1DB8u;
        // 0x5d1dbc: 0xa3a20000  sb          $v0, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d1db8) {
            ctx->pc = 0x5D1DC8u;
            goto label_5d1dc8;
        }
    }
    ctx->pc = 0x5D1DC0u;
    // 0x5d1dc0: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x5d1dc0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x5d1dc4: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x5d1dc4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
label_5d1dc8:
    // 0x5d1dc8: 0xc147690  jal         func_51DA40
    ctx->pc = 0x5D1DC8u;
    SET_GPR_U32(ctx, 31, 0x5D1DD0u);
    ctx->pc = 0x5D1DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D1DC8u;
    // 0x5d1dcc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA40u, 0x5D1DC8u, 0x5D1DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1DD0u;
label_5d1dd0:
    // 0x5d1dd0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5d1dd0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d1dd4: 0x86040ba2  lh          $a0, 0xBA2($s0)
    ctx->pc = 0x5d1dd4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2978)));
    // 0x5d1dd8: 0x86030ba4  lh          $v1, 0xBA4($s0)
    ctx->pc = 0x5d1dd8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2980)));
    // 0x5d1ddc: 0x12600008  beqz        $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x5D1DDCu;
    {
        const bool branch_taken_0x5d1ddc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D1DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D1DDCu;
        // 0x5d1de0: 0x86020ba0  lh          $v0, 0xBA0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2976)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d1ddc) {
            ctx->pc = 0x5D1E00u;
            goto label_5d1e00;
        }
    }
    ctx->pc = 0x5D1DE4u;
    // 0x5d1de4: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x5d1de4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x5d1de8: 0x21142  srl         $v0, $v0, 5
    ctx->pc = 0x5d1de8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 5));
    // 0x5d1dec: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x5d1decu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5d1df0: 0x4410008  bgez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5D1DF0u;
    {
        const bool branch_taken_0x5d1df0 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x5D1DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D1DF0u;
        // 0x5d1df4: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d1df0) {
            ctx->pc = 0x5D1E14u;
            goto label_5d1e14;
        }
    }
    ctx->pc = 0x5D1DF8u;
    // 0x5d1df8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5D1DF8u;
    {
        const bool branch_taken_0x5d1df8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D1DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D1DF8u;
        // 0x5d1dfc: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d1df8) {
            ctx->pc = 0x5D1E2Cu;
            goto label_5d1e2c;
        }
    }
    ctx->pc = 0x5D1E00u;
label_5d1e00:
    // 0x5d1e00: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x5d1e00u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x5d1e04: 0x21142  srl         $v0, $v0, 5
    ctx->pc = 0x5d1e04u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 5));
    // 0x5d1e08: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x5d1e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5d1e0c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5D1E0Cu;
    {
        const bool branch_taken_0x5d1e0c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5D1E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D1E0Cu;
        // 0x5d1e10: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d1e0c) {
            ctx->pc = 0x5D1E28u;
            goto label_5d1e28;
        }
    }
    ctx->pc = 0x5D1E14u;
label_5d1e14:
    // 0x5d1e14: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5d1e14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5d1e18: 0x0  nop
    ctx->pc = 0x5d1e18u;
    // NOP
    // 0x5d1e1c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5d1e1cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5d1e20: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5D1E20u;
    {
        const bool branch_taken_0x5d1e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d1e20) {
            ctx->pc = 0x5D1E40u;
            goto label_5d1e40;
        }
    }
    ctx->pc = 0x5D1E28u;
label_5d1e28:
    // 0x5d1e28: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5d1e28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_5d1e2c:
    // 0x5d1e2c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5d1e2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5d1e30: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5d1e30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5d1e34: 0x0  nop
    ctx->pc = 0x5d1e34u;
    // NOP
    // 0x5d1e38: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5d1e38u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5d1e3c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x5d1e3cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_5d1e40:
    // 0x5d1e40: 0x3c013bf4  lui         $at, 0x3BF4
    ctx->pc = 0x5d1e40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15348 << 16));
    // 0x5d1e44: 0x3421898d  ori         $at, $at, 0x898D
    ctx->pc = 0x5d1e44u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)35213);
    // 0x5d1e48: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d1e48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d1e4c: 0x0  nop
    ctx->pc = 0x5d1e4cu;
    // NOP
    // 0x5d1e50: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x5d1e50u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x5d1e54: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5d1e54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5d1e58: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d1e58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d1e5c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5d1e5cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x5d1e60: 0x3c013ce9  lui         $at, 0x3CE9
    ctx->pc = 0x5d1e60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15593 << 16));
    // 0x5d1e64: 0x342178d5  ori         $at, $at, 0x78D5
    ctx->pc = 0x5d1e64u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)30933);
    // 0x5d1e68: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5d1e68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5d1e6c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5d1e6cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5d1e70: 0x3c013ac4  lui         $at, 0x3AC4
    ctx->pc = 0x5d1e70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15044 << 16));
    // 0x5d1e74: 0x34219ba6  ori         $at, $at, 0x9BA6
    ctx->pc = 0x5d1e74u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39846);
    // 0x5d1e78: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5d1e78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5d1e7c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x5d1e7cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x5d1e80: 0xc174452  jal         func_5D1148
    ctx->pc = 0x5D1E80u;
    SET_GPR_U32(ctx, 31, 0x5D1E88u);
    ctx->pc = 0x5D1E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D1E80u;
    // 0x5d1e84: 0x46010500  add.s       $f20, $f0, $f1 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D1148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D1148u, 0x5D1E80u, 0x5D1E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1E88u;
label_5d1e88:
    // 0x5d1e88: 0xc174464  jal         func_5D1190
    ctx->pc = 0x5D1E88u;
    SET_GPR_U32(ctx, 31, 0x5D1E90u);
    ctx->pc = 0x5D1E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D1E88u;
    // 0x5d1e8c: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D1190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D1190u, 0x5D1E88u, 0x5D1E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1E90u;
label_5d1e90:
    // 0x5d1e90: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x5d1e90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d1e94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5d1e94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d1e98: 0xc17448c  jal         func_5D1230
    ctx->pc = 0x5D1E98u;
    SET_GPR_U32(ctx, 31, 0x5D1EA0u);
    ctx->pc = 0x5D1E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D1E98u;
    // 0x5d1e9c: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D1230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D1230u, 0x5D1E98u, 0x5D1EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1EA0u;
label_5d1ea0:
    // 0x5d1ea0: 0x1260000e  beqz        $s3, . + 4 + (0xE << 2)
    ctx->pc = 0x5D1EA0u;
    {
        const bool branch_taken_0x5d1ea0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D1EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D1EA0u;
        // 0x5d1ea4: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d1ea0) {
            ctx->pc = 0x5D1EDCu;
            goto label_5d1edc;
        }
    }
    ctx->pc = 0x5D1EA8u;
    // 0x5d1ea8: 0xc186728  jal         func_619CA0
    ctx->pc = 0x5D1EA8u;
    SET_GPR_U32(ctx, 31, 0x5D1EB0u);
    ctx->pc = 0x5D1EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D1EA8u;
    // 0x5d1eac: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CA0u, 0x5D1EA8u, 0x5D1EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1EB0u;
label_5d1eb0:
    // 0x5d1eb0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5d1eb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5d1eb4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D1EB4u;
    {
        const bool branch_taken_0x5d1eb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D1EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D1EB4u;
        // 0x5d1eb8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d1eb4) {
            ctx->pc = 0x5D1ECCu;
            goto label_5d1ecc;
        }
    }
    ctx->pc = 0x5D1EBCu;
    // 0x5d1ebc: 0xc1744e6  jal         func_5D1398
    ctx->pc = 0x5D1EBCu;
    SET_GPR_U32(ctx, 31, 0x5D1EC4u);
    ctx->pc = 0x5D1EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D1EBCu;
    // 0x5d1ec0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D1398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D1398u, 0x5D1EBCu, 0x5D1EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1EC4u;
label_5d1ec4:
    // 0x5d1ec4: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x5d1ec4u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x5d1ec8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5d1ec8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5d1ecc:
    // 0x5d1ecc: 0xc1744f8  jal         func_5D13E0
    ctx->pc = 0x5D1ECCu;
    SET_GPR_U32(ctx, 31, 0x5D1ED4u);
    ctx->pc = 0x5D1ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D1ECCu;
    // 0x5d1ed0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D13E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D13E0u, 0x5D1ECCu, 0x5D1ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1ED4u;
label_5d1ed4:
    // 0x5d1ed4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5D1ED4u;
    {
        const bool branch_taken_0x5d1ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D1ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D1ED4u;
        // 0x5d1ed8: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d1ed4) {
            ctx->pc = 0x5D1EFCu;
            goto label_5d1efc;
        }
    }
    ctx->pc = 0x5D1EDCu;
label_5d1edc:
    // 0x5d1edc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5d1edcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d1ee0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5d1ee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d1ee4: 0xc174534  jal         func_5D14D0
    ctx->pc = 0x5D1EE4u;
    SET_GPR_U32(ctx, 31, 0x5D1EECu);
    ctx->pc = 0x5D1EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D1EE4u;
    // 0x5d1ee8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D14D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D14D0u, 0x5D1EE4u, 0x5D1EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1EECu;
label_5d1eec:
    // 0x5d1eec: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x5d1eecu;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x5d1ef0: 0xc174556  jal         func_5D1558
    ctx->pc = 0x5D1EF0u;
    SET_GPR_U32(ctx, 31, 0x5D1EF8u);
    ctx->pc = 0x5D1EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D1EF0u;
    // 0x5d1ef4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D1558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D1558u, 0x5D1EF0u, 0x5D1EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1EF8u;
label_5d1ef8:
    // 0x5d1ef8: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x5d1ef8u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
label_5d1efc:
    // 0x5d1efc: 0xc1745fa  jal         func_5D17E8
    ctx->pc = 0x5D1EFCu;
    SET_GPR_U32(ctx, 31, 0x5D1F04u);
    ctx->pc = 0x5D1F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D1EFCu;
    // 0x5d1f00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D17E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D17E8u, 0x5D1EFCu, 0x5D1F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1F04u;
label_5d1f04:
    // 0x5d1f04: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x5d1f04u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[20] = ctx->f[20] / ctx->f[0];
    // 0x5d1f08: 0xc187774  jal         func_61DDD0
    ctx->pc = 0x5D1F08u;
    SET_GPR_U32(ctx, 31, 0x5D1F10u);
    ctx->pc = 0x61DDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDD0u, 0x5D1F08u, 0x5D1F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1F10u;
label_5d1f10:
    // 0x5d1f10: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5D1F10u;
    {
        const bool branch_taken_0x5d1f10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d1f10) {
            ctx->pc = 0x5D1F14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D1F10u;
            // 0x5d1f14: 0x4615a502  mul.s       $f20, $f20, $f21 (Delay Slot)
            ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[21]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D1F18u;
            goto label_5d1f18;
        }
    }
    ctx->pc = 0x5D1F18u;
label_5d1f18:
    // 0x5d1f18: 0xc1745a6  jal         func_5D1698
    ctx->pc = 0x5D1F18u;
    SET_GPR_U32(ctx, 31, 0x5D1F20u);
    ctx->pc = 0x5D1F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D1F18u;
    // 0x5d1f1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D1698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D1698u, 0x5D1F18u, 0x5D1F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1F20u;
label_5d1f20:
    // 0x5d1f20: 0x4600a300  add.s       $f12, $f20, $f0
    ctx->pc = 0x5d1f20u;
    ctx->f[12] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x5d1f24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5d1f24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d1f28: 0xc174612  jal         func_5D1848
    ctx->pc = 0x5D1F28u;
    SET_GPR_U32(ctx, 31, 0x5D1F30u);
    ctx->pc = 0x5D1F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D1F28u;
    // 0x5d1f2c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D1848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D1848u, 0x5D1F28u, 0x5D1F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1F30u;
label_5d1f30:
    // 0x5d1f30: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x5d1f30u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5d1f34: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x5d1f34u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x5d1f38: 0x46146036  c.le.s      $f12, $f20
    ctx->pc = 0x5d1f38u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d1f3c: 0x0  nop
    ctx->pc = 0x5d1f3cu;
    // NOP
    // 0x5d1f40: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x5D1F40u;
    {
        const bool branch_taken_0x5d1f40 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5d1f40) {
            ctx->pc = 0x5D1F44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D1F40u;
            // 0x5d1f44: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[12]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D1F58u;
            goto label_5d1f58;
        }
    }
    ctx->pc = 0x5D1F48u;
    // 0x5d1f48: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5d1f48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5d1f4c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d1f4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d1f50: 0x0  nop
    ctx->pc = 0x5d1f50u;
    // NOP
    // 0x5d1f54: 0x4600a029  min.s       $f0, $f20, $f0
    ctx->pc = 0x5d1f54u;
    ctx->f[0] = std::min(ctx->f[20], ctx->f[0]);
label_5d1f58:
    // 0x5d1f58: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D1F58u;
    {
        const bool branch_taken_0x5d1f58 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D1F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D1F58u;
        // 0x5d1f5c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d1f58) {
            ctx->pc = 0x5D1F68u;
            goto label_5d1f68;
        }
    }
    ctx->pc = 0x5D1F60u;
    // 0x5d1f60: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x5d1f60u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d1f64: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x5d1f64u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
label_5d1f68:
    // 0x5d1f68: 0xc179cb4  jal         func_5E72D0
    ctx->pc = 0x5D1F68u;
    SET_GPR_U32(ctx, 31, 0x5D1F70u);
    ctx->pc = 0x5E72D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72D0u, 0x5D1F68u, 0x5D1F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1F70u;
label_5d1f70:
    // 0x5d1f70: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5D1F70u;
    {
        const bool branch_taken_0x5d1f70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d1f70) {
            ctx->pc = 0x5D1FA4u;
            goto label_5d1fa4;
        }
    }
    ctx->pc = 0x5D1F78u;
    // 0x5d1f78: 0xc179d00  jal         func_5E7400
    ctx->pc = 0x5D1F78u;
    SET_GPR_U32(ctx, 31, 0x5D1F80u);
    ctx->pc = 0x5E7400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7400u, 0x5D1F78u, 0x5D1F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1F80u;
label_5d1f80:
    // 0x5d1f80: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5d1f80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5d1f84: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5D1F84u;
    {
        const bool branch_taken_0x5d1f84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5d1f84) {
            ctx->pc = 0x5D1FA4u;
            goto label_5d1fa4;
        }
    }
    ctx->pc = 0x5D1F8Cu;
    // 0x5d1f8c: 0xc179ce6  jal         func_5E7398
    ctx->pc = 0x5D1F8Cu;
    SET_GPR_U32(ctx, 31, 0x5D1F94u);
    ctx->pc = 0x5E7398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7398u, 0x5D1F8Cu, 0x5D1F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1F94u;
label_5d1f94:
    // 0x5d1f94: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D1F94u;
    {
        const bool branch_taken_0x5d1f94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d1f94) {
            ctx->pc = 0x5D1FA4u;
            goto label_5d1fa4;
        }
    }
    ctx->pc = 0x5D1F9Cu;
    // 0x5d1f9c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5d1f9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5d1fa0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5d1fa0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_5d1fa4:
    // 0x5d1fa4: 0xc179d00  jal         func_5E7400
    ctx->pc = 0x5D1FA4u;
    SET_GPR_U32(ctx, 31, 0x5D1FACu);
    ctx->pc = 0x5E7400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7400u, 0x5D1FA4u, 0x5D1FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1FACu;
label_5d1fac:
    // 0x5d1fac: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5D1FACu;
    {
        const bool branch_taken_0x5d1fac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d1fac) {
            ctx->pc = 0x5D1FC8u;
            goto label_5d1fc8;
        }
    }
    ctx->pc = 0x5D1FB4u;
    // 0x5d1fb4: 0xc179d00  jal         func_5E7400
    ctx->pc = 0x5D1FB4u;
    SET_GPR_U32(ctx, 31, 0x5D1FBCu);
    ctx->pc = 0x5E7400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7400u, 0x5D1FB4u, 0x5D1FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1FBCu;
label_5d1fbc:
    // 0x5d1fbc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5d1fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d1fc0: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5D1FC0u;
    {
        const bool branch_taken_0x5d1fc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5D1FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D1FC0u;
        // 0x5d1fc4: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d1fc0) {
            ctx->pc = 0x5D1FD4u;
            goto label_5d1fd4;
        }
    }
    ctx->pc = 0x5D1FC8u;
label_5d1fc8:
    // 0x5d1fc8: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x5d1fc8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5d1fcc: 0x0  nop
    ctx->pc = 0x5d1fccu;
    // NOP
    // 0x5d1fd0: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x5d1fd0u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_5d1fd4:
    // 0x5d1fd4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5d1fd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5d1fd8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5d1fd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5d1fdc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5d1fdcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5d1fe0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5d1fe0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5d1fe4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x5d1fe4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d1fe8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5d1fe8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d1fec: 0xc7b50078  lwc1        $f21, 0x78($sp)
    ctx->pc = 0x5d1fecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5d1ff0: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x5d1ff0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5d1ff4: 0x3e00008  jr          $ra
    ctx->pc = 0x5D1FF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D1FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D1FF4u;
        // 0x5d1ff8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D1FF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D1FFCu;
    // 0x5d1ffc: 0x0  nop
    ctx->pc = 0x5d1ffcu;
    // NOP
}
