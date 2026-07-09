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

// Function: sub_007E8B10
// Address: 0x7e8b10 - 0x7e8ba0
void sub_007E8B10_0x7e8b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E8B10_0x7e8b10");
#endif

    switch (ctx->pc) {
        case 0x7e8b28u: goto label_7e8b28;
        case 0x7e8b48u: goto label_7e8b48;
        default: break;
    }

    ctx->pc = 0x7e8b10u;

    // 0x7e8b10: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x7e8b10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x7e8b14: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x7e8b14u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8b18: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x7E8B18u;
    {
        const bool branch_taken_0x7e8b18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E8B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8B18u;
        // 0x7e8b1c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8b18) {
            ctx->pc = 0x7E8B94u;
            goto label_7e8b94;
        }
    }
    ctx->pc = 0x7E8B20u;
    // 0x7e8b20: 0x8ca50008  lw          $a1, 0x8($a1)
    ctx->pc = 0x7e8b20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x7e8b24: 0x40702d  daddu       $t6, $v0, $zero
    ctx->pc = 0x7e8b24u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7e8b28:
    // 0x7e8b28: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x7e8b28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7e8b2c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7e8b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7e8b30: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x7E8B30u;
    {
        const bool branch_taken_0x7e8b30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E8B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8B30u;
        // 0x7e8b34: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8b30) {
            ctx->pc = 0x7E8B84u;
            goto label_7e8b84;
        }
    }
    ctx->pc = 0x7E8B38u;
    // 0x7e8b38: 0x8c670008  lw          $a3, 0x8($v1)
    ctx->pc = 0x7e8b38u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7e8b3c: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x7e8b3cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8b40: 0x340cffff  ori         $t4, $zero, 0xFFFF
    ctx->pc = 0x7e8b40u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7e8b44: 0x240b0014  addiu       $t3, $zero, 0x14
    ctx->pc = 0x7e8b44u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_7e8b48:
    // 0x7e8b48: 0x94e20000  lhu         $v0, 0x0($a3)
    ctx->pc = 0x7e8b48u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7e8b4c: 0x144c000a  bne         $v0, $t4, . + 4 + (0xA << 2)
    ctx->pc = 0x7E8B4Cu;
    {
        const bool branch_taken_0x7e8b4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 12));
        ctx->pc = 0x7E8B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8B4Cu;
        // 0x7e8b50: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8b4c) {
            ctx->pc = 0x7E8B78u;
            goto label_7e8b78;
        }
    }
    ctx->pc = 0x7E8B54u;
    // 0x7e8b54: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x7e8b54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x7e8b58: 0x8da40004  lw          $a0, 0x4($t5)
    ctx->pc = 0x7e8b58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x7e8b5c: 0x4b1018  mult        $v0, $v0, $t3
    ctx->pc = 0x7e8b5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7e8b60: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7e8b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7e8b64: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7e8b64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7e8b68: 0x14660004  bne         $v1, $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x7E8B68u;
    {
        const bool branch_taken_0x7e8b68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        ctx->pc = 0x7E8B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8B68u;
        // 0x7e8b6c: 0x109102b  sltu        $v0, $t0, $t1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8b68) {
            ctx->pc = 0x7E8B7Cu;
            goto label_7e8b7c;
        }
    }
    ctx->pc = 0x7E8B70u;
    // 0x7e8b70: 0x3e00008  jr          $ra
    ctx->pc = 0x7E8B70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E8B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8B70u;
        // 0x7e8b74: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E8B70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E8B78u;
label_7e8b78:
    // 0x7e8b78: 0x109102b  sltu        $v0, $t0, $t1
    ctx->pc = 0x7e8b78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
label_7e8b7c:
    // 0x7e8b7c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x7E8B7Cu;
    {
        const bool branch_taken_0x7e8b7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E8B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8B7Cu;
        // 0x7e8b80: 0x24e70008  addiu       $a3, $a3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8b7c) {
            ctx->pc = 0x7E8B48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e8b48;
        }
    }
    ctx->pc = 0x7E8B84u;
label_7e8b84:
    // 0x7e8b84: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x7e8b84u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x7e8b88: 0x14e102b  sltu        $v0, $t2, $t6
    ctx->pc = 0x7e8b88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x7e8b8c: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x7E8B8Cu;
    {
        const bool branch_taken_0x7e8b8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E8B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8B8Cu;
        // 0x7e8b90: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8b8c) {
            ctx->pc = 0x7E8B28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e8b28;
        }
    }
    ctx->pc = 0x7E8B94u;
label_7e8b94:
    // 0x7e8b94: 0x3e00008  jr          $ra
    ctx->pc = 0x7E8B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E8B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8B94u;
        // 0x7e8b98: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E8B94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E8B9Cu;
    // 0x7e8b9c: 0x0  nop
    ctx->pc = 0x7e8b9cu;
    // NOP
}
