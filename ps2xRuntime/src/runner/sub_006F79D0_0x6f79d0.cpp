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

// Function: sub_006F79D0
// Address: 0x6f79d0 - 0x6f7a10
void sub_006F79D0_0x6f79d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F79D0_0x6f79d0");
#endif

    ctx->pc = 0x6f79d0u;

    // 0x6f79d0: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x6f79d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x6f79d4: 0x8c6375f0  lw          $v1, 0x75F0($v1)
    ctx->pc = 0x6f79d4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9075F0u));
    // 0x6f79d8: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x6F79D8u;
    {
        const bool branch_taken_0x6f79d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F79DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F79D8u;
        // 0x6f79dc: 0x8f82c788  lw          $v0, -0x3878($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952840)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f79d8) {
            ctx->pc = 0x6F7A00u;
            goto label_6f7a00;
        }
    }
    ctx->pc = 0x6F79E0u;
    // 0x6f79e0: 0x90620024  lbu         $v0, 0x24($v1)
    ctx->pc = 0x6f79e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x6f79e4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6F79E4u;
    {
        const bool branch_taken_0x6f79e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F79E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F79E4u;
        // 0x6f79e8: 0x8f82c788  lw          $v0, -0x3878($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952840)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f79e4) {
            ctx->pc = 0x6F7A00u;
            goto label_6f7a00;
        }
    }
    ctx->pc = 0x6F79ECu;
    // 0x6f79ec: 0x90620014  lbu         $v0, 0x14($v1)
    ctx->pc = 0x6f79ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x6f79f0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6F79F0u;
    {
        const bool branch_taken_0x6f79f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F79F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F79F0u;
        // 0x6f79f4: 0x8f82c788  lw          $v0, -0x3878($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952840)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f79f0) {
            ctx->pc = 0x6F7A00u;
            goto label_6f7a00;
        }
    }
    ctx->pc = 0x6F79F8u;
    // 0x6f79f8: 0x3e00008  jr          $ra
    ctx->pc = 0x6F79F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F79FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F79F8u;
        // 0x6f79fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F79F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F7A00u;
label_6f7a00:
    // 0x6f7a00: 0x38427fff  xori        $v0, $v0, 0x7FFF
    ctx->pc = 0x6f7a00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)32767);
    // 0x6f7a04: 0x3e00008  jr          $ra
    ctx->pc = 0x6F7A04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F7A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7A04u;
        // 0x6f7a08: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F7A04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F7A0Cu;
    // 0x6f7a0c: 0x0  nop
    ctx->pc = 0x6f7a0cu;
    // NOP
}
