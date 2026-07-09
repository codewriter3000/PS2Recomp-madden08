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

// Function: sub_00637800
// Address: 0x637800 - 0x637838
void sub_00637800_0x637800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00637800_0x637800");
#endif

    switch (ctx->pc) {
        case 0x637820u: goto label_637820;
        default: break;
    }

    ctx->pc = 0x637800u;

    // 0x637800: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x637800u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637804: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x637804u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x637808: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x637808u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63780c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x63780cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x637810: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x637810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x637814: 0x24a53070  addiu       $a1, $a1, 0x3070
    ctx->pc = 0x637814u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12400));
    // 0x637818: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x637818u;
    SET_GPR_U32(ctx, 31, 0x637820u);
    ctx->pc = 0x63781Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x637818u;
    // 0x63781c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x637818u, 0x637820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x637820u;
label_637820:
    // 0x637820: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x637820u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x637824: 0x3e00008  jr          $ra
    ctx->pc = 0x637824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x637828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637824u;
        // 0x637828: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x637824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63782Cu;
    // 0x63782c: 0x0  nop
    ctx->pc = 0x63782cu;
    // NOP
    // 0x637830: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x637830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x637834: 0x0  nop
    ctx->pc = 0x637834u;
    // NOP
}
