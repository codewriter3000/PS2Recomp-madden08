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

// Function: sub_007D64C0
// Address: 0x7d64c0 - 0x7d65e0
void sub_007D64C0_0x7d64c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D64C0_0x7d64c0");
#endif

    switch (ctx->pc) {
        case 0x7d64f4u: goto label_7d64f4;
        case 0x7d6500u: goto label_7d6500;
        case 0x7d6510u: goto label_7d6510;
        case 0x7d651cu: goto label_7d651c;
        case 0x7d6528u: goto label_7d6528;
        case 0x7d6534u: goto label_7d6534;
        case 0x7d6544u: goto label_7d6544;
        case 0x7d6558u: goto label_7d6558;
        case 0x7d6568u: goto label_7d6568;
        case 0x7d6570u: goto label_7d6570;
        case 0x7d6578u: goto label_7d6578;
        case 0x7d6584u: goto label_7d6584;
        case 0x7d659cu: goto label_7d659c;
        case 0x7d65acu: goto label_7d65ac;
        case 0x7d65b4u: goto label_7d65b4;
        default: break;
    }

    ctx->pc = 0x7d64c0u;

    // 0x7d64c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7d64c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7d64c4: 0x93821e10  lbu         $v0, 0x1E10($gp)
    ctx->pc = 0x7d64c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7696)));
    // 0x7d64c8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7d64c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7d64cc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7d64ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7d64d0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7d64d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d64d4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7d64d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7d64d8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7d64d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7d64dc: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x7D64DCu;
    {
        const bool branch_taken_0x7d64dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D64E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D64DCu;
        // 0x7d64e0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d64dc) {
            ctx->pc = 0x7D658Cu;
            goto label_7d658c;
        }
    }
    ctx->pc = 0x7D64E4u;
    // 0x7d64e4: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7d64e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
    // 0x7d64e8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7d64e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d64ec: 0xc1f824e  jal         func_7E0938
    ctx->pc = 0x7D64ECu;
    SET_GPR_U32(ctx, 31, 0x7D64F4u);
    ctx->pc = 0x7D64F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D64ECu;
    // 0x7d64f0: 0x24849710  addiu       $a0, $a0, -0x68F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7D64ECu, 0x7D64F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D64F4u;
label_7d64f4:
    // 0x7d64f4: 0x8f8459d4  lw          $a0, 0x59D4($gp)
    ctx->pc = 0x7d64f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22996)));
    // 0x7d64f8: 0xc1eceae  jal         func_7B3AB8
    ctx->pc = 0x7D64F8u;
    SET_GPR_U32(ctx, 31, 0x7D6500u);
    ctx->pc = 0x7D64FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D64F8u;
    // 0x7d64fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3AB8u, 0x7D64F8u, 0x7D6500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6500u;
label_7d6500:
    // 0x7d6500: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7d6500u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d6504: 0x1220000d  beqz        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x7D6504u;
    {
        const bool branch_taken_0x7d6504 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D6508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6504u;
        // 0x7d6508: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6504) {
            ctx->pc = 0x7D653Cu;
            goto label_7d653c;
        }
    }
    ctx->pc = 0x7D650Cu;
    // 0x7d650c: 0x0  nop
    ctx->pc = 0x7d650cu;
    // NOP
label_7d6510:
    // 0x7d6510: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7d6510u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d6514: 0xc1f63d4  jal         func_7D8F50
    ctx->pc = 0x7D6514u;
    SET_GPR_U32(ctx, 31, 0x7D651Cu);
    ctx->pc = 0x7D6518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6514u;
    // 0x7d6518: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8F50u, 0x7D6514u, 0x7D651Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D651Cu;
label_7d651c:
    // 0x7d651c: 0x8f8459d4  lw          $a0, 0x59D4($gp)
    ctx->pc = 0x7d651cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22996)));
    // 0x7d6520: 0xc1ecf2a  jal         func_7B3CA8
    ctx->pc = 0x7D6520u;
    SET_GPR_U32(ctx, 31, 0x7D6528u);
    ctx->pc = 0x7D6524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6520u;
    // 0x7d6524: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3CA8u, 0x7D6520u, 0x7D6528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6528u;
label_7d6528:
    // 0x7d6528: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7d6528u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d652c: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x7D652Cu;
    SET_GPR_U32(ctx, 31, 0x7D6534u);
    ctx->pc = 0x7D6530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D652Cu;
    // 0x7d6530: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x7D652Cu, 0x7D6534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6534u;
label_7d6534:
    // 0x7d6534: 0x1620fff6  bnez        $s1, . + 4 + (-0xA << 2)
    ctx->pc = 0x7D6534u;
    {
        const bool branch_taken_0x7d6534 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D6538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6534u;
        // 0x7d6538: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6534) {
            ctx->pc = 0x7D6510u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d6510;
        }
    }
    ctx->pc = 0x7D653Cu;
label_7d653c:
    // 0x7d653c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7D653Cu;
    SET_GPR_U32(ctx, 31, 0x7D6544u);
    ctx->pc = 0x7D6540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D653Cu;
    // 0x7d6540: 0x8f8459d8  lw          $a0, 0x59D8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23000)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D653Cu, 0x7D6544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6544u;
