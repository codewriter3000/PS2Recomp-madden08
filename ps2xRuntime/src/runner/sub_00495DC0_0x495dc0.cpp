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

// Function: sub_00495DC0
// Address: 0x495dc0 - 0x496188
void sub_00495DC0_0x495dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00495DC0_0x495dc0");
#endif

    switch (ctx->pc) {
        case 0x495e04u: goto label_495e04;
        case 0x495e1cu: goto label_495e1c;
        case 0x495e48u: goto label_495e48;
        case 0x495e58u: goto label_495e58;
        case 0x495f68u: goto label_495f68;
        case 0x495f9cu: goto label_495f9c;
        case 0x495fb4u: goto label_495fb4;
        case 0x495fe8u: goto label_495fe8;
        case 0x49600cu: goto label_49600c;
        case 0x49601cu: goto label_49601c;
        case 0x496034u: goto label_496034;
        case 0x496058u: goto label_496058;
        case 0x496060u: goto label_496060;
        case 0x496070u: goto label_496070;
        case 0x4960b4u: goto label_4960b4;
        case 0x4960e0u: goto label_4960e0;
        case 0x496104u: goto label_496104;
        case 0x49611cu: goto label_49611c;
        case 0x496150u: goto label_496150;
        default: break;
    }

    ctx->pc = 0x495dc0u;

    // 0x495dc0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x495dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x495dc4: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x495dc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x495dc8: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x495dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x495dcc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x495dccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x495dd0: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x495dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x495dd4: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x495dd4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x495dd8: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x495dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x495ddc: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x495ddcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x495de0: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x495de0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x495de4: 0x26440260  addiu       $a0, $s2, 0x260
    ctx->pc = 0x495de4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 608));
    // 0x495de8: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x495de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x495dec: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x495decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x495df0: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x495df0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x495df4: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x495df4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x495df8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x495df8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x495dfc: 0xc14df20  jal         func_537C80
    ctx->pc = 0x495DFCu;
    SET_GPR_U32(ctx, 31, 0x495E04u);
    ctx->pc = 0x495E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x495DFCu;
    // 0x495e00: 0xe7b400c0  swc1        $f20, 0xC0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x495DFCu, 0x495E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x495E04u;
label_495e04:
    // 0x495e04: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x495e04u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x495e08: 0x126000be  beqz        $s3, . + 4 + (0xBE << 2)
    ctx->pc = 0x495E08u;
    {
        const bool branch_taken_0x495e08 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x495E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495E08u;
        // 0x495e0c: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495e08) {
            ctx->pc = 0x496104u;
            goto label_496104;
        }
    }
    ctx->pc = 0x495E10u;
    // 0x495e10: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x495e10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x495e14: 0xc1258a6  jal         func_496298
    ctx->pc = 0x495E14u;
    SET_GPR_U32(ctx, 31, 0x495E1Cu);
    ctx->pc = 0x495E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x495E14u;
    // 0x495e18: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x496298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x496298u, 0x495E14u, 0x495E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x495E1Cu;
label_495e1c:
    // 0x495e1c: 0x104000ba  beqz        $v0, . + 4 + (0xBA << 2)
    ctx->pc = 0x495E1Cu;
    {
        const bool branch_taken_0x495e1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x495E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495E1Cu;
        // 0x495e20: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495e1c) {
            ctx->pc = 0x496108u;
            goto label_496108;
        }
    }
    ctx->pc = 0x495E24u;
    // 0x495e24: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x495e24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x495e28: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x495e28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x495e2c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x495e2cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x495e30: 0x106400b4  beq         $v1, $a0, . + 4 + (0xB4 << 2)
    ctx->pc = 0x495E30u;
    {
        const bool branch_taken_0x495e30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x495E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495E30u;
        // 0x495e34: 0x266501b0  addiu       $a1, $s3, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495e30) {
            ctx->pc = 0x496104u;
            goto label_496104;
        }
    }
    ctx->pc = 0x495E38u;
    // 0x495e38: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x495e38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x495e3c: 0x264601b0  addiu       $a2, $s2, 0x1B0
    ctx->pc = 0x495e3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x495e40: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x495E40u;
    SET_GPR_U32(ctx, 31, 0x495E48u);
    ctx->pc = 0x495E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x495E40u;
    // 0x495e44: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x495E40u, 0x495E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x495E48u;
