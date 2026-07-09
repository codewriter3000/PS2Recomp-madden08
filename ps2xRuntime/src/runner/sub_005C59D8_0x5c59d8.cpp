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

// Function: sub_005C59D8
// Address: 0x5c59d8 - 0x5c5d88
void sub_005C59D8_0x5c59d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C59D8_0x5c59d8");
#endif

    switch (ctx->pc) {
        case 0x5c5a34u: goto label_5c5a34;
        case 0x5c5a40u: goto label_5c5a40;
        case 0x5c5a4cu: goto label_5c5a4c;
        case 0x5c5aa8u: goto label_5c5aa8;
        case 0x5c5abcu: goto label_5c5abc;
        case 0x5c5ac8u: goto label_5c5ac8;
        case 0x5c5af0u: goto label_5c5af0;
        case 0x5c5b04u: goto label_5c5b04;
        case 0x5c5b2cu: goto label_5c5b2c;
        case 0x5c5b80u: goto label_5c5b80;
        case 0x5c5bdcu: goto label_5c5bdc;
        case 0x5c5bf4u: goto label_5c5bf4;
        case 0x5c5c08u: goto label_5c5c08;
        case 0x5c5c24u: goto label_5c5c24;
        case 0x5c5c38u: goto label_5c5c38;
        case 0x5c5c48u: goto label_5c5c48;
        case 0x5c5c54u: goto label_5c5c54;
        case 0x5c5c60u: goto label_5c5c60;
        case 0x5c5c78u: goto label_5c5c78;
        case 0x5c5c9cu: goto label_5c5c9c;
        case 0x5c5cb0u: goto label_5c5cb0;
        case 0x5c5cd8u: goto label_5c5cd8;
        case 0x5c5d18u: goto label_5c5d18;
        case 0x5c5d30u: goto label_5c5d30;
        case 0x5c5d4cu: goto label_5c5d4c;
        default: break;
    }

    ctx->pc = 0x5c59d8u;

    // 0x5c59d8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x5c59d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x5c59dc: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x5c59dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x5c59e0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x5c59e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c59e4: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x5c59e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x5c59e8: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x5c59e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x5c59ec: 0x2622fff6  addiu       $v0, $s1, -0xA
    ctx->pc = 0x5c59ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967286));
    // 0x5c59f0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x5c59f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x5c59f4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x5c59f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c59f8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x5c59f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x5c59fc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x5c59fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5a00: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x5c5a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x5c5a04: 0x30f000ff  andi        $s0, $a3, 0xFF
    ctx->pc = 0x5c5a04u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x5c5a08: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x5c5a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x5c5a0c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5c5a0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5c5a10: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x5c5a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x5c5a14: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x5c5a14u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c5a18: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x5c5a18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x5c5a1c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5C5A1Cu;
    {
        const bool branch_taken_0x5c5a1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C5A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5A1Cu;
        // 0x5c5a20: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5a1c) {
            ctx->pc = 0x5C5A38u;
            goto label_5c5a38;
        }
    }
    ctx->pc = 0x5C5A24u;
    // 0x5c5a24: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5c5a24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5a28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c5a28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5a2c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C5A2Cu;
    SET_GPR_U32(ctx, 31, 0x5C5A34u);
    ctx->pc = 0x5C5A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C5A2Cu;
    // 0x5c5a30: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C5A2Cu, 0x5C5A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C5A34u;
label_5c5a34:
    // 0x5c5a34: 0xa2400000  sb          $zero, 0x0($s2)
    ctx->pc = 0x5c5a34u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
