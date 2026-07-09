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

// Function: FUN_00698148
// Address: 0x698148 - 0x6981c8
void FUN_00698148_0x698148(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00698148_0x698148");
#endif

    switch (ctx->pc) {
        case 0x698160u: goto label_698160;
        case 0x698168u: goto label_698168;
        case 0x698180u: goto label_698180;
        case 0x698190u: goto label_698190;
        case 0x698198u: goto label_698198;
        case 0x6981a8u: goto label_6981a8;
        case 0x6981b4u: goto label_6981b4;
        default: break;
    }

    ctx->pc = 0x698148u;

    // 0x698148: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x698148u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x69814c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x69814cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x698150: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x698150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x698154: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x698154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x698158: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x698158u;
    SET_GPR_U32(ctx, 31, 0x698160u);
    ctx->pc = 0x69815Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x698158u;
    // 0x69815c: 0x2411ffff  addiu       $s1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x698158u, 0x698160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x698160u;
label_698160:
    // 0x698160: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x698160u;
    SET_GPR_U32(ctx, 31, 0x698168u);
    ctx->pc = 0x698164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x698160u;
    // 0x698164: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x698160u, 0x698168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x698168u;
label_698168:
    // 0x698168: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x698168u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69816c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x69816cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x698170: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x698170u;
    {
        const bool branch_taken_0x698170 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x698170) {
            ctx->pc = 0x698188u;
            goto label_698188;
        }
    }
    ctx->pc = 0x698178u;
    // 0x698178: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x698178u;
    SET_GPR_U32(ctx, 31, 0x698180u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x698178u, 0x698180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x698180u;
label_698180:
    // 0x698180: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x698180u;
    {
        const bool branch_taken_0x698180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x698184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698180u;
        // 0x698184: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698180) {
            ctx->pc = 0x6981ACu;
            goto label_6981ac;
        }
    }
    ctx->pc = 0x698188u;
label_698188:
    // 0x698188: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x698188u;
    SET_GPR_U32(ctx, 31, 0x698190u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x698188u, 0x698190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x698190u;
label_698190:
    // 0x698190: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x698190u;
    SET_GPR_U32(ctx, 31, 0x698198u);
    ctx->pc = 0x698194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x698190u;
    // 0x698194: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x698190u, 0x698198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x698198u;
label_698198:
    // 0x698198: 0x10500004  beq         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x698198u;
    {
        const bool branch_taken_0x698198 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x698198) {
            ctx->pc = 0x6981ACu;
            goto label_6981ac;
        }
    }
    ctx->pc = 0x6981A0u;
    // 0x6981a0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x6981A0u;
    SET_GPR_U32(ctx, 31, 0x6981A8u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x6981A0u, 0x6981A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6981A8u;
label_6981a8:
    // 0x6981a8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6981a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6981ac:
    // 0x6981ac: 0xc157c2a  jal         func_55F0A8
    ctx->pc = 0x6981ACu;
    SET_GPR_U32(ctx, 31, 0x6981B4u);
    ctx->pc = 0x6981B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6981ACu;
    // 0x6981b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55F0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F0A8u, 0x6981ACu, 0x6981B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6981B4u;
label_6981b4:
    // 0x6981b4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6981b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6981b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6981b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6981bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6981bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6981c0: 0x3e00008  jr          $ra
    ctx->pc = 0x6981C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6981C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6981C0u;
        // 0x6981c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6981C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6981C8u;
}
