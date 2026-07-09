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

// Function: FUN_00673150
// Address: 0x673150 - 0x673174
void FUN_00673150_0x673150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00673150_0x673150");
#endif

    switch (ctx->pc) {
        case 0x673168u: goto label_673168;
        default: break;
    }

    ctx->pc = 0x673150u;

    // 0x673150: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x673150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x673154: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x673154u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673158: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x673158u;
    {
        const bool branch_taken_0x673158 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67315Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673158u;
        // 0x67315c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673158) {
            ctx->pc = 0x673168u;
            goto label_673168;
        }
    }
    ctx->pc = 0x673160u;
    // 0x673160: 0xc19b680  jal         func_66DA00
    ctx->pc = 0x673160u;
    SET_GPR_U32(ctx, 31, 0x673168u);
    ctx->pc = 0x673164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673160u;
    // 0x673164: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA00u, 0x673160u, 0x673168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673168u;
label_673168:
    // 0x673168: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x673168u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67316c: 0x3e00008  jr          $ra
    ctx->pc = 0x67316Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x673170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67316Cu;
        // 0x673170: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67316Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x673174u;
}
