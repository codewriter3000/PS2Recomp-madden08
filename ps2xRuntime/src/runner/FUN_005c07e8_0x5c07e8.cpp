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

// Function: FUN_005c07e8
// Address: 0x5c07e8 - 0x5c09f0
void FUN_005c07e8_0x5c07e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c07e8_0x5c07e8");
#endif

    switch (ctx->pc) {
        case 0x5c081cu: goto label_5c081c;
        case 0x5c082cu: goto label_5c082c;
        case 0x5c083cu: goto label_5c083c;
        case 0x5c0854u: goto label_5c0854;
        case 0x5c0878u: goto label_5c0878;
        case 0x5c0884u: goto label_5c0884;
        case 0x5c0890u: goto label_5c0890;
        case 0x5c08a4u: goto label_5c08a4;
        case 0x5c08ccu: goto label_5c08cc;
        case 0x5c08d4u: goto label_5c08d4;
        case 0x5c08e8u: goto label_5c08e8;
        case 0x5c090cu: goto label_5c090c;
        case 0x5c0978u: goto label_5c0978;
        case 0x5c0994u: goto label_5c0994;
        case 0x5c09c0u: goto label_5c09c0;
        default: break;
    }

    ctx->pc = 0x5c07e8u;

    // 0x5c07e8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5c07e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5c07ec: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5c07ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5c07f0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5c07f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5c07f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5c07f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c07f8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5c07f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5c07fc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5c07fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c0800: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x5c0800u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x5c0804: 0x241300ff  addiu       $s3, $zero, 0xFF
    ctx->pc = 0x5c0804u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5c0808: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5c0808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5c080c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x5c080cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x5c0810: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5c0810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5c0814: 0xc16fe4a  jal         func_5BF928
    ctx->pc = 0x5C0814u;
    SET_GPR_U32(ctx, 31, 0x5C081Cu);
    ctx->pc = 0x5C0818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C0814u;
    // 0x5c0818: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BF928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BF928u, 0x5C0814u, 0x5C081Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C081Cu;
label_5c081c:
    // 0x5c081c: 0x1040006a  beqz        $v0, . + 4 + (0x6A << 2)
    ctx->pc = 0x5C081Cu;
    {
        const bool branch_taken_0x5c081c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C0820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C081Cu;
        // 0x5c0820: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c081c) {
            ctx->pc = 0x5C09C8u;
            goto label_5c09c8;
        }
    }
    ctx->pc = 0x5C0824u;
    // 0x5c0824: 0xc16ffd6  jal         func_5BFF58
    ctx->pc = 0x5C0824u;
    SET_GPR_U32(ctx, 31, 0x5C082Cu);
    ctx->pc = 0x5C0828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C0824u;
    // 0x5c0828: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BFF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BFF58u, 0x5C0824u, 0x5C082Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C082Cu;
label_5c082c:
    // 0x5c082c: 0x10400066  beqz        $v0, . + 4 + (0x66 << 2)
    ctx->pc = 0x5C082Cu;
    {
        const bool branch_taken_0x5c082c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C0830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C082Cu;
        // 0x5c0830: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c082c) {
            ctx->pc = 0x5C09C8u;
            goto label_5c09c8;
        }
    }
    ctx->pc = 0x5C0834u;
    // 0x5c0834: 0xc1700c2  jal         func_5C0308
    ctx->pc = 0x5C0834u;
    SET_GPR_U32(ctx, 31, 0x5C083Cu);
    ctx->pc = 0x5C0838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C0834u;
    // 0x5c0838: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C0308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C0308u, 0x5C0834u, 0x5C083Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C083Cu;
label_5c083c:
    // 0x5c083c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5c083cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c0840: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x5c0840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x5c0844: 0x1662000d  bne         $s3, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5C0844u;
    {
        const bool branch_taken_0x5c0844 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x5c0844) {
            ctx->pc = 0x5C087Cu;
            goto label_5c087c;
        }
    }
    ctx->pc = 0x5C084Cu;
    // 0x5c084c: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x5C084Cu;
    SET_GPR_U32(ctx, 31, 0x5C0854u);
    ctx->pc = 0x5C0850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C084Cu;
    // 0x5c0850: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x5C084Cu, 0x5C0854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C0854u;
