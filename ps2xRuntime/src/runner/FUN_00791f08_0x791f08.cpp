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

// Function: FUN_00791f08
// Address: 0x791f08 - 0x791f60
void FUN_00791f08_0x791f08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00791f08_0x791f08");
#endif

    ctx->pc = 0x791f08u;

    // 0x791f08: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x791f08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x791f0c: 0x4c00007  bltz        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x791F0Cu;
    {
        const bool branch_taken_0x791f0c = (GPR_S32(ctx, 6) < 0);
        ctx->pc = 0x791F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791F0Cu;
        // 0x791f10: 0x3c030095  lui         $v1, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x791f0c) {
            ctx->pc = 0x791F2Cu;
            goto label_791f2c;
        }
    }
    ctx->pc = 0x791F14u;
    // 0x791f14: 0x30c500ff  andi        $a1, $a2, 0xFF
    ctx->pc = 0x791f14u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x791f18: 0x246301f8  addiu       $v1, $v1, 0x1F8
    ctx->pc = 0x791f18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 504));
    // 0x791f1c: 0x8462016c  lh          $v0, 0x16C($v1)
    ctx->pc = 0x791f1cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 364)));
    // 0x791f20: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x791f20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x791f24: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x791F24u;
    {
        const bool branch_taken_0x791f24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x791F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791F24u;
        // 0x791f28: 0x24020090  addiu       $v0, $zero, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x791f24) {
            ctx->pc = 0x791F34u;
            goto label_791f34;
        }
    }
    ctx->pc = 0x791F2Cu;
label_791f2c:
    // 0x791f2c: 0x3e00008  jr          $ra
    ctx->pc = 0x791F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x791F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791F2Cu;
        // 0x791f30: 0x2402fff8  addiu       $v0, $zero, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x791F2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x791F34u;
label_791f34:
    // 0x791f34: 0x8c6401d4  lw          $a0, 0x1D4($v1)
    ctx->pc = 0x791f34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 468)));
    // 0x791f38: 0xa21018  mult        $v0, $a1, $v0
    ctx->pc = 0x791f38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x791f3c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x791f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x791f40: 0x8043006d  lb          $v1, 0x6D($v0)
    ctx->pc = 0x791f40u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 109)));
    // 0x791f44: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x791F44u;
    {
        const bool branch_taken_0x791f44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x791f44) {
            ctx->pc = 0x791F48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x791F44u;
            // 0x791f48: 0x2405fff8  addiu       $a1, $zero, -0x8 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
            ctx->in_delay_slot = false;
            ctx->pc = 0x791F58u;
            goto label_791f58;
        }
    }
    ctx->pc = 0x791F4Cu;
    // 0x791f4c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x791f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x791f50: 0x54460001  bnel        $v0, $a2, . + 4 + (0x1 << 2)
    ctx->pc = 0x791F50u;
    {
        const bool branch_taken_0x791f50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x791f50) {
            ctx->pc = 0x791F54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x791F50u;
            // 0x791f54: 0x2405fff8  addiu       $a1, $zero, -0x8 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
            ctx->in_delay_slot = false;
            ctx->pc = 0x791F58u;
            goto label_791f58;
        }
    }
    ctx->pc = 0x791F58u;
label_791f58:
    // 0x791f58: 0x3e00008  jr          $ra
    ctx->pc = 0x791F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x791F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791F58u;
        // 0x791f5c: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x791F58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x791F60u;
}
