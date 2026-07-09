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

// Function: FUN_002ba058
// Address: 0x2ba058 - 0x2ba098
void FUN_002ba058_0x2ba058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ba058_0x2ba058");
#endif

    switch (ctx->pc) {
        case 0x2ba070u: goto label_2ba070;
        default: break;
    }

    ctx->pc = 0x2ba058u;

    // 0x2ba058: 0x978203a0  lhu         $v0, 0x3A0($gp)
    ctx->pc = 0x2ba058u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 928)));
    // 0x2ba05c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x2ba05cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2ba060: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2BA060u;
    {
        const bool branch_taken_0x2ba060 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA060u;
        // 0x2ba064: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba060) {
            ctx->pc = 0x2BA090u;
            goto label_2ba090;
        }
    }
    ctx->pc = 0x2BA068u;
    // 0x2ba068: 0x8f85039c  lw          $a1, 0x39C($gp)
    ctx->pc = 0x2ba068u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 924)));
    // 0x2ba06c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2ba06cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ba070:
    // 0x2ba070: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2ba070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2ba074: 0x54820003  bnel        $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BA074u;
    {
        const bool branch_taken_0x2ba074 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ba074) {
            ctx->pc = 0x2BA078u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BA074u;
            // 0x2ba078: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BA084u;
            goto label_2ba084;
        }
    }
    ctx->pc = 0x2BA07Cu;
    // 0x2ba07c: 0x3e00008  jr          $ra
    ctx->pc = 0x2BA07Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BA080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA07Cu;
        // 0x2ba080: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BA07Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BA084u;
label_2ba084:
    // 0x2ba084: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x2ba084u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x2ba088: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2BA088u;
    {
        const bool branch_taken_0x2ba088 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BA08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA088u;
        // 0x2ba08c: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba088) {
            ctx->pc = 0x2BA070u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ba070;
        }
    }
    ctx->pc = 0x2BA090u;
label_2ba090:
    // 0x2ba090: 0x3e00008  jr          $ra
    ctx->pc = 0x2BA090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BA094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA090u;
        // 0x2ba094: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BA090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BA098u;
}
