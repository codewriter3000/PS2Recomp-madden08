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

// Function: FUN_0039ed18
// Address: 0x39ed18 - 0x39ed54
void FUN_0039ed18_0x39ed18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039ed18_0x39ed18");
#endif

    switch (ctx->pc) {
        case 0x39ed30u: goto label_39ed30;
        case 0x39ed40u: goto label_39ed40;
        case 0x39ed48u: goto label_39ed48;
        default: break;
    }

    ctx->pc = 0x39ed18u;

    // 0x39ed18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39ed18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39ed1c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39ed1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39ed20: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x39ED20u;
    {
        const bool branch_taken_0x39ed20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39ED24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ED20u;
        // 0x39ed24: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ed20) {
            ctx->pc = 0x39ED40u;
            goto label_39ed40;
        }
    }
    ctx->pc = 0x39ED28u;
    // 0x39ed28: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x39ED28u;
    SET_GPR_U32(ctx, 31, 0x39ED30u);
    ctx->pc = 0x39ED2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39ED28u;
    // 0x39ed2c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39ED28u, 0x39ED30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39ED30u;
label_39ed30:
    // 0x39ed30: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39ed30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39ed34: 0x8f823bc0  lw          $v0, 0x3BC0($gp)
    ctx->pc = 0x39ed34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
    // 0x39ed38: 0xc0e27cc  jal         func_389F30
    ctx->pc = 0x39ED38u;
    SET_GPR_U32(ctx, 31, 0x39ED40u);
    ctx->pc = 0x39ED3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39ED38u;
    // 0x39ed3c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x389F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x389F30u, 0x39ED38u, 0x39ED40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39ED40u;
label_39ed40:
    // 0x39ed40: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39ED40u;
    SET_GPR_U32(ctx, 31, 0x39ED48u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39ED40u, 0x39ED48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39ED48u;
label_39ed48:
    // 0x39ed48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39ed48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39ed4c: 0x3e00008  jr          $ra
    ctx->pc = 0x39ED4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39ED50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ED4Cu;
        // 0x39ed50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39ED4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39ED54u;
}
