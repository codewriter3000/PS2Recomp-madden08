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

// Function: sub_0047C158
// Address: 0x47c158 - 0x47c180
void sub_0047C158_0x47c158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0047C158_0x47c158");
#endif

    switch (ctx->pc) {
        case 0x47c170u: goto label_47c170;
        default: break;
    }

    ctx->pc = 0x47c158u;

    // 0x47c158: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x47c158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x47c15c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x47c15cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47c160: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47c160u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47c164: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x47c164u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47c168: 0xc148ad4  jal         func_522B50
    ctx->pc = 0x47C168u;
    SET_GPR_U32(ctx, 31, 0x47C170u);
    ctx->pc = 0x47C16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47C168u;
    // 0x47c16c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522B50u, 0x47C168u, 0x47C170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47C170u;
label_47c170:
    // 0x47c170: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47c170u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47c174: 0x3e00008  jr          $ra
    ctx->pc = 0x47C174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47C178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C174u;
        // 0x47c178: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47C174u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47C17Cu;
    // 0x47c17c: 0x0  nop
    ctx->pc = 0x47c17cu;
    // NOP
}
