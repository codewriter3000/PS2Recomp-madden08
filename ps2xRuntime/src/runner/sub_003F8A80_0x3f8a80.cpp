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

// Function: sub_003F8A80
// Address: 0x3f8a80 - 0x3f8af0
void sub_003F8A80_0x3f8a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F8A80_0x3f8a80");
#endif

    switch (ctx->pc) {
        case 0x3f8aa0u: goto label_3f8aa0;
        case 0x3f8aa4u: goto label_3f8aa4;
        default: break;
    }

    ctx->pc = 0x3f8a80u;

    // 0x3f8a80: 0x8c820038  lw          $v0, 0x38($a0)
    ctx->pc = 0x3f8a80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x3f8a84: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x3f8a84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x3f8a88: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3F8A88u;
    {
        const bool branch_taken_0x3f8a88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F8A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8A88u;
        // 0x3f8a8c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f8a88) {
            ctx->pc = 0x3F8AA0u;
            goto label_3f8aa0;
        }
    }
    ctx->pc = 0x3F8A90u;
    // 0x3f8a90: 0x10a0000f  beqz        $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x3F8A90u;
    {
        const bool branch_taken_0x3f8a90 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F8A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8A90u;
        // 0x3f8a94: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f8a90) {
            ctx->pc = 0x3F8AD0u;
            goto label_3f8ad0;
        }
    }
    ctx->pc = 0x3F8A98u;
    // 0x3f8a98: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x3f8a98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x3f8a9c: 0x0  nop
    ctx->pc = 0x3f8a9cu;
    // NOP
label_3f8aa0:
    // 0x3f8aa0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x3f8aa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_3f8aa4:
    // 0x3f8aa4: 0x28c20008  slti        $v0, $a2, 0x8
    ctx->pc = 0x3f8aa4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x3f8aa8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3F8AA8u;
    {
        const bool branch_taken_0x3f8aa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F8AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8AA8u;
        // 0x3f8aac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f8aa8) {
            ctx->pc = 0x3F8ACCu;
            goto label_3f8acc;
        }
    }
    ctx->pc = 0x3F8AB0u;
    // 0x3f8ab0: 0x8c830038  lw          $v1, 0x38($a0)
    ctx->pc = 0x3f8ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x3f8ab4: 0xc21004  sllv        $v0, $v0, $a2
    ctx->pc = 0x3f8ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 6) & 0x1F));
    // 0x3f8ab8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x3f8ab8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x3f8abc: 0x5060fff9  beql        $v1, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x3F8ABCu;
    {
        const bool branch_taken_0x3f8abc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f8abc) {
            ctx->pc = 0x3F8AC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F8ABCu;
            // 0x3f8ac0: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F8AA4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f8aa4;
        }
    }
    ctx->pc = 0x3F8AC4u;
    // 0x3f8ac4: 0x54a0fff6  bnel        $a1, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x3F8AC4u;
    {
        const bool branch_taken_0x3f8ac4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f8ac4) {
            ctx->pc = 0x3F8AC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F8AC4u;
            // 0x3f8ac8: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F8AA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f8aa0;
        }
    }
    ctx->pc = 0x3F8ACCu;
label_3f8acc:
    // 0x3f8acc: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x3f8accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_3f8ad0:
    // 0x3f8ad0: 0x10c20004  beq         $a2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3F8AD0u;
    {
        const bool branch_taken_0x3f8ad0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3F8AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8AD0u;
        // 0x3f8ad4: 0x61880  sll         $v1, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f8ad0) {
            ctx->pc = 0x3F8AE4u;
            goto label_3f8ae4;
        }
    }
    ctx->pc = 0x3F8AD8u;
    // 0x3f8ad8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x3f8ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x3f8adc: 0x3e00008  jr          $ra
    ctx->pc = 0x3F8ADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F8AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8ADCu;
        // 0x3f8ae0: 0x8c620018  lw          $v0, 0x18($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F8ADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F8AE4u;
label_3f8ae4:
    // 0x3f8ae4: 0x3e00008  jr          $ra
    ctx->pc = 0x3F8AE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F8AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8AE4u;
        // 0x3f8ae8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F8AE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F8AECu;
    // 0x3f8aec: 0x0  nop
    ctx->pc = 0x3f8aecu;
    // NOP
}
