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

// Function: sub_00416748
// Address: 0x416748 - 0x416780
void sub_00416748_0x416748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00416748_0x416748");
#endif

    switch (ctx->pc) {
        case 0x416758u: goto label_416758;
        case 0x416760u: goto label_416760;
        case 0x416768u: goto label_416768;
        case 0x416770u: goto label_416770;
        default: break;
    }

    ctx->pc = 0x416748u;

    // 0x416748: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x416748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41674c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41674cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x416750: 0xc19b6a0  jal         func_66DA80
    ctx->pc = 0x416750u;
    SET_GPR_U32(ctx, 31, 0x416758u);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x416750u, 0x416758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416758u;
label_416758:
    // 0x416758: 0xc1ba780  jal         func_6E9E00
    ctx->pc = 0x416758u;
    SET_GPR_U32(ctx, 31, 0x416760u);
    ctx->pc = 0x41675Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416758u;
    // 0x41675c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9E00u, 0x416758u, 0x416760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416760u;
label_416760:
    // 0x416760: 0xc105944  jal         func_416510
    ctx->pc = 0x416760u;
    SET_GPR_U32(ctx, 31, 0x416768u);
    ctx->pc = 0x416510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416510u, 0x416760u, 0x416768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416768u;
label_416768:
    // 0x416768: 0xc1050d6  jal         func_414358
    ctx->pc = 0x416768u;
    SET_GPR_U32(ctx, 31, 0x416770u);
    ctx->pc = 0x41676Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416768u;
    // 0x41676c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x414358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414358u, 0x416768u, 0x416770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416770u;
label_416770:
    // 0x416770: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x416770u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x416774: 0x3e00008  jr          $ra
    ctx->pc = 0x416774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x416778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416774u;
        // 0x416778: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x416774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41677Cu;
    // 0x41677c: 0x0  nop
    ctx->pc = 0x41677cu;
    // NOP
}
