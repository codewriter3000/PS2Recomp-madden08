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

// Function: FUN_0075a2f0
// Address: 0x75a2f0 - 0x75a370
void FUN_0075a2f0_0x75a2f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0075a2f0_0x75a2f0");
#endif

    switch (ctx->pc) {
        case 0x75a310u: goto label_75a310;
        default: break;
    }

    ctx->pc = 0x75a2f0u;

    // 0x75a2f0: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x75a2f0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75a2f4: 0x10c0001c  beqz        $a2, . + 4 + (0x1C << 2)
    ctx->pc = 0x75A2F4u;
    {
        const bool branch_taken_0x75a2f4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x75A2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75A2F4u;
        // 0x75a2f8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75a2f4) {
            ctx->pc = 0x75A368u;
            goto label_75a368;
        }
    }
    ctx->pc = 0x75A2FCu;
    // 0x75a2fc: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x75a2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x75a300: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x75a300u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75a304: 0x24487b50  addiu       $t0, $v0, 0x7B50
    ctx->pc = 0x75a304u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 31568));
    // 0x75a308: 0x240a0006  addiu       $t2, $zero, 0x6
    ctx->pc = 0x75a308u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x75a30c: 0x0  nop
    ctx->pc = 0x75a30cu;
    // NOP
label_75a310:
    // 0x75a310: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x75a310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x75a314: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x75a314u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x75a318: 0x126282b  sltu        $a1, $t1, $a2
    ctx->pc = 0x75a318u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x75a31c: 0x4a1818  mult        $v1, $v0, $t2
    ctx->pc = 0x75a31cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x75a320: 0x6b1021  addu        $v0, $v1, $t3
    ctx->pc = 0x75a320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
    // 0x75a324: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x75a324u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x75a328: 0xa4e30000  sh          $v1, 0x0($a3)
    ctx->pc = 0x75a328u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x75a32c: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x75a32cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x75a330: 0x4a1818  mult        $v1, $v0, $t2
    ctx->pc = 0x75a330u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x75a334: 0x6b1021  addu        $v0, $v1, $t3
    ctx->pc = 0x75a334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
    // 0x75a338: 0x94430002  lhu         $v1, 0x2($v0)
    ctx->pc = 0x75a338u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x75a33c: 0x31823  negu        $v1, $v1
    ctx->pc = 0x75a33cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x75a340: 0xa4e30002  sh          $v1, 0x2($a3)
    ctx->pc = 0x75a340u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x75a344: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x75a344u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x75a348: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x75a348u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x75a34c: 0x8a1018  mult        $v0, $a0, $t2
    ctx->pc = 0x75a34cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x75a350: 0x4b2021  addu        $a0, $v0, $t3
    ctx->pc = 0x75a350u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x75a354: 0x94820004  lhu         $v0, 0x4($a0)
    ctx->pc = 0x75a354u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x75a358: 0x21023  negu        $v0, $v0
    ctx->pc = 0x75a358u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x75a35c: 0xa4e20004  sh          $v0, 0x4($a3)
    ctx->pc = 0x75a35cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x75a360: 0x14a0ffeb  bnez        $a1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x75A360u;
    {
        const bool branch_taken_0x75a360 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x75A364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75A360u;
        // 0x75a364: 0x24e70006  addiu       $a3, $a3, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75a360) {
            ctx->pc = 0x75A310u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_75a310;
        }
    }
    ctx->pc = 0x75A368u;
label_75a368:
    // 0x75a368: 0x3e00008  jr          $ra
    ctx->pc = 0x75A368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75A368u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75A370u;
}