label_5c5a38:
    // 0x5c5a38: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5C5A38u;
    SET_GPR_U32(ctx, 31, 0x5C5A40u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5C5A38u, 0x5C5A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C5A40u;
label_5c5a40:
    // 0x5c5a40: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c5a40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5a44: 0xc14750a  jal         func_51D428
    ctx->pc = 0x5C5A44u;
    SET_GPR_U32(ctx, 31, 0x5C5A4Cu);
    ctx->pc = 0x5C5A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C5A44u;
    // 0x5c5a48: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x5C5A44u, 0x5C5A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C5A4Cu;
label_5c5a4c:
    // 0x5c5a4c: 0x2e22000c  sltiu       $v0, $s1, 0xC
    ctx->pc = 0x5c5a4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x5c5a50: 0x104000bf  beqz        $v0, . + 4 + (0xBF << 2)
    ctx->pc = 0x5C5A50u;
    {
        const bool branch_taken_0x5c5a50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C5A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5A50u;
        // 0x5c5a54: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5a50) {
            ctx->pc = 0x5C5D50u;
            goto label_5c5d50;
        }
    }
    ctx->pc = 0x5C5A58u;
    // 0x5c5a58: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x5c5a58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x5c5a5c: 0x2442c380  addiu       $v0, $v0, -0x3C80
    ctx->pc = 0x5c5a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951808));
    // 0x5c5a60: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5c5a60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5c5a64: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5c5a64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5c5a68: 0x800008  jr          $a0
    ctx->pc = 0x5C5A68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5C5A70u: goto label_5c5a70;
            case 0x5C5AB0u: goto label_5c5ab0;
            case 0x5C5BE4u: goto label_5c5be4;
            case 0x5C5BFCu: goto label_5c5bfc;
            case 0x5C5C10u: goto label_5c5c10;
            case 0x5C5C2Cu: goto label_5c5c2c;
            case 0x5C5C40u: goto label_5c5c40;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C5A68u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5C5A70u;
label_5c5a70:
    // 0x5c5a70: 0xc66001b0  lwc1        $f0, 0x1B0($s3)
    ctx->pc = 0x5c5a70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c5a74: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x5c5a74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5c5a78: 0x3c0140d8  lui         $at, 0x40D8
    ctx->pc = 0x5c5a78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16600 << 16));
    // 0x5c5a7c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5c5a7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5c5a80: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5c5a80u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5c5a84: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5c5a84u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5c5a88: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x5c5a88u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c5a8c: 0x0  nop
    ctx->pc = 0x5c5a8cu;
    // NOP
    // 0x5c5a90: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x5C5A90u;
    {
        const bool branch_taken_0x5c5a90 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5C5A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5A90u;
        // 0x5c5a94: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5a90) {
            ctx->pc = 0x5C5AB0u;
            goto label_5c5ab0;
        }
    }
    ctx->pc = 0x5C5A98u;
    // 0x5c5a98: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5c5a98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5a9c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5c5a9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5aa0: 0xc17128e  jal         func_5C4A38
    ctx->pc = 0x5C5AA0u;
    SET_GPR_U32(ctx, 31, 0x5C5AA8u);
    ctx->pc = 0x5C5AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C5AA0u;
    // 0x5c5aa4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C4A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C4A38u, 0x5C5AA0u, 0x5C5AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C5AA8u;
label_5c5aa8:
    // 0x5c5aa8: 0x100000aa  b           . + 4 + (0xAA << 2)
    ctx->pc = 0x5C5AA8u;
    {
        const bool branch_taken_0x5c5aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C5AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5AA8u;
        // 0x5c5aac: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5aa8) {
            ctx->pc = 0x5C5D54u;
            goto label_5c5d54;
        }
    }
    ctx->pc = 0x5C5AB0u;
label_5c5ab0:
    // 0x5c5ab0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5c5ab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5ab4: 0xc170e7a  jal         func_5C39E8
    ctx->pc = 0x5C5AB4u;
    SET_GPR_U32(ctx, 31, 0x5C5ABCu);
    ctx->pc = 0x5C5AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C5AB4u;
    // 0x5c5ab8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C39E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C39E8u, 0x5C5AB4u, 0x5C5ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C5ABCu;
label_5c5abc:
    // 0x5c5abc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5c5abcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5ac0: 0xc182aa0  jal         func_60AA80
    ctx->pc = 0x5C5AC0u;
    SET_GPR_U32(ctx, 31, 0x5C5AC8u);
    ctx->pc = 0x5C5AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C5AC0u;
    // 0x5c5ac4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60AA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60AA80u, 0x5C5AC0u, 0x5C5AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C5AC8u;
