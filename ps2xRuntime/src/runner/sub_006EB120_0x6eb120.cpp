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

// Function: sub_006EB120
// Address: 0x6eb120 - 0x6eb150
void sub_006EB120_0x6eb120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006EB120_0x6eb120");
#endif

    switch (ctx->pc) {
        case 0x6eb130u: goto label_6eb130;
        default: break;
    }

    ctx->pc = 0x6eb120u;

    // 0x6eb120: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6eb120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6eb124: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6eb124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6eb128: 0xc1ba852  jal         func_6EA148
    ctx->pc = 0x6EB128u;
    SET_GPR_U32(ctx, 31, 0x6EB130u);
    ctx->pc = 0x6EA148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EA148u, 0x6EB128u, 0x6EB130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB130u;
label_6eb130:
    // 0x6eb130: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6EB130u;
    {
        const bool branch_taken_0x6eb130 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EB134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB130u;
        // 0x6eb134: 0x3c030093  lui         $v1, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eb130) {
            ctx->pc = 0x6EB140u;
            goto label_6eb140;
        }
    }
    ctx->pc = 0x6EB138u;
    // 0x6eb138: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x6eb138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6eb13c: 0xac6256b4  sw          $v0, 0x56B4($v1)
    ctx->pc = 0x6eb13cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 22196), GPR_U32(ctx, 2));
label_6eb140:
    // 0x6eb140: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6eb140u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6eb144: 0x3e00008  jr          $ra
    ctx->pc = 0x6EB144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EB148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB144u;
        // 0x6eb148: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EB144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EB14Cu;
    // 0x6eb14c: 0x0  nop
    ctx->pc = 0x6eb14cu;
    // NOP
}
