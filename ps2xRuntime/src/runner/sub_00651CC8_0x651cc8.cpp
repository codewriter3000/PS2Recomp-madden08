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

// Function: sub_00651CC8
// Address: 0x651cc8 - 0x651d30
void sub_00651CC8_0x651cc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00651CC8_0x651cc8");
#endif

    switch (ctx->pc) {
        case 0x651cfcu: goto label_651cfc;
        default: break;
    }

    ctx->pc = 0x651cc8u;

    // 0x651cc8: 0x9782a098  lhu         $v0, -0x5F68($gp)
    ctx->pc = 0x651cc8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942872)));
    // 0x651ccc: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x651cccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x651cd0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x651cd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x651cd4: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x651CD4u;
    {
        const bool branch_taken_0x651cd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x651CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651CD4u;
        // 0x651cd8: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651cd4) {
            ctx->pc = 0x651D24u;
            goto label_651d24;
        }
    }
    ctx->pc = 0x651CDCu;
    // 0x651cdc: 0x8f83a094  lw          $v1, -0x5F6C($gp)
    ctx->pc = 0x651cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942868)));
    // 0x651ce0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x651ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x651ce4: 0x14440004  bne         $v0, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x651CE4u;
    {
        const bool branch_taken_0x651ce4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x651CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651CE4u;
        // 0x651ce8: 0x60402d  daddu       $t0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651ce4) {
            ctx->pc = 0x651CF8u;
            goto label_651cf8;
        }
    }
    ctx->pc = 0x651CECu;
    // 0x651cec: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x651CECu;
    {
        const bool branch_taken_0x651cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x651CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651CECu;
        // 0x651cf0: 0x8d060004  lw          $a2, 0x4($t0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651cec) {
            ctx->pc = 0x651D24u;
            goto label_651d24;
        }
    }
    ctx->pc = 0x651CF4u;
    // 0x651cf4: 0x0  nop
    ctx->pc = 0x651cf4u;
    // NOP
label_651cf8:
    // 0x651cf8: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x651cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_651cfc:
    // 0x651cfc: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x651cfcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x651d00: 0xa7182b  sltu        $v1, $a1, $a3
    ctx->pc = 0x651d00u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x651d04: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x651D04u;
    {
        const bool branch_taken_0x651d04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x651D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651D04u;
        // 0x651d08: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651d04) {
            ctx->pc = 0x651D24u;
            goto label_651d24;
        }
    }
    ctx->pc = 0x651D0Cu;
    // 0x651d0c: 0xa21818  mult        $v1, $a1, $v0
    ctx->pc = 0x651d0cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x651d10: 0x681021  addu        $v0, $v1, $t0
    ctx->pc = 0x651d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x651d14: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x651d14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x651d18: 0x5464fff8  bnel        $v1, $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x651D18u;
    {
        const bool branch_taken_0x651d18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x651d18) {
            ctx->pc = 0x651D1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x651D18u;
            // 0x651d1c: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x651CFCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_651cfc;
        }
    }
    ctx->pc = 0x651D20u;
    // 0x651d20: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x651d20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_651d24:
    // 0x651d24: 0x3e00008  jr          $ra
    ctx->pc = 0x651D24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x651D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651D24u;
        // 0x651d28: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x651D24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x651D2Cu;
    // 0x651d2c: 0x0  nop
    ctx->pc = 0x651d2cu;
    // NOP
}
