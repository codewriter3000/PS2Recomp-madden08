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

// Function: sub_00352528
// Address: 0x352528 - 0x352550
void sub_00352528_0x352528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00352528_0x352528");
#endif

    switch (ctx->pc) {
        case 0x352540u: goto label_352540;
        default: break;
    }

    ctx->pc = 0x352528u;

    // 0x352528: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x352528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x35252c: 0x248400e8  addiu       $a0, $a0, 0xE8
    ctx->pc = 0x35252cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 232));
    // 0x352530: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x352530u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x352534: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x352534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x352538: 0xc117028  jal         func_45C0A0
    ctx->pc = 0x352538u;
    SET_GPR_U32(ctx, 31, 0x352540u);
    ctx->pc = 0x35253Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352538u;
    // 0x35253c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x352538u, 0x352540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352540u;
label_352540:
    // 0x352540: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x352540u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x352544: 0x3e00008  jr          $ra
    ctx->pc = 0x352544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x352548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352544u;
        // 0x352548: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35254Cu;
    // 0x35254c: 0x0  nop
    ctx->pc = 0x35254cu;
    // NOP
}