label_5c5ac8:
    // 0x5c5ac8: 0xc66101b0  lwc1        $f1, 0x1B0($s3)
    ctx->pc = 0x5c5ac8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5c5acc: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x5c5accu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5ad0: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x5c5ad0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c5ad4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5c5ad4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c5ad8: 0x0  nop
    ctx->pc = 0x5c5ad8u;
    // NOP
    // 0x5c5adc: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x5C5ADCu;
    {
        const bool branch_taken_0x5c5adc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5C5AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5ADCu;
        // 0x5c5ae0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5adc) {
            ctx->pc = 0x5C5AE8u;
            goto label_5c5ae8;
        }
    }
    ctx->pc = 0x5C5AE4u;
    // 0x5c5ae4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c5ae4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5c5ae8:
    // 0x5c5ae8: 0xc170f54  jal         func_5C3D50
    ctx->pc = 0x5C5AE8u;
    SET_GPR_U32(ctx, 31, 0x5C5AF0u);
    ctx->pc = 0x5C5AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C5AE8u;
    // 0x5c5aec: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C3D50u, 0x5C5AE8u, 0x5C5AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C5AF0u;
label_5c5af0:
    // 0x5c5af0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x5c5af0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5af4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5c5af4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5af8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5c5af8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5afc: 0xc170fe2  jal         func_5C3F88
    ctx->pc = 0x5C5AFCu;
    SET_GPR_U32(ctx, 31, 0x5C5B04u);
    ctx->pc = 0x5C5B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C5AFCu;
    // 0x5c5b00: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C3F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C3F88u, 0x5C5AFCu, 0x5C5B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C5B04u;
label_5c5b04:
    // 0x5c5b04: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x5C5B04u;
    {
        const bool branch_taken_0x5c5b04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C5B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5B04u;
        // 0x5c5b08: 0x2e02000a  sltiu       $v0, $s0, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5b04) {
            ctx->pc = 0x5C5B70u;
            goto label_5c5b70;
        }
    }
    ctx->pc = 0x5C5B0Cu;
    // 0x5c5b0c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x5c5b0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c5b10: 0x16300017  bne         $s1, $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x5C5B10u;
    {
        const bool branch_taken_0x5c5b10 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        ctx->pc = 0x5C5B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5B10u;
        // 0x5c5b14: 0x2e02000a  sltiu       $v0, $s0, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5b10) {
            ctx->pc = 0x5C5B70u;
            goto label_5c5b70;
        }
    }
    ctx->pc = 0x5C5B18u;
    // 0x5c5b18: 0x26500004  addiu       $s0, $s2, 0x4
    ctx->pc = 0x5c5b18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x5c5b1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c5b1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5b20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c5b20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5b24: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C5B24u;
    SET_GPR_U32(ctx, 31, 0x5C5B2Cu);
    ctx->pc = 0x5C5B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C5B24u;
    // 0x5c5b28: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C5B24u, 0x5C5B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C5B2Cu;
label_5c5b2c:
    // 0x5c5b2c: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x5c5b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x5c5b30: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x5c5b30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x5c5b34: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5c5b34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5c5b38: 0xa2430004  sb          $v1, 0x4($s2)
    ctx->pc = 0x5c5b38u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x5c5b3c: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5c5b3cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x5c5b40: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x5c5b40u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x5c5b44: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x5c5b44u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x5c5b48: 0x3c014200  lui         $at, 0x4200
    ctx->pc = 0x5c5b48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16896 << 16));
    // 0x5c5b4c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5c5b4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5c5b50: 0x0  nop
    ctx->pc = 0x5c5b50u;
    // NOP
    // 0x5c5b54: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5c5b54u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x5c5b58: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x5c5b58u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x5c5b5c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5c5b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5c5b60: 0xa2020002  sb          $v0, 0x2($s0)
    ctx->pc = 0x5c5b60u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x5c5b64: 0xa2030003  sb          $v1, 0x3($s0)
    ctx->pc = 0x5c5b64u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x5c5b68: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x5c5b68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5c5b6c: 0x2e02000a  sltiu       $v0, $s0, 0xA
    ctx->pc = 0x5c5b6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_5c5b70:
    // 0x5c5b70: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5C5B70u;
    {
        const bool branch_taken_0x5c5b70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C5B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5B70u;
        // 0x5c5b74: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5b70) {
            ctx->pc = 0x5C5BCCu;
            goto label_5c5bcc;
        }
    }
    ctx->pc = 0x5C5B78u;
    // 0x5c5b78: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x5c5b78u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x5c5b7c: 0x0  nop
    ctx->pc = 0x5c5b7cu;
    // NOP
