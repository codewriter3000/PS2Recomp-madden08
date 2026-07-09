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

// Function: sub_007A1A28
// Address: 0x7a1a28 - 0x7a1a80
void sub_007A1A28_0x7a1a28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A1A28_0x7a1a28");
#endif

    switch (ctx->pc) {
        case 0x7a1a50u: goto label_7a1a50;
        default: break;
    }

    ctx->pc = 0x7a1a28u;

    // 0x7a1a28: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x7a1a28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7a1a2c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x7a1a2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x7a1a30: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7a1a30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a1a34: 0x1840000f  blez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x7A1A34u;
    {
        const bool branch_taken_0x7a1a34 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7A1A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1A34u;
        // 0x7a1a38: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a1a34) {
            ctx->pc = 0x7A1A74u;
            goto label_7a1a74;
        }
    }
    ctx->pc = 0x7A1A3Cu;
    // 0x7a1a3c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x7a1a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x7a1a40: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x7a1a40u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7a1a44: 0x1044000a  beq         $v0, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x7A1A44u;
    {
        const bool branch_taken_0x7a1a44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x7A1A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1A44u;
        // 0x7a1a48: 0x60402d  daddu       $t0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a1a44) {
            ctx->pc = 0x7A1A70u;
            goto label_7a1a70;
        }
    }
    ctx->pc = 0x7A1A4Cu;
    // 0x7a1a4c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x7a1a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_7a1a50:
    // 0x7a1a50: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x7a1a50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x7a1a54: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x7a1a54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7a1a58: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7A1A58u;
    {
        const bool branch_taken_0x7a1a58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A1A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1A58u;
        // 0x7a1a5c: 0x61040  sll         $v0, $a2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a1a58) {
            ctx->pc = 0x7A1A74u;
            goto label_7a1a74;
        }
    }
    ctx->pc = 0x7A1A60u;
    // 0x7a1a60: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x7a1a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x7a1a64: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x7a1a64u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7a1a68: 0x5464fff9  bnel        $v1, $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7A1A68u;
    {
        const bool branch_taken_0x7a1a68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x7a1a68) {
            ctx->pc = 0x7A1A6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A1A68u;
            // 0x7a1a6c: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A1A50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a1a50;
        }
    }
    ctx->pc = 0x7A1A70u;
label_7a1a70:
    // 0x7a1a70: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7a1a70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7a1a74:
    // 0x7a1a74: 0x3e00008  jr          $ra
    ctx->pc = 0x7A1A74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A1A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1A74u;
        // 0x7a1a78: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A1A74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A1A7Cu;
    // 0x7a1a7c: 0x0  nop
    ctx->pc = 0x7a1a7cu;
    // NOP
}