label_5c0854:
    // 0x5c0854: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5c0854u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5c0858: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5c0858u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5c085c: 0x0  nop
    ctx->pc = 0x5c085cu;
    // NOP
    // 0x5c0860: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5c0860u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c0864: 0x0  nop
    ctx->pc = 0x5c0864u;
    // NOP
    // 0x5c0868: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5C0868u;
    {
        const bool branch_taken_0x5c0868 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5C086Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0868u;
        // 0x5c086c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0868) {
            ctx->pc = 0x5C087Cu;
            goto label_5c087c;
        }
    }
    ctx->pc = 0x5C0870u;
    // 0x5c0870: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5C0870u;
    SET_GPR_U32(ctx, 31, 0x5C0878u);
    ctx->pc = 0x5C0874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C0870u;
    // 0x5c0874: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5C0870u, 0x5C0878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C0878u;
label_5c0878:
    // 0x5c0878: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5c0878u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5c087c:
    // 0x5c087c: 0xc17012e  jal         func_5C04B8
    ctx->pc = 0x5C087Cu;
    SET_GPR_U32(ctx, 31, 0x5C0884u);
    ctx->pc = 0x5C0880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C087Cu;
    // 0x5c0880: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C04B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C04B8u, 0x5C087Cu, 0x5C0884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C0884u;
label_5c0884:
    // 0x5c0884: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5c0884u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c0888: 0xc170152  jal         func_5C0548
    ctx->pc = 0x5C0888u;
    SET_GPR_U32(ctx, 31, 0x5C0890u);
    ctx->pc = 0x5C088Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C0888u;
    // 0x5c088c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C0548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C0548u, 0x5C0888u, 0x5C0890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C0890u;
label_5c0890:
    // 0x5c0890: 0x96040b1e  lhu         $a0, 0xB1E($s0)
    ctx->pc = 0x5c0890u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2846)));
    // 0x5c0894: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5c0894u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c0898: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5c0898u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c089c: 0xc198f6a  jal         func_663DA8
    ctx->pc = 0x5C089Cu;
    SET_GPR_U32(ctx, 31, 0x5C08A4u);
    ctx->pc = 0x5C08A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C089Cu;
    // 0x5c08a0: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x663DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x663DA8u, 0x5C089Cu, 0x5C08A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C08A4u;
label_5c08a4:
    // 0x5c08a4: 0x54400048  bnel        $v0, $zero, . + 4 + (0x48 << 2)
    ctx->pc = 0x5C08A4u;
    {
        const bool branch_taken_0x5c08a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c08a4) {
            ctx->pc = 0x5C08A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C08A4u;
            // 0x5c08a8: 0x241300ff  addiu       $s3, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C09C8u;
            goto label_5c09c8;
        }
    }
    ctx->pc = 0x5C08ACu;
    // 0x5c08ac: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x5c08acu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c08b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5c08b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c08b4: 0x54620044  bnel        $v1, $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x5C08B4u;
    {
        const bool branch_taken_0x5c08b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5c08b4) {
            ctx->pc = 0x5C08B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C08B4u;
            // 0x5c08b8: 0x241300ff  addiu       $s3, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C09C8u;
            goto label_5c09c8;
        }
    }
    ctx->pc = 0x5C08BCu;
    // 0x5c08bc: 0x96040b1e  lhu         $a0, 0xB1E($s0)
    ctx->pc = 0x5c08bcu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2846)));
    // 0x5c08c0: 0x37a50001  ori         $a1, $sp, 0x1
    ctx->pc = 0x5c08c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x5c08c4: 0xc19939a  jal         func_664E68
    ctx->pc = 0x5C08C4u;
    SET_GPR_U32(ctx, 31, 0x5C08CCu);
    ctx->pc = 0x5C08C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C08C4u;
    // 0x5c08c8: 0x37a60002  ori         $a2, $sp, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x664E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664E68u, 0x5C08C4u, 0x5C08CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C08CCu;
