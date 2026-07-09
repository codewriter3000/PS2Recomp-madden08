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

// Function: FUN_004b5a70
// Address: 0x4b5a70 - 0x4b5ad0
void FUN_004b5a70_0x4b5a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004b5a70_0x4b5a70");
#endif

    switch (ctx->pc) {
        case 0x4b5a94u: goto label_4b5a94;
        default: break;
    }

    ctx->pc = 0x4b5a70u;

    // 0x4b5a70: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x4b5a70u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x4b5a74: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x4b5a74u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b5a78: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x4b5a78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4b5a7c: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4B5A7Cu;
    {
        const bool branch_taken_0x4b5a7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B5A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5A7Cu;
        // 0x4b5a80: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5a7c) {
            ctx->pc = 0x4B5A90u;
            goto label_4b5a90;
        }
    }
    ctx->pc = 0x4B5A84u;
    // 0x4b5a84: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x4b5a84u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4b5a88: 0x5443000f  bnel        $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x4B5A88u;
    {
        const bool branch_taken_0x4b5a88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4b5a88) {
            ctx->pc = 0x4B5A8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B5A88u;
            // 0x4b5a8c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B5AC8u;
            goto label_4b5ac8;
        }
    }
    ctx->pc = 0x4B5A90u;
label_4b5a90:
    // 0x4b5a90: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x4b5a90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_4b5a94:
    // 0x4b5a94: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x4b5a94u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4b5a98: 0x2ce30002  sltiu       $v1, $a3, 0x2
    ctx->pc = 0x4b5a98u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4b5a9c: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x4B5A9Cu;
    {
        const bool branch_taken_0x4b5a9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B5AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5A9Cu;
        // 0x4b5aa0: 0xa71021  addu        $v0, $a1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5a9c) {
            ctx->pc = 0x4B5AC8u;
            goto label_4b5ac8;
        }
    }
    ctx->pc = 0x4B5AA4u;
    // 0x4b5aa4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4b5aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4b5aa8: 0x90460000  lbu         $a2, 0x0($v0)
    ctx->pc = 0x4b5aa8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4b5aac: 0x10c3fff9  beq         $a2, $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x4B5AACu;
    {
        const bool branch_taken_0x4b5aac = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        ctx->pc = 0x4B5AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5AACu;
        // 0x4b5ab0: 0x24e20001  addiu       $v0, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5aac) {
            ctx->pc = 0x4B5A94u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4b5a94;
        }
    }
    ctx->pc = 0x4B5AB4u;
    // 0x4b5ab4: 0x871021  addu        $v0, $a0, $a3
    ctx->pc = 0x4b5ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x4b5ab8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4b5ab8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4b5abc: 0x1066fff5  beq         $v1, $a2, . + 4 + (-0xB << 2)
    ctx->pc = 0x4B5ABCu;
    {
        const bool branch_taken_0x4b5abc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        ctx->pc = 0x4B5AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5ABCu;
        // 0x4b5ac0: 0x24e20001  addiu       $v0, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5abc) {
            ctx->pc = 0x4B5A94u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4b5a94;
        }
    }
    ctx->pc = 0x4B5AC4u;
    // 0x4b5ac4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x4b5ac4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4b5ac8:
    // 0x4b5ac8: 0x3e00008  jr          $ra
    ctx->pc = 0x4B5AC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B5ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5AC8u;
        // 0x4b5acc: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B5AC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B5AD0u;
}
