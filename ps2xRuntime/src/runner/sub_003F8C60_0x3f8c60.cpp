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

// Function: sub_003F8C60
// Address: 0x3f8c60 - 0x3f8cb0
void sub_003F8C60_0x3f8c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F8C60_0x3f8c60");
#endif

    switch (ctx->pc) {
        case 0x3f8c6cu: goto label_3f8c6c;
        default: break;
    }

    ctx->pc = 0x3f8c60u;

    // 0x3f8c60: 0x2ca20002  sltiu       $v0, $a1, 0x2
    ctx->pc = 0x3f8c60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x3f8c64: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F8C64u;
    {
        const bool branch_taken_0x3f8c64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F8C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8C64u;
        // 0x3f8c68: 0x510c0  sll         $v0, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f8c64) {
            ctx->pc = 0x3F8C74u;
            goto label_3f8c74;
        }
    }
    ctx->pc = 0x3F8C6Cu;
label_3f8c6c:
    // 0x3f8c6c: 0x3e00008  jr          $ra
    ctx->pc = 0x3F8C6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F8C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8C6Cu;
        // 0x3f8c70: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F8C6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F8C74u;
label_3f8c74:
    // 0x3f8c74: 0x24420024  addiu       $v0, $v0, 0x24
    ctx->pc = 0x3f8c74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
    // 0x3f8c78: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x3f8c78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x3f8c7c: 0x90830004  lbu         $v1, 0x4($a0)
    ctx->pc = 0x3f8c7cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x3f8c80: 0x1060fffa  beqz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3F8C80u;
    {
        const bool branch_taken_0x3f8c80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f8c80) {
            ctx->pc = 0x3F8C6Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f8c6c;
        }
    }
    ctx->pc = 0x3F8C88u;
    // 0x3f8c88: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x3f8c88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3f8c8c: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x3F8C8Cu;
    {
        const bool branch_taken_0x3f8c8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f8c8c) {
            ctx->pc = 0x3F8C90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F8C8Cu;
            // 0x3f8c90: 0xa0800004  sb          $zero, 0x4($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F8CA4u;
            goto label_3f8ca4;
        }
    }
    ctx->pc = 0x3F8C94u;
    // 0x3f8c94: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x3f8c94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x3f8c98: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3f8c98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3f8c9c: 0x3e00008  jr          $ra
    ctx->pc = 0x3F8C9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F8CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8C9Cu;
        // 0x3f8ca0: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F8C9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F8CA4u;
label_3f8ca4:
    // 0x3f8ca4: 0x3e00008  jr          $ra
    ctx->pc = 0x3F8CA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F8CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8CA4u;
        // 0x3f8ca8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F8CA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F8CACu;
    // 0x3f8cac: 0x0  nop
    ctx->pc = 0x3f8cacu;
    // NOP
}