label_7d6544:
    // 0x7d6544: 0x8f841e44  lw          $a0, 0x1E44($gp)
    ctx->pc = 0x7d6544u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7748)));
    // 0x7d6548: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D6548u;
    {
        const bool branch_taken_0x7d6548 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d6548) {
            ctx->pc = 0x7D654Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D6548u;
            // 0x7d654c: 0x8f8459d4  lw          $a0, 0x59D4($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22996)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D6560u;
            goto label_7d6560;
        }
    }
    ctx->pc = 0x7D6550u;
    // 0x7d6550: 0xc1ed19a  jal         func_7B4668
    ctx->pc = 0x7D6550u;
    SET_GPR_U32(ctx, 31, 0x7D6558u);
    ctx->pc = 0x7B4668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B4668u, 0x7D6550u, 0x7D6558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6558u;
label_7d6558:
    // 0x7d6558: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7d6558u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d655c: 0x8f8459d4  lw          $a0, 0x59D4($gp)
    ctx->pc = 0x7d655cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22996)));
label_7d6560:
    // 0x7d6560: 0xc1ece44  jal         func_7B3910
    ctx->pc = 0x7D6560u;
    SET_GPR_U32(ctx, 31, 0x7D6568u);
    ctx->pc = 0x7D6564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6560u;
    // 0x7d6564: 0x26709710  addiu       $s0, $s3, -0x68F0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 4294940432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3910u, 0x7D6560u, 0x7D6568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6568u;
label_7d6568:
    // 0x7d6568: 0xc1f8272  jal         func_7E09C8
    ctx->pc = 0x7D6568u;
    SET_GPR_U32(ctx, 31, 0x7D6570u);
    ctx->pc = 0x7D656Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6568u;
    // 0x7d656c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7D6568u, 0x7D6570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6570u;
label_7d6570:
    // 0x7d6570: 0xc1f827e  jal         func_7E09F8
    ctx->pc = 0x7D6570u;
    SET_GPR_U32(ctx, 31, 0x7D6578u);
    ctx->pc = 0x7D6574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6570u;
    // 0x7d6574: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09F8u, 0x7D6570u, 0x7D6578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6578u;
label_7d6578:
    // 0x7d6578: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7d6578u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
    // 0x7d657c: 0xc1f827e  jal         func_7E09F8
    ctx->pc = 0x7D657Cu;
    SET_GPR_U32(ctx, 31, 0x7D6584u);
    ctx->pc = 0x7D6580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D657Cu;
    // 0x7d6580: 0x24849720  addiu       $a0, $a0, -0x68E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09F8u, 0x7D657Cu, 0x7D6584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6584u;
label_7d6584:
    // 0x7d6584: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7D6584u;
    {
        const bool branch_taken_0x7d6584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D6588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6584u;
        // 0x7d6588: 0xa3801e10  sb          $zero, 0x1E10($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 7696), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6584) {
            ctx->pc = 0x7D6594u;
            goto label_7d6594;
        }
    }
    ctx->pc = 0x7D658Cu;
label_7d658c:
    // 0x7d658c: 0x3c12000f  lui         $s2, 0xF
    ctx->pc = 0x7d658cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)15 << 16));
    // 0x7d6590: 0x36520002  ori         $s2, $s2, 0x2
    ctx->pc = 0x7d6590u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)2);
label_7d6594:
    // 0x7d6594: 0xc20f3ca  jal         func_83CF28
    ctx->pc = 0x7D6594u;
    SET_GPR_U32(ctx, 31, 0x7D659Cu);
    ctx->pc = 0x83CF28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83CF28u, 0x7D6594u, 0x7D659Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D659Cu;
label_7d659c:
    // 0x7d659c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7D659Cu;
    {
        const bool branch_taken_0x7d659c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d659c) {
            ctx->pc = 0x7D65ACu;
            goto label_7d65ac;
        }
    }
    ctx->pc = 0x7D65A4u;
    // 0x7d65a4: 0xc20f3a0  jal         func_83CE80
    ctx->pc = 0x7D65A4u;
    SET_GPR_U32(ctx, 31, 0x7D65ACu);
    ctx->pc = 0x83CE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83CE80u, 0x7D65A4u, 0x7D65ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D65ACu;
label_7d65ac:
    // 0x7d65ac: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7D65ACu;
    SET_GPR_U32(ctx, 31, 0x7D65B4u);
    ctx->pc = 0x7D65B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D65ACu;
    // 0x7d65b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7D65ACu, 0x7D65B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D65B4u;
label_7d65b4:
    // 0x7d65b4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7d65b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d65b8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7d65b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7d65bc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7d65bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7d65c0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7d65c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d65c4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7d65c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d65c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d65c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d65cc: 0x3e00008  jr          $ra
    ctx->pc = 0x7D65CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D65D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D65CCu;
        // 0x7d65d0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D65CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D65D4u;
    // 0x7d65d4: 0x0  nop
    ctx->pc = 0x7d65d4u;
    // NOP
    // 0x7d65d8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x7d65d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7d65dc: 0x0  nop
    ctx->pc = 0x7d65dcu;
    // NOP
}
