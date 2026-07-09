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

// Function: FUN_0080c6c0
// Address: 0x80c6c0 - 0x80c828
void FUN_0080c6c0_0x80c6c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0080c6c0_0x80c6c0");
#endif

    switch (ctx->pc) {
        case 0x80c6fcu: goto label_80c6fc;
        case 0x80c704u: goto label_80c704;
        case 0x80c724u: goto label_80c724;
        case 0x80c734u: goto label_80c734;
        case 0x80c748u: goto label_80c748;
        case 0x80c75cu: goto label_80c75c;
        case 0x80c770u: goto label_80c770;
        case 0x80c778u: goto label_80c778;
        case 0x80c788u: goto label_80c788;
        case 0x80c7a4u: goto label_80c7a4;
        case 0x80c7c8u: goto label_80c7c8;
        case 0x80c7e0u: goto label_80c7e0;
        case 0x80c7e8u: goto label_80c7e8;
        case 0x80c7f0u: goto label_80c7f0;
        default: break;
    }

    ctx->pc = 0x80c6c0u;

    // 0x80c6c0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x80c6c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x80c6c4: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x80c6c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x80c6c8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x80c6c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80c6cc: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x80c6ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x80c6d0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x80c6d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80c6d4: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x80c6d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x80c6d8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x80c6d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80c6dc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x80c6dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x80c6e0: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x80c6e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80c6e4: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x80c6e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x80c6e8: 0x30f400ff  andi        $s4, $a3, 0xFF
    ctx->pc = 0x80c6e8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x80c6ec: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x80c6ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x80c6f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x80c6f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80c6f4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x80C6F4u;
    SET_GPR_U32(ctx, 31, 0x80C6FCu);
    ctx->pc = 0x80C6F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80C6F4u;
    // 0x80c6f8: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x80C6F4u, 0x80C6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80C6FCu;
label_80c6fc:
    // 0x80c6fc: 0xc202f86  jal         func_80BE18
    ctx->pc = 0x80C6FCu;
    SET_GPR_U32(ctx, 31, 0x80C704u);
    ctx->pc = 0x80BE18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80BE18u, 0x80C6FCu, 0x80C704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80C704u;
label_80c704:
    // 0x80c704: 0xa6400000  sh          $zero, 0x0($s2)
    ctx->pc = 0x80c704u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x80c708: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x80c708u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x80c70c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x80c70cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x80c710: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x80C710u;
    {
        const bool branch_taken_0x80c710 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x80C714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C710u;
        // 0x80c714: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c710) {
            ctx->pc = 0x80C72Cu;
            goto label_80c72c;
        }
    }
    ctx->pc = 0x80C718u;
    // 0x80c718: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x80c718u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80c71c: 0xc2024f2  jal         func_8093C8
    ctx->pc = 0x80C71Cu;
    SET_GPR_U32(ctx, 31, 0x80C724u);
    ctx->pc = 0x80C720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80C71Cu;
    // 0x80c720: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8093C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8093C8u, 0x80C71Cu, 0x80C724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80C724u;
label_80c724:
    // 0x80c724: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x80C724u;
    {
        const bool branch_taken_0x80c724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80C728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C724u;
        // 0x80c728: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c724) {
            ctx->pc = 0x80C738u;
            goto label_80c738;
        }
    }
    ctx->pc = 0x80C72Cu;
label_80c72c:
    // 0x80c72c: 0xc2025a2  jal         func_809688
    ctx->pc = 0x80C72Cu;
    SET_GPR_U32(ctx, 31, 0x80C734u);
    ctx->pc = 0x80C730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80C72Cu;
    // 0x80c730: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x809688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x809688u, 0x80C72Cu, 0x80C734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80C734u;
label_80c734:
    // 0x80c734: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x80c734u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_80c738:
    // 0x80c738: 0x5600002e  bnel        $s0, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x80C738u;
    {
        const bool branch_taken_0x80c738 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x80c738) {
            ctx->pc = 0x80C73Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80C738u;
            // 0x80c73c: 0x96420000  lhu         $v0, 0x0($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80C7F4u;
            goto label_80c7f4;
        }
    }
    ctx->pc = 0x80C740u;
    // 0x80c740: 0xc201bbe  jal         func_806EF8
    ctx->pc = 0x80C740u;
    SET_GPR_U32(ctx, 31, 0x80C748u);
    ctx->pc = 0x80C744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80C740u;
    // 0x80c744: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x806EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x806EF8u, 0x80C740u, 0x80C748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80C748u;
label_80c748:
    // 0x80c748: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x80c748u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80c74c: 0x16000026  bnez        $s0, . + 4 + (0x26 << 2)
    ctx->pc = 0x80C74Cu;
    {
        const bool branch_taken_0x80c74c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x80C750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C74Cu;
        // 0x80c750: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c74c) {
            ctx->pc = 0x80C7E8u;
            goto label_80c7e8;
        }
    }
    ctx->pc = 0x80C754u;
    // 0x80c754: 0xc202d7a  jal         func_80B5E8
    ctx->pc = 0x80C754u;
    SET_GPR_U32(ctx, 31, 0x80C75Cu);
    ctx->pc = 0x80C758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80C754u;
    // 0x80c758: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80B5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80B5E8u, 0x80C754u, 0x80C75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80C75Cu;
label_80c75c:
    // 0x80c75c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x80c75cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80c760: 0x16000021  bnez        $s0, . + 4 + (0x21 << 2)
    ctx->pc = 0x80C760u;
    {
        const bool branch_taken_0x80c760 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x80C764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C760u;
        // 0x80c764: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c760) {
            ctx->pc = 0x80C7E8u;
            goto label_80c7e8;
        }
    }
    ctx->pc = 0x80C768u;
    // 0x80c768: 0xc20227c  jal         func_8089F0
    ctx->pc = 0x80C768u;
    SET_GPR_U32(ctx, 31, 0x80C770u);
    ctx->pc = 0x80C76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80C768u;
    // 0x80c76c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8089F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8089F0u, 0x80C768u, 0x80C770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80C770u;
