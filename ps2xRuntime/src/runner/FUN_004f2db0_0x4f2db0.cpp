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

// Function: FUN_004f2db0
// Address: 0x4f2db0 - 0x4f2dd8
void FUN_004f2db0_0x4f2db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004f2db0_0x4f2db0");
#endif

    ctx->pc = 0x4f2db0u;

    // 0x4f2db0: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x4f2db0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4f2db4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4f2db4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f2db8: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F2DB8u;
    {
        const bool branch_taken_0x4f2db8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4F2DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2DB8u;
        // 0x4f2dbc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2db8) {
            ctx->pc = 0x4F2DD0u;
            goto label_4f2dd0;
        }
    }
    ctx->pc = 0x4F2DC0u;
    // 0x4f2dc0: 0x94820b30  lhu         $v0, 0xB30($a0)
    ctx->pc = 0x4f2dc0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2864)));
    // 0x4f2dc4: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x4f2dc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f2dc8: 0x38420100  xori        $v0, $v0, 0x100
    ctx->pc = 0x4f2dc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)256);
    // 0x4f2dcc: 0x2280b  movn        $a1, $zero, $v0
    ctx->pc = 0x4f2dccu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
label_4f2dd0:
    // 0x4f2dd0: 0x3e00008  jr          $ra
    ctx->pc = 0x4F2DD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F2DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2DD0u;
        // 0x4f2dd4: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F2DD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F2DD8u;
}