label_495e48:
    // 0x495e48: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x495e48u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x495e4c: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x495e4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x495e50: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x495E50u;
    SET_GPR_U32(ctx, 31, 0x495E58u);
    ctx->pc = 0x495E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x495E50u;
    // 0x495e54: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x495E50u, 0x495E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x495E58u;
label_495e58:
    // 0x495e58: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x495e58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x495e5c: 0x92430225  lbu         $v1, 0x225($s2)
    ctx->pc = 0x495e5cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 549)));
    // 0x495e60: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x495e60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x495e64: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x495E64u;
    {
        const bool branch_taken_0x495e64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x495E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495E64u;
        // 0x495e68: 0x28620007  slti        $v0, $v1, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x495e64) {
            ctx->pc = 0x495EC4u;
            goto label_495ec4;
        }
    }
    ctx->pc = 0x495E6Cu;
    // 0x495e6c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x495E6Cu;
    {
        const bool branch_taken_0x495e6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x495E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495E6Cu;
        // 0x495e70: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495e6c) {
            ctx->pc = 0x495E84u;
            goto label_495e84;
        }
    }
    ctx->pc = 0x495E74u;
    // 0x495e74: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x495E74u;
    {
        const bool branch_taken_0x495e74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x495E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495E74u;
        // 0x495e78: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x495e74) {
            ctx->pc = 0x495E98u;
            goto label_495e98;
        }
    }
    ctx->pc = 0x495E7Cu;
    // 0x495e7c: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x495E7Cu;
    {
        const bool branch_taken_0x495e7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x495e7c) {
            ctx->pc = 0x495F1Cu;
            goto label_495f1c;
        }
    }
    ctx->pc = 0x495E84u;
label_495e84:
    // 0x495e84: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x495e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x495e88: 0x50620019  beql        $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x495E88u;
    {
        const bool branch_taken_0x495e88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x495e88) {
            ctx->pc = 0x495E8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x495E88u;
            // 0x495e8c: 0x8e4201c8  lw          $v0, 0x1C8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x495EF0u;
            goto label_495ef0;
        }
    }
    ctx->pc = 0x495E90u;
    // 0x495e90: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x495E90u;
    {
        const bool branch_taken_0x495e90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x495e90) {
            ctx->pc = 0x495F1Cu;
            goto label_495f1c;
        }
    }
    ctx->pc = 0x495E98u;
label_495e98:
    // 0x495e98: 0x3c013cd5  lui         $at, 0x3CD5
    ctx->pc = 0x495e98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15573 << 16));
    // 0x495e9c: 0x3421200c  ori         $at, $at, 0x200C
    ctx->pc = 0x495e9cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8204);
    // 0x495ea0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x495ea0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x495ea4: 0xc64201cc  lwc1        $f2, 0x1CC($s2)
    ctx->pc = 0x495ea4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x495ea8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x495ea8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x495eac: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x495eacu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x495eb0: 0x0  nop
    ctx->pc = 0x495eb0u;
    // NOP
    // 0x495eb4: 0x45030019  bc1tl       . + 4 + (0x19 << 2)
    ctx->pc = 0x495EB4u;
    {
        const bool branch_taken_0x495eb4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x495eb4) {
            ctx->pc = 0x495EB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x495EB4u;
            // 0x495eb8: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x495F1Cu;
            goto label_495f1c;
        }
    }
    ctx->pc = 0x495EBCu;
    // 0x495ebc: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x495EBCu;
    {
        const bool branch_taken_0x495ebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x495ebc) {
            ctx->pc = 0x495F1Cu;
            goto label_495f1c;
        }
    }
    ctx->pc = 0x495EC4u;
label_495ec4:
    // 0x495ec4: 0x8e4201c8  lw          $v0, 0x1C8($s2)
    ctx->pc = 0x495ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x495ec8: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x495ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x495ecc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x495eccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x495ed0: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x495ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x495ed4: 0xa21023  subu        $v0, $a1, $v0
    ctx->pc = 0x495ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x495ed8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x495ed8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x495edc: 0x82202a  slt         $a0, $a0, $v0
    ctx->pc = 0x495edcu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x495ee0: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x495EE0u;
    {
        const bool branch_taken_0x495ee0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x495ee0) {
            ctx->pc = 0x495F1Cu;
            goto label_495f1c;
        }
    }
    ctx->pc = 0x495EE8u;
    // 0x495ee8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x495EE8u;
    {
        const bool branch_taken_0x495ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x495EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495EE8u;
        // 0x495eec: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495ee8) {
            ctx->pc = 0x495F18u;
            goto label_495f18;
        }
    }
    ctx->pc = 0x495EF0u;
