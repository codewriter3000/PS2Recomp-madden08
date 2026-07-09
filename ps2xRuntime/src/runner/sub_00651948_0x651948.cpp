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

// Function: sub_00651948
// Address: 0x651948 - 0x6519a0
void sub_00651948_0x651948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00651948_0x651948");
#endif

    switch (ctx->pc) {
        case 0x651968u: goto label_651968;
        default: break;
    }

    ctx->pc = 0x651948u;

    // 0x651948: 0x9782a098  lhu         $v0, -0x5F68($gp)
    ctx->pc = 0x651948u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942872)));
    // 0x65194c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65194cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x651950: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x651950u;
    {
        const bool branch_taken_0x651950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x651954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651950u;
        // 0x651954: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651950) {
            ctx->pc = 0x651994u;
            goto label_651994;
        }
    }
    ctx->pc = 0x651958u;
    // 0x651958: 0x8f89a094  lw          $t1, -0x5F6C($gp)
    ctx->pc = 0x651958u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942868)));
    // 0x65195c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x65195cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x651960: 0x2408000c  addiu       $t0, $zero, 0xC
    ctx->pc = 0x651960u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x651964: 0xa81818  mult        $v1, $a1, $t0
    ctx->pc = 0x651964u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_651968:
    // 0x651968: 0x691021  addu        $v0, $v1, $t1
    ctx->pc = 0x651968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x65196c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x65196cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x651970: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x651970u;
    {
        const bool branch_taken_0x651970 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x651974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651970u;
        // 0x651974: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651970) {
            ctx->pc = 0x651984u;
            goto label_651984;
        }
    }
    ctx->pc = 0x651978u;
    // 0x651978: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x651978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x65197c: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x65197cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x651980: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x651980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_651984:
    // 0x651984: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x651984u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x651988: 0xa7182b  sltu        $v1, $a1, $a3
    ctx->pc = 0x651988u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x65198c: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x65198Cu;
    {
        const bool branch_taken_0x65198c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x651990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65198Cu;
        // 0x651990: 0xa81818  mult        $v1, $a1, $t0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x65198c) {
            ctx->pc = 0x651968u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_651968;
        }
    }
    ctx->pc = 0x651994u;
label_651994:
    // 0x651994: 0x3e00008  jr          $ra
    ctx->pc = 0x651994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x651998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651994u;
        // 0x651998: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x651994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65199Cu;
    // 0x65199c: 0x0  nop
    ctx->pc = 0x65199cu;
    // NOP
}
