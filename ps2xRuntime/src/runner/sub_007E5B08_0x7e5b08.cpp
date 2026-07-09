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

// Function: sub_007E5B08
// Address: 0x7e5b08 - 0x7e5b70
void sub_007E5B08_0x7e5b08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E5B08_0x7e5b08");
#endif

    switch (ctx->pc) {
        case 0x7e5b34u: goto label_7e5b34;
        default: break;
    }

    ctx->pc = 0x7e5b08u;

    // 0x7e5b08: 0x8c820060  lw          $v0, 0x60($a0)
    ctx->pc = 0x7e5b08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x7e5b0c: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x7E5B0Cu;
    {
        const bool branch_taken_0x7e5b0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E5B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5B0Cu;
        // 0x7e5b10: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e5b0c) {
            ctx->pc = 0x7E5B64u;
            goto label_7e5b64;
        }
    }
    ctx->pc = 0x7E5B14u;
    // 0x7e5b14: 0x8c830064  lw          $v1, 0x64($a0)
    ctx->pc = 0x7e5b14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x7e5b18: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7e5b18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7e5b1c: 0x14460004  bne         $v0, $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x7E5B1Cu;
    {
        const bool branch_taken_0x7e5b1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x7E5B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5B1Cu;
        // 0x7e5b20: 0x60402d  daddu       $t0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e5b1c) {
            ctx->pc = 0x7E5B30u;
            goto label_7e5b30;
        }
    }
    ctx->pc = 0x7E5B24u;
    // 0x7e5b24: 0x8d020018  lw          $v0, 0x18($t0)
    ctx->pc = 0x7e5b24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 24)));
    // 0x7e5b28: 0x1045000e  beq         $v0, $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x7E5B28u;
    {
        const bool branch_taken_0x7e5b28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x7e5b28) {
            ctx->pc = 0x7E5B64u;
            goto label_7e5b64;
        }
    }
    ctx->pc = 0x7E5B30u;
label_7e5b30:
    // 0x7e5b30: 0x8c820060  lw          $v0, 0x60($a0)
    ctx->pc = 0x7e5b30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
label_7e5b34:
    // 0x7e5b34: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x7e5b34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x7e5b38: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x7e5b38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7e5b3c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7E5B3Cu;
    {
        const bool branch_taken_0x7e5b3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E5B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5B3Cu;
        // 0x7e5b40: 0x24020034  addiu       $v0, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e5b3c) {
            ctx->pc = 0x7E5B64u;
            goto label_7e5b64;
        }
    }
    ctx->pc = 0x7E5B44u;
    // 0x7e5b44: 0xe21818  mult        $v1, $a3, $v0
    ctx->pc = 0x7e5b44u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7e5b48: 0x681021  addu        $v0, $v1, $t0
    ctx->pc = 0x7e5b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x7e5b4c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7e5b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7e5b50: 0x5466fff8  bnel        $v1, $a2, . + 4 + (-0x8 << 2)
    ctx->pc = 0x7E5B50u;
    {
        const bool branch_taken_0x7e5b50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        if (branch_taken_0x7e5b50) {
            ctx->pc = 0x7E5B54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E5B50u;
            // 0x7e5b54: 0x8c820060  lw          $v0, 0x60($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E5B34u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e5b34;
        }
    }
    ctx->pc = 0x7E5B58u;
    // 0x7e5b58: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x7e5b58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x7e5b5c: 0x5445fff5  bnel        $v0, $a1, . + 4 + (-0xB << 2)
    ctx->pc = 0x7E5B5Cu;
    {
        const bool branch_taken_0x7e5b5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x7e5b5c) {
            ctx->pc = 0x7E5B60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E5B5Cu;
            // 0x7e5b60: 0x8c820060  lw          $v0, 0x60($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E5B34u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e5b34;
        }
    }
    ctx->pc = 0x7E5B64u;
label_7e5b64:
    // 0x7e5b64: 0x3e00008  jr          $ra
    ctx->pc = 0x7E5B64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E5B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5B64u;
        // 0x7e5b68: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E5B64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E5B6Cu;
    // 0x7e5b6c: 0x0  nop
    ctx->pc = 0x7e5b6cu;
    // NOP
}