label_5c5b80:
    // 0x5c5b80: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x5c5b80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x5c5b84: 0x922021  addu        $a0, $a0, $s2
    ctx->pc = 0x5c5b84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x5c5b88: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x5c5b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x5c5b8c: 0x88430003  lwl         $v1, 0x3($v0)
    ctx->pc = 0x5c5b8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x5c5b90: 0x98430000  lwr         $v1, 0x0($v0)
    ctx->pc = 0x5c5b90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x5c5b94: 0xa8830003  swl         $v1, 0x3($a0)
    ctx->pc = 0x5c5b94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x5c5b98: 0xb8830000  swr         $v1, 0x0($a0)
    ctx->pc = 0x5c5b98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x5c5b9c: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x5c5b9cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5c5ba0: 0x24c30001  addiu       $v1, $a2, 0x1
    ctx->pc = 0x5c5ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x5c5ba4: 0x26050001  addiu       $a1, $s0, 0x1
    ctx->pc = 0x5c5ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5c5ba8: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x5c5ba8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5c5bac: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x5c5bacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x5c5bb0: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x5c5bb0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5c5bb4: 0x2cc3000a  sltiu       $v1, $a2, 0xA
    ctx->pc = 0x5c5bb4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x5c5bb8: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5C5BB8u;
    {
        const bool branch_taken_0x5c5bb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C5BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5BB8u;
        // 0x5c5bbc: 0xa0820000  sb          $v0, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5bb8) {
            ctx->pc = 0x5C5BCCu;
            goto label_5c5bcc;
        }
    }
    ctx->pc = 0x5C5BC0u;
    // 0x5c5bc0: 0x2e02000a  sltiu       $v0, $s0, 0xA
    ctx->pc = 0x5c5bc0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x5c5bc4: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x5C5BC4u;
    {
        const bool branch_taken_0x5c5bc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C5BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5BC4u;
        // 0x5c5bc8: 0x102080  sll         $a0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5bc4) {
            ctx->pc = 0x5C5B80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c5b80;
        }
    }
    ctx->pc = 0x5C5BCCu;
label_5c5bcc:
    // 0x5c5bcc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5c5bccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5bd0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5c5bd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5bd4: 0xc170fa0  jal         func_5C3E80
    ctx->pc = 0x5C5BD4u;
    SET_GPR_U32(ctx, 31, 0x5C5BDCu);
    ctx->pc = 0x5C5BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C5BD4u;
    // 0x5c5bd8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C3E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C3E80u, 0x5C5BD4u, 0x5C5BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C5BDCu;
label_5c5bdc:
    // 0x5c5bdc: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x5C5BDCu;
    {
        const bool branch_taken_0x5c5bdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C5BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5BDCu;
        // 0x5c5be0: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5bdc) {
            ctx->pc = 0x5C5D54u;
            goto label_5c5d54;
        }
    }
    ctx->pc = 0x5C5BE4u;
label_5c5be4:
    // 0x5c5be4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5c5be4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5be8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5c5be8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5bec: 0xc17105c  jal         func_5C4170
    ctx->pc = 0x5C5BECu;
    SET_GPR_U32(ctx, 31, 0x5C5BF4u);
    ctx->pc = 0x5C5BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C5BECu;
    // 0x5c5bf0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C4170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C4170u, 0x5C5BECu, 0x5C5BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C5BF4u;
label_5c5bf4:
    // 0x5c5bf4: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x5C5BF4u;
    {
        const bool branch_taken_0x5c5bf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C5BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5BF4u;
        // 0x5c5bf8: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5bf4) {
            ctx->pc = 0x5C5D54u;
            goto label_5c5d54;
        }
    }
    ctx->pc = 0x5C5BFCu;
label_5c5bfc:
    // 0x5c5bfc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5c5bfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5c00: 0xc17115a  jal         func_5C4568
    ctx->pc = 0x5C5C00u;
    SET_GPR_U32(ctx, 31, 0x5C5C08u);
    ctx->pc = 0x5C5C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C5C00u;
    // 0x5c5c04: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C4568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C4568u, 0x5C5C00u, 0x5C5C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C5C08u;
