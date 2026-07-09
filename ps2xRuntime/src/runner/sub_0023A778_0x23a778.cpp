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

// Function: sub_0023A778
// Address: 0x23a778 - 0x23a7b8
void sub_0023A778_0x23a778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023A778_0x23a778");
#endif

    switch (ctx->pc) {
        case 0x23a78cu: goto label_23a78c;
        case 0x23a794u: goto label_23a794;
        case 0x23a79cu: goto label_23a79c;
        case 0x23a7a4u: goto label_23a7a4;
        default: break;
    }

    ctx->pc = 0x23a778u;

    // 0x23a778: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23a778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23a77c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23a77cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a780: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23a780u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23a784: 0xc1c21d2  jal         func_708748
    ctx->pc = 0x23A784u;
    SET_GPR_U32(ctx, 31, 0x23A78Cu);
    ctx->pc = 0x23A788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A784u;
    // 0x23a788: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708748u, 0x23A784u, 0x23A78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A78Cu;
label_23a78c:
    // 0x23a78c: 0xc1f29ce  jal         func_7CA738
    ctx->pc = 0x23A78Cu;
    SET_GPR_U32(ctx, 31, 0x23A794u);
    ctx->pc = 0x23A790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A78Cu;
    // 0x23a790: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA738u, 0x23A78Cu, 0x23A794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A794u;
label_23a794:
    // 0x23a794: 0xc1f2960  jal         func_7CA580
    ctx->pc = 0x23A794u;
    SET_GPR_U32(ctx, 31, 0x23A79Cu);
    ctx->pc = 0x23A798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A794u;
    // 0x23a798: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA580u, 0x23A794u, 0x23A79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A79Cu;
label_23a79c:
    // 0x23a79c: 0xc1a8018  jal         func_6A0060
    ctx->pc = 0x23A79Cu;
    SET_GPR_U32(ctx, 31, 0x23A7A4u);
    ctx->pc = 0x6A0060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A0060u, 0x23A79Cu, 0x23A7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A7A4u;
label_23a7a4:
    // 0x23a7a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23a7a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23a7a8: 0xa380de3a  sb          $zero, -0x21C6($gp)
    ctx->pc = 0x23a7a8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294958650), (uint8_t)GPR_U32(ctx, 0));
    // 0x23a7ac: 0x3e00008  jr          $ra
    ctx->pc = 0x23A7ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23A7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A7ACu;
        // 0x23a7b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A7ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23A7B4u;
    // 0x23a7b4: 0x0  nop
    ctx->pc = 0x23a7b4u;
    // NOP
}
