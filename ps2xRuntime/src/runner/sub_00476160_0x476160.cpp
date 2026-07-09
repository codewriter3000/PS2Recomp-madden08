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

// Function: sub_00476160
// Address: 0x476160 - 0x476190
void sub_00476160_0x476160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00476160_0x476160");
#endif

    switch (ctx->pc) {
        case 0x476170u: goto label_476170;
        case 0x47617cu: goto label_47617c;
        default: break;
    }

    ctx->pc = 0x476160u;

    // 0x476160: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x476160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x476164: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x476164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x476168: 0xc11c116  jal         func_470458
    ctx->pc = 0x476168u;
    SET_GPR_U32(ctx, 31, 0x476170u);
    ctx->pc = 0x470458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470458u, 0x476168u, 0x476170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x476170u;
label_476170:
    // 0x476170: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x476170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x476174: 0xc193dae  jal         func_64F6B8
    ctx->pc = 0x476174u;
    SET_GPR_U32(ctx, 31, 0x47617Cu);
    ctx->pc = 0x476178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x476174u;
    // 0x476178: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64F6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64F6B8u, 0x476174u, 0x47617Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47617Cu;
label_47617c:
    // 0x47617c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47617cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x476180: 0x3e00008  jr          $ra
    ctx->pc = 0x476180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x476184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476180u;
        // 0x476184: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x476180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x476188u;
    // 0x476188: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x476188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x47618c: 0x0  nop
    ctx->pc = 0x47618cu;
    // NOP
}
