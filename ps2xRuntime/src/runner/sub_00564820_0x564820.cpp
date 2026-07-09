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

// Function: sub_00564820
// Address: 0x564820 - 0x564900
void sub_00564820_0x564820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00564820_0x564820");
#endif

    switch (ctx->pc) {
        case 0x564858u: goto label_564858;
        case 0x564870u: goto label_564870;
        case 0x564878u: goto label_564878;
        case 0x564880u: goto label_564880;
        case 0x564890u: goto label_564890;
        case 0x564898u: goto label_564898;
        case 0x5648a8u: goto label_5648a8;
        case 0x5648b8u: goto label_5648b8;
        case 0x5648c8u: goto label_5648c8;
        case 0x5648d0u: goto label_5648d0;
        case 0x5648e0u: goto label_5648e0;
        default: break;
    }

    ctx->pc = 0x564820u;

    // 0x564820: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x564820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x564824: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x564824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x564828: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x564828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x56482c: 0x30f100ff  andi        $s1, $a3, 0xFF
    ctx->pc = 0x56482cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x564830: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x564830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x564834: 0x30d200ff  andi        $s2, $a2, 0xFF
    ctx->pc = 0x564834u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x564838: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x564838u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56483c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x56483cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x564840: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x564840u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x564844: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x564844u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x564848: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x564848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56484c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x56484cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x564850: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x564850u;
    SET_GPR_U32(ctx, 31, 0x564858u);
    ctx->pc = 0x564854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564850u;
    // 0x564854: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x564850u, 0x564858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564858u;
label_564858:
    // 0x564858: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x564858u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56485c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x56485cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x564860: 0x16020013  bne         $s0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x564860u;
    {
        const bool branch_taken_0x564860 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x564864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564860u;
        // 0x564864: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564860) {
            ctx->pc = 0x5648B0u;
            goto label_5648b0;
        }
    }
    ctx->pc = 0x564868u;
    // 0x564868: 0xc154a1c  jal         func_552870
    ctx->pc = 0x564868u;
    SET_GPR_U32(ctx, 31, 0x564870u);
    ctx->pc = 0x56486Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564868u;
    // 0x56486c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552870u, 0x564868u, 0x564870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564870u;
label_564870:
    // 0x564870: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x564870u;
    SET_GPR_U32(ctx, 31, 0x564878u);
    ctx->pc = 0x564874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564870u;
    // 0x564874: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x564870u, 0x564878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564878u;
label_564878:
    // 0x564878: 0xc16895c  jal         func_5A2570
    ctx->pc = 0x564878u;
    SET_GPR_U32(ctx, 31, 0x564880u);
    ctx->pc = 0x56487Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564878u;
    // 0x56487c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2570u, 0x564878u, 0x564880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564880u;
label_564880:
    // 0x564880: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x564880u;
    {
        const bool branch_taken_0x564880 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x564880) {
            ctx->pc = 0x564884u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x564880u;
            // 0x564884: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5648B0u;
            goto label_5648b0;
        }
    }
    ctx->pc = 0x564888u;
    // 0x564888: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x564888u;
    SET_GPR_U32(ctx, 31, 0x564890u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x564888u, 0x564890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564890u;
label_564890:
    // 0x564890: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x564890u;
    SET_GPR_U32(ctx, 31, 0x564898u);
    ctx->pc = 0x564894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564890u;
    // 0x564894: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x564890u, 0x564898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564898u;
label_564898:
    // 0x564898: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x564898u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56489c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x56489cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5648a0: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5648A0u;
    SET_GPR_U32(ctx, 31, 0x5648A8u);
    ctx->pc = 0x5648A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5648A0u;
    // 0x5648a4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5648A0u, 0x5648A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5648A8u;
label_5648a8:
    // 0x5648a8: 0x90500028  lbu         $s0, 0x28($v0)
    ctx->pc = 0x5648a8u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x5648ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5648acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5648b0:
    // 0x5648b0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5648B0u;
    SET_GPR_U32(ctx, 31, 0x5648B8u);
    ctx->pc = 0x5648B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5648B0u;
    // 0x5648b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5648B0u, 0x5648B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5648B8u;
label_5648b8:
    // 0x5648b8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5648b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5648bc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5648bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5648c0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5648C0u;
    SET_GPR_U32(ctx, 31, 0x5648C8u);
    ctx->pc = 0x5648C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5648C0u;
    // 0x5648c4: 0x24500b78  addiu       $s0, $v0, 0xB78 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 2936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5648C0u, 0x5648C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5648C8u;
label_5648c8:
    // 0x5648c8: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5648C8u;
    SET_GPR_U32(ctx, 31, 0x5648D0u);
    ctx->pc = 0x5648CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5648C8u;
    // 0x5648cc: 0x24440b78  addiu       $a0, $v0, 0xB78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 2936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5648C8u, 0x5648D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5648D0u;
label_5648d0:
    // 0x5648d0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5648d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5648d4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5648d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5648d8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x5648D8u;
    SET_GPR_U32(ctx, 31, 0x5648E0u);
    ctx->pc = 0x5648DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5648D8u;
    // 0x5648dc: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x5648D8u, 0x5648E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5648E0u;
label_5648e0:
    // 0x5648e0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5648e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5648e4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5648e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5648e8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5648e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5648ec: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5648ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5648f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5648f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5648f4: 0x3e00008  jr          $ra
    ctx->pc = 0x5648F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5648F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5648F4u;
        // 0x5648f8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5648F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5648FCu;
    // 0x5648fc: 0x0  nop
    ctx->pc = 0x5648fcu;
    // NOP
}