label_5c08cc:
    // 0x5c08cc: 0xc199124  jal         func_664490
    ctx->pc = 0x5C08CCu;
    SET_GPR_U32(ctx, 31, 0x5C08D4u);
    ctx->pc = 0x5C08D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C08CCu;
    // 0x5c08d0: 0x93a40001  lbu         $a0, 0x1($sp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664490u, 0x5C08CCu, 0x5C08D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C08D4u;
label_5c08d4:
    // 0x5c08d4: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x5c08d4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x5c08d8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5c08d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c08dc: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x5c08dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x5c08e0: 0xc11d91a  jal         func_476468
    ctx->pc = 0x5C08E0u;
    SET_GPR_U32(ctx, 31, 0x5C08E8u);
    ctx->pc = 0x5C08E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C08E0u;
    // 0x5c08e4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x5C08E0u, 0x5C08E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C08E8u;
label_5c08e8:
    // 0x5c08e8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5C08E8u;
    {
        const bool branch_taken_0x5c08e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C08ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C08E8u;
        // 0x5c08ec: 0x112fc2  srl         $a1, $s1, 31 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 17), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c08e8) {
            ctx->pc = 0x5C090Cu;
            goto label_5c090c;
        }
    }
    ctx->pc = 0x5C08F0u;
    // 0x5c08f0: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x5c08f0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x5c08f4: 0x2252821  addu        $a1, $s1, $a1
    ctx->pc = 0x5c08f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x5c08f8: 0x52843  sra         $a1, $a1, 1
    ctx->pc = 0x5c08f8u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 1));
    // 0x5c08fc: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x5c08fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x5c0900: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x5c0900u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x5c0904: 0xc16fbde  jal         func_5BEF78
    ctx->pc = 0x5C0904u;
    SET_GPR_U32(ctx, 31, 0x5C090Cu);
    ctx->pc = 0x5C0908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C0904u;
    // 0x5c0908: 0x52e03  sra         $a1, $a1, 24 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BEF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BEF78u, 0x5C0904u, 0x5C090Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C090Cu;
label_5c090c:
    // 0x5c090c: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x5c090cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x5c0910: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5C0910u;
    {
        const bool branch_taken_0x5c0910 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C0914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0910u;
        // 0x5c0914: 0x8f8398d8  lw          $v1, -0x6728($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940888)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0910) {
            ctx->pc = 0x5C092Cu;
            goto label_5c092c;
        }
    }
    ctx->pc = 0x5C0918u;
    // 0x5c0918: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x5c0918u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c091c: 0x90620024  lbu         $v0, 0x24($v1)
    ctx->pc = 0x5c091cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x5c0920: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5c0920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5c0924: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5C0924u;
    {
        const bool branch_taken_0x5c0924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C0928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0924u;
        // 0x5c0928: 0xa0620024  sb          $v0, 0x24($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 36), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0924) {
            ctx->pc = 0x5C093Cu;
            goto label_5c093c;
        }
    }
    ctx->pc = 0x5C092Cu;
label_5c092c:
    // 0x5c092c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x5c092cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c0930: 0x90620025  lbu         $v0, 0x25($v1)
    ctx->pc = 0x5c0930u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 37)));
    // 0x5c0934: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5c0934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5c0938: 0xa0620025  sb          $v0, 0x25($v1)
    ctx->pc = 0x5c0938u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 37), (uint8_t)GPR_U32(ctx, 2));