label_495ef0:
    // 0x495ef0: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x495ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x495ef4: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x495ef4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x495ef8: 0x3c03007f  lui         $v1, 0x7F
    ctx->pc = 0x495ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)127 << 16));
    // 0x495efc: 0xa21023  subu        $v0, $a1, $v0
    ctx->pc = 0x495efcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x495f00: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x495f00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x495f04: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x495f04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x495f08: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x495f08u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x495f0c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x495F0Cu;
    {
        const bool branch_taken_0x495f0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x495f0c) {
            ctx->pc = 0x495F1Cu;
            goto label_495f1c;
        }
    }
    ctx->pc = 0x495F14u;
    // 0x495f14: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x495f14u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_495f18:
    // 0x495f18: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x495f18u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_495f1c:
    // 0x495f1c: 0x56800004  bnel        $s4, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x495F1Cu;
    {
        const bool branch_taken_0x495f1c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x495f1c) {
            ctx->pc = 0x495F20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x495F1Cu;
            // 0x495f20: 0x86440b98  lh          $a0, 0xB98($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2968)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x495F30u;
            goto label_495f30;
        }
    }
    ctx->pc = 0x495F24u;
    // 0x495f24: 0x13c00078  beqz        $fp, . + 4 + (0x78 << 2)
    ctx->pc = 0x495F24u;
    {
        const bool branch_taken_0x495f24 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x495F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495F24u;
        // 0x495f28: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495f24) {
            ctx->pc = 0x496108u;
            goto label_496108;
        }
    }
    ctx->pc = 0x495F2Cu;
    // 0x495f2c: 0x86440b98  lh          $a0, 0xB98($s2)
    ctx->pc = 0x495f2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2968)));
label_495f30:
    // 0x495f30: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x495f30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x495f34: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x495f34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x495f38: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x495f38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x495f3c: 0x204182a  slt         $v1, $s0, $a0
    ctx->pc = 0x495f3cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x495f40: 0x24820003  addiu       $v0, $a0, 0x3
    ctx->pc = 0x495f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
    // 0x495f44: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x495f44u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x495f48: 0xc64c0b18  lwc1        $f12, 0xB18($s2)
    ctx->pc = 0x495f48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 2840)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x495f4c: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x495f4cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x495f50: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x495f50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x495f54: 0x0  nop
    ctx->pc = 0x495f54u;
    // NOP
    // 0x495f58: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x495f58u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x495f5c: 0x46146302  mul.s       $f12, $f12, $f20
    ctx->pc = 0x495f5cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    // 0x495f60: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x495F60u;
    SET_GPR_U32(ctx, 31, 0x495F68u);
    ctx->pc = 0x495F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x495F60u;
    // 0x495f64: 0x460c0300  add.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x495F60u, 0x495F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x495F68u;
label_495f68:
    // 0x495f68: 0x86630b98  lh          $v1, 0xB98($s3)
    ctx->pc = 0x495f68u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2968)));
    // 0x495f6c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x495f6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x495f70: 0xc6600b18  lwc1        $f0, 0xB18($s3)
    ctx->pc = 0x495f70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 2840)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x495f74: 0x203802a  slt         $s0, $s0, $v1
    ctx->pc = 0x495f74u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x495f78: 0x24620003  addiu       $v0, $v1, 0x3
    ctx->pc = 0x495f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x495f7c: 0x70100b  movn        $v0, $v1, $s0
    ctx->pc = 0x495f7cu;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x495f80: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x495f80u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x495f84: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x495f84u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x495f88: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x495f88u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x495f8c: 0x0  nop
    ctx->pc = 0x495f8cu;
    // NOP
    // 0x495f90: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x495f90u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x495f94: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x495F94u;
    SET_GPR_U32(ctx, 31, 0x495F9Cu);
    ctx->pc = 0x495F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x495F94u;
    // 0x495f98: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x495F94u, 0x495F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x495F9Cu;
