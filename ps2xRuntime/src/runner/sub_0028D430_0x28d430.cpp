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

// Function: sub_0028D430
// Address: 0x28d430 - 0x28d468
void sub_0028D430_0x28d430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028D430_0x28d430");
#endif

    switch (ctx->pc) {
        case 0x28d440u: goto label_28d440;
        case 0x28d44cu: goto label_28d44c;
        case 0x28d458u: goto label_28d458;
        default: break;
    }

    ctx->pc = 0x28d430u;

    // 0x28d430: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x28d430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x28d434: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x28d434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x28d438: 0xc0a34fe  jal         func_28D3F8
    ctx->pc = 0x28D438u;
    SET_GPR_U32(ctx, 31, 0x28D440u);
    ctx->pc = 0x28D43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28D438u;
    // 0x28d43c: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x28D3F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28D3F8u, 0x28D438u, 0x28D440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D440u;
label_28d440:
    // 0x28d440: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x28d440u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28d444: 0xc0754a6  jal         func_1D5298
    ctx->pc = 0x28D444u;
    SET_GPR_U32(ctx, 31, 0x28D44Cu);
    ctx->pc = 0x28D448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28D444u;
    // 0x28d448: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5298u, 0x28D444u, 0x28D44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D44Cu;
label_28d44c:
    // 0x28d44c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x28d44cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28d450: 0xc0a453e  jal         func_2914F8
    ctx->pc = 0x28D450u;
    SET_GPR_U32(ctx, 31, 0x28D458u);
    ctx->pc = 0x28D454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28D450u;
    // 0x28d454: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2914F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2914F8u, 0x28D450u, 0x28D458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D458u;
label_28d458:
    // 0x28d458: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x28d458u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x28d45c: 0x3e00008  jr          $ra
    ctx->pc = 0x28D45Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28D460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D45Cu;
        // 0x28d460: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28D45Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28D464u;
    // 0x28d464: 0x0  nop
    ctx->pc = 0x28d464u;
    // NOP
}
