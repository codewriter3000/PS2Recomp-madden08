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

// Function: sub_0029BB78
// Address: 0x29bb78 - 0x29bbd0
void sub_0029BB78_0x29bb78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029BB78_0x29bb78");
#endif

    switch (ctx->pc) {
        case 0x29bba8u: goto label_29bba8;
        default: break;
    }

    ctx->pc = 0x29bb78u;

    // 0x29bb78: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x29bb78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x29bb7c: 0x8c632f0c  lw          $v1, 0x2F0C($v1)
    ctx->pc = 0x29bb7cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912F0Cu));
    // 0x29bb80: 0x2404090c  addiu       $a0, $zero, 0x90C
    ctx->pc = 0x29bb80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2316));
    // 0x29bb84: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x29bb84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x29bb88: 0x8c422f08  lw          $v0, 0x2F08($v0)
    ctx->pc = 0x29bb88u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912F08u));
    // 0x29bb8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x29bb8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29bb90: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x29bb90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x29bb94: 0x2407fffe  addiu       $a3, $zero, -0x2
    ctx->pc = 0x29bb94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x29bb98: 0x244200d0  addiu       $v0, $v0, 0xD0
    ctx->pc = 0x29bb98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 208));
    // 0x29bb9c: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x29bb9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x29bba0: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x29bba0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x29bba4: 0x0  nop
    ctx->pc = 0x29bba4u;
    // NOP
label_29bba8:
    // 0x29bba8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x29bba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x29bbac: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x29bbacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x29bbb0: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x29bbb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x29bbb4: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x29bbb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x29bbb8: 0x471026  xor         $v0, $v0, $a3
    ctx->pc = 0x29bbb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 7));
    // 0x29bbbc: 0x4c1fffa  bgez        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x29BBBCu;
    {
        const bool branch_taken_0x29bbbc = (GPR_S32(ctx, 6) >= 0);
        ctx->pc = 0x29BBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BBBCu;
        // 0x29bbc0: 0x62280b  movn        $a1, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29bbbc) {
            ctx->pc = 0x29BBA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_29bba8;
        }
    }
    ctx->pc = 0x29BBC4u;
    // 0x29bbc4: 0x3e00008  jr          $ra
    ctx->pc = 0x29BBC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29BBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BBC4u;
        // 0x29bbc8: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29BBC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29BBCCu;
    // 0x29bbcc: 0x0  nop
    ctx->pc = 0x29bbccu;
    // NOP
}
