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

// Function: FUN_006a3238
// Address: 0x6a3238 - 0x6a3264
void FUN_006a3238_0x6a3238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a3238_0x6a3238");
#endif

    switch (ctx->pc) {
        case 0x6a3258u: goto label_6a3258;
        default: break;
    }

    ctx->pc = 0x6a3238u;

    // 0x6a3238: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6a3238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6a323c: 0x28c20004  slti        $v0, $a2, 0x4
    ctx->pc = 0x6a323cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x6a3240: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6A3240u;
    {
        const bool branch_taken_0x6a3240 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3240u;
        // 0x6a3244: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3240) {
            ctx->pc = 0x6A3258u;
            goto label_6a3258;
        }
    }
    ctx->pc = 0x6A3248u;
    // 0x6a3248: 0x4c00004  bltz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x6A3248u;
    {
        const bool branch_taken_0x6a3248 = (GPR_S32(ctx, 6) < 0);
        ctx->pc = 0x6A324Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3248u;
        // 0x6a324c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3248) {
            ctx->pc = 0x6A325Cu;
            goto label_6a325c;
        }
    }
    ctx->pc = 0x6A3250u;
    // 0x6a3250: 0xc1ba5ec  jal         func_6E97B0
    ctx->pc = 0x6A3250u;
    SET_GPR_U32(ctx, 31, 0x6A3258u);
    ctx->pc = 0x6A3254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A3250u;
    // 0x6a3254: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97B0u, 0x6A3250u, 0x6A3258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3258u;
label_6a3258:
    // 0x6a3258: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a3258u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6a325c:
    // 0x6a325c: 0x3e00008  jr          $ra
    ctx->pc = 0x6A325Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A3260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A325Cu;
        // 0x6a3260: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A325Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A3264u;
}