label_495f9c:
    // 0x495f9c: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x495f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x495fa0: 0x752823  subu        $a1, $v1, $s5
    ctx->pc = 0x495fa0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x495fa4: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x495FA4u;
    {
        const bool branch_taken_0x495fa4 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x495FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495FA4u;
        // 0x495fa8: 0x2228823  subu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495fa4) {
            ctx->pc = 0x495FB8u;
            goto label_495fb8;
        }
    }
    ctx->pc = 0x495FACu;
    // 0x495fac: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x495FACu;
    SET_GPR_U32(ctx, 31, 0x495FB4u);
    ctx->pc = 0x495FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x495FACu;
    // 0x495fb0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x495FACu, 0x495FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x495FB4u;
label_495fb4:
    // 0x495fb4: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x495fb4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_495fb8:
    // 0x495fb8: 0x2e240033  sltiu       $a0, $s1, 0x33
    ctx->pc = 0x495fb8u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)51) ? 1 : 0);
    // 0x495fbc: 0x24030032  addiu       $v1, $zero, 0x32
    ctx->pc = 0x495fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x495fc0: 0x64880a  movz        $s1, $v1, $a0
    ctx->pc = 0x495fc0u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    // 0x495fc4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x495fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x495fc8: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x495fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x495fcc: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x495FCCu;
    {
        const bool branch_taken_0x495fcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x495fcc) {
            ctx->pc = 0x495FD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x495FCCu;
            // 0x495fd0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x495FD4u;
            goto label_495fd4;
        }
    }
    ctx->pc = 0x495FD4u;
label_495fd4:
    // 0x495fd4: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x495fd4u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x495fd8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x495fd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x495fdc: 0xb012  mflo        $s6
    ctx->pc = 0x495fdcu;
    SET_GPR_U64(ctx, 22, ctx->lo);
    // 0x495fe0: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x495FE0u;
    SET_GPR_U32(ctx, 31, 0x495FE8u);
    ctx->pc = 0x495FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x495FE0u;
    // 0x495fe4: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x495FE0u, 0x495FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x495FE8u;
label_495fe8:
    // 0x495fe8: 0x12200032  beqz        $s1, . + 4 + (0x32 << 2)
    ctx->pc = 0x495FE8u;
    {
        const bool branch_taken_0x495fe8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x495FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495FE8u;
        // 0x495fec: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495fe8) {
            ctx->pc = 0x4960B4u;
            goto label_4960b4;
        }
    }
    ctx->pc = 0x495FF0u;
    // 0x495ff0: 0x2b1102b  sltu        $v0, $s5, $s1
    ctx->pc = 0x495ff0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x495ff4: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x495FF4u;
    {
        const bool branch_taken_0x495ff4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x495ff4) {
            ctx->pc = 0x4960B4u;
            goto label_4960b4;
        }
    }
    ctx->pc = 0x495FFCu;
    // 0x495ffc: 0x1280002d  beqz        $s4, . + 4 + (0x2D << 2)
    ctx->pc = 0x495FFCu;
    {
        const bool branch_taken_0x495ffc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x496000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495FFCu;
        // 0x496000: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495ffc) {
            ctx->pc = 0x4960B4u;
            goto label_4960b4;
        }
    }
    ctx->pc = 0x496004u;
    // 0x496004: 0xc1392cc  jal         func_4E4B30
    ctx->pc = 0x496004u;
    SET_GPR_U32(ctx, 31, 0x49600Cu);
    ctx->pc = 0x496008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x496004u;
    // 0x496008: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E4B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E4B30u, 0x496004u, 0x49600Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49600Cu;
label_49600c:
    // 0x49600c: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x49600Cu;
    {
        const bool branch_taken_0x49600c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x49600c) {
            ctx->pc = 0x4960B4u;
            goto label_4960b4;
        }
    }
    ctx->pc = 0x496014u;
    // 0x496014: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x496014u;
    SET_GPR_U32(ctx, 31, 0x49601Cu);
    ctx->pc = 0x496018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x496014u;
    // 0x496018: 0x3c110092  lui         $s1, 0x92 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)146 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x496014u, 0x49601Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49601Cu;
label_49601c:
    // 0x49601c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x49601cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x496020: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x496020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x496024: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x496024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x496028: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x496028u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49602c: 0xc14df54  jal         func_537D50
    ctx->pc = 0x49602Cu;
    SET_GPR_U32(ctx, 31, 0x496034u);
    ctx->pc = 0x496030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49602Cu;
    // 0x496030: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x49602Cu, 0x496034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x496034u;
