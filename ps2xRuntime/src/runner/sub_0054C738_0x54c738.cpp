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

// Function: sub_0054C738
// Address: 0x54c738 - 0x54c788
void sub_0054C738_0x54c738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0054C738_0x54c738");
#endif

    switch (ctx->pc) {
        case 0x54c754u: goto label_54c754;
        case 0x54c760u: goto label_54c760;
        case 0x54c768u: goto label_54c768;
        case 0x54c774u: goto label_54c774;
        default: break;
    }

    ctx->pc = 0x54c738u;

    // 0x54c738: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x54c738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x54c73c: 0x8f828eec  lw          $v0, -0x7114($gp)
    ctx->pc = 0x54c73cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938348)));
    // 0x54c740: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54c740u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54c744: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x54c744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x54c748: 0x8c500004  lw          $s0, 0x4($v0)
    ctx->pc = 0x54c748u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x54c74c: 0xc153ea2  jal         func_54FA88
    ctx->pc = 0x54C74Cu;
    SET_GPR_U32(ctx, 31, 0x54C754u);
    ctx->pc = 0x54C750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C74Cu;
    // 0x54c750: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54FA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54FA88u, 0x54C74Cu, 0x54C754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C754u;
label_54c754:
    // 0x54c754: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x54c754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c758: 0xc153ebc  jal         func_54FAF0
    ctx->pc = 0x54C758u;
    SET_GPR_U32(ctx, 31, 0x54C760u);
    ctx->pc = 0x54C75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C758u;
    // 0x54c75c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54FAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54FAF0u, 0x54C758u, 0x54C760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C760u;
label_54c760:
    // 0x54c760: 0xc14fc94  jal         func_53F250
    ctx->pc = 0x54C760u;
    SET_GPR_U32(ctx, 31, 0x54C768u);
    ctx->pc = 0x53F250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F250u, 0x54C760u, 0x54C768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C768u;
label_54c768:
    // 0x54c768: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x54c768u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c76c: 0xc153ebc  jal         func_54FAF0
    ctx->pc = 0x54C76Cu;
    SET_GPR_U32(ctx, 31, 0x54C774u);
    ctx->pc = 0x54C770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C76Cu;
    // 0x54c770: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54FAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54FAF0u, 0x54C76Cu, 0x54C774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C774u;
label_54c774:
    // 0x54c774: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x54c774u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54c778: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54c778u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54c77c: 0x3e00008  jr          $ra
    ctx->pc = 0x54C77Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54C780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54C77Cu;
        // 0x54c780: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54C77Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54C784u;
    // 0x54c784: 0x0  nop
    ctx->pc = 0x54c784u;
    // NOP
}
