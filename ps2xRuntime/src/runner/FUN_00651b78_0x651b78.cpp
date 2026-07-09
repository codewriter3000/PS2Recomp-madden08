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

// Function: FUN_00651b78
// Address: 0x651b78 - 0x651bf8
void FUN_00651b78_0x651b78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00651b78_0x651b78");
#endif

    switch (ctx->pc) {
        case 0x651bb8u: goto label_651bb8;
        case 0x651bc0u: goto label_651bc0;
        default: break;
    }

    ctx->pc = 0x651b78u;

    // 0x651b78: 0x9782a098  lhu         $v0, -0x5F68($gp)
    ctx->pc = 0x651b78u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942872)));
    // 0x651b7c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x651b7cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x651b80: 0x240803ff  addiu       $t0, $zero, 0x3FF
    ctx->pc = 0x651b80u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x651b84: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x651b84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x651b88: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x651b88u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x651b8c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x651B8Cu;
    {
        const bool branch_taken_0x651b8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x651B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651B8Cu;
        // 0x651b90: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651b8c) {
            ctx->pc = 0x651BF0u;
            goto label_651bf0;
        }
    }
    ctx->pc = 0x651B94u;
    // 0x651b94: 0x8f83a094  lw          $v1, -0x5F6C($gp)
    ctx->pc = 0x651b94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942868)));
    // 0x651b98: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x651b98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x651b9c: 0x14440007  bne         $v0, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x651B9Cu;
    {
        const bool branch_taken_0x651b9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x651BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651B9Cu;
        // 0x651ba0: 0x60502d  daddu       $t2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651b9c) {
            ctx->pc = 0x651BBCu;
            goto label_651bbc;
        }
    }
    ctx->pc = 0x651BA4u;
    // 0x651ba4: 0x14a00004  bnez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x651BA4u;
    {
        const bool branch_taken_0x651ba4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x651BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651BA4u;
        // 0x651ba8: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651ba4) {
            ctx->pc = 0x651BB8u;
            goto label_651bb8;
        }
    }
    ctx->pc = 0x651BACu;
    // 0x651bac: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x651BACu;
    {
        const bool branch_taken_0x651bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x651BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651BACu;
        // 0x651bb0: 0x8d480000  lw          $t0, 0x0($t2) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651bac) {
            ctx->pc = 0x651BF0u;
            goto label_651bf0;
        }
    }
    ctx->pc = 0x651BB4u;
    // 0x651bb4: 0x0  nop
    ctx->pc = 0x651bb4u;
    // NOP
label_651bb8:
    // 0x651bb8: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x651bb8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_651bbc:
    // 0x651bbc: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x651bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_651bc0:
    // 0x651bc0: 0x3047ffff  andi        $a3, $v0, 0xFFFF
    ctx->pc = 0x651bc0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x651bc4: 0xe9182b  sltu        $v1, $a3, $t1
    ctx->pc = 0x651bc4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x651bc8: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x651BC8u;
    {
        const bool branch_taken_0x651bc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x651BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651BC8u;
        // 0x651bcc: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651bc8) {
            ctx->pc = 0x651BF0u;
            goto label_651bf0;
        }
    }
    ctx->pc = 0x651BD0u;
    // 0x651bd0: 0xe21818  mult        $v1, $a3, $v0
    ctx->pc = 0x651bd0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x651bd4: 0x6a1021  addu        $v0, $v1, $t2
    ctx->pc = 0x651bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x651bd8: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x651bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x651bdc: 0x5464fff8  bnel        $v1, $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x651BDCu;
    {
        const bool branch_taken_0x651bdc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x651bdc) {
            ctx->pc = 0x651BE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x651BDCu;
            // 0x651be0: 0x24e20001  addiu       $v0, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x651BC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_651bc0;
        }
    }
    ctx->pc = 0x651BE4u;
    // 0x651be4: 0x54c5fff4  bnel        $a2, $a1, . + 4 + (-0xC << 2)
    ctx->pc = 0x651BE4u;
    {
        const bool branch_taken_0x651be4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 5));
        if (branch_taken_0x651be4) {
            ctx->pc = 0x651BE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x651BE4u;
            // 0x651be8: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x651BB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_651bb8;
        }
    }
    ctx->pc = 0x651BECu;
    // 0x651bec: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x651becu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_651bf0:
    // 0x651bf0: 0x3e00008  jr          $ra
    ctx->pc = 0x651BF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x651BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651BF0u;
        // 0x651bf4: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x651BF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x651BF8u;
}