label_496034:
    // 0x496034: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x496034u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x496038: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x496038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x49603c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x49603cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x496040: 0x26050008  addiu       $a1, $s0, 0x8
    ctx->pc = 0x496040u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x496044: 0xe6010010  swc1        $f1, 0x10($s0)
    ctx->pc = 0x496044u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x496048: 0xc64001b4  lwc1        $f0, 0x1B4($s2)
    ctx->pc = 0x496048u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x49604c: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x49604cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x496050: 0xc14df54  jal         func_537D50
    ctx->pc = 0x496050u;
    SET_GPR_U32(ctx, 31, 0x496058u);
    ctx->pc = 0x496054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x496050u;
    // 0x496054: 0xe6000014  swc1        $f0, 0x14($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x496050u, 0x496058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x496058u;
label_496058:
    // 0x496058: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x496058u;
    SET_GPR_U32(ctx, 31, 0x496060u);
    ctx->pc = 0x49605Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x496058u;
    // 0x49605c: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x496058u, 0x496060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x496060u;
label_496060:
    // 0x496060: 0x2624ce80  addiu       $a0, $s1, -0x3180
    ctx->pc = 0x496060u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294954624));
    // 0x496064: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x496064u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x496068: 0xc15db86  jal         func_576E18
    ctx->pc = 0x496068u;
    SET_GPR_U32(ctx, 31, 0x496070u);
    ctx->pc = 0x49606Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x496068u;
    // 0x49606c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576E18u, 0x496068u, 0x496070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x496070u;
label_496070:
    // 0x496070: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x496070u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x496074: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x496074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x496078: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x496078u;
    {
        const bool branch_taken_0x496078 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x49607Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496078u;
        // 0x49607c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496078) {
            ctx->pc = 0x4960A0u;
            goto label_4960a0;
        }
    }
    ctx->pc = 0x496080u;
    // 0x496080: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x496080u;
    {
        const bool branch_taken_0x496080 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x496084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496080u;
        // 0x496084: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496080) {
            ctx->pc = 0x4960A0u;
            goto label_4960a0;
        }
    }
    ctx->pc = 0x496088u;
    // 0x496088: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x496088u;
    {
        const bool branch_taken_0x496088 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x49608Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496088u;
        // 0x49608c: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496088) {
            ctx->pc = 0x4960A0u;
            goto label_4960a0;
        }
    }
    ctx->pc = 0x496090u;
    // 0x496090: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x496090u;
    {
        const bool branch_taken_0x496090 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x496094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496090u;
        // 0x496094: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496090) {
            ctx->pc = 0x4960A0u;
            goto label_4960a0;
        }
    }
    ctx->pc = 0x496098u;
    // 0x496098: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x496098u;
    {
        const bool branch_taken_0x496098 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x496098) {
            ctx->pc = 0x4960B4u;
            goto label_4960b4;
        }
    }
    ctx->pc = 0x4960A0u;
label_4960a0:
    // 0x4960a0: 0x2624ce80  addiu       $a0, $s1, -0x3180
    ctx->pc = 0x4960a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294954624));
    // 0x4960a4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4960a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4960a8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4960a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4960ac: 0xc15dbf6  jal         func_576FD8
    ctx->pc = 0x4960ACu;
    SET_GPR_U32(ctx, 31, 0x4960B4u);
    ctx->pc = 0x4960B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4960ACu;
    // 0x4960b0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576FD8u, 0x4960ACu, 0x4960B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4960B4u;
label_4960b4:
    // 0x4960b4: 0x12c00013  beqz        $s6, . + 4 + (0x13 << 2)
    ctx->pc = 0x4960B4u;
    {
        const bool branch_taken_0x4960b4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x4960B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4960B4u;
        // 0x4960b8: 0x2b6102b  sltu        $v0, $s5, $s6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4960b4) {
            ctx->pc = 0x496104u;
            goto label_496104;
        }
    }
    ctx->pc = 0x4960BCu;
    // 0x4960bc: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4960BCu;
    {
        const bool branch_taken_0x4960bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4960C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4960BCu;
        // 0x4960c0: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4960bc) {
            ctx->pc = 0x496108u;
            goto label_496108;
        }
    }
    ctx->pc = 0x4960C4u;
    // 0x4960c4: 0x13c00010  beqz        $fp, . + 4 + (0x10 << 2)
    ctx->pc = 0x4960C4u;
    {
        const bool branch_taken_0x4960c4 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x4960c4) {
            ctx->pc = 0x496108u;
            goto label_496108;
        }
    }
    ctx->pc = 0x4960CCu;
    // 0x4960cc: 0x54400021  bnel        $v0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x4960CCu;
    {
        const bool branch_taken_0x4960cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4960cc) {
            ctx->pc = 0x4960D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4960CCu;
            // 0x4960d0: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x496154u;
            goto label_496154;
        }
    }
    ctx->pc = 0x4960D4u;
    // 0x4960d4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4960d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4960d8: 0xc1258a6  jal         func_496298
    ctx->pc = 0x4960D8u;
    SET_GPR_U32(ctx, 31, 0x4960E0u);
    ctx->pc = 0x4960DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4960D8u;
    // 0x4960dc: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x496298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x496298u, 0x4960D8u, 0x4960E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4960E0u;
