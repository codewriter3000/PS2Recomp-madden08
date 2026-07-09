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

// Function: sub_006675F8
// Address: 0x6675f8 - 0x667620
void sub_006675F8_0x6675f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006675F8_0x6675f8");
#endif

    switch (ctx->pc) {
        case 0x667610u: goto label_667610;
        default: break;
    }

    ctx->pc = 0x6675f8u;

    // 0x6675f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6675f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6675fc: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6675fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x667600: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x667600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x667604: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x667604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667608: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x667608u;
    SET_GPR_U32(ctx, 31, 0x667610u);
    ctx->pc = 0x66760Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x667608u;
    // 0x66760c: 0x24a531c0  addiu       $a1, $a1, 0x31C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x667608u, 0x667610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x667610u;
label_667610:
    // 0x667610: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x667610u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x667614: 0x3e00008  jr          $ra
    ctx->pc = 0x667614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x667618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667614u;
        // 0x667618: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x667614u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66761Cu;
    // 0x66761c: 0x0  nop
    ctx->pc = 0x66761cu;
    // NOP
}
