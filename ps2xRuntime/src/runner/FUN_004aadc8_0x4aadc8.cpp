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

// Function: FUN_004aadc8
// Address: 0x4aadc8 - 0x4aae30
void FUN_004aadc8_0x4aadc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004aadc8_0x4aadc8");
#endif

    ctx->pc = 0x4aadc8u;

    // 0x4aadc8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x4aadc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aadcc: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x4aadccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x4aadd0: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x4aadd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4aadd4: 0x2c83000b  sltiu       $v1, $a0, 0xB
    ctx->pc = 0x4aadd4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4aadd8: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x4AADD8u;
    {
        const bool branch_taken_0x4aadd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AADDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AADD8u;
        // 0x4aaddc: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aadd8) {
            ctx->pc = 0x4AAE10u;
            goto label_4aae10;
        }
    }
    ctx->pc = 0x4AADE0u;
    // 0x4aade0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x4aade0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4aade4: 0x2442f920  addiu       $v0, $v0, -0x6E0
    ctx->pc = 0x4aade4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965536));
    // 0x4aade8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4aade8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4aadec: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4aadecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4aadf0: 0x800008  jr          $a0
    ctx->pc = 0x4AADF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4AADF8u: goto label_4aadf8;
            case 0x4AAE00u: goto label_4aae00;
            case 0x4AAE08u: goto label_4aae08;
            case 0x4AAE10u: goto label_4aae10;
            case 0x4AAE18u: goto label_4aae18;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AADF0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4AADF8u;
label_4aadf8:
    // 0x4aadf8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4AADF8u;
    {
        const bool branch_taken_0x4aadf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AADFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AADF8u;
        // 0x4aadfc: 0x24040032  addiu       $a0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aadf8) {
            ctx->pc = 0x4AAE1Cu;
            goto label_4aae1c;
        }
    }
    ctx->pc = 0x4AAE00u;
label_4aae00:
    // 0x4aae00: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4AAE00u;
    {
        const bool branch_taken_0x4aae00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AAE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AAE00u;
        // 0x4aae04: 0x24040011  addiu       $a0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aae00) {
            ctx->pc = 0x4AAE1Cu;
            goto label_4aae1c;
        }
    }
    ctx->pc = 0x4AAE08u;
label_4aae08:
    // 0x4aae08: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4AAE08u;
    {
        const bool branch_taken_0x4aae08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AAE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AAE08u;
        // 0x4aae0c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aae08) {
            ctx->pc = 0x4AAE1Cu;
            goto label_4aae1c;
        }
    }
    ctx->pc = 0x4AAE10u;
label_4aae10:
    // 0x4aae10: 0x3e00008  jr          $ra
    ctx->pc = 0x4AAE10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AAE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AAE10u;
        // 0x4aae14: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AAE10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AAE18u;
label_4aae18:
    // 0x4aae18: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4aae18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4aae1c:
    // 0x4aae1c: 0x8ca3031c  lw          $v1, 0x31C($a1)
    ctx->pc = 0x4aae1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
    // 0x4aae20: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x4aae20u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4aae24: 0x821026  xor         $v0, $a0, $v0
    ctx->pc = 0x4aae24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 2));
    // 0x4aae28: 0x3e00008  jr          $ra
    ctx->pc = 0x4AAE28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AAE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AAE28u;
        // 0x4aae2c: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AAE28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AAE30u;
}
