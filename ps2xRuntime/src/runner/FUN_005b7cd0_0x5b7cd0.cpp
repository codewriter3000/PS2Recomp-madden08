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

// Function: FUN_005b7cd0
// Address: 0x5b7cd0 - 0x5b7e44
void FUN_005b7cd0_0x5b7cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b7cd0_0x5b7cd0");
#endif

    switch (ctx->pc) {
        case 0x5b7d08u: goto label_5b7d08;
        case 0x5b7d30u: goto label_5b7d30;
        case 0x5b7dc8u: goto label_5b7dc8;
        case 0x5b7ddcu: goto label_5b7ddc;
        case 0x5b7e18u: goto label_5b7e18;
        case 0x5b7e2cu: goto label_5b7e2c;
        default: break;
    }

    ctx->pc = 0x5b7cd0u;

    // 0x5b7cd0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5b7cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5b7cd4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5b7cd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5b7cd8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5b7cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5b7cdc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5b7cdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b7ce0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5b7ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5b7ce4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b7ce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b7ce8: 0x92220229  lbu         $v0, 0x229($s1)
    ctx->pc = 0x5b7ce8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 553)));
    // 0x5b7cec: 0x14400050  bnez        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x5B7CECu;
    {
        const bool branch_taken_0x5b7cec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B7CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7CECu;
        // 0x5b7cf0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7cec) {
            ctx->pc = 0x5B7E30u;
            goto label_5b7e30;
        }
    }
    ctx->pc = 0x5B7CF4u;
    // 0x5b7cf4: 0x26320208  addiu       $s2, $s1, 0x208
    ctx->pc = 0x5b7cf4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 520));
    // 0x5b7cf8: 0x263001b0  addiu       $s0, $s1, 0x1B0
    ctx->pc = 0x5b7cf8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x5b7cfc: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x5b7cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x5b7d00: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5B7D00u;
    SET_GPR_U32(ctx, 31, 0x5B7D08u);
    ctx->pc = 0x5B7D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B7D00u;
    // 0x5b7d04: 0x8e450004  lw          $a1, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5B7D00u, 0x5B7D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B7D08u;
label_5b7d08:
    // 0x5b7d08: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5b7d08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b7d0c: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x5b7d0cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5b7d10: 0x18800026  blez        $a0, . + 4 + (0x26 << 2)
    ctx->pc = 0x5B7D10u;
    {
        const bool branch_taken_0x5b7d10 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x5B7D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7D10u;
        // 0x5b7d14: 0x3c02003f  lui         $v0, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7d10) {
            ctx->pc = 0x5B7DACu;
            goto label_5b7dac;
        }
    }
    ctx->pc = 0x5B7D18u;
    // 0x5b7d18: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5b7d18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5b7d1c: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x5b7d1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x5b7d20: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B7D20u;
    {
        const bool branch_taken_0x5b7d20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b7d20) {
            ctx->pc = 0x5B7D38u;
            goto label_5b7d38;
        }
    }
    ctx->pc = 0x5B7D28u;
    // 0x5b7d28: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x5B7D28u;
    SET_GPR_U32(ctx, 31, 0x5B7D30u);
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x5B7D28u, 0x5B7D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B7D30u;
label_5b7d30:
    // 0x5b7d30: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5B7D30u;
    {
        const bool branch_taken_0x5b7d30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B7D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7D30u;
        // 0x5b7d34: 0x460000c6  mov.s       $f3, $f0 (Delay Slot)
        ctx->f[3] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7d30) {
            ctx->pc = 0x5B7D40u;
            goto label_5b7d40;
        }
    }
    ctx->pc = 0x5B7D38u;
label_5b7d38:
    // 0x5b7d38: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5b7d38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5b7d3c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5b7d3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_5b7d40:
    // 0x5b7d40: 0xc6020024  lwc1        $f2, 0x24($s0)
    ctx->pc = 0x5b7d40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5b7d44: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x5b7d44u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b7d48: 0x0  nop
    ctx->pc = 0x5b7d48u;
    // NOP
    // 0x5b7d4c: 0x46011032  c.eq.s      $f2, $f1
    ctx->pc = 0x5b7d4cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b7d50: 0x0  nop
    ctx->pc = 0x5b7d50u;
    // NOP
    // 0x5b7d54: 0x45030007  bc1tl       . + 4 + (0x7 << 2)
    ctx->pc = 0x5B7D54u;
    {
        const bool branch_taken_0x5b7d54 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b7d54) {
            ctx->pc = 0x5B7D58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B7D54u;
            // 0x5b7d58: 0x46011802  mul.s       $f0, $f3, $f1 (Delay Slot)
            ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B7D74u;
            goto label_5b7d74;
        }
    }
    ctx->pc = 0x5B7D5Cu;
    // 0x5b7d5c: 0xc601001c  lwc1        $f1, 0x1C($s0)
    ctx->pc = 0x5b7d5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5b7d60: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5b7d60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5b7d64: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b7d64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b7d68: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x5b7d68u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[2];
    // 0x5b7d6c: 0x46000869  min.s       $f1, $f1, $f0
    ctx->pc = 0x5b7d6cu;
    ctx->f[1] = std::min(ctx->f[1], ctx->f[0]);
    // 0x5b7d70: 0x46011802  mul.s       $f0, $f3, $f1
    ctx->pc = 0x5b7d70u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
