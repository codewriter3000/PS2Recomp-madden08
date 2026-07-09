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

// Function: FUN_002d5e40
// Address: 0x2d5e40 - 0x2d5e94
void FUN_002d5e40_0x2d5e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002d5e40_0x2d5e40");
#endif

    switch (ctx->pc) {
        case 0x2d5e5cu: goto label_2d5e5c;
        case 0x2d5e74u: goto label_2d5e74;
        case 0x2d5e7cu: goto label_2d5e7c;
        case 0x2d5e84u: goto label_2d5e84;
        default: break;
    }

    ctx->pc = 0x2d5e40u;

    // 0x2d5e40: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2d5e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2d5e44: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2d5e44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2d5e48: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2d5e48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2d5e4c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2d5e4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d5e50: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2d5e50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d5e54: 0xc207da8  jal         func_81F6A0
    ctx->pc = 0x2D5E54u;
    SET_GPR_U32(ctx, 31, 0x2D5E5Cu);
    ctx->pc = 0x2D5E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5E54u;
    // 0x2d5e58: 0x8e040800  lw          $a0, 0x800($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2048)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F6A0u, 0x2D5E54u, 0x2D5E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5E5Cu;
label_2d5e5c:
    // 0x2d5e5c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2d5e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d5e60: 0x3063000f  andi        $v1, $v1, 0xF
    ctx->pc = 0x2d5e60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x2d5e64: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D5E64u;
    {
        const bool branch_taken_0x2d5e64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d5e64) {
            ctx->pc = 0x2D5E74u;
            goto label_2d5e74;
        }
    }
    ctx->pc = 0x2D5E6Cu;
    // 0x2d5e6c: 0xc207d7c  jal         func_81F5F0
    ctx->pc = 0x2D5E6Cu;
    SET_GPR_U32(ctx, 31, 0x2D5E74u);
    ctx->pc = 0x2D5E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5E6Cu;
    // 0x2d5e70: 0x8e040800  lw          $a0, 0x800($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2048)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F5F0u, 0x2D5E6Cu, 0x2D5E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5E74u;
label_2d5e74:
    // 0x2d5e74: 0xc207d6c  jal         func_81F5B0
    ctx->pc = 0x2D5E74u;
    SET_GPR_U32(ctx, 31, 0x2D5E7Cu);
    ctx->pc = 0x2D5E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5E74u;
    // 0x2d5e78: 0x8e040800  lw          $a0, 0x800($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2048)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F5B0u, 0x2D5E74u, 0x2D5E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5E7Cu;
label_2d5e7c:
    // 0x2d5e7c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x2D5E7Cu;
    SET_GPR_U32(ctx, 31, 0x2D5E84u);
    ctx->pc = 0x2D5E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5E7Cu;
    // 0x2d5e80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x2D5E7Cu, 0x2D5E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5E84u;
label_2d5e84:
    // 0x2d5e84: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2d5e84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2d5e88: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2d5e88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2d5e8c: 0x3e00008  jr          $ra
    ctx->pc = 0x2D5E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D5E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5E8Cu;
        // 0x2d5e90: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D5E8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D5E94u;
}
