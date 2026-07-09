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

// Function: FUN_0029c6e8
// Address: 0x29c6e8 - 0x29c830
void FUN_0029c6e8_0x29c6e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0029c6e8_0x29c6e8");
#endif

    switch (ctx->pc) {
        case 0x29c74cu: goto label_29c74c;
        case 0x29c75cu: goto label_29c75c;
        case 0x29c764u: goto label_29c764;
        case 0x29c7bcu: goto label_29c7bc;
        case 0x29c7d4u: goto label_29c7d4;
        case 0x29c7e4u: goto label_29c7e4;
        case 0x29c7fcu: goto label_29c7fc;
        default: break;
    }

    ctx->pc = 0x29c6e8u;

    // 0x29c6e8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x29c6e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x29c6ec: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x29c6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x29c6f0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x29c6f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x29c6f4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x29c6f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x29c6f8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x29c6f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29c6fc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x29c6fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x29c700: 0x245127d8  addiu       $s1, $v0, 0x27D8
    ctx->pc = 0x29c700u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 10200));
    // 0x29c704: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x29c704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x29c708: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x29c708u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29c70c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x29c70cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x29c710: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x29c710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x29c714: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x29c714u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29c718: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x29c718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x29c71c: 0xa2400000  sb          $zero, 0x0($s2)
    ctx->pc = 0x29c71cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x29c720: 0xa2600000  sb          $zero, 0x0($s3)
    ctx->pc = 0x29c720u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x29c724: 0x8e220080  lw          $v0, 0x80($s1)
    ctx->pc = 0x29c724u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x942858u));
    // 0x29c728: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x29c728u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x29c72c: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x29C72Cu;
    {
        const bool branch_taken_0x29c72c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C72Cu;
        // 0x29c730: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c72c) {
            ctx->pc = 0x29C808u;
            goto label_29c808;
        }
    }
    ctx->pc = 0x29C734u;
    // 0x29c734: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x29c734u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x29c738: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x29c738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x29c73c: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x29c73cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x29c740: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x29c740u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x29c744: 0xc070cdc  jal         func_1C3370
    ctx->pc = 0x29C744u;
    SET_GPR_U32(ctx, 31, 0x29C74Cu);
    ctx->pc = 0x29C748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C744u;
    // 0x29c748: 0x2484c6d0  addiu       $a0, $a0, -0x3930 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3370u, 0x29C744u, 0x29C74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C74Cu;
label_29c74c:
    // 0x29c74c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x29c74cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x29c750: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x29c750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29c754: 0xc070cde  jal         func_1C3378
    ctx->pc = 0x29C754u;
    SET_GPR_U32(ctx, 31, 0x29C75Cu);
    ctx->pc = 0x29C758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C754u;
    // 0x29c758: 0xae220088  sw          $v0, 0x88($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 136), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3378u, 0x29C754u, 0x29C75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C75Cu;
label_29c75c:
    // 0x29c75c: 0xc070cdc  jal         func_1C3370
    ctx->pc = 0x29C75Cu;
    SET_GPR_U32(ctx, 31, 0x29C764u);
    ctx->pc = 0x29C760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C75Cu;
    // 0x29c760: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3370u, 0x29C75Cu, 0x29C764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C764u;
label_29c764:
    // 0x29c764: 0x8e230088  lw          $v1, 0x88($s1)
    ctx->pc = 0x29c764u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 136)));
    // 0x29c768: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x29c768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29c76c: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x29C76Cu;
    {
        const bool branch_taken_0x29c76c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x29C770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C76Cu;
        // 0x29c770: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c76c) {
            ctx->pc = 0x29C7ACu;
            goto label_29c7ac;
        }
    }
    ctx->pc = 0x29C774u;
    // 0x29c774: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x29C774u;
    {
        const bool branch_taken_0x29c774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C774u;
        // 0x29c778: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c774) {
            ctx->pc = 0x29C78Cu;
            goto label_29c78c;
        }
    }
    ctx->pc = 0x29C77Cu;
    // 0x29c77c: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x29C77Cu;
    {
        const bool branch_taken_0x29c77c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C77Cu;
        // 0x29c780: 0x26a327d8  addiu       $v1, $s5, 0x27D8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 10200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c77c) {
            ctx->pc = 0x29C7A4u;
            goto label_29c7a4;
        }
    }
    ctx->pc = 0x29C784u;
    // 0x29c784: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x29C784u;
    {
        const bool branch_taken_0x29c784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C784u;
        // 0x29c788: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c784) {
            ctx->pc = 0x29C804u;
            goto label_29c804;
        }
    }
    ctx->pc = 0x29C78Cu;