label_5c093c:
    // 0x5c093c: 0x8f8398d8  lw          $v1, -0x6728($gp)
    ctx->pc = 0x5c093cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940888)));
    // 0x5c0940: 0x3c050008  lui         $a1, 0x8
    ctx->pc = 0x5c0940u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)8 << 16));
    // 0x5c0944: 0x90620026  lbu         $v0, 0x26($v1)
    ctx->pc = 0x5c0944u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 38)));
    // 0x5c0948: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5c0948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5c094c: 0xa0620026  sb          $v0, 0x26($v1)
    ctx->pc = 0x5c094cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 38), (uint8_t)GPR_U32(ctx, 2));
    // 0x5c0950: 0x8f8498d8  lw          $a0, -0x6728($gp)
    ctx->pc = 0x5c0950u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940888)));
    // 0x5c0954: 0x90820029  lbu         $v0, 0x29($a0)
    ctx->pc = 0x5c0954u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 41)));
    // 0x5c0958: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5c0958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5c095c: 0xa0820029  sb          $v0, 0x29($a0)
    ctx->pc = 0x5c095cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 41), (uint8_t)GPR_U32(ctx, 2));
    // 0x5c0960: 0x8f8398d8  lw          $v1, -0x6728($gp)
    ctx->pc = 0x5c0960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940888)));
    // 0x5c0964: 0xac700020  sw          $s0, 0x20($v1)
    ctx->pc = 0x5c0964u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 16));
    // 0x5c0968: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x5c0968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5c096c: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x5c096cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x5c0970: 0xc157e7c  jal         func_55F9F0
    ctx->pc = 0x5C0970u;
    SET_GPR_U32(ctx, 31, 0x5C0978u);
    ctx->pc = 0x5C0974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C0970u;
    // 0x5c0974: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F9F0u, 0x5C0970u, 0x5C0978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C0978u;
label_5c0978:
    // 0x5c0978: 0x8f8698d8  lw          $a2, -0x6728($gp)
    ctx->pc = 0x5c0978u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940888)));
    // 0x5c097c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x5c097cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c0980: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c0980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c0984: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x5c0984u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c0988: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x5c0988u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x5c098c: 0xc170312  jal         func_5C0C48
    ctx->pc = 0x5C098Cu;
    SET_GPR_U32(ctx, 31, 0x5C0994u);
    ctx->pc = 0x5C0990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C098Cu;
    // 0x5c0990: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C0C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C0C48u, 0x5C098Cu, 0x5C0994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C0994u;
label_5c0994:
    // 0x5c0994: 0x8f8398d8  lw          $v1, -0x6728($gp)
    ctx->pc = 0x5c0994u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940888)));
    // 0x5c0998: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x5c0998u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c099c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x5c099cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c09a0: 0x2404002c  addiu       $a0, $zero, 0x2C
    ctx->pc = 0x5c09a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5c09a4: 0x90620028  lbu         $v0, 0x28($v1)
    ctx->pc = 0x5c09a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x5c09a8: 0x260501b0  addiu       $a1, $s0, 0x1B0
    ctx->pc = 0x5c09a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x5c09ac: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5c09acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5c09b0: 0xa0620028  sb          $v0, 0x28($v1)
    ctx->pc = 0x5c09b0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 40), (uint8_t)GPR_U32(ctx, 2));
    // 0x5c09b4: 0x93a90001  lbu         $t1, 0x1($sp)
    ctx->pc = 0x5c09b4u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x5c09b8: 0xc1c3e58  jal         func_70F960
    ctx->pc = 0x5C09B8u;
    SET_GPR_U32(ctx, 31, 0x5C09C0u);
    ctx->pc = 0x5C09BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C09B8u;
    // 0x5c09bc: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F960u, 0x5C09B8u, 0x5C09C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C09C0u;
label_5c09c0:
    // 0x5c09c0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5C09C0u;
    {
        const bool branch_taken_0x5c09c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C09C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C09C0u;
        // 0x5c09c4: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c09c0) {
            ctx->pc = 0x5C09CCu;
            goto label_5c09cc;
        }
    }
    ctx->pc = 0x5C09C8u;
label_5c09c8:
    // 0x5c09c8: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x5c09c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5c09cc:
    // 0x5c09cc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5c09ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5c09d0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5c09d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5c09d4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5c09d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c09d8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5c09d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c09dc: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x5c09dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c09e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5c09e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c09e4: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x5c09e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5c09e8: 0x3e00008  jr          $ra
    ctx->pc = 0x5C09E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C09ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C09E8u;
        // 0x5c09ec: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C09E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C09F0u;
}
