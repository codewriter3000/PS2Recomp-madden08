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

// Function: FUN_0021f708
// Address: 0x21f708 - 0x21f848
void FUN_0021f708_0x21f708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0021f708_0x21f708");
#endif

    switch (ctx->pc) {
        case 0x21f748u: goto label_21f748;
        case 0x21f758u: goto label_21f758;
        case 0x21f76cu: goto label_21f76c;
        case 0x21f7b0u: goto label_21f7b0;
        case 0x21f7d8u: goto label_21f7d8;
        case 0x21f7f8u: goto label_21f7f8;
        case 0x21f80cu: goto label_21f80c;
        case 0x21f82cu: goto label_21f82c;
        default: break;
    }

    ctx->pc = 0x21f708u;

    // 0x21f708: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x21f708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x21f70c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x21f70cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21f710: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x21f710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x21f714: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x21f714u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f718: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x21f718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x21f71c: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x21f71cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x21f720: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x21f720u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f724: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x21f724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x21f728: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x21f728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f72c: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x21f72cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x21f730: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x21f730u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x21f734: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x21f734u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x21f738: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x21f738u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x21f73c: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x21f73cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x21f740: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x21F740u;
    SET_GPR_U32(ctx, 31, 0x21F748u);
    ctx->pc = 0x21F744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F740u;
    // 0x21f744: 0xafa2003c  sw          $v0, 0x3C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x21F740u, 0x21F748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F748u;
label_21f748:
    // 0x21f748: 0x3c054d56  lui         $a1, 0x4D56
    ctx->pc = 0x21f748u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19798 << 16));
    // 0x21f74c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21f74cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f750: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x21F750u;
    SET_GPR_U32(ctx, 31, 0x21F758u);
    ctx->pc = 0x21F754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F750u;
    // 0x21f754: 0x34a54570  ori         $a1, $a1, 0x4570 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17776);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x21F750u, 0x21F758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F758u;
label_21f758:
    // 0x21f758: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21F758u;
    {
        const bool branch_taken_0x21f758 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F758u;
        // 0x21f75c: 0x3c054d56  lui         $a1, 0x4D56 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19798 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f758) {
            ctx->pc = 0x21F76Cu;
            goto label_21f76c;
        }
    }
    ctx->pc = 0x21F760u;
    // 0x21f760: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21f760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f764: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x21F764u;
    SET_GPR_U32(ctx, 31, 0x21F76Cu);
    ctx->pc = 0x21F768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F764u;
    // 0x21f768: 0x34a54570  ori         $a1, $a1, 0x4570 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17776);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x21F764u, 0x21F76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F76Cu;
label_21f76c:
    // 0x21f76c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x21f76cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x21f770: 0x27a20028  addiu       $v0, $sp, 0x28
    ctx->pc = 0x21f770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x21f774: 0x27a3002c  addiu       $v1, $sp, 0x2C
    ctx->pc = 0x21f774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x21f778: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x21f778u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x21f77c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21f77cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21f780: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x21f780u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f784: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x21f784u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x21f788: 0x24a51440  addiu       $a1, $a1, 0x1440
    ctx->pc = 0x21f788u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5184));
    // 0x21f78c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x21f78cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x21f790: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21f790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f794: 0xafb10018  sw          $s1, 0x18($sp)
    ctx->pc = 0x21f794u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 17));
    // 0x21f798: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x21f798u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x21f79c: 0x27a70034  addiu       $a3, $sp, 0x34
    ctx->pc = 0x21f79cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x21f7a0: 0x27a80038  addiu       $t0, $sp, 0x38
    ctx->pc = 0x21f7a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x21f7a4: 0x27a9003c  addiu       $t1, $sp, 0x3C
    ctx->pc = 0x21f7a4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x21f7a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21F7A8u;
    SET_GPR_U32(ctx, 31, 0x21F7B0u);
    ctx->pc = 0x21F7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F7A8u;
    // 0x21f7ac: 0x27ab0024  addiu       $t3, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21F7A8u, 0x21F7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F7B0u;
