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

// Function: sub_00799EB8
// Address: 0x799eb8 - 0x799f38
void sub_00799EB8_0x799eb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00799EB8_0x799eb8");
#endif

    switch (ctx->pc) {
        case 0x799ef8u: goto label_799ef8;
        case 0x799f10u: goto label_799f10;
        default: break;
    }

    ctx->pc = 0x799eb8u;

    // 0x799eb8: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x799eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x799ebc: 0x24080090  addiu       $t0, $zero, 0x90
    ctx->pc = 0x799ebcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x799ec0: 0x244201f8  addiu       $v0, $v0, 0x1F8
    ctx->pc = 0x799ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
    // 0x799ec4: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x799ec4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x799ec8: 0x9043002c  lbu         $v1, 0x2C($v0)
    ctx->pc = 0x799ec8u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x950224u));
    // 0x799ecc: 0x9045002b  lbu         $a1, 0x2B($v0)
    ctx->pc = 0x799eccu;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x950223u));
    // 0x799ed0: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x799ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x799ed4: 0x8c4701d4  lw          $a3, 0x1D4($v0)
    ctx->pc = 0x799ed4u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x9503CCu));
    // 0x799ed8: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x799ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x799edc: 0x881018  mult        $v0, $a0, $t0
    ctx->pc = 0x799edcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x799ee0: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x799ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x799ee4: 0x84420028  lh          $v0, 0x28($v0)
    ctx->pc = 0x799ee4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x799ee8: 0x14460005  bne         $v0, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x799EE8u;
    {
        const bool branch_taken_0x799ee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x799EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799EE8u;
        // 0x799eec: 0x481818  mult        $v1, $v0, $t0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x799ee8) {
            ctx->pc = 0x799F00u;
            goto label_799f00;
        }
    }
    ctx->pc = 0x799EF0u;
    // 0x799ef0: 0x3e00008  jr          $ra
    ctx->pc = 0x799EF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x799EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799EF0u;
        // 0x799ef4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x799EF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x799EF8u;
label_799ef8:
    // 0x799ef8: 0x3e00008  jr          $ra
    ctx->pc = 0x799EF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x799EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799EF8u;
        // 0x799efc: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x799EF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x799F00u;
label_799f00:
    // 0x799f00: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x799f00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x799f04: 0x671021  addu        $v0, $v1, $a3
    ctx->pc = 0x799f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x799f08: 0x24430006  addiu       $v1, $v0, 0x6
    ctx->pc = 0x799f08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    // 0x799f0c: 0x0  nop
    ctx->pc = 0x799f0cu;
    // NOP
label_799f10:
    // 0x799f10: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x799f10u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x799f14: 0x1044fff8  beq         $v0, $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x799F14u;
    {
        const bool branch_taken_0x799f14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x799f14) {
            ctx->pc = 0x799EF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_799ef8;
        }
    }
    ctx->pc = 0x799F1Cu;
    // 0x799f1c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x799f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x799f20: 0x28a20006  slti        $v0, $a1, 0x6
    ctx->pc = 0x799f20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x799f24: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x799F24u;
    {
        const bool branch_taken_0x799f24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x799F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799F24u;
        // 0x799f28: 0x24630002  addiu       $v1, $v1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799f24) {
            ctx->pc = 0x799F10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_799f10;
        }
    }
    ctx->pc = 0x799F2Cu;
    // 0x799f2c: 0x3e00008  jr          $ra
    ctx->pc = 0x799F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x799F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799F2Cu;
        // 0x799f30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x799F2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x799F34u;
    // 0x799f34: 0x0  nop
    ctx->pc = 0x799f34u;
    // NOP
}
