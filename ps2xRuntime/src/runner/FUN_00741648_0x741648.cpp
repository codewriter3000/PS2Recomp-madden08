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

// Function: FUN_00741648
// Address: 0x741648 - 0x7416e0
void FUN_00741648_0x741648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00741648_0x741648");
#endif

    switch (ctx->pc) {
        case 0x74165cu: goto label_74165c;
        case 0x7416b4u: goto label_7416b4;
        case 0x7416c4u: goto label_7416c4;
        case 0x7416d0u: goto label_7416d0;
        default: break;
    }

    ctx->pc = 0x741648u;

    // 0x741648: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x741648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x74164c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x74164cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x741650: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x741650u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x741654: 0xc1c53bc  jal         func_714EF0
    ctx->pc = 0x741654u;
    SET_GPR_U32(ctx, 31, 0x74165Cu);
    ctx->pc = 0x741658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741654u;
    // 0x741658: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x714EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x714EF0u, 0x741654u, 0x74165Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74165Cu;
label_74165c:
    // 0x74165c: 0x5440001d  bnel        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x74165Cu;
    {
        const bool branch_taken_0x74165c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x74165c) {
            ctx->pc = 0x741660u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74165Cu;
            // 0x741660: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7416D4u;
            goto label_7416d4;
        }
    }
    ctx->pc = 0x741664u;
    // 0x741664: 0x2e020005  sltiu       $v0, $s0, 0x5
    ctx->pc = 0x741664u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x741668: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x741668u;
    {
        const bool branch_taken_0x741668 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74166Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741668u;
        // 0x74166c: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741668) {
            ctx->pc = 0x7416D0u;
            goto label_7416d0;
        }
    }
    ctx->pc = 0x741670u;
    // 0x741670: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x741670u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x741674: 0x2442ac90  addiu       $v0, $v0, -0x5370
    ctx->pc = 0x741674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945936));
    // 0x741678: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x741678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x74167c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x74167cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x741680: 0x800008  jr          $a0
    ctx->pc = 0x741680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x741688u: goto label_741688;
            case 0x741690u: goto label_741690;
            case 0x741698u: goto label_741698;
            case 0x7416A0u: goto label_7416a0;
            case 0x7416A8u: goto label_7416a8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x741680u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x741688u;
label_741688:
    // 0x741688: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x741688u;
    {
        const bool branch_taken_0x741688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74168Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741688u;
        // 0x74168c: 0x241000bf  addiu       $s0, $zero, 0xBF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 191));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741688) {
            ctx->pc = 0x7416ACu;
            goto label_7416ac;
        }
    }
    ctx->pc = 0x741690u;
label_741690:
    // 0x741690: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x741690u;
    {
        const bool branch_taken_0x741690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x741694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741690u;
        // 0x741694: 0x241000c0  addiu       $s0, $zero, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741690) {
            ctx->pc = 0x7416ACu;
            goto label_7416ac;
        }
    }
    ctx->pc = 0x741698u;
label_741698:
    // 0x741698: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x741698u;
    {
        const bool branch_taken_0x741698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74169Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741698u;
        // 0x74169c: 0x241000c1  addiu       $s0, $zero, 0xC1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 193));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741698) {
            ctx->pc = 0x7416ACu;
            goto label_7416ac;
        }
    }
    ctx->pc = 0x7416A0u;
label_7416a0:
    // 0x7416a0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7416A0u;
    {
        const bool branch_taken_0x7416a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7416A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7416A0u;
        // 0x7416a4: 0x241000c2  addiu       $s0, $zero, 0xC2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 194));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7416a0) {
            ctx->pc = 0x7416ACu;
            goto label_7416ac;
        }
    }
    ctx->pc = 0x7416A8u;
label_7416a8:
    // 0x7416a8: 0x241000c3  addiu       $s0, $zero, 0xC3
    ctx->pc = 0x7416a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 195));
label_7416ac:
    // 0x7416ac: 0xc1c61ae  jal         func_7186B8
    ctx->pc = 0x7416ACu;
    SET_GPR_U32(ctx, 31, 0x7416B4u);
    ctx->pc = 0x7186B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7186B8u, 0x7416ACu, 0x7416B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7416B4u;
label_7416b4:
    // 0x7416b4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7416B4u;
    {
        const bool branch_taken_0x7416b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7416B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7416B4u;
        // 0x7416b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7416b4) {
            ctx->pc = 0x7416C8u;
            goto label_7416c8;
        }
    }
    ctx->pc = 0x7416BCu;
    // 0x7416bc: 0xc1c6172  jal         func_7185C8
    ctx->pc = 0x7416BCu;
    SET_GPR_U32(ctx, 31, 0x7416C4u);
    ctx->pc = 0x7185C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7185C8u, 0x7416BCu, 0x7416C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7416C4u;
label_7416c4:
    // 0x7416c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7416c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7416c8:
    // 0x7416c8: 0xc1c5f8e  jal         func_717E38
    ctx->pc = 0x7416C8u;
    SET_GPR_U32(ctx, 31, 0x7416D0u);
    ctx->pc = 0x7416CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7416C8u;
    // 0x7416cc: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x717E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x717E38u, 0x7416C8u, 0x7416D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7416D0u;
label_7416d0:
    // 0x7416d0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7416d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7416d4:
    // 0x7416d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7416d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7416d8: 0x3e00008  jr          $ra
    ctx->pc = 0x7416D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7416DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7416D8u;
        // 0x7416dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7416D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7416E0u;
}
