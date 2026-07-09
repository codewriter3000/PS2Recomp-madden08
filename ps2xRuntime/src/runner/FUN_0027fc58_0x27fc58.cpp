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

// Function: FUN_0027fc58
// Address: 0x27fc58 - 0x27fca0
void FUN_0027fc58_0x27fc58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0027fc58_0x27fc58");
#endif

    switch (ctx->pc) {
        case 0x27fc78u: goto label_27fc78;
        default: break;
    }

    ctx->pc = 0x27fc58u;

    // 0x27fc58: 0x9785f3fe  lhu         $a1, -0xC02($gp)
    ctx->pc = 0x27fc58u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964222)));
    // 0x27fc5c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x27fc5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x27fc60: 0x10a0000d  beqz        $a1, . + 4 + (0xD << 2)
    ctx->pc = 0x27FC60u;
    {
        const bool branch_taken_0x27fc60 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x27FC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27FC60u;
        // 0x27fc64: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27fc60) {
            ctx->pc = 0x27FC98u;
            goto label_27fc98;
        }
    }
    ctx->pc = 0x27FC68u;
    // 0x27fc68: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x27fc68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x27fc6c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x27fc6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27fc70: 0x244516f0  addiu       $a1, $v0, 0x16F0
    ctx->pc = 0x27fc70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 5872));
    // 0x27fc74: 0x0  nop
    ctx->pc = 0x27fc74u;
    // NOP
label_27fc78:
    // 0x27fc78: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x27fc78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x27fc7c: 0x54820003  bnel        $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x27FC7Cu;
    {
        const bool branch_taken_0x27fc7c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x27fc7c) {
            ctx->pc = 0x27FC80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27FC7Cu;
            // 0x27fc80: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27FC8Cu;
            goto label_27fc8c;
        }
    }
    ctx->pc = 0x27FC84u;
    // 0x27fc84: 0x3e00008  jr          $ra
    ctx->pc = 0x27FC84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27FC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27FC84u;
        // 0x27fc88: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27FC84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27FC8Cu;
label_27fc8c:
    // 0x27fc8c: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x27fc8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x27fc90: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x27FC90u;
    {
        const bool branch_taken_0x27fc90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27FC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27FC90u;
        // 0x27fc94: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27fc90) {
            ctx->pc = 0x27FC78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_27fc78;
        }
    }
    ctx->pc = 0x27FC98u;
label_27fc98:
    // 0x27fc98: 0x3e00008  jr          $ra
    ctx->pc = 0x27FC98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27FC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27FC98u;
        // 0x27fc9c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27FC98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27FCA0u;
}
