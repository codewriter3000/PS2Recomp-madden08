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

// Function: sub_00490A58
// Address: 0x490a58 - 0x490ad0
void sub_00490A58_0x490a58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00490A58_0x490a58");
#endif

    ctx->pc = 0x490a58u;

    // 0x490a58: 0x2c82000d  sltiu       $v0, $a0, 0xD
    ctx->pc = 0x490a58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x490a5c: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x490A5Cu;
    {
        const bool branch_taken_0x490a5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x490A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490A5Cu;
        // 0x490a60: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490a5c) {
            ctx->pc = 0x490AC4u;
            goto label_490ac4;
        }
    }
    ctx->pc = 0x490A64u;
    // 0x490a64: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x490a64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x490a68: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x490a68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x490a6c: 0x2442d440  addiu       $v0, $v0, -0x2BC0
    ctx->pc = 0x490a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956096));
    // 0x490a70: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x490a70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x490a74: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x490a74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x490a78: 0x800008  jr          $a0
    ctx->pc = 0x490A78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x490A80u: goto label_490a80;
            case 0x490A88u: goto label_490a88;
            case 0x490A90u: goto label_490a90;
            case 0x490A98u: goto label_490a98;
            case 0x490AA0u: goto label_490aa0;
            case 0x490AA8u: goto label_490aa8;
            case 0x490AB0u: goto label_490ab0;
            case 0x490AB8u: goto label_490ab8;
            case 0x490AC0u: goto label_490ac0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x490A78u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x490A80u;
label_490a80:
    // 0x490a80: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x490A80u;
    {
        const bool branch_taken_0x490a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x490A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490A80u;
        // 0x490a84: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490a80) {
            ctx->pc = 0x490AC4u;
            goto label_490ac4;
        }
    }
    ctx->pc = 0x490A88u;
label_490a88:
    // 0x490a88: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x490A88u;
    {
        const bool branch_taken_0x490a88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x490A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490A88u;
        // 0x490a8c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490a88) {
            ctx->pc = 0x490AC4u;
            goto label_490ac4;
        }
    }
    ctx->pc = 0x490A90u;
label_490a90:
    // 0x490a90: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x490A90u;
    {
        const bool branch_taken_0x490a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x490A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490A90u;
        // 0x490a94: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490a90) {
            ctx->pc = 0x490AC4u;
            goto label_490ac4;
        }
    }
    ctx->pc = 0x490A98u;
label_490a98:
    // 0x490a98: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x490A98u;
    {
        const bool branch_taken_0x490a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x490A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490A98u;
        // 0x490a9c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490a98) {
            ctx->pc = 0x490AC4u;
            goto label_490ac4;
        }
    }
    ctx->pc = 0x490AA0u;
label_490aa0:
    // 0x490aa0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x490AA0u;
    {
        const bool branch_taken_0x490aa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x490AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490AA0u;
        // 0x490aa4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490aa0) {
            ctx->pc = 0x490AC4u;
            goto label_490ac4;
        }
    }
    ctx->pc = 0x490AA8u;
label_490aa8:
    // 0x490aa8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x490AA8u;
    {
        const bool branch_taken_0x490aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x490AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490AA8u;
        // 0x490aac: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490aa8) {
            ctx->pc = 0x490AC4u;
            goto label_490ac4;
        }
    }
    ctx->pc = 0x490AB0u;
label_490ab0:
    // 0x490ab0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x490AB0u;
    {
        const bool branch_taken_0x490ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x490AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490AB0u;
        // 0x490ab4: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490ab0) {
            ctx->pc = 0x490AC4u;
            goto label_490ac4;
        }
    }
    ctx->pc = 0x490AB8u;
label_490ab8:
    // 0x490ab8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x490AB8u;
    {
        const bool branch_taken_0x490ab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x490ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490AB8u;
        // 0x490abc: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490ab8) {
            ctx->pc = 0x490AC4u;
            goto label_490ac4;
        }
    }
    ctx->pc = 0x490AC0u;
label_490ac0:
    // 0x490ac0: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x490ac0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_490ac4:
    // 0x490ac4: 0x3e00008  jr          $ra
    ctx->pc = 0x490AC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x490AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490AC4u;
        // 0x490ac8: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x490AC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x490ACCu;
    // 0x490acc: 0x0  nop
    ctx->pc = 0x490accu;
    // NOP
}