label_5c5c08:
    // 0x5c5c08: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x5C5C08u;
    {
        const bool branch_taken_0x5c5c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C5C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5C08u;
        // 0x5c5c0c: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5c08) {
            ctx->pc = 0x5C5D54u;
            goto label_5c5d54;
        }
    }
    ctx->pc = 0x5C5C10u;
label_5c5c10:
    // 0x5c5c10: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5c5c10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5c14: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5c5c14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5c18: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5c5c18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5c1c: 0xc17119c  jal         func_5C4670
    ctx->pc = 0x5C5C1Cu;
    SET_GPR_U32(ctx, 31, 0x5C5C24u);
    ctx->pc = 0x5C5C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C5C1Cu;
    // 0x5c5c20: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C4670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C4670u, 0x5C5C1Cu, 0x5C5C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C5C24u;
label_5c5c24:
    // 0x5c5c24: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x5C5C24u;
    {
        const bool branch_taken_0x5c5c24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C5C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5C24u;
        // 0x5c5c28: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5c24) {
            ctx->pc = 0x5C5D54u;
            goto label_5c5d54;
        }
    }
    ctx->pc = 0x5C5C2Cu;
label_5c5c2c:
    // 0x5c5c2c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5c5c2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5c30: 0xc171320  jal         func_5C4C80
    ctx->pc = 0x5C5C30u;
    SET_GPR_U32(ctx, 31, 0x5C5C38u);
    ctx->pc = 0x5C5C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C5C30u;
    // 0x5c5c34: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C4C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C4C80u, 0x5C5C30u, 0x5C5C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C5C38u;
label_5c5c38:
    // 0x5c5c38: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x5C5C38u;
    {
        const bool branch_taken_0x5c5c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C5C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5C38u;
        // 0x5c5c3c: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5c38) {
            ctx->pc = 0x5C5D50u;
            goto label_5c5d50;
        }
    }
    ctx->pc = 0x5C5C40u;
label_5c5c40:
    // 0x5c5c40: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5C5C40u;
    SET_GPR_U32(ctx, 31, 0x5C5C48u);
    ctx->pc = 0x5C5C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C5C40u;
    // 0x5c5c44: 0x92640001  lbu         $a0, 0x1($s3) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5C5C40u, 0x5C5C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C5C48u;
label_5c5c48:
    // 0x5c5c48: 0x92640001  lbu         $a0, 0x1($s3)
    ctx->pc = 0x5c5c48u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x5c5c4c: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C5C4Cu;
    SET_GPR_U32(ctx, 31, 0x5C5C54u);
    ctx->pc = 0x5C5C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C5C4Cu;
    // 0x5c5c50: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C5C4Cu, 0x5C5C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C5C54u;
label_5c5c54:
    // 0x5c5c54: 0x92640001  lbu         $a0, 0x1($s3)
    ctx->pc = 0x5c5c54u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x5c5c58: 0xc16895c  jal         func_5A2570
    ctx->pc = 0x5C5C58u;
    SET_GPR_U32(ctx, 31, 0x5C5C60u);
    ctx->pc = 0x5C5C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C5C58u;
    // 0x5c5c5c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2570u, 0x5C5C58u, 0x5C5C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C5C60u;
label_5c5c60:
    // 0x5c5c60: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x5c5c60u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5c64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c5c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5c68: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c5c68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5c6c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5c5c6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5c70: 0xc1672a0  jal         func_59CA80
    ctx->pc = 0x5C5C70u;
    SET_GPR_U32(ctx, 31, 0x5C5C78u);
    ctx->pc = 0x5C5C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C5C70u;
    // 0x5c5c74: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA80u, 0x5C5C70u, 0x5C5C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C5C78u;
