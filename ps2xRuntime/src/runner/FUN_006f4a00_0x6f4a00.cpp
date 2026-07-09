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

// Function: FUN_006f4a00
// Address: 0x6f4a00 - 0x6f4a80
void FUN_006f4a00_0x6f4a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f4a00_0x6f4a00");
#endif

    switch (ctx->pc) {
        case 0x6f4a20u: goto label_6f4a20;
        default: break;
    }

    ctx->pc = 0x6f4a00u;

    // 0x6f4a00: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6f4a00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6f4a04: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x6f4a04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f4a08: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6f4a08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6f4a0c: 0x14c20003  bne         $a2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6F4A0Cu;
    {
        const bool branch_taken_0x6f4a0c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F4A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4A0Cu;
        // 0x6f4a10: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f4a0c) {
            ctx->pc = 0x6F4A1Cu;
            goto label_6f4a1c;
        }
    }
    ctx->pc = 0x6F4A14u;
    // 0x6f4a14: 0x3e00008  jr          $ra
    ctx->pc = 0x6F4A14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F4A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4A14u;
        // 0x6f4a18: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F4A14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F4A1Cu;
label_6f4a1c:
    // 0x6f4a1c: 0x3c08008f  lui         $t0, 0x8F
    ctx->pc = 0x6f4a1cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)143 << 16));
label_6f4a20:
    // 0x6f4a20: 0x25022408  addiu       $v0, $t0, 0x2408
    ctx->pc = 0x6f4a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 9224));
    // 0x6f4a24: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x6f4a24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x6f4a28: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f4a28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6f4a2c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x6f4a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6f4a30: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x6f4a30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6f4a34: 0x10640010  beq         $v1, $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6F4A34u;
    {
        const bool branch_taken_0x6f4a34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x6F4A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4A34u;
        // 0x6f4a38: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f4a34) {
            ctx->pc = 0x6F4A78u;
            goto label_6f4a78;
        }
    }
    ctx->pc = 0x6F4A3Cu;
    // 0x6f4a3c: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x6f4a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6f4a40: 0x24421c48  addiu       $v0, $v0, 0x1C48
    ctx->pc = 0x6f4a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7240));
    // 0x6f4a44: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x6f4a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x6f4a48: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x6f4a48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6f4a4c: 0x10660008  beq         $v1, $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x6F4A4Cu;
    {
        const bool branch_taken_0x6f4a4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        ctx->pc = 0x6F4A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4A4Cu;
        // 0x6f4a50: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f4a4c) {
            ctx->pc = 0x6F4A70u;
            goto label_6f4a70;
        }
    }
    ctx->pc = 0x6F4A54u;
    // 0x6f4a54: 0x3c04504f  lui         $a0, 0x504F
    ctx->pc = 0x6f4a54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20559 << 16));
    // 0x6f4a58: 0x24422020  addiu       $v0, $v0, 0x2020
    ctx->pc = 0x6f4a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8224));
    // 0x6f4a5c: 0x34844c4f  ori         $a0, $a0, 0x4C4F
    ctx->pc = 0x6f4a5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19535);
    // 0x6f4a60: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x6f4a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x6f4a64: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x6f4a64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6f4a68: 0x1464ffed  bne         $v1, $a0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x6F4A68u;
    {
        const bool branch_taken_0x6f4a68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x6F4A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4A68u;
        // 0x6f4a6c: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f4a68) {
            ctx->pc = 0x6F4A20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f4a20;
        }
    }
    ctx->pc = 0x6F4A70u;
label_6f4a70:
    // 0x6f4a70: 0x3e00008  jr          $ra
    ctx->pc = 0x6F4A70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F4A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4A70u;
        // 0x6f4a74: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F4A70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F4A78u;
label_6f4a78:
    // 0x6f4a78: 0x3e00008  jr          $ra
    ctx->pc = 0x6F4A78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F4A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4A78u;
        // 0x6f4a7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F4A78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F4A80u;
}
