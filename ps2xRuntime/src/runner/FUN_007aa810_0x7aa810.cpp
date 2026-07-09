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

// Function: FUN_007aa810
// Address: 0x7aa810 - 0x7aa880
void FUN_007aa810_0x7aa810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007aa810_0x7aa810");
#endif

    switch (ctx->pc) {
        case 0x7aa844u: goto label_7aa844;
        case 0x7aa848u: goto label_7aa848;
        default: break;
    }

    ctx->pc = 0x7aa810u;

    // 0x7aa810: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x7aa810u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa814: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x7aa814u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x7aa818: 0x94c20006  lhu         $v0, 0x6($a2)
    ctx->pc = 0x7aa818u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x7aa81c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x7aa81cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7aa820: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7AA820u;
    {
        const bool branch_taken_0x7aa820 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AA824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA820u;
        // 0x7aa824: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa820) {
            ctx->pc = 0x7AA840u;
            goto label_7aa840;
        }
    }
    ctx->pc = 0x7AA828u;
    // 0x7aa828: 0x94c20004  lhu         $v0, 0x4($a2)
    ctx->pc = 0x7aa828u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x7aa82c: 0x14450005  bne         $v0, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7AA82Cu;
    {
        const bool branch_taken_0x7aa82c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x7AA830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA82Cu;
        // 0x7aa830: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa82c) {
            ctx->pc = 0x7AA844u;
            goto label_7aa844;
        }
    }
    ctx->pc = 0x7AA834u;
    // 0x7aa834: 0x3e00008  jr          $ra
    ctx->pc = 0x7AA834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AA838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA834u;
        // 0x7aa838: 0xc4c0000c  lwc1        $f0, 0xC($a2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AA834u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AA83Cu;
    // 0x7aa83c: 0x0  nop
    ctx->pc = 0x7aa83cu;
    // NOP
label_7aa840:
    // 0x7aa840: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x7aa840u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_7aa844:
    // 0x7aa844: 0x28e20004  slti        $v0, $a3, 0x4
    ctx->pc = 0x7aa844u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)4) ? 1 : 0);
label_7aa848:
    // 0x7aa848: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7AA848u;
    {
        const bool branch_taken_0x7aa848 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AA84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA848u;
        // 0x7aa84c: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa848) {
            ctx->pc = 0x7AA878u;
            goto label_7aa878;
        }
    }
    ctx->pc = 0x7AA850u;
    // 0x7aa850: 0xe22018  mult        $a0, $a3, $v0
    ctx->pc = 0x7aa850u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7aa854: 0xc41821  addu        $v1, $a2, $a0
    ctx->pc = 0x7aa854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x7aa858: 0x94620006  lhu         $v0, 0x6($v1)
    ctx->pc = 0x7aa858u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x7aa85c: 0x1040fff9  beqz        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7AA85Cu;
    {
        const bool branch_taken_0x7aa85c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AA860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA85Cu;
        // 0x7aa860: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa85c) {
            ctx->pc = 0x7AA844u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7aa844;
        }
    }
    ctx->pc = 0x7AA864u;
    // 0x7aa864: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x7aa864u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7aa868: 0x1445fff7  bne         $v0, $a1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7AA868u;
    {
        const bool branch_taken_0x7aa868 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x7AA86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA868u;
        // 0x7aa86c: 0x28e20004  slti        $v0, $a3, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa868) {
            ctx->pc = 0x7AA848u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7aa848;
        }
    }
    ctx->pc = 0x7AA870u;
    // 0x7aa870: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7aa870u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa874: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x7aa874u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7aa878:
    // 0x7aa878: 0x3e00008  jr          $ra
    ctx->pc = 0x7AA878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AA878u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AA880u;
}
