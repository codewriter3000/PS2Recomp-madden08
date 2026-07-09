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

// Function: FUN_0038a848
// Address: 0x38a848 - 0x38a8d0
void FUN_0038a848_0x38a848(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038a848_0x38a848");
#endif

    switch (ctx->pc) {
        case 0x38a848u: goto label_38a848;
        case 0x38a84cu: goto label_38a84c;
        case 0x38a850u: goto label_38a850;
        case 0x38a854u: goto label_38a854;
        case 0x38a858u: goto label_38a858;
        case 0x38a85cu: goto label_38a85c;
        case 0x38a860u: goto label_38a860;
        case 0x38a864u: goto label_38a864;
        case 0x38a868u: goto label_38a868;
        case 0x38a86cu: goto label_38a86c;
        case 0x38a870u: goto label_38a870;
        case 0x38a874u: goto label_38a874;
        case 0x38a878u: goto label_38a878;
        case 0x38a87cu: goto label_38a87c;
        case 0x38a880u: goto label_38a880;
        case 0x38a884u: goto label_38a884;
        case 0x38a888u: goto label_38a888;
        case 0x38a88cu: goto label_38a88c;
        case 0x38a890u: goto label_38a890;
        case 0x38a894u: goto label_38a894;
        case 0x38a898u: goto label_38a898;
        case 0x38a89cu: goto label_38a89c;
        case 0x38a8a0u: goto label_38a8a0;
        case 0x38a8a4u: goto label_38a8a4;
        case 0x38a8a8u: goto label_38a8a8;
        case 0x38a8acu: goto label_38a8ac;
        case 0x38a8b0u: goto label_38a8b0;
        case 0x38a8b4u: goto label_38a8b4;
        case 0x38a8b8u: goto label_38a8b8;
        case 0x38a8bcu: goto label_38a8bc;
        case 0x38a8c0u: goto label_38a8c0;
        case 0x38a8c4u: goto label_38a8c4;
        case 0x38a8c8u: goto label_38a8c8;
        case 0x38a8ccu: goto label_38a8cc;
        default: break;
    }

    ctx->pc = 0x38a848u;

label_38a848:
    // 0x38a848: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x38a848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_38a84c:
    // 0x38a84c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x38a84cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_38a850:
    // 0x38a850: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38a850u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38a854:
    // 0x38a854: 0xc115ad6  jal         func_456B58
label_38a858:
    if (ctx->pc == 0x38A858u) {
        ctx->pc = 0x38A858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A854u;
        // 0x38a858: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A85Cu;
        goto label_38a85c;
    }
    ctx->pc = 0x38A854u;
    SET_GPR_U32(ctx, 31, 0x38A85Cu);
    ctx->pc = 0x38A858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38A854u;
    // 0x38a858: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x38A854u, 0x38A85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38A85Cu;
label_38a85c:
    // 0x38a85c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x38a85cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_38a860:
    // 0x38a860: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x38a860u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_38a864:
    // 0x38a864: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x38a864u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_38a868:
    // 0x38a868: 0xa0f809  jalr        $a1
label_38a86c:
    if (ctx->pc == 0x38A86Cu) {
        ctx->pc = 0x38A86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A868u;
        // 0x38a86c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A870u;
        goto label_38a870;
    }
    ctx->pc = 0x38A868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38A870u);
        ctx->pc = 0x38A86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A868u;
        // 0x38a86c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A868u, 0x38A870u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38A870u;
label_38a870:
    // 0x38a870: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38a870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38a874:
    // 0x38a874: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x38a874u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_38a878:
    // 0x38a878: 0x8c65008c  lw          $a1, 0x8C($v1)
    ctx->pc = 0x38a878u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_38a87c:
    // 0x38a87c: 0xa0f809  jalr        $a1
label_38a880:
    if (ctx->pc == 0x38A880u) {
        ctx->pc = 0x38A880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A87Cu;
        // 0x38a880: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A884u;
        goto label_38a884;
    }
    ctx->pc = 0x38A87Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38A884u);
        ctx->pc = 0x38A880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A87Cu;
        // 0x38a880: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A87Cu, 0x38A884u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38A884u;
label_38a884:
    // 0x38a884: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_38a888:
    if (ctx->pc == 0x38A888u) {
        ctx->pc = 0x38A888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A884u;
        // 0x38a888: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A88Cu;
        goto label_38a88c;
    }
    ctx->pc = 0x38A884u;
    {
        const bool branch_taken_0x38a884 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x38A888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A884u;
        // 0x38a888: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38a884) {
            ctx->pc = 0x38A8A8u;
            goto label_38a8a8;
        }
    }
    ctx->pc = 0x38A88Cu;
label_38a88c:
    // 0x38a88c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38a88cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38a890:
    // 0x38a890: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38a890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38a894:
    // 0x38a894: 0x24a50a70  addiu       $a1, $a1, 0xA70
    ctx->pc = 0x38a894u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2672));
label_38a898:
    // 0x38a898: 0xc0e3cea  jal         func_38F3A8
label_38a89c:
    if (ctx->pc == 0x38A89Cu) {
        ctx->pc = 0x38A89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A898u;
        // 0x38a89c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A8A0u;
        goto label_38a8a0;
    }
    ctx->pc = 0x38A898u;
    SET_GPR_U32(ctx, 31, 0x38A8A0u);
    ctx->pc = 0x38A89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38A898u;
    // 0x38a89c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38A898u, 0x38A8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38A8A0u;
label_38a8a0:
    // 0x38a8a0: 0x10000008  b           . + 4 + (0x8 << 2)
label_38a8a4:
    if (ctx->pc == 0x38A8A4u) {
        ctx->pc = 0x38A8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A8A0u;
        // 0x38a8a4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A8A8u;
        goto label_38a8a8;
    }
    ctx->pc = 0x38A8A0u;
    {
        const bool branch_taken_0x38a8a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38A8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A8A0u;
        // 0x38a8a4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38a8a0) {
            ctx->pc = 0x38A8C4u;
            goto label_38a8c4;
        }
    }
    ctx->pc = 0x38A8A8u;
label_38a8a8:
    // 0x38a8a8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38a8a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38a8ac:
    // 0x38a8ac: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38a8acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38a8b0:
    // 0x38a8b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38a8b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38a8b4:
    // 0x38a8b4: 0x24a50a88  addiu       $a1, $a1, 0xA88
    ctx->pc = 0x38a8b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2696));
label_38a8b8:
    // 0x38a8b8: 0xc0e3cea  jal         func_38F3A8
label_38a8bc:
    if (ctx->pc == 0x38A8BCu) {
        ctx->pc = 0x38A8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A8B8u;
        // 0x38a8bc: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A8C0u;
        goto label_38a8c0;
    }
    ctx->pc = 0x38A8B8u;
    SET_GPR_U32(ctx, 31, 0x38A8C0u);
    ctx->pc = 0x38A8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38A8B8u;
    // 0x38a8bc: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38A8B8u, 0x38A8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38A8C0u;
label_38a8c0:
    // 0x38a8c0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x38a8c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38a8c4:
    // 0x38a8c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38a8c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38a8c8:
    // 0x38a8c8: 0x3e00008  jr          $ra
label_38a8cc:
    if (ctx->pc == 0x38A8CCu) {
        ctx->pc = 0x38A8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A8C8u;
        // 0x38a8cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A8D0u;
        goto label_fallthrough_0x38a8c8;
    }
    ctx->pc = 0x38A8C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38A8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A8C8u;
        // 0x38a8cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A8C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38a8c8:
    ctx->pc = 0x38A8D0u;
}
