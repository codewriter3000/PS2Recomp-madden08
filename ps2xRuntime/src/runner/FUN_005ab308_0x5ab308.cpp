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

// Function: FUN_005ab308
// Address: 0x5ab308 - 0x5ab340
void FUN_005ab308_0x5ab308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005ab308_0x5ab308");
#endif

    ctx->pc = 0x5ab308u;

    // 0x5ab308: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5ab308u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5ab30c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x5ab30cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5ab310: 0x2442d288  addiu       $v0, $v0, -0x2D78
    ctx->pc = 0x5ab310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955656));
    // 0x5ab314: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x5ab314u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x5ab318: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x5ab318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x5ab31c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x5ab31cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5ab320: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x5ab320u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5ab324: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5AB324u;
    {
        const bool branch_taken_0x5ab324 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AB328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AB324u;
        // 0x5ab328: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ab324) {
            ctx->pc = 0x5AB334u;
            goto label_5ab334;
        }
    }
    ctx->pc = 0x5AB32Cu;
    // 0x5ab32c: 0x3e00008  jr          $ra
    ctx->pc = 0x5AB32Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AB330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AB32Cu;
        // 0x5ab330: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AB32Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AB334u;
label_5ab334:
    // 0x5ab334: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5ab334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ab338: 0x3e00008  jr          $ra
    ctx->pc = 0x5AB338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AB33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AB338u;
        // 0x5ab33c: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AB338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AB340u;
}
