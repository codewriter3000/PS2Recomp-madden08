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

// Function: FUN_002c8a88
// Address: 0x2c8a88 - 0x2c8ae0
void FUN_002c8a88_0x2c8a88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c8a88_0x2c8a88");
#endif

    switch (ctx->pc) {
        case 0x2c8ab4u: goto label_2c8ab4;
        case 0x2c8ac4u: goto label_2c8ac4;
        case 0x2c8accu: goto label_2c8acc;
        default: break;
    }

    ctx->pc = 0x2c8a88u;

    // 0x2c8a88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c8a88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c8a8c: 0x8f830778  lw          $v1, 0x778($gp)
    ctx->pc = 0x2c8a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1912)));
    // 0x2c8a90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c8a90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c8a94: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2c8a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c8a98: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2C8A98u;
    {
        const bool branch_taken_0x2c8a98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2C8A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8A98u;
        // 0x2c8a9c: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8a98) {
            ctx->pc = 0x2C8AD4u;
            goto label_2c8ad4;
        }
    }
    ctx->pc = 0x2C8AA0u;
    // 0x2c8aa0: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C8AA0u;
    {
        const bool branch_taken_0x2c8aa0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8AA0u;
        // 0x2c8aa4: 0x3c040017  lui         $a0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8aa0) {
            ctx->pc = 0x2C8ABCu;
            goto label_2c8abc;
        }
    }
    ctx->pc = 0x2C8AA8u;
    // 0x2c8aa8: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2c8aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x2c8aac: 0xc0b22cc  jal         func_2C8B30
    ctx->pc = 0x2C8AACu;
    SET_GPR_U32(ctx, 31, 0x2C8AB4u);
    ctx->pc = 0x2C8AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8AACu;
    // 0x2c8ab0: 0x248461a0  addiu       $a0, $a0, 0x61A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8B30u, 0x2C8AACu, 0x2C8AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8AB4u;
label_2c8ab4:
    // 0x2c8ab4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2C8AB4u;
    {
        const bool branch_taken_0x2c8ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c8ab4) {
            ctx->pc = 0x2C8AC4u;
            goto label_2c8ac4;
        }
    }
    ctx->pc = 0x2C8ABCu;
label_2c8abc:
    // 0x2c8abc: 0xc0b22cc  jal         func_2C8B30
    ctx->pc = 0x2C8ABCu;
    SET_GPR_U32(ctx, 31, 0x2C8AC4u);
    ctx->pc = 0x2C8AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8ABCu;
    // 0x2c8ac0: 0x248461b8  addiu       $a0, $a0, 0x61B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8B30u, 0x2C8ABCu, 0x2C8AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8AC4u;
label_2c8ac4:
    // 0x2c8ac4: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x2C8AC4u;
    SET_GPR_U32(ctx, 31, 0x2C8ACCu);
    ctx->pc = 0x2C8AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8AC4u;
    // 0x2c8ac8: 0x8f840770  lw          $a0, 0x770($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1904)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x2C8AC4u, 0x2C8ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8ACCu;
label_2c8acc:
    // 0x2c8acc: 0xaf800770  sw          $zero, 0x770($gp)
    ctx->pc = 0x2c8accu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 1904), GPR_U32(ctx, 0));
    // 0x2c8ad0: 0xaf800774  sw          $zero, 0x774($gp)
    ctx->pc = 0x2c8ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 1908), GPR_U32(ctx, 0));
label_2c8ad4:
    // 0x2c8ad4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c8ad4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c8ad8: 0x3e00008  jr          $ra
    ctx->pc = 0x2C8AD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C8ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8AD8u;
        // 0x2c8adc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C8AD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C8AE0u;
}
