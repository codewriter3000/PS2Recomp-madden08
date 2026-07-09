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

// Function: FUN_00238838
// Address: 0x238838 - 0x2388b0
void FUN_00238838_0x238838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00238838_0x238838");
#endif

    switch (ctx->pc) {
        case 0x238848u: goto label_238848;
        case 0x238850u: goto label_238850;
        case 0x238860u: goto label_238860;
        case 0x238874u: goto label_238874;
        case 0x23887cu: goto label_23887c;
        case 0x238884u: goto label_238884;
        case 0x23888cu: goto label_23888c;
        case 0x238894u: goto label_238894;
        case 0x23889cu: goto label_23889c;
        case 0x2388a4u: goto label_2388a4;
        default: break;
    }

    ctx->pc = 0x238838u;

    // 0x238838: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x238838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23883c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23883cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x238840: 0xc1a8018  jal         func_6A0060
    ctx->pc = 0x238840u;
    SET_GPR_U32(ctx, 31, 0x238848u);
    ctx->pc = 0x6A0060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A0060u, 0x238840u, 0x238848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238848u;
label_238848:
    // 0x238848: 0xc1f29d0  jal         func_7CA740
    ctx->pc = 0x238848u;
    SET_GPR_U32(ctx, 31, 0x238850u);
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x238848u, 0x238850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238850u;
label_238850:
    // 0x238850: 0x440000a  bltz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x238850u;
    {
        const bool branch_taken_0x238850 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x238850) {
            ctx->pc = 0x23887Cu;
            goto label_23887c;
        }
    }
    ctx->pc = 0x238858u;
    // 0x238858: 0xc1f29d0  jal         func_7CA740
    ctx->pc = 0x238858u;
    SET_GPR_U32(ctx, 31, 0x238860u);
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x238858u, 0x238860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238860u;
label_238860:
    // 0x238860: 0x28420008  slti        $v0, $v0, 0x8
    ctx->pc = 0x238860u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x238864: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x238864u;
    {
        const bool branch_taken_0x238864 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x238864) {
            ctx->pc = 0x23887Cu;
            goto label_23887c;
        }
    }
    ctx->pc = 0x23886Cu;
    // 0x23886c: 0xc1f29d0  jal         func_7CA740
    ctx->pc = 0x23886Cu;
    SET_GPR_U32(ctx, 31, 0x238874u);
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x23886Cu, 0x238874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238874u;
label_238874:
    // 0x238874: 0xc1f29a8  jal         func_7CA6A0
    ctx->pc = 0x238874u;
    SET_GPR_U32(ctx, 31, 0x23887Cu);
    ctx->pc = 0x238878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238874u;
    // 0x238878: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA6A0u, 0x238874u, 0x23887Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23887Cu;
label_23887c:
    // 0x23887c: 0xc1f29ce  jal         func_7CA738
    ctx->pc = 0x23887Cu;
    SET_GPR_U32(ctx, 31, 0x238884u);
    ctx->pc = 0x238880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23887Cu;
    // 0x238880: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA738u, 0x23887Cu, 0x238884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238884u;
label_238884:
    // 0x238884: 0xc1f2960  jal         func_7CA580
    ctx->pc = 0x238884u;
    SET_GPR_U32(ctx, 31, 0x23888Cu);
    ctx->pc = 0x238888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238884u;
    // 0x238888: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA580u, 0x238884u, 0x23888Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23888Cu;
label_23888c:
    // 0x23888c: 0xc18ea24  jal         func_63A890
    ctx->pc = 0x23888Cu;
    SET_GPR_U32(ctx, 31, 0x238894u);
    ctx->pc = 0x238890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23888Cu;
    // 0x238890: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A890u, 0x23888Cu, 0x238894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238894u;
label_238894:
    // 0x238894: 0xc1f2976  jal         func_7CA5D8
    ctx->pc = 0x238894u;
    SET_GPR_U32(ctx, 31, 0x23889Cu);
    ctx->pc = 0x238898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238894u;
    // 0x238898: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA5D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA5D8u, 0x238894u, 0x23889Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23889Cu;
label_23889c:
    // 0x23889c: 0xc1f2960  jal         func_7CA580
    ctx->pc = 0x23889Cu;
    SET_GPR_U32(ctx, 31, 0x2388A4u);
    ctx->pc = 0x2388A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23889Cu;
    // 0x2388a0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA580u, 0x23889Cu, 0x2388A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2388A4u;
label_2388a4:
    // 0x2388a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2388a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2388a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2388A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2388ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2388A8u;
        // 0x2388ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2388A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2388B0u;
}
