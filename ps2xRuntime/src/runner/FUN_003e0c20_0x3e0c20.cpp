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

// Function: FUN_003e0c20
// Address: 0x3e0c20 - 0x3e0cc8
void FUN_003e0c20_0x3e0c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e0c20_0x3e0c20");
#endif

    switch (ctx->pc) {
        case 0x3e0c38u: goto label_3e0c38;
        case 0x3e0c60u: goto label_3e0c60;
        default: break;
    }

    ctx->pc = 0x3e0c20u;

    // 0x3e0c20: 0x24880004  addiu       $t0, $a0, 0x4
    ctx->pc = 0x3e0c20u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x3e0c24: 0x248b0008  addiu       $t3, $a0, 0x8
    ctx->pc = 0x3e0c24u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x3e0c28: 0x24840007  addiu       $a0, $a0, 0x7
    ctx->pc = 0x3e0c28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7));
    // 0x3e0c2c: 0x240c002e  addiu       $t4, $zero, 0x2E
    ctx->pc = 0x3e0c2cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x3e0c30: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x3e0c30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e0c34: 0x0  nop
    ctx->pc = 0x3e0c34u;
    // NOP
label_3e0c38:
    // 0x3e0c38: 0xa0e00000  sb          $zero, 0x0($a3)
    ctx->pc = 0x3e0c38u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x3e0c3c: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x3e0c3cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3e0c40: 0x2462ffd0  addiu       $v0, $v1, -0x30
    ctx->pc = 0x3e0c40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967248));
    // 0x3e0c44: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3e0c44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3e0c48: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3E0C48u;
    {
        const bool branch_taken_0x3e0c48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E0C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0C48u;
        // 0x3e0c4c: 0xe4502a  slt         $t2, $a3, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 10, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e0c48) {
            ctx->pc = 0x3E0C88u;
            goto label_3e0c88;
        }
    }
    ctx->pc = 0x3E0C50u;
    // 0x3e0c50: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x3e0c50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e0c54: 0x2409000a  addiu       $t1, $zero, 0xA
    ctx->pc = 0x3e0c54u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3e0c58: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x3e0c58u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x3e0c5c: 0x0  nop
    ctx->pc = 0x3e0c5cu;
    // NOP
label_3e0c60:
    // 0x3e0c60: 0x3063000f  andi        $v1, $v1, 0xF
    ctx->pc = 0x3e0c60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x3e0c64: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x3e0c64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x3e0c68: 0x491018  mult        $v0, $v0, $t1
    ctx->pc = 0x3e0c68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3e0c6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3e0c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3e0c70: 0xa0c20000  sb          $v0, 0x0($a2)
    ctx->pc = 0x3e0c70u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x3e0c74: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x3e0c74u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3e0c78: 0x2462ffd0  addiu       $v0, $v1, -0x30
    ctx->pc = 0x3e0c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967248));
    // 0x3e0c7c: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3e0c7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3e0c80: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x3E0C80u;
    {
        const bool branch_taken_0x3e0c80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e0c80) {
            ctx->pc = 0x3E0C84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E0C80u;
            // 0x3e0c84: 0x90c20000  lbu         $v0, 0x0($a2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E0C60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e0c60;
        }
    }
    ctx->pc = 0x3E0C88u;
label_3e0c88:
    // 0x3e0c88: 0x1140000a  beqz        $t2, . + 4 + (0xA << 2)
    ctx->pc = 0x3E0C88u;
    {
        const bool branch_taken_0x3e0c88 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E0C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0C88u;
        // 0x3e0c8c: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e0c88) {
            ctx->pc = 0x3E0CB4u;
            goto label_3e0cb4;
        }
    }
    ctx->pc = 0x3E0C90u;
    // 0x3e0c90: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x3e0c90u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3e0c94: 0x104c0008  beq         $v0, $t4, . + 4 + (0x8 << 2)
    ctx->pc = 0x3E0C94u;
    {
        const bool branch_taken_0x3e0c94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 12));
        ctx->pc = 0x3E0C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0C94u;
        // 0x3e0c98: 0xeb102a  slt         $v0, $a3, $t3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e0c94) {
            ctx->pc = 0x3E0CB8u;
            goto label_3e0cb8;
        }
    }
    ctx->pc = 0x3E0C9Cu;
    // 0x3e0c9c: 0xa1000002  sb          $zero, 0x2($t0)
    ctx->pc = 0x3e0c9cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x3e0ca0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3e0ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3e0ca4: 0xa1000001  sb          $zero, 0x1($t0)
    ctx->pc = 0x3e0ca4u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x3e0ca8: 0xa1000000  sb          $zero, 0x0($t0)
    ctx->pc = 0x3e0ca8u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x3e0cac: 0x3e00008  jr          $ra
    ctx->pc = 0x3E0CACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E0CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0CACu;
        // 0x3e0cb0: 0xa1000003  sb          $zero, 0x3($t0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 8), 3), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E0CACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E0CB4u;
label_3e0cb4:
    // 0x3e0cb4: 0xeb102a  slt         $v0, $a3, $t3
    ctx->pc = 0x3e0cb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
label_3e0cb8:
    // 0x3e0cb8: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x3E0CB8u;
    {
        const bool branch_taken_0x3e0cb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E0CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0CB8u;
        // 0x3e0cbc: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e0cb8) {
            ctx->pc = 0x3E0C38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e0c38;
        }
    }
    ctx->pc = 0x3E0CC0u;
    // 0x3e0cc0: 0x3e00008  jr          $ra
    ctx->pc = 0x3E0CC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E0CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0CC0u;
        // 0x3e0cc4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E0CC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E0CC8u;
}