label_21f7b0:
    // 0x21f7b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21f7b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f7b4: 0x16000012  bnez        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x21F7B4u;
    {
        const bool branch_taken_0x21f7b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21F7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F7B4u;
        // 0x21f7b8: 0x3c054d56  lui         $a1, 0x4D56 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19798 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f7b4) {
            ctx->pc = 0x21F800u;
            goto label_21f800;
        }
    }
    ctx->pc = 0x21F7BCu;
    // 0x21f7bc: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x21f7bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x21f7c0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x21f7c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f7c4: 0x8fa5003c  lw          $a1, 0x3C($sp)
    ctx->pc = 0x21f7c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x21f7c8: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x21f7c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x21f7cc: 0x8fa70030  lw          $a3, 0x30($sp)
    ctx->pc = 0x21f7ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21f7d0: 0xc19e6ec  jal         func_679BB0
    ctx->pc = 0x21F7D0u;
    SET_GPR_U32(ctx, 31, 0x21F7D8u);
    ctx->pc = 0x21F7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F7D0u;
    // 0x21f7d4: 0x8fa90040  lw          $t1, 0x40($sp) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679BB0u, 0x21F7D0u, 0x21F7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F7D8u;
label_21f7d8:
    // 0x21f7d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21f7d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f7dc: 0x56000008  bnel        $s0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x21F7DCu;
    {
        const bool branch_taken_0x21f7dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21f7dc) {
            ctx->pc = 0x21F7E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F7DCu;
            // 0x21f7e0: 0x3c054d56  lui         $a1, 0x4D56 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19798 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F800u;
            goto label_21f800;
        }
    }
    ctx->pc = 0x21F7E4u;
    // 0x21f7e4: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x21f7e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21f7e8: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x21f7e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x21f7ec: 0x8fa60028  lw          $a2, 0x28($sp)
    ctx->pc = 0x21f7ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x21f7f0: 0xc19e7fe  jal         func_679FF8
    ctx->pc = 0x21F7F0u;
    SET_GPR_U32(ctx, 31, 0x21F7F8u);
    ctx->pc = 0x21F7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F7F0u;
    // 0x21f7f4: 0x8fa7002c  lw          $a3, 0x2C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679FF8u, 0x21F7F0u, 0x21F7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F7F8u;
label_21f7f8:
    // 0x21f7f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21f7f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f7fc: 0x3c054d56  lui         $a1, 0x4D56
    ctx->pc = 0x21f7fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19798 << 16));
label_21f800:
    // 0x21f800: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21f800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f804: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x21F804u;
    SET_GPR_U32(ctx, 31, 0x21F80Cu);
    ctx->pc = 0x21F808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F804u;
    // 0x21f808: 0x34a54570  ori         $a1, $a1, 0x4570 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17776);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x21F804u, 0x21F80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F80Cu;
label_21f80c:
    // 0x21f80c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x21F80Cu;
    {
        const bool branch_taken_0x21f80c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21F810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F80Cu;
        // 0x21f810: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f80c) {
            ctx->pc = 0x21F834u;
            goto label_21f834;
        }
    }
    ctx->pc = 0x21F814u;
    // 0x21f814: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21F814u;
    {
        const bool branch_taken_0x21f814 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21F818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F814u;
        // 0x21f818: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f814) {
            ctx->pc = 0x21F838u;
            goto label_21f838;
        }
    }
    ctx->pc = 0x21F81Cu;
    // 0x21f81c: 0x3c054d56  lui         $a1, 0x4D56
    ctx->pc = 0x21f81cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19798 << 16));
    // 0x21f820: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21f820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f824: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x21F824u;
    SET_GPR_U32(ctx, 31, 0x21F82Cu);
    ctx->pc = 0x21F828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F824u;
    // 0x21f828: 0x34a54570  ori         $a1, $a1, 0x4570 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17776);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x21F824u, 0x21F82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F82Cu;
label_21f82c:
    // 0x21f82c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21f82cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f830: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x21f830u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_21f834:
    // 0x21f834: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x21f834u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_21f838:
    // 0x21f838: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x21f838u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x21f83c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x21f83cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21f840: 0x3e00008  jr          $ra
    ctx->pc = 0x21F840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21F844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F840u;
        // 0x21f844: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21F840u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21F848u;
}
