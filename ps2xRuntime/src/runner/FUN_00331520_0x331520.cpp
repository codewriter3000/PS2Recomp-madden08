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

// Function: FUN_00331520
// Address: 0x331520 - 0x331548
void FUN_00331520_0x331520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00331520_0x331520");
#endif

    switch (ctx->pc) {
        case 0x33153cu: goto label_33153c;
        default: break;
    }

    ctx->pc = 0x331520u;

    // 0x331520: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x331520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x331524: 0x3c050097  lui         $a1, 0x97
    ctx->pc = 0x331524u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)151 << 16));
    // 0x331528: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x331528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x33152c: 0x3c047000  lui         $a0, 0x7000
    ctx->pc = 0x33152cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28672 << 16));
    // 0x331530: 0x24a549e8  addiu       $a1, $a1, 0x49E8
    ctx->pc = 0x331530u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18920));
    // 0x331534: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x331534u;
    SET_GPR_U32(ctx, 31, 0x33153Cu);
    ctx->pc = 0x331538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x331534u;
    // 0x331538: 0x24064000  addiu       $a2, $zero, 0x4000 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x331534u, 0x33153Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33153Cu;
label_33153c:
    // 0x33153c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33153cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x331540: 0x3e00008  jr          $ra
    ctx->pc = 0x331540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x331544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331540u;
        // 0x331544: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x331540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x331548u;
}