label_5b7d74:
    // 0x5b7d74: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x5b7d74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x5b7d78: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5b7d78u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5b7d7c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5b7d7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5b7d80: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5b7d80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5b7d84: 0xc4239ff4  lwc1        $f3, -0x600C($at)
    ctx->pc = 0x5b7d84u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5b7d88: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5b7d88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5b7d8c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b7d8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b7d90: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x5b7d90u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x5b7d94: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x5b7d94u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x5b7d98: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5b7d98u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b7d9c: 0x0  nop
    ctx->pc = 0x5b7d9cu;
    // NOP
    // 0x5b7da0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x5B7DA0u;
    {
        const bool branch_taken_0x5b7da0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B7DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7DA0u;
        // 0x5b7da4: 0x46000886  mov.s       $f2, $f1 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7da0) {
            ctx->pc = 0x5B7DACu;
            goto label_5b7dac;
        }
    }
    ctx->pc = 0x5B7DA8u;
    // 0x5b7da8: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x5b7da8u;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
label_5b7dac:
    // 0x5b7dac: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5b7dacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5b7db0: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x5b7db0u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b7db4: 0xc6010034  lwc1        $f1, 0x34($s0)
    ctx->pc = 0x5b7db4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5b7db8: 0x46020081  sub.s       $f2, $f0, $f2
    ctx->pc = 0x5b7db8u;
    ctx->f[2] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x5b7dbc: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x5b7dbcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x5b7dc0: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5B7DC0u;
    SET_GPR_U32(ctx, 31, 0x5B7DC8u);
    ctx->pc = 0x5B7DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B7DC0u;
    // 0x5b7dc4: 0xe6010034  swc1        $f1, 0x34($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5B7DC0u, 0x5B7DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B7DC8u;
label_5b7dc8:
    // 0x5b7dc8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x5b7dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5b7dcc: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5B7DCCu;
    {
        const bool branch_taken_0x5b7dcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5B7DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7DCCu;
        // 0x5b7dd0: 0xc78098b4  lwc1        $f0, -0x674C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294940852)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7dcc) {
            ctx->pc = 0x5B7DECu;
            goto label_5b7dec;
        }
    }
    ctx->pc = 0x5B7DD4u;
    // 0x5b7dd4: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5B7DD4u;
    SET_GPR_U32(ctx, 31, 0x5B7DDCu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5B7DD4u, 0x5B7DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B7DDCu;
label_5b7ddc:
    // 0x5b7ddc: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x5b7ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5b7de0: 0x54430008  bnel        $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5B7DE0u;
    {
        const bool branch_taken_0x5b7de0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5b7de0) {
            ctx->pc = 0x5B7DE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B7DE0u;
            // 0x5b7de4: 0x8e460008  lw          $a2, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B7E04u;
            goto label_5b7e04;
        }
    }
    ctx->pc = 0x5B7DE8u;
    // 0x5b7de8: 0xc78098b4  lwc1        $f0, -0x674C($gp)
    ctx->pc = 0x5b7de8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294940852)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5b7dec:
    // 0x5b7dec: 0xc6420000  lwc1        $f2, 0x0($s2)
    ctx->pc = 0x5b7decu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5b7df0: 0xc6010034  lwc1        $f1, 0x34($s0)
    ctx->pc = 0x5b7df0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5b7df4: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x5b7df4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x5b7df8: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x5b7df8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x5b7dfc: 0xe6010034  swc1        $f1, 0x34($s0)
    ctx->pc = 0x5b7dfcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
    // 0x5b7e00: 0x8e460008  lw          $a2, 0x8($s2)
    ctx->pc = 0x5b7e00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_5b7e04:
    // 0x5b7e04: 0x3c070003  lui         $a3, 0x3
    ctx->pc = 0x5b7e04u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)3 << 16));
    // 0x5b7e08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5b7e08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b7e0c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5b7e0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b7e10: 0xc16ddd8  jal         func_5B7760
    ctx->pc = 0x5B7E10u;
    SET_GPR_U32(ctx, 31, 0x5B7E18u);
    ctx->pc = 0x5B7E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B7E10u;
    // 0x5b7e14: 0x34e78e38  ori         $a3, $a3, 0x8E38 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)36408);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7760u, 0x5B7E10u, 0x5B7E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B7E18u;
label_5b7e18:
    // 0x5b7e18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5b7e18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b7e1c: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x5b7e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x5b7e20: 0xc48c0034  lwc1        $f12, 0x34($a0)
    ctx->pc = 0x5b7e20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5b7e24: 0xc123ec8  jal         func_48FB20
    ctx->pc = 0x5B7E24u;
    SET_GPR_U32(ctx, 31, 0x5B7E2Cu);
    ctx->pc = 0x5B7E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B7E24u;
    // 0x5b7e28: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FB20u, 0x5B7E24u, 0x5B7E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B7E2Cu;
label_5b7e2c:
    // 0x5b7e2c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5b7e2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5b7e30:
    // 0x5b7e30: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5b7e30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b7e34: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5b7e34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b7e38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b7e38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b7e3c: 0x3e00008  jr          $ra
    ctx->pc = 0x5B7E3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B7E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7E3Cu;
        // 0x5b7e40: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B7E3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B7E44u;
}
