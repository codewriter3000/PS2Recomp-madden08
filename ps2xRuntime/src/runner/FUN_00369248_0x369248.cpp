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

// Function: FUN_00369248
// Address: 0x369248 - 0x369280
void FUN_00369248_0x369248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00369248_0x369248");
#endif

    switch (ctx->pc) {
        case 0x369258u: goto label_369258;
        case 0x369270u: goto label_369270;
        default: break;
    }

    ctx->pc = 0x369248u;

    // 0x369248: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x369248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x36924c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36924cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x369250: 0xc0da570  jal         func_3695C0
    ctx->pc = 0x369250u;
    SET_GPR_U32(ctx, 31, 0x369258u);
    ctx->pc = 0x3695C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3695C0u, 0x369250u, 0x369258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369258u;
label_369258:
    // 0x369258: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x369258u;
    {
        const bool branch_taken_0x369258 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x369258) {
            ctx->pc = 0x369268u;
            goto label_369268;
        }
    }
    ctx->pc = 0x369260u;
    // 0x369260: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x369260u;
    {
        const bool branch_taken_0x369260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x369264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369260u;
        // 0x369264: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x369260) {
            ctx->pc = 0x369274u;
            goto label_369274;
        }
    }
    ctx->pc = 0x369268u;
label_369268:
    // 0x369268: 0xc0fa5cc  jal         func_3E9730
    ctx->pc = 0x369268u;
    SET_GPR_U32(ctx, 31, 0x369270u);
    ctx->pc = 0x36926Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x369268u;
    // 0x36926c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9730u, 0x369268u, 0x369270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369270u;
label_369270:
    // 0x369270: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x369270u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_369274:
    // 0x369274: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x369274u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x369278: 0x3e00008  jr          $ra
    ctx->pc = 0x369278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36927Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369278u;
        // 0x36927c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x369278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x369280u;
}