label_29c78c:
    // 0x29c78c: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x29C78Cu;
    {
        const bool branch_taken_0x29c78c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x29C790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C78Cu;
        // 0x29c790: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c78c) {
            ctx->pc = 0x29C7C4u;
            goto label_29c7c4;
        }
    }
    ctx->pc = 0x29C794u;
    // 0x29c794: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x29C794u;
    {
        const bool branch_taken_0x29c794 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x29C798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C794u;
        // 0x29c798: 0x26a327d8  addiu       $v1, $s5, 0x27D8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 10200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c794) {
            ctx->pc = 0x29C7ECu;
            goto label_29c7ec;
        }
    }
    ctx->pc = 0x29C79Cu;
    // 0x29c79c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x29C79Cu;
    {
        const bool branch_taken_0x29c79c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C79Cu;
        // 0x29c7a0: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c79c) {
            ctx->pc = 0x29C804u;
            goto label_29c804;
        }
    }
    ctx->pc = 0x29C7A4u;
label_29c7a4:
    // 0x29c7a4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x29C7A4u;
    {
        const bool branch_taken_0x29c7a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C7A4u;
        // 0x29c7a8: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c7a4) {
            ctx->pc = 0x29C7FCu;
            goto label_29c7fc;
        }
    }
    ctx->pc = 0x29C7ACu;
label_29c7ac:
    // 0x29c7ac: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29c7acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29c7b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x29c7b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29c7b4: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x29C7B4u;
    SET_GPR_U32(ctx, 31, 0x29C7BCu);
    ctx->pc = 0x29C7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C7B4u;
    // 0x29c7b8: 0x24a5b130  addiu       $a1, $a1, -0x4ED0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x29C7B4u, 0x29C7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C7BCu;
label_29c7bc:
    // 0x29c7bc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x29C7BCu;
    {
        const bool branch_taken_0x29c7bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C7BCu;
        // 0x29c7c0: 0x26a327d8  addiu       $v1, $s5, 0x27D8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 10200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c7bc) {
            ctx->pc = 0x29C800u;
            goto label_29c800;
        }
    }
    ctx->pc = 0x29C7C4u;
label_29c7c4:
    // 0x29c7c4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29c7c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29c7c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x29c7c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29c7cc: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x29C7CCu;
    SET_GPR_U32(ctx, 31, 0x29C7D4u);
    ctx->pc = 0x29C7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C7CCu;
    // 0x29c7d0: 0x24a5b150  addiu       $a1, $a1, -0x4EB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x29C7CCu, 0x29C7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C7D4u;
label_29c7d4:
    // 0x29c7d4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29c7d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29c7d8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x29c7d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29c7dc: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x29C7DCu;
    SET_GPR_U32(ctx, 31, 0x29C7E4u);
    ctx->pc = 0x29C7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C7DCu;
    // 0x29c7e0: 0x24a5b188  addiu       $a1, $a1, -0x4E78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x29C7DCu, 0x29C7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C7E4u;
label_29c7e4:
    // 0x29c7e4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x29C7E4u;
    {
        const bool branch_taken_0x29c7e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29C7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C7E4u;
        // 0x29c7e8: 0x26a327d8  addiu       $v1, $s5, 0x27D8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 10200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29c7e4) {
            ctx->pc = 0x29C800u;
            goto label_29c800;
        }
    }
    ctx->pc = 0x29C7ECu;
label_29c7ec:
    // 0x29c7ec: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29c7ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29c7f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x29c7f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29c7f4: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x29C7F4u;
    SET_GPR_U32(ctx, 31, 0x29C7FCu);
    ctx->pc = 0x29C7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C7F4u;
    // 0x29c7f8: 0x24a5b1c0  addiu       $a1, $a1, -0x4E40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x29C7F4u, 0x29C7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C7FCu;
label_29c7fc:
    // 0x29c7fc: 0x26a327d8  addiu       $v1, $s5, 0x27D8
    ctx->pc = 0x29c7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 10200));
label_29c800:
    // 0x29c800: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x29c800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_29c804:
    // 0x29c804: 0xac620088  sw          $v0, 0x88($v1)
    ctx->pc = 0x29c804u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 136), GPR_U32(ctx, 2));
label_29c808:
    // 0x29c808: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x29c808u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29c80c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x29c80cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x29c810: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x29c810u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x29c814: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x29c814u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x29c818: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x29c818u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x29c81c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x29c81cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x29c820: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x29c820u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29c824: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x29c824u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29c828: 0x3e00008  jr          $ra
    ctx->pc = 0x29C828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29C82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C828u;
        // 0x29c82c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29C828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29C830u;
}