label_80c770:
    // 0x80c770: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x80C770u;
    {
        const bool branch_taken_0x80c770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80C774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C770u;
        // 0x80c774: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c770) {
            ctx->pc = 0x80C78Cu;
            goto label_80c78c;
        }
    }
    ctx->pc = 0x80C778u;
label_80c778:
    // 0x80c778: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x80c778u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x80c77c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x80c77cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80c780: 0xc20237e  jal         func_808DF8
    ctx->pc = 0x80C780u;
    SET_GPR_U32(ctx, 31, 0x80C788u);
    ctx->pc = 0x80C784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80C780u;
    // 0x80c784: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x808DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x808DF8u, 0x80C780u, 0x80C788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80C788u;
label_80c788:
    // 0x80c788: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x80c788u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_80c78c:
    // 0x80c78c: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x80C78Cu;
    {
        const bool branch_taken_0x80c78c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x80C790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C78Cu;
        // 0x80c790: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c78c) {
            ctx->pc = 0x80C7D0u;
            goto label_80c7d0;
        }
    }
    ctx->pc = 0x80C794u;
    // 0x80c794: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x80c794u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x80c798: 0x26260008  addiu       $a2, $s1, 0x8
    ctx->pc = 0x80c798u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x80c79c: 0xc2016e0  jal         func_805B80
    ctx->pc = 0x80C79Cu;
    SET_GPR_U32(ctx, 31, 0x80C7A4u);
    ctx->pc = 0x80C7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80C79Cu;
    // 0x80c7a0: 0x262700f8  addiu       $a3, $s1, 0xF8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x805B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x805B80u, 0x80C79Cu, 0x80C7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80C7A4u;
label_80c7a4:
    // 0x80c7a4: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x80c7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x80c7a8: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x80C7A8u;
    {
        const bool branch_taken_0x80c7a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80C7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C7A8u;
        // 0x80c7ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c7a8) {
            ctx->pc = 0x80C778u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80c778;
        }
    }
    ctx->pc = 0x80C7B0u;
    // 0x80c7b0: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x80c7b0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x80c7b4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x80c7b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80c7b8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x80c7b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80c7bc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x80c7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x80c7c0: 0xc202dbe  jal         func_80B6F8
    ctx->pc = 0x80C7C0u;
    SET_GPR_U32(ctx, 31, 0x80C7C8u);
    ctx->pc = 0x80C7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80C7C0u;
    // 0x80c7c4: 0xa6420000  sh          $v0, 0x0($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80B6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80B6F8u, 0x80C7C0u, 0x80C7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80C7C8u;
label_80c7c8:
    // 0x80c7c8: 0x1280ffeb  beqz        $s4, . + 4 + (-0x15 << 2)
    ctx->pc = 0x80C7C8u;
    {
        const bool branch_taken_0x80c7c8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x80C7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C7C8u;
        // 0x80c7cc: 0x24100017  addiu       $s0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c7c8) {
            ctx->pc = 0x80C778u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80c778;
        }
    }
    ctx->pc = 0x80C7D0u;
label_80c7d0:
    // 0x80c7d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x80c7d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80c7d4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x80c7d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80c7d8: 0xc201a9a  jal         func_806A68
    ctx->pc = 0x80C7D8u;
    SET_GPR_U32(ctx, 31, 0x80C7E0u);
    ctx->pc = 0x80C7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80C7D8u;
    // 0x80c7dc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x806A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x806A68u, 0x80C7D8u, 0x80C7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80C7E0u;
label_80c7e0:
    // 0x80c7e0: 0xc201be0  jal         func_806F80
    ctx->pc = 0x80C7E0u;
    SET_GPR_U32(ctx, 31, 0x80C7E8u);
    ctx->pc = 0x80C7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80C7E0u;
    // 0x80c7e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x806F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x806F80u, 0x80C7E0u, 0x80C7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80C7E8u;
label_80c7e8:
    // 0x80c7e8: 0xc202fa2  jal         func_80BE88
    ctx->pc = 0x80C7E8u;
    SET_GPR_U32(ctx, 31, 0x80C7F0u);
    ctx->pc = 0x80BE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80BE88u, 0x80C7E8u, 0x80C7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80C7F0u;
label_80c7f0:
    // 0x80c7f0: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x80c7f0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
label_80c7f4:
    // 0x80c7f4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x80C7F4u;
    {
        const bool branch_taken_0x80c7f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80C7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C7F4u;
        // 0x80c7f8: 0x3a020017  xori        $v0, $s0, 0x17 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)23);
        ctx->in_delay_slot = false;
        if (branch_taken_0x80c7f4) {
            ctx->pc = 0x80C800u;
            goto label_80c800;
        }
    }
    ctx->pc = 0x80C7FCu;
    // 0x80c7fc: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x80c7fcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_80c800:
    // 0x80c800: 0xae500004  sw          $s0, 0x4($s2)
    ctx->pc = 0x80c800u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 16));
    // 0x80c804: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x80c804u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80c808: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x80c808u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x80c80c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x80c80cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x80c810: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x80c810u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x80c814: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x80c814u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x80c818: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x80c818u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x80c81c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x80c81cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x80c820: 0x3e00008  jr          $ra
    ctx->pc = 0x80C820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x80C824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80C820u;
        // 0x80c824: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80C820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80C828u;
}
