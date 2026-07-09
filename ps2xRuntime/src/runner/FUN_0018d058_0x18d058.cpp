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

// Function: FUN_0018d058
// Address: 0x18d058 - 0x18d0a0
void FUN_0018d058_0x18d058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0018d058_0x18d058");
#endif

    switch (ctx->pc) {
        case 0x18d078u: goto label_18d078;
        case 0x18d094u: goto label_18d094;
        default: break;
    }

    ctx->pc = 0x18d058u;

    // 0x18d058: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18d058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18d05c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x18d05cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x18d060: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x18d060u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x18d064: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18d064u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18d068: 0x24a53690  addiu       $a1, $a1, 0x3690
    ctx->pc = 0x18d068u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13968));
    // 0x18d06c: 0x24c62c30  addiu       $a2, $a2, 0x2C30
    ctx->pc = 0x18d06cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11312));
    // 0x18d070: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x18D070u;
    SET_GPR_U32(ctx, 31, 0x18D078u);
    ctx->pc = 0x18D074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D070u;
    // 0x18d074: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x18D070u, 0x18D078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D078u;
label_18d078:
    // 0x18d078: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x18d078u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x18d07c: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x18d07cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x18d080: 0x24a536e8  addiu       $a1, $a1, 0x36E8
    ctx->pc = 0x18d080u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14056));
    // 0x18d084: 0x24e7ae00  addiu       $a3, $a3, -0x5200
    ctx->pc = 0x18d084u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294946304));
    // 0x18d088: 0x2786d688  addiu       $a2, $gp, -0x2978
    ctx->pc = 0x18d088u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294956680));
    // 0x18d08c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x18D08Cu;
    SET_GPR_U32(ctx, 31, 0x18D094u);
    ctx->pc = 0x18D090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D08Cu;
    // 0x18d090: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x18D08Cu, 0x18D094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D094u;
label_18d094:
    // 0x18d094: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18d094u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18d098: 0x3e00008  jr          $ra
    ctx->pc = 0x18D098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18D09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D098u;
        // 0x18d09c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18D0A0u;
}