label_4960e0:
    // 0x4960e0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4960E0u;
    {
        const bool branch_taken_0x4960e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4960E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4960E0u;
        // 0x4960e4: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4960e0) {
            ctx->pc = 0x496108u;
            goto label_496108;
        }
    }
    ctx->pc = 0x4960E8u;
    // 0x4960e8: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4960e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4960ec: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x4960ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4960f0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4960f0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4960f4: 0x10640004  beq         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4960F4u;
    {
        const bool branch_taken_0x4960f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x4960F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4960F4u;
        // 0x4960f8: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4960f4) {
            ctx->pc = 0x496108u;
            goto label_496108;
        }
    }
    ctx->pc = 0x4960FCu;
    // 0x4960fc: 0xc1301a2  jal         func_4C0688
    ctx->pc = 0x4960FCu;
    SET_GPR_U32(ctx, 31, 0x496104u);
    ctx->pc = 0x496100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4960FCu;
    // 0x496100: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C0688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C0688u, 0x4960FCu, 0x496104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x496104u;
label_496104:
    // 0x496104: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x496104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_496108:
    // 0x496108: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x496108u;
    {
        const bool branch_taken_0x496108 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x49610Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496108u;
        // 0x49610c: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496108) {
            ctx->pc = 0x496154u;
            goto label_496154;
        }
    }
    ctx->pc = 0x496110u;
    // 0x496110: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x496110u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x496114: 0xc125862  jal         func_496188
    ctx->pc = 0x496114u;
    SET_GPR_U32(ctx, 31, 0x49611Cu);
    ctx->pc = 0x496118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x496114u;
    // 0x496118: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x496188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x496188u, 0x496114u, 0x49611Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49611Cu;
label_49611c:
    // 0x49611c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x49611cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x496120: 0xc42c9ff4  lwc1        $f12, -0x600C($at)
    ctx->pc = 0x496120u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x496124: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x496124u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x496128: 0x3c01468b  lui         $at, 0x468B
    ctx->pc = 0x496128u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18059 << 16));
    // 0x49612c: 0x34215352  ori         $at, $at, 0x5352
    ctx->pc = 0x49612cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21330);
    // 0x496130: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x496130u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x496134: 0xc6410258  lwc1        $f1, 0x258($s2)
    ctx->pc = 0x496134u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x496138: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x496138u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x49613c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x49613cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x496140: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x496140u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x496144: 0x460c0b03  div.s       $f12, $f1, $f12
    ctx->pc = 0x496144u;
    if (ctx->f[12] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[12] = ctx->f[1] / ctx->f[12];
    // 0x496148: 0xc174d22  jal         func_5D3488
    ctx->pc = 0x496148u;
    SET_GPR_U32(ctx, 31, 0x496150u);
    ctx->pc = 0x49614Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x496148u;
    // 0x49614c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D3488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D3488u, 0x496148u, 0x496150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x496150u;
label_496150:
    // 0x496150: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x496150u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_496154:
    // 0x496154: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x496154u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x496158: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x496158u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x49615c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x49615cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x496160: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x496160u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x496164: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x496164u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x496168: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x496168u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x49616c: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x49616cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x496170: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x496170u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x496174: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x496174u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x496178: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x496178u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x49617c: 0x3e00008  jr          $ra
    ctx->pc = 0x49617Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x496180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49617Cu;
        // 0x496180: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49617Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x496184u;
    // 0x496184: 0x0  nop
    ctx->pc = 0x496184u;
    // NOP
}
