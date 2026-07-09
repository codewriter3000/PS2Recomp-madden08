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

// Function: FUN_00613340
// Address: 0x613340 - 0x613378
void FUN_00613340_0x613340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00613340_0x613340");
#endif

    ctx->pc = 0x613340u;

    // 0x613340: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x613340u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x613344: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x613344u;
    {
        const bool branch_taken_0x613344 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x613348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613344u;
        // 0x613348: 0x8f849c58  lw          $a0, -0x63A8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941784)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613344) {
            ctx->pc = 0x613360u;
            goto label_613360;
        }
    }
    ctx->pc = 0x61334Cu;
    // 0x61334c: 0x8f839c58  lw          $v1, -0x63A8($gp)
    ctx->pc = 0x61334cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941784)));
    // 0x613350: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x613350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
    // 0x613354: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x613354u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x613358: 0x3e00008  jr          $ra
    ctx->pc = 0x613358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61335Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613358u;
        // 0x61335c: 0xac62005c  sw          $v0, 0x5C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 92), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x613358u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x613360u;
label_613360:
    // 0x613360: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x613360u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x613364: 0x3463fff7  ori         $v1, $v1, 0xFFF7
    ctx->pc = 0x613364u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65527);
    // 0x613368: 0x8c82005c  lw          $v0, 0x5C($a0)
    ctx->pc = 0x613368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 92)));
    // 0x61336c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x61336cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x613370: 0x3e00008  jr          $ra
    ctx->pc = 0x613370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x613374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613370u;
        // 0x613374: 0xac82005c  sw          $v0, 0x5C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 92), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x613370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x613378u;
}
