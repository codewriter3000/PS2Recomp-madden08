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

// Function: FUN_00522d10
// Address: 0x522d10 - 0x522db0
void FUN_00522d10_0x522d10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00522d10_0x522d10");
#endif

    ctx->pc = 0x522d10u;

    // 0x522d10: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x522d10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x522d14: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x522d14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x522d18: 0x8ce20094  lw          $v0, 0x94($a3)
    ctx->pc = 0x522d18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 148)));
    // 0x522d1c: 0x2404ff9f  addiu       $a0, $zero, -0x61
    ctx->pc = 0x522d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967199));
    // 0x522d20: 0xc33004  sllv        $a2, $v1, $a2
    ctx->pc = 0x522d20u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 6) & 0x1F));
    // 0x522d24: 0x8ce80098  lw          $t0, 0x98($a3)
    ctx->pc = 0x522d24u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 152)));
    // 0x522d28: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x522d28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x522d2c: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x522d2cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x522d30: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x522d30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x522d34: 0x11030013  beq         $t0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x522D34u;
    {
        const bool branch_taken_0x522d34 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 3));
        ctx->pc = 0x522D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522D34u;
        // 0x522d38: 0xace20094  sw          $v0, 0x94($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 148), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x522d34) {
            ctx->pc = 0x522D84u;
            goto label_522d84;
        }
    }
    ctx->pc = 0x522D3Cu;
    // 0x522d3c: 0x11000003  beqz        $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x522D3Cu;
    {
        const bool branch_taken_0x522d3c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x522D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522D3Cu;
        // 0x522d40: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x522d3c) {
            ctx->pc = 0x522D4Cu;
            goto label_522d4c;
        }
    }
    ctx->pc = 0x522D44u;
    // 0x522d44: 0x15020018  bne         $t0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x522D44u;
    {
        const bool branch_taken_0x522d44 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        if (branch_taken_0x522d44) {
            ctx->pc = 0x522DA8u;
            goto label_522da8;
        }
    }
    ctx->pc = 0x522D4Cu;
label_522d4c:
    // 0x522d4c: 0x8d250000  lw          $a1, 0x0($t1)
    ctx->pc = 0x522d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x522d50: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x522d50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x522d54: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x522d54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x522d58: 0xace500d0  sw          $a1, 0xD0($a3)
    ctx->pc = 0x522d58u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 208), GPR_U32(ctx, 5));
    // 0x522d5c: 0xa42824  and         $a1, $a1, $a0
    ctx->pc = 0x522d5cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x522d60: 0x8d230004  lw          $v1, 0x4($t1)
    ctx->pc = 0x522d60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x522d64: 0xace300d4  sw          $v1, 0xD4($a3)
    ctx->pc = 0x522d64u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 212), GPR_U32(ctx, 3));
    // 0x522d68: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x522d68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x522d6c: 0x8d220008  lw          $v0, 0x8($t1)
    ctx->pc = 0x522d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x522d70: 0xace500d0  sw          $a1, 0xD0($a3)
    ctx->pc = 0x522d70u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 208), GPR_U32(ctx, 5));
    // 0x522d74: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x522d74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x522d78: 0xace300d4  sw          $v1, 0xD4($a3)
    ctx->pc = 0x522d78u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 212), GPR_U32(ctx, 3));
    // 0x522d7c: 0x3e00008  jr          $ra
    ctx->pc = 0x522D7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x522D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522D7Cu;
        // 0x522d80: 0xace200d8  sw          $v0, 0xD8($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 216), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x522D7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x522D84u;
label_522d84:
    // 0x522d84: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x522d84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x522d88: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x522d88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x522d8c: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x522d8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x522d90: 0xace200d0  sw          $v0, 0xD0($a3)
    ctx->pc = 0x522d90u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 208), GPR_U32(ctx, 2));
    // 0x522d94: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x522d94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x522d98: 0x8d230004  lw          $v1, 0x4($t1)
    ctx->pc = 0x522d98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x522d9c: 0xace200d0  sw          $v0, 0xD0($a3)
    ctx->pc = 0x522d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 208), GPR_U32(ctx, 2));
    // 0x522da0: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x522da0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x522da4: 0xace300d4  sw          $v1, 0xD4($a3)
    ctx->pc = 0x522da4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 212), GPR_U32(ctx, 3));
label_522da8:
    // 0x522da8: 0x3e00008  jr          $ra
    ctx->pc = 0x522DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x522DA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x522DB0u;
}
