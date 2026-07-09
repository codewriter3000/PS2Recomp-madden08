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

// Function: sub_007BC810
// Address: 0x7bc810 - 0x7bc8f8
void sub_007BC810_0x7bc810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BC810_0x7bc810");
#endif

    switch (ctx->pc) {
        case 0x7bc848u: goto label_7bc848;
        case 0x7bc868u: goto label_7bc868;
        case 0x7bc87cu: goto label_7bc87c;
        case 0x7bc8c0u: goto label_7bc8c0;
        case 0x7bc8d8u: goto label_7bc8d8;
        default: break;
    }

    ctx->pc = 0x7bc810u;

    // 0x7bc810: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7bc810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7bc814: 0x93821b98  lbu         $v0, 0x1B98($gp)
    ctx->pc = 0x7bc814u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7064)));
    // 0x7bc818: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7bc818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7bc81c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7bc81cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7bc820: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7bc820u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bc824: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7bc824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7bc828: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7bc828u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bc82c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7BC82Cu;
    {
        const bool branch_taken_0x7bc82c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BC830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC82Cu;
        // 0x7bc830: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bc82c) {
            ctx->pc = 0x7BC840u;
            goto label_7bc840;
        }
    }
    ctx->pc = 0x7BC834u;
    // 0x7bc834: 0x3c120011  lui         $s2, 0x11
    ctx->pc = 0x7bc834u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17 << 16));
    // 0x7bc838: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x7BC838u;
    {
        const bool branch_taken_0x7bc838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BC83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC838u;
        // 0x7bc83c: 0x36520002  ori         $s2, $s2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bc838) {
            ctx->pc = 0x7BC8D0u;
            goto label_7bc8d0;
        }
    }
    ctx->pc = 0x7BC840u;
label_7bc840:
    // 0x7bc840: 0xc1ef06c  jal         func_7BC1B0
    ctx->pc = 0x7BC840u;
    SET_GPR_U32(ctx, 31, 0x7BC848u);
    ctx->pc = 0x7BC1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC1B0u, 0x7BC840u, 0x7BC848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BC848u;
label_7bc848:
    // 0x7bc848: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7bc848u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bc84c: 0x1200001e  beqz        $s0, . + 4 + (0x1E << 2)
    ctx->pc = 0x7BC84Cu;
    {
        const bool branch_taken_0x7bc84c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BC850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC84Cu;
        // 0x7bc850: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bc84c) {
            ctx->pc = 0x7BC8C8u;
            goto label_7bc8c8;
        }
    }
    ctx->pc = 0x7BC854u;
    // 0x7bc854: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x7bc854u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x7bc858: 0x8c4479fc  lw          $a0, 0x79FC($v0)
    ctx->pc = 0x7bc858u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 31228)));
    // 0x7bc85c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7bc85cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bc860: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7BC860u;
    SET_GPR_U32(ctx, 31, 0x7BC868u);
    ctx->pc = 0x7BC864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BC860u;
    // 0x7bc864: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7BC860u, 0x7BC868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BC868u;
label_7bc868:
    // 0x7bc868: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7bc868u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bc86c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7bc86cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bc870: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7bc870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bc874: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7BC874u;
    SET_GPR_U32(ctx, 31, 0x7BC87Cu);
    ctx->pc = 0x7BC878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BC874u;
    // 0x7bc878: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7BC874u, 0x7BC87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BC87Cu;
label_7bc87c:
    // 0x7bc87c: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x7bc87cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
    // 0x7bc880: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x7bc880u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7bc884: 0xae240004  sw          $a0, 0x4($s1)
    ctx->pc = 0x7bc884u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 4));
    // 0x7bc888: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x7bc888u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x7bc88c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x7bc88cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7bc890: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x7bc890u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x7bc894: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x7bc894u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x7bc898: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x7bc898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7bc89c: 0xae230010  sw          $v1, 0x10($s1)
    ctx->pc = 0x7bc89cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3));
    // 0x7bc8a0: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x7bc8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x7bc8a4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7BC8A4u;
    {
        const bool branch_taken_0x7bc8a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BC8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC8A4u;
        // 0x7bc8a8: 0x821021  addu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bc8a4) {
            ctx->pc = 0x7BC8B4u;
            goto label_7bc8b4;
        }
    }
    ctx->pc = 0x7BC8ACu;
    // 0x7bc8ac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7BC8ACu;
    {
        const bool branch_taken_0x7bc8ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BC8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC8ACu;
        // 0x7bc8b0: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bc8ac) {
            ctx->pc = 0x7BC8B8u;
            goto label_7bc8b8;
        }
    }
    ctx->pc = 0x7BC8B4u;
label_7bc8b4:
    // 0x7bc8b4: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x7bc8b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
label_7bc8b8:
    // 0x7bc8b8: 0xc1ef842  jal         func_7BE108
    ctx->pc = 0x7BC8B8u;
    SET_GPR_U32(ctx, 31, 0x7BC8C0u);
    ctx->pc = 0x7BC8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BC8B8u;
    // 0x7bc8bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BE108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BE108u, 0x7BC8B8u, 0x7BC8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BC8C0u;
label_7bc8c0:
    // 0x7bc8c0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7BC8C0u;
    {
        const bool branch_taken_0x7bc8c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7bc8c0) {
            ctx->pc = 0x7BC8D0u;
            goto label_7bc8d0;
        }
    }
    ctx->pc = 0x7BC8C8u;
label_7bc8c8:
    // 0x7bc8c8: 0x3c120011  lui         $s2, 0x11
    ctx->pc = 0x7bc8c8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17 << 16));
    // 0x7bc8cc: 0x36520004  ori         $s2, $s2, 0x4
    ctx->pc = 0x7bc8ccu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)4);
label_7bc8d0:
    // 0x7bc8d0: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7BC8D0u;
    SET_GPR_U32(ctx, 31, 0x7BC8D8u);
    ctx->pc = 0x7BC8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BC8D0u;
    // 0x7bc8d4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7BC8D0u, 0x7BC8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BC8D8u;
label_7bc8d8:
    // 0x7bc8d8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7bc8d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bc8dc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7bc8dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7bc8e0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7bc8e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7bc8e4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7bc8e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7bc8e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bc8e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bc8ec: 0x3e00008  jr          $ra
    ctx->pc = 0x7BC8ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BC8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC8ECu;
        // 0x7bc8f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BC8ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BC8F4u;
    // 0x7bc8f4: 0x0  nop
    ctx->pc = 0x7bc8f4u;
    // NOP
}
