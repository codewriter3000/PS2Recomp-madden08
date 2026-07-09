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

// Function: FUN_003f2c08
// Address: 0x3f2c08 - 0x3f2c68
void FUN_003f2c08_0x3f2c08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f2c08_0x3f2c08");
#endif

    ctx->pc = 0x3f2c08u;

    // 0x3f2c08: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x3f2c08u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f2c0c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x3F2C0Cu;
    {
        const bool branch_taken_0x3f2c0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f2c0c) {
            ctx->pc = 0x3F2C24u;
            goto label_3f2c24;
        }
    }
    ctx->pc = 0x3F2C14u;
    // 0x3f2c14: 0x8c6402f8  lw          $a0, 0x2F8($v1)
    ctx->pc = 0x3f2c14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 760)));
    // 0x3f2c18: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x3f2c18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x3f2c1c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F2C1Cu;
    {
        const bool branch_taken_0x3f2c1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F2C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2C1Cu;
        // 0x3f2c20: 0x30820002  andi        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f2c1c) {
            ctx->pc = 0x3F2C2Cu;
            goto label_3f2c2c;
        }
    }
    ctx->pc = 0x3F2C24u;
label_3f2c24:
    // 0x3f2c24: 0x3e00008  jr          $ra
    ctx->pc = 0x3F2C24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F2C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2C24u;
        // 0x3f2c28: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F2C24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F2C2Cu;
label_3f2c2c:
    // 0x3f2c2c: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F2C2Cu;
    {
        const bool branch_taken_0x3f2c2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f2c2c) {
            ctx->pc = 0x3F2C30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F2C2Cu;
            // 0x3f2c30: 0x8c6502f4  lw          $a1, 0x2F4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 756)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F2C3Cu;
            goto label_3f2c3c;
        }
    }
    ctx->pc = 0x3F2C34u;
    // 0x3f2c34: 0x3e00008  jr          $ra
    ctx->pc = 0x3F2C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F2C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2C34u;
        // 0x3f2c38: 0x8c6202ec  lw          $v0, 0x2EC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 748)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F2C34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F2C3Cu;
label_3f2c3c:
    // 0x3f2c3c: 0x8c6402f0  lw          $a0, 0x2F0($v1)
    ctx->pc = 0x3f2c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 752)));
    // 0x3f2c40: 0xa4102b  sltu        $v0, $a1, $a0
    ctx->pc = 0x3f2c40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x3f2c44: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x3F2C44u;
    {
        const bool branch_taken_0x3f2c44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f2c44) {
            ctx->pc = 0x3F2C48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F2C44u;
            // 0x3f2c48: 0xa41023  subu        $v0, $a1, $a0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F2C60u;
            goto label_3f2c60;
        }
    }
    ctx->pc = 0x3F2C4Cu;
    // 0x3f2c4c: 0x8c6202ec  lw          $v0, 0x2EC($v1)
    ctx->pc = 0x3f2c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 748)));
    // 0x3f2c50: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x3f2c50u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x3f2c54: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x3f2c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x3f2c58: 0x3e00008  jr          $ra
    ctx->pc = 0x3F2C58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F2C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2C58u;
        // 0x3f2c5c: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F2C58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F2C60u;
label_3f2c60:
    // 0x3f2c60: 0x3e00008  jr          $ra
    ctx->pc = 0x3F2C60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F2C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2C60u;
        // 0x3f2c64: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F2C60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F2C68u;
}
