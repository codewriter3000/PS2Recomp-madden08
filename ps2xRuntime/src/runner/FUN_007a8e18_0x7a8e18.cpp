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

// Function: FUN_007a8e18
// Address: 0x7a8e18 - 0x7a8e88
void FUN_007a8e18_0x7a8e18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a8e18_0x7a8e18");
#endif

    switch (ctx->pc) {
        case 0x7a8e50u: goto label_7a8e50;
        default: break;
    }

    ctx->pc = 0x7a8e18u;

    // 0x7a8e18: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x7a8e18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a8e1c: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x7a8e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x7a8e20: 0x8ce30008  lw          $v1, 0x8($a3)
    ctx->pc = 0x7a8e20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x7a8e24: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x7a8e24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x7a8e28: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7a8e28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7a8e2c: 0x94e60004  lhu         $a2, 0x4($a3)
    ctx->pc = 0x7a8e2cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x7a8e30: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7a8e30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7a8e34: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x7a8e34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x7a8e38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7a8e38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a8e3c: 0x10c00010  beqz        $a2, . + 4 + (0x10 << 2)
    ctx->pc = 0x7A8E3Cu;
    {
        const bool branch_taken_0x7a8e3c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A8E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8E3Cu;
        // 0x7a8e40: 0xace30008  sw          $v1, 0x8($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8e3c) {
            ctx->pc = 0x7A8E80u;
            goto label_7a8e80;
        }
    }
    ctx->pc = 0x7A8E44u;
    // 0x7a8e44: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x7a8e44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x7a8e48: 0x3c060080  lui         $a2, 0x80
    ctx->pc = 0x7a8e48u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)128 << 16));
    // 0x7a8e4c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x7a8e4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_7a8e50:
    // 0x7a8e50: 0x90a20001  lbu         $v0, 0x1($a1)
    ctx->pc = 0x7a8e50u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x7a8e54: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x7A8E54u;
    {
        const bool branch_taken_0x7a8e54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a8e54) {
            ctx->pc = 0x7A8E58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A8E54u;
            // 0x7a8e58: 0x94e20004  lhu         $v0, 0x4($a3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A8E70u;
            goto label_7a8e70;
        }
    }
    ctx->pc = 0x7A8E5Cu;
    // 0x7a8e5c: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x7a8e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x7a8e60: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x7a8e60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x7a8e64: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x7a8e64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x7a8e68: 0xaca2000c  sw          $v0, 0xC($a1)
    ctx->pc = 0x7a8e68u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 2));
    // 0x7a8e6c: 0x94e20004  lhu         $v0, 0x4($a3)
    ctx->pc = 0x7a8e6cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 4)));
label_7a8e70:
    // 0x7a8e70: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7a8e70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7a8e74: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x7a8e74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7a8e78: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x7A8E78u;
    {
        const bool branch_taken_0x7a8e78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A8E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8E78u;
        // 0x7a8e7c: 0x24a5007c  addiu       $a1, $a1, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8e78) {
            ctx->pc = 0x7A8E50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a8e50;
        }
    }
    ctx->pc = 0x7A8E80u;
label_7a8e80:
    // 0x7a8e80: 0x3e00008  jr          $ra
    ctx->pc = 0x7A8E80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A8E80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A8E88u;
}
