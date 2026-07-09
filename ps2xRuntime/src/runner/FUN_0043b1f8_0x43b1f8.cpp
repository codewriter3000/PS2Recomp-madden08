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

// Function: FUN_0043b1f8
// Address: 0x43b1f8 - 0x43b238
void FUN_0043b1f8_0x43b1f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0043b1f8_0x43b1f8");
#endif

    switch (ctx->pc) {
        case 0x43b220u: goto label_43b220;
        default: break;
    }

    ctx->pc = 0x43b1f8u;

    // 0x43b1f8: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x43b1f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x43b1fc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x43b1fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x43b200: 0x8c624408  lw          $v0, 0x4408($v1)
    ctx->pc = 0x43b200u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x944408u));
    // 0x43b204: 0x24664408  addiu       $a2, $v1, 0x4408
    ctx->pc = 0x43b204u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 17416));
    // 0x43b208: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x43B208u;
    {
        const bool branch_taken_0x43b208 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x43B20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B208u;
        // 0x43b20c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b208) {
            ctx->pc = 0x43B22Cu;
            goto label_43b22c;
        }
    }
    ctx->pc = 0x43B210u;
    // 0x43b210: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x43b210u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x43b214: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x43b214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b218: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x43B218u;
    SET_GPR_U32(ctx, 31, 0x43B220u);
    ctx->pc = 0x43B21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43B218u;
    // 0x43b21c: 0x24a5c668  addiu       $a1, $a1, -0x3998 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x43B218u, 0x43B220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B220u;
label_43b220:
    // 0x43b220: 0x8f830d74  lw          $v1, 0xD74($gp)
    ctx->pc = 0x43b220u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3444)));
    // 0x43b224: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x43b224u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43b228: 0xac620604  sw          $v0, 0x604($v1)
    ctx->pc = 0x43b228u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 1540), GPR_U32(ctx, 2));
label_43b22c:
    // 0x43b22c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x43b22cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43b230: 0x3e00008  jr          $ra
    ctx->pc = 0x43B230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43B234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B230u;
        // 0x43b234: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43B230u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43B238u;
}
