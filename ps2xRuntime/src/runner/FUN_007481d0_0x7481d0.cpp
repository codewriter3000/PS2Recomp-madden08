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

// Function: FUN_007481d0
// Address: 0x7481d0 - 0x7481f8
void FUN_007481d0_0x7481d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007481d0_0x7481d0");
#endif

    ctx->pc = 0x7481d0u;

    // 0x7481d0: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x7481d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x7481d4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7481D4u;
    {
        const bool branch_taken_0x7481d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7481D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7481D4u;
        // 0x7481d8: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7481d4) {
            ctx->pc = 0x7481E4u;
            goto label_7481e4;
        }
    }
    ctx->pc = 0x7481DCu;
    // 0x7481dc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7481DCu;
    {
        const bool branch_taken_0x7481dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7481E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7481DCu;
        // 0x7481e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7481dc) {
            ctx->pc = 0x7481F0u;
            goto label_7481f0;
        }
    }
    ctx->pc = 0x7481E4u;
label_7481e4:
    // 0x7481e4: 0x8c830024  lw          $v1, 0x24($a0)
    ctx->pc = 0x7481e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x7481e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7481e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7481ec: 0x43280b  movn        $a1, $v0, $v1
    ctx->pc = 0x7481ecu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
label_7481f0:
    // 0x7481f0: 0x3e00008  jr          $ra
    ctx->pc = 0x7481F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7481F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7481F0u;
        // 0x7481f4: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7481F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7481F8u;
}
