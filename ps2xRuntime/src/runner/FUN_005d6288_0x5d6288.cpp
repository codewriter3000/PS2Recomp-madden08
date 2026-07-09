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

// Function: FUN_005d6288
// Address: 0x5d6288 - 0x5d62bc
void FUN_005d6288_0x5d6288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d6288_0x5d6288");
#endif

    switch (ctx->pc) {
        case 0x5d6298u: goto label_5d6298;
        case 0x5d62acu: goto label_5d62ac;
        default: break;
    }

    ctx->pc = 0x5d6288u;

    // 0x5d6288: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5d6288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5d628c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d628cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d6290: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5D6290u;
    SET_GPR_U32(ctx, 31, 0x5D6298u);
    ctx->pc = 0x5D6294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6290u;
    // 0x5d6294: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5D6290u, 0x5D6298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6298u;
label_5d6298:
    // 0x5d6298: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x5d6298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5d629c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x5d629cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5d62a0: 0x240607d0  addiu       $a2, $zero, 0x7D0
    ctx->pc = 0x5d62a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    // 0x5d62a4: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x5D62A4u;
    SET_GPR_U32(ctx, 31, 0x5D62ACu);
    ctx->pc = 0x5D62A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D62A4u;
    // 0x5d62a8: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x5D62A4u, 0x5D62ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D62ACu;
label_5d62ac:
    // 0x5d62ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d62acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d62b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5d62b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d62b4: 0x3e00008  jr          $ra
    ctx->pc = 0x5D62B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D62B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D62B4u;
        // 0x5d62b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D62B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D62BCu;
}
