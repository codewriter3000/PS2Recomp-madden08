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

// Function: sub_00651D30
// Address: 0x651d30 - 0x651d98
void sub_00651D30_0x651d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00651D30_0x651d30");
#endif

    switch (ctx->pc) {
        case 0x651d64u: goto label_651d64;
        default: break;
    }

    ctx->pc = 0x651d30u;

    // 0x651d30: 0x9782a098  lhu         $v0, -0x5F68($gp)
    ctx->pc = 0x651d30u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942872)));
    // 0x651d34: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x651d34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x651d38: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x651d38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x651d3c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x651D3Cu;
    {
        const bool branch_taken_0x651d3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x651D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651D3Cu;
        // 0x651d40: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651d3c) {
            ctx->pc = 0x651D8Cu;
            goto label_651d8c;
        }
    }
    ctx->pc = 0x651D44u;
    // 0x651d44: 0x8f83a094  lw          $v1, -0x5F6C($gp)
    ctx->pc = 0x651d44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942868)));
    // 0x651d48: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x651d48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x651d4c: 0x14440004  bne         $v0, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x651D4Cu;
    {
        const bool branch_taken_0x651d4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x651D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651D4Cu;
        // 0x651d50: 0x60402d  daddu       $t0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651d4c) {
            ctx->pc = 0x651D60u;
            goto label_651d60;
        }
    }
    ctx->pc = 0x651D54u;
    // 0x651d54: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x651D54u;
    {
        const bool branch_taken_0x651d54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x651D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651D54u;
        // 0x651d58: 0x8d060008  lw          $a2, 0x8($t0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651d54) {
            ctx->pc = 0x651D8Cu;
            goto label_651d8c;
        }
    }
    ctx->pc = 0x651D5Cu;
    // 0x651d5c: 0x0  nop
    ctx->pc = 0x651d5cu;
    // NOP
label_651d60:
    // 0x651d60: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x651d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_651d64:
    // 0x651d64: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x651d64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x651d68: 0xa7182b  sltu        $v1, $a1, $a3
    ctx->pc = 0x651d68u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x651d6c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x651D6Cu;
    {
        const bool branch_taken_0x651d6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x651D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651D6Cu;
        // 0x651d70: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651d6c) {
            ctx->pc = 0x651D8Cu;
            goto label_651d8c;
        }
    }
    ctx->pc = 0x651D74u;
    // 0x651d74: 0xa21818  mult        $v1, $a1, $v0
    ctx->pc = 0x651d74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x651d78: 0x681021  addu        $v0, $v1, $t0
    ctx->pc = 0x651d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x651d7c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x651d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x651d80: 0x5464fff8  bnel        $v1, $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x651D80u;
    {
        const bool branch_taken_0x651d80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x651d80) {
            ctx->pc = 0x651D84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x651D80u;
            // 0x651d84: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x651D64u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_651d64;
        }
    }
    ctx->pc = 0x651D88u;
    // 0x651d88: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x651d88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_651d8c:
    // 0x651d8c: 0x3e00008  jr          $ra
    ctx->pc = 0x651D8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x651D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651D8Cu;
        // 0x651d90: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x651D8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x651D94u;
    // 0x651d94: 0x0  nop
    ctx->pc = 0x651d94u;
    // NOP
}