label_5c5c78:
    // 0x5c5c78: 0x2e830001  sltiu       $v1, $s4, 0x1
    ctx->pc = 0x5c5c78u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5c5c7c: 0x62a00b  movn        $s4, $v1, $v0
    ctx->pc = 0x5c5c7cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 3));
    // 0x5c5c80: 0x56800003  bnel        $s4, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x5C5C80u;
    {
        const bool branch_taken_0x5c5c80 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c5c80) {
            ctx->pc = 0x5C5C84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C5C80u;
            // 0x5c5c84: 0x92650002  lbu         $a1, 0x2($s3) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C5C90u;
            goto label_5c5c90;
        }
    }
    ctx->pc = 0x5C5C88u;
    // 0x5c5c88: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5C5C88u;
    {
        const bool branch_taken_0x5c5c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C5C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5C88u;
        // 0x5c5c8c: 0x92660002  lbu         $a2, 0x2($s3) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5c88) {
            ctx->pc = 0x5C5CA0u;
            goto label_5c5ca0;
        }
    }
    ctx->pc = 0x5C5C90u;
label_5c5c90:
    // 0x5c5c90: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5c5c90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5c94: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5C5C94u;
    SET_GPR_U32(ctx, 31, 0x5C5C9Cu);
    ctx->pc = 0x5C5C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C5C94u;
    // 0x5c5c98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5C5C94u, 0x5C5C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C5C9Cu;
label_5c5c9c:
    // 0x5c5c9c: 0x90460028  lbu         $a2, 0x28($v0)
    ctx->pc = 0x5c5c9cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
label_5c5ca0:
    // 0x5c5ca0: 0x92650001  lbu         $a1, 0x1($s3)
    ctx->pc = 0x5c5ca0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x5c5ca4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5c5ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5ca8: 0xc16866a  jal         func_5A19A8
    ctx->pc = 0x5C5CA8u;
    SET_GPR_U32(ctx, 31, 0x5C5CB0u);
    ctx->pc = 0x5C5CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C5CA8u;
    // 0x5c5cac: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A19A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A19A8u, 0x5C5CA8u, 0x5C5CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C5CB0u;
label_5c5cb0:
    // 0x5c5cb0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5c5cb0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5cb4: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x5c5cb4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x5c5cb8: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x5C5CB8u;
    {
        const bool branch_taken_0x5c5cb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C5CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5CB8u;
        // 0x5c5cbc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5cb8) {
            ctx->pc = 0x5C5D44u;
            goto label_5c5d44;
        }
    }
    ctx->pc = 0x5C5CC0u;
    // 0x5c5cc0: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x5c5cc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5cc4: 0x241e005a  addiu       $fp, $zero, 0x5A
    ctx->pc = 0x5c5cc4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x5c5cc8: 0x24170003  addiu       $s7, $zero, 0x3
    ctx->pc = 0x5c5cc8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5c5ccc: 0x24160014  addiu       $s6, $zero, 0x14
    ctx->pc = 0x5c5cccu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5c5cd0: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x5c5cd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5cd4: 0x26550028  addiu       $s5, $s2, 0x28
    ctx->pc = 0x5c5cd4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 40));
label_5c5cd8:
    // 0x5c5cd8: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x5c5cd8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5c5cdc: 0x8a230003  lwl         $v1, 0x3($s1)
    ctx->pc = 0x5c5cdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x5c5ce0: 0x9a230000  lwr         $v1, 0x0($s1)
    ctx->pc = 0x5c5ce0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x5c5ce4: 0xaa030003  swl         $v1, 0x3($s0)
    ctx->pc = 0x5c5ce4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x5c5ce8: 0xba030000  swr         $v1, 0x0($s0)
    ctx->pc = 0x5c5ce8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x5c5cec: 0x12800010  beqz        $s4, . + 4 + (0x10 << 2)
    ctx->pc = 0x5C5CECu;
    {
        const bool branch_taken_0x5c5cec = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C5CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5CECu;
        // 0x5c5cf0: 0x3042007f  andi        $v0, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5cec) {
            ctx->pc = 0x5C5D30u;
            goto label_5c5d30;
        }
    }
    ctx->pc = 0x5C5CF4u;
    // 0x5c5cf4: 0x24070013  addiu       $a3, $zero, 0x13
    ctx->pc = 0x5c5cf4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x5c5cf8: 0x10470005  beq         $v0, $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C5CF8u;
    {
        const bool branch_taken_0x5c5cf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
        if (branch_taken_0x5c5cf8) {
            ctx->pc = 0x5C5D10u;
            goto label_5c5d10;
        }
    }
    ctx->pc = 0x5C5D00u;
    // 0x5c5d00: 0x105e0003  beq         $v0, $fp, . + 4 + (0x3 << 2)
    ctx->pc = 0x5C5D00u;
    {
        const bool branch_taken_0x5c5d00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 30));
        if (branch_taken_0x5c5d00) {
            ctx->pc = 0x5C5D10u;
            goto label_5c5d10;
        }
    }
    ctx->pc = 0x5C5D08u;
    // 0x5c5d08: 0x14570005  bne         $v0, $s7, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C5D08u;
    {
        const bool branch_taken_0x5c5d08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        if (branch_taken_0x5c5d08) {
            ctx->pc = 0x5C5D20u;
            goto label_5c5d20;
        }
    }
    ctx->pc = 0x5C5D10u;
