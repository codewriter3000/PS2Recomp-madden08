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

// Function: sub_00278B50
// Address: 0x278b50 - 0x278b90
void sub_00278B50_0x278b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00278B50_0x278b50");
#endif

    ctx->pc = 0x278b50u;

    // 0x278b50: 0x8f83f13c  lw          $v1, -0xEC4($gp)
    ctx->pc = 0x278b50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
    // 0x278b54: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x278b54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x278b58: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x278B58u;
    {
        const bool branch_taken_0x278b58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x278B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278B58u;
        // 0x278b5c: 0x240603ff  addiu       $a2, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278b58) {
            ctx->pc = 0x278B84u;
            goto label_278b84;
        }
    }
    ctx->pc = 0x278B60u;
    // 0x278b60: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x278b60u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x278b64: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x278b64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x278b68: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x278B68u;
    {
        const bool branch_taken_0x278b68 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x278b68) {
            ctx->pc = 0x278B84u;
            goto label_278b84;
        }
    }
    ctx->pc = 0x278B70u;
    // 0x278b70: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x278B70u;
    {
        const bool branch_taken_0x278b70 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x278B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278B70u;
        // 0x278b74: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278b70) {
            ctx->pc = 0x278B84u;
            goto label_278b84;
        }
    }
    ctx->pc = 0x278B78u;
    // 0x278b78: 0x8c63000c  lw          $v1, 0xC($v1)
    ctx->pc = 0x278b78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x278b7c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x278b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x278b80: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x278b80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_278b84:
    // 0x278b84: 0x3e00008  jr          $ra
    ctx->pc = 0x278B84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x278B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278B84u;
        // 0x278b88: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x278B84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x278B8Cu;
    // 0x278b8c: 0x0  nop
    ctx->pc = 0x278b8cu;
    // NOP
}
