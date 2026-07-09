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

// Function: FUN_0083ca40
// Address: 0x83ca40 - 0x83cab0
void FUN_0083ca40_0x83ca40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083ca40_0x83ca40");
#endif

    switch (ctx->pc) {
        case 0x83caa4u: goto label_83caa4;
        default: break;
    }

    ctx->pc = 0x83ca40u;

    // 0x83ca40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x83ca40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x83ca44: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x83ca44u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83ca48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83ca48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x83ca4c: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x83ca4cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x83ca50: 0x10e00006  beqz        $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x83CA50u;
    {
        const bool branch_taken_0x83ca50 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x83CA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CA50u;
        // 0x83ca54: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ca50) {
            ctx->pc = 0x83CA6Cu;
            goto label_83ca6c;
        }
    }
    ctx->pc = 0x83CA58u;
    // 0x83ca58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x83ca58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83ca5c: 0x50e2000a  beql        $a3, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x83CA5Cu;
    {
        const bool branch_taken_0x83ca5c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x83ca5c) {
            ctx->pc = 0x83CA60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83CA5Cu;
            // 0x83ca60: 0x8c830004  lw          $v1, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83CA88u;
            goto label_83ca88;
        }
    }
    ctx->pc = 0x83CA64u;
    // 0x83ca64: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x83CA64u;
    {
        const bool branch_taken_0x83ca64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83CA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CA64u;
        // 0x83ca68: 0x8c860004  lw          $a2, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ca64) {
            ctx->pc = 0x83CA9Cu;
            goto label_83ca9c;
        }
    }
    ctx->pc = 0x83CA6Cu;
label_83ca6c:
    // 0x83ca6c: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x83ca6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x83ca70: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x83ca70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x83ca74: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x83ca74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x83ca78: 0x8c84001c  lw          $a0, 0x1C($a0)
    ctx->pc = 0x83ca78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x83ca7c: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x83ca7cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x83ca80: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x83CA80u;
    {
        const bool branch_taken_0x83ca80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83CA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CA80u;
        // 0x83ca84: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ca80) {
            ctx->pc = 0x83CA98u;
            goto label_83ca98;
        }
    }
    ctx->pc = 0x83CA88u;
label_83ca88:
    // 0x83ca88: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x83ca88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x83ca8c: 0x8c84001c  lw          $a0, 0x1C($a0)
    ctx->pc = 0x83ca8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x83ca90: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x83ca90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83ca94: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x83ca94u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_83ca98:
    // 0x83ca98: 0x822821  addu        $a1, $a0, $v0
    ctx->pc = 0x83ca98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_83ca9c:
    // 0x83ca9c: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x83CA9Cu;
    SET_GPR_U32(ctx, 31, 0x83CAA4u);
    ctx->pc = 0x83CAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83CA9Cu;
    // 0x83caa0: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x83CA9Cu, 0x83CAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83CAA4u;
label_83caa4:
    // 0x83caa4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83caa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83caa8: 0x3e00008  jr          $ra
    ctx->pc = 0x83CAA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83CAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CAA8u;
        // 0x83caac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83CAA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83CAB0u;
}
