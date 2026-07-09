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

// Function: sub_004F1D50
// Address: 0x4f1d50 - 0x4f1eb8
void sub_004F1D50_0x4f1d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004F1D50_0x4f1d50");
#endif

    switch (ctx->pc) {
        case 0x4f1db0u: goto label_4f1db0;
        case 0x4f1db8u: goto label_4f1db8;
        case 0x4f1dc4u: goto label_4f1dc4;
        case 0x4f1e60u: goto label_4f1e60;
        case 0x4f1e70u: goto label_4f1e70;
        case 0x4f1e80u: goto label_4f1e80;
        default: break;
    }

    ctx->pc = 0x4f1d50u;

    // 0x4f1d50: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x4f1d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x4f1d54: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x4f1d54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x4f1d58: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4f1d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x4f1d5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4f1d5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1d60: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x4f1d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x4f1d64: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4f1d64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1d68: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4f1d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x4f1d6c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x4f1d6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1d70: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x4f1d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x4f1d74: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4f1d74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4f1d78: 0x12200045  beqz        $s1, . + 4 + (0x45 << 2)
    ctx->pc = 0x4F1D78u;
    {
        const bool branch_taken_0x4f1d78 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F1D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F1D78u;
        // 0x4f1d7c: 0xe7b40080  swc1        $f20, 0x80($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f1d78) {
            ctx->pc = 0x4F1E90u;
            goto label_4f1e90;
        }
    }
    ctx->pc = 0x4F1D80u;
    // 0x4f1d80: 0x12400043  beqz        $s2, . + 4 + (0x43 << 2)
    ctx->pc = 0x4F1D80u;
    {
        const bool branch_taken_0x4f1d80 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F1D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F1D80u;
        // 0x4f1d84: 0x2403000f  addiu       $v1, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f1d80) {
            ctx->pc = 0x4F1E90u;
            goto label_4f1e90;
        }
    }
    ctx->pc = 0x4F1D88u;
    // 0x4f1d88: 0x8e04031c  lw          $a0, 0x31C($s0)
    ctx->pc = 0x4f1d88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4f1d8c: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x4f1d8cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4f1d90: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x4F1D90u;
    {
        const bool branch_taken_0x4f1d90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4F1D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F1D90u;
        // 0x4f1d94: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f1d90) {
            ctx->pc = 0x4F1D9Cu;
            goto label_4f1d9c;
        }
    }
    ctx->pc = 0x4F1D98u;
    // 0x4f1d98: 0x9214015f  lbu         $s4, 0x15F($s0)
    ctx->pc = 0x4f1d98u;
    SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 351)));
label_4f1d9c:
    // 0x4f1d9c: 0x261301b0  addiu       $s3, $s0, 0x1B0
    ctx->pc = 0x4f1d9cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x4f1da0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4f1da0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1da4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4f1da4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1da8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4F1DA8u;
    SET_GPR_U32(ctx, 31, 0x4F1DB0u);
    ctx->pc = 0x4F1DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F1DA8u;
    // 0x4f1dac: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4F1DA8u, 0x4F1DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F1DB0u;
label_4f1db0:
    // 0x4f1db0: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4F1DB0u;
    SET_GPR_U32(ctx, 31, 0x4F1DB8u);
    ctx->pc = 0x4F1DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F1DB0u;
    // 0x4f1db4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4F1DB0u, 0x4F1DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F1DB8u;
label_4f1db8:
    // 0x4f1db8: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4f1db8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4f1dbc: 0xc18646c  jal         func_6191B0
    ctx->pc = 0x4F1DBCu;
    SET_GPR_U32(ctx, 31, 0x4F1DC4u);
    ctx->pc = 0x4F1DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F1DBCu;
    // 0x4f1dc0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6191B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6191B0u, 0x4F1DBCu, 0x4F1DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F1DC4u;
