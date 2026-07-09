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

// Function: FUN_00580568
// Address: 0x580568 - 0x580590
void FUN_00580568_0x580568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00580568_0x580568");
#endif

    switch (ctx->pc) {
        case 0x580580u: goto label_580580;
        default: break;
    }

    ctx->pc = 0x580568u;

    // 0x580568: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x580568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x58056c: 0x938293b8  lbu         $v0, -0x6C48($gp)
    ctx->pc = 0x58056cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939576)));
    // 0x580570: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x580570u;
    {
        const bool branch_taken_0x580570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x580574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x580570u;
        // 0x580574: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x580570) {
            ctx->pc = 0x580580u;
            goto label_580580;
        }
    }
    ctx->pc = 0x580578u;
    // 0x580578: 0xc1d5fe0  jal         func_757F80
    ctx->pc = 0x580578u;
    SET_GPR_U32(ctx, 31, 0x580580u);
    ctx->pc = 0x757F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x757F80u, 0x580578u, 0x580580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x580580u;
label_580580:
    // 0x580580: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x580580u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x580584: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x580584u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580588: 0x3e00008  jr          $ra
    ctx->pc = 0x580588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58058Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x580588u;
        // 0x58058c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x580588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x580590u;
}
