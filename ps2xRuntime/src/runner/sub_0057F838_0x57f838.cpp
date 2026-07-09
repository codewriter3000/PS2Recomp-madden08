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

// Function: sub_0057F838
// Address: 0x57f838 - 0x57f898
void sub_0057F838_0x57f838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057F838_0x57f838");
#endif

    switch (ctx->pc) {
        case 0x57f870u: goto label_57f870;
        default: break;
    }

    ctx->pc = 0x57f838u;

    // 0x57f838: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x57f838u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x57f83c: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x57f83cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x57f840: 0x2c850001  sltiu       $a1, $a0, 0x1
    ctx->pc = 0x57f840u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x57f844: 0x4300b  movn        $a2, $zero, $a0
    ctx->pc = 0x57f844u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
    // 0x57f848: 0xc5102b  sltu        $v0, $a2, $a1
    ctx->pc = 0x57f848u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x57f84c: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x57F84Cu;
    {
        const bool branch_taken_0x57f84c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57F850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57F84Cu;
        // 0x57f850: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57f84c) {
            ctx->pc = 0x57F88Cu;
            goto label_57f88c;
        }
    }
    ctx->pc = 0x57F854u;
    // 0x57f854: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x57f854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x57f858: 0x8f8393b0  lw          $v1, -0x6C50($gp)
    ctx->pc = 0x57f858u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939568)));
    // 0x57f85c: 0xa21018  mult        $v0, $a1, $v0
    ctx->pc = 0x57f85cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x57f860: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x57f860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x57f864: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x57f864u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x57f868: 0x90620015  lbu         $v0, 0x15($v1)
    ctx->pc = 0x57f868u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 21)));
    // 0x57f86c: 0x0  nop
    ctx->pc = 0x57f86cu;
    // NOP
label_57f870:
    // 0x57f870: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x57f870u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x57f874: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x57f874u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x57f878: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x57F878u;
    {
        const bool branch_taken_0x57f878 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x57F87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57F878u;
        // 0x57f87c: 0x24630018  addiu       $v1, $v1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57f878) {
            ctx->pc = 0x57F88Cu;
            goto label_57f88c;
        }
    }
    ctx->pc = 0x57F880u;
    // 0x57f880: 0xc5102b  sltu        $v0, $a2, $a1
    ctx->pc = 0x57f880u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x57f884: 0x5040fffa  beql        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x57F884u;
    {
        const bool branch_taken_0x57f884 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x57f884) {
            ctx->pc = 0x57F888u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57F884u;
            // 0x57f888: 0x90620015  lbu         $v0, 0x15($v1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 21)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57F870u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_57f870;
        }
    }
    ctx->pc = 0x57F88Cu;
label_57f88c:
    // 0x57f88c: 0x3e00008  jr          $ra
    ctx->pc = 0x57F88Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57F890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57F88Cu;
        // 0x57f890: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57F88Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57F894u;
    // 0x57f894: 0x0  nop
    ctx->pc = 0x57f894u;
    // NOP
}
