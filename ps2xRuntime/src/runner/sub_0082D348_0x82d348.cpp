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

// Function: sub_0082D348
// Address: 0x82d348 - 0x82d380
void sub_0082D348_0x82d348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0082D348_0x82d348");
#endif

    ctx->pc = 0x82d348u;

    // 0x82d348: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x82d348u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x82d34c: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x82d34cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x82d350: 0x34422010  ori         $v0, $v0, 0x2010
    ctx->pc = 0x82d350u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8208);
    // 0x82d354: 0x34a54000  ori         $a1, $a1, 0x4000
    ctx->pc = 0x82d354u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16384);
    // 0x82d358: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x82d358u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x82d35c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x82d35cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x82d360: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x82d360u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x82d364: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x82D364u;
    {
        const bool branch_taken_0x82d364 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x82d364) {
            ctx->pc = 0x82D374u;
            goto label_82d374;
        }
    }
    ctx->pc = 0x82D36Cu;
    // 0x82d36c: 0x820b394  j           func_82CE50
    ctx->pc = 0x82D36Cu;
    ctx->pc = 0x82CE50u;
    FUN_0082ce50_0x82ce50(rdram, ctx, runtime); return;
    ctx->pc = 0x82D374u;
label_82d374:
    // 0x82d374: 0x3e00008  jr          $ra
    ctx->pc = 0x82D374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82D374u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82D37Cu;
    // 0x82d37c: 0x0  nop
    ctx->pc = 0x82d37cu;
    // NOP
}