label_5c5d10:
    // 0x5c5d10: 0xc139ab8  jal         func_4E6AE0
    ctx->pc = 0x5C5D10u;
    SET_GPR_U32(ctx, 31, 0x5C5D18u);
    ctx->pc = 0x5C5D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C5D10u;
    // 0x5c5d14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E6AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E6AE0u, 0x5C5D10u, 0x5C5D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C5D18u;
label_5c5d18:
    // 0x5c5d18: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5C5D18u;
    {
        const bool branch_taken_0x5c5d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C5D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5D18u;
        // 0x5c5d1c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5d18) {
            ctx->pc = 0x5C5D34u;
            goto label_5c5d34;
        }
    }
    ctx->pc = 0x5C5D20u;
label_5c5d20:
    // 0x5c5d20: 0x54560004  bnel        $v0, $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x5C5D20u;
    {
        const bool branch_taken_0x5c5d20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x5c5d20) {
            ctx->pc = 0x5C5D24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C5D20u;
            // 0x5c5d24: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C5D34u;
            goto label_5c5d34;
        }
    }
    ctx->pc = 0x5C5D28u;
    // 0x5c5d28: 0xc13ea2e  jal         func_4FA8B8
    ctx->pc = 0x5C5D28u;
    SET_GPR_U32(ctx, 31, 0x5C5D30u);
    ctx->pc = 0x5C5D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C5D28u;
    // 0x5c5d2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FA8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FA8B8u, 0x5C5D28u, 0x5C5D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C5D30u;
label_5c5d30:
    // 0x5c5d30: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x5c5d30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_5c5d34:
    // 0x5c5d34: 0x215102b  sltu        $v0, $s0, $s5
    ctx->pc = 0x5c5d34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x5c5d38: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x5C5D38u;
    {
        const bool branch_taken_0x5c5d38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C5D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5D38u;
        // 0x5c5d3c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5d38) {
            ctx->pc = 0x5C5CD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c5cd8;
        }
    }
    ctx->pc = 0x5C5D40u;
    // 0x5c5d40: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5c5d40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5c5d44:
    // 0x5c5d44: 0xc1713d6  jal         func_5C4F58
    ctx->pc = 0x5C5D44u;
    SET_GPR_U32(ctx, 31, 0x5C5D4Cu);
    ctx->pc = 0x5C5D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C5D44u;
    // 0x5c5d48: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C4F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C4F58u, 0x5C5D44u, 0x5C5D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C5D4Cu;
label_5c5d4c:
    // 0x5c5d4c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x5c5d4cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5c5d50:
    // 0x5c5d50: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x5c5d50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_5c5d54:
    // 0x5c5d54: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x5c5d54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5c5d58: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x5c5d58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5c5d5c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x5c5d5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5c5d60: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x5c5d60u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5c5d64: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x5c5d64u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5c5d68: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x5c5d68u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5c5d6c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x5c5d6cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c5d70: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x5c5d70u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c5d74: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x5c5d74u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c5d78: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5c5d78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c5d7c: 0x3e00008  jr          $ra
    ctx->pc = 0x5C5D7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C5D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5D7Cu;
        // 0x5c5d80: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C5D7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C5D84u;
    // 0x5c5d84: 0x0  nop
    ctx->pc = 0x5c5d84u;
    // NOP
}