label_4f1dc4:
    // 0x4f1dc4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4f1dc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4f1dc8: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x4f1dc8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x4f1dcc: 0x0  nop
    ctx->pc = 0x4f1dccu;
    // NOP
    // 0x4f1dd0: 0x46002036  c.le.s      $f4, $f0
    ctx->pc = 0x4f1dd0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f1dd4: 0x0  nop
    ctx->pc = 0x4f1dd4u;
    // NOP
    // 0x4f1dd8: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x4F1DD8u;
    {
        const bool branch_taken_0x4f1dd8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f1dd8) {
            ctx->pc = 0x4F1E1Cu;
            goto label_4f1e1c;
        }
    }
    ctx->pc = 0x4F1DE0u;
    // 0x4f1de0: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x4f1de0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x4f1de4: 0x3c013e38  lui         $at, 0x3E38
    ctx->pc = 0x4f1de4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15928 << 16));
    // 0x4f1de8: 0x342151ec  ori         $at, $at, 0x51EC
    ctx->pc = 0x4f1de8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20972);
    // 0x4f1dec: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4f1decu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4f1df0: 0x3c013ca3  lui         $at, 0x3CA3
    ctx->pc = 0x4f1df0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15523 << 16));
    // 0x4f1df4: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x4f1df4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x4f1df8: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4f1df8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4f1dfc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4f1dfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4f1e00: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f1e00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f1e04: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4f1e04u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4f1e08: 0x0  nop
    ctx->pc = 0x4f1e08u;
    // NOP
    // 0x4f1e0c: 0x46040003  div.s       $f0, $f0, $f4
    ctx->pc = 0x4f1e0cu;
    if (ctx->f[4] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[4];
    // 0x4f1e10: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x4f1e10u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x4f1e14: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x4f1e14u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4f1e18: 0x4601a502  mul.s       $f20, $f20, $f1
    ctx->pc = 0x4f1e18u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
label_4f1e1c:
    // 0x4f1e1c: 0x12800003  beqz        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F1E1Cu;
    {
        const bool branch_taken_0x4f1e1c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F1E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F1E1Cu;
        // 0x4f1e20: 0xc621000c  lwc1        $f1, 0xC($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f1e1c) {
            ctx->pc = 0x4F1E2Cu;
            goto label_4f1e2c;
        }
    }
    ctx->pc = 0x4F1E24u;
    // 0x4f1e24: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x4f1e24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f1e28: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x4f1e28u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_4f1e2c:
    // 0x4f1e2c: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x4f1e2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4f1e30: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x4f1e30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x4f1e34: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4f1e34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4f1e38: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4f1e38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4f1e3c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f1e3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f1e40: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x4f1e40u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x4f1e44: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4f1e44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4f1e48: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x4f1e48u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4f1e4c: 0xc7ad0000  lwc1        $f13, 0x0($sp)
    ctx->pc = 0x4f1e4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4f1e50: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4f1e50u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4f1e54: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x4f1e54u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x4f1e58: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4F1E58u;
    SET_GPR_U32(ctx, 31, 0x4F1E60u);
    ctx->pc = 0x4F1E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F1E58u;
    // 0x4f1e5c: 0x4602a528  max.s       $f20, $f20, $f2 (Delay Slot)
    ctx->f[20] = std::max(ctx->f[20], ctx->f[2]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4F1E58u, 0x4F1E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F1E60u;
label_4f1e60:
    // 0x4f1e60: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4f1e60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1e64: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4f1e64u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4f1e68: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4F1E68u;
    SET_GPR_U32(ctx, 31, 0x4F1E70u);
    ctx->pc = 0x4F1E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F1E68u;
    // 0x4f1e6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4F1E68u, 0x4F1E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F1E70u;
label_4f1e70:
    // 0x4f1e70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4f1e70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1e74: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4f1e74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1e78: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4F1E78u;
    SET_GPR_U32(ctx, 31, 0x4F1E80u);
    ctx->pc = 0x4F1E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F1E78u;
    // 0x4f1e7c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4F1E78u, 0x4F1E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F1E80u;
label_4f1e80:
    // 0x4f1e80: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x4f1e80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f1e84: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x4f1e84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f1e88: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x4f1e88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x4f1e8c: 0xe6410004  swc1        $f1, 0x4($s2)
    ctx->pc = 0x4f1e8cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
label_4f1e90:
    // 0x4f1e90: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4f1e90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4f1e94: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4f1e94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4f1e98: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4f1e98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4f1e9c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4f1e9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4f1ea0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x4f1ea0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4f1ea4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4f1ea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4f1ea8: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x4f1ea8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4f1eac: 0x3e00008  jr          $ra
    ctx->pc = 0x4F1EACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F1EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F1EACu;
        // 0x4f1eb0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F1EACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F1EB4u;
    // 0x4f1eb4: 0x0  nop
    ctx->pc = 0x4f1eb4u;
    // NOP
}
