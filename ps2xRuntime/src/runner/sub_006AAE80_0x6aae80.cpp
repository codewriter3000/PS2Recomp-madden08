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

// Function: sub_006AAE80
// Address: 0x6aae80 - 0x6aaf18
void sub_006AAE80_0x6aae80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006AAE80_0x6aae80");
#endif

    switch (ctx->pc) {
        case 0x6aaea0u: goto label_6aaea0;
        default: break;
    }

    ctx->pc = 0x6aae80u;

    // 0x6aae80: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x6aae80u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aae84: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6aae84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aae88: 0x10a00013  beqz        $a1, . + 4 + (0x13 << 2)
    ctx->pc = 0x6AAE88u;
    {
        const bool branch_taken_0x6aae88 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AAE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AAE88u;
        // 0x6aae8c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aae88) {
            ctx->pc = 0x6AAED8u;
            goto label_6aaed8;
        }
    }
    ctx->pc = 0x6AAE90u;
    // 0x6aae90: 0x8c8a0000  lw          $t2, 0x0($a0)
    ctx->pc = 0x6aae90u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6aae94: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x6aae94u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6aae98: 0x8f86b648  lw          $a2, -0x49B8($gp)
    ctx->pc = 0x6aae98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948424)));
    // 0x6aae9c: 0x0  nop
    ctx->pc = 0x6aae9cu;
    // NOP
label_6aaea0:
    // 0x6aaea0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x6aaea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6aaea4: 0x544a0009  bnel        $v0, $t2, . + 4 + (0x9 << 2)
    ctx->pc = 0x6AAEA4u;
    {
        const bool branch_taken_0x6aaea4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 10));
        if (branch_taken_0x6aaea4) {
            ctx->pc = 0x6AAEA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6AAEA4u;
            // 0x6aaea8: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6AAECCu;
            goto label_6aaecc;
        }
    }
    ctx->pc = 0x6AAEACu;
    // 0x6aaeac: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x6aaeacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x6aaeb0: 0x146b0003  bne         $v1, $t3, . + 4 + (0x3 << 2)
    ctx->pc = 0x6AAEB0u;
    {
        const bool branch_taken_0x6aaeb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 11));
        ctx->pc = 0x6AAEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AAEB0u;
        // 0x6aaeb4: 0x38630002  xori        $v1, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aaeb0) {
            ctx->pc = 0x6AAEC0u;
            goto label_6aaec0;
        }
    }
    ctx->pc = 0x6AAEB8u;
    // 0x6aaeb8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6AAEB8u;
    {
        const bool branch_taken_0x6aaeb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AAEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AAEB8u;
        // 0x6aaebc: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aaeb8) {
            ctx->pc = 0x6AAEC8u;
            goto label_6aaec8;
        }
    }
    ctx->pc = 0x6AAEC0u;
label_6aaec0:
    // 0x6aaec0: 0x25020001  addiu       $v0, $t0, 0x1
    ctx->pc = 0x6aaec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x6aaec4: 0x43400a  movz        $t0, $v0, $v1
    ctx->pc = 0x6aaec4u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 2));
label_6aaec8:
    // 0x6aaec8: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x6aaec8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_6aaecc:
    // 0x6aaecc: 0xe5102b  sltu        $v0, $a3, $a1
    ctx->pc = 0x6aaeccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x6aaed0: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x6AAED0u;
    {
        const bool branch_taken_0x6aaed0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AAED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AAED0u;
        // 0x6aaed4: 0x24c600b8  addiu       $a2, $a2, 0xB8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 184));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aaed0) {
            ctx->pc = 0x6AAEA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6aaea0;
        }
    }
    ctx->pc = 0x6AAED8u;
label_6aaed8:
    // 0x6aaed8: 0x1283021  addu        $a2, $t1, $t0
    ctx->pc = 0x6aaed8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x6aaedc: 0x10c0000b  beqz        $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x6AAEDCu;
    {
        const bool branch_taken_0x6aaedc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AAEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AAEDCu;
        // 0x6aaee0: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aaedc) {
            ctx->pc = 0x6AAF0Cu;
            goto label_6aaf0c;
        }
    }
    ctx->pc = 0x6AAEE4u;
    // 0x6aaee4: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6AAEE4u;
    {
        const bool branch_taken_0x6aaee4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x6aaee4) {
            ctx->pc = 0x6AAEE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6AAEE4u;
            // 0x6aaee8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6AAEECu;
            goto label_6aaeec;
        }
    }
    ctx->pc = 0x6AAEECu;
label_6aaeec:
    // 0x6aaeec: 0x1221818  mult        $v1, $t1, $v0
    ctx->pc = 0x6aaeecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6aaef0: 0x1021018  mult        $v0, $t0, $v0
    ctx->pc = 0x6aaef0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6aaef4: 0x66001b  divu        $zero, $v1, $a2
    ctx->pc = 0x6aaef4u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x6aaef8: 0x1812  mflo        $v1
    ctx->pc = 0x6aaef8u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x6aaefc: 0x46001b  divu        $zero, $v0, $a2
    ctx->pc = 0x6aaefcu;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x6aaf00: 0xac83000c  sw          $v1, 0xC($a0)
    ctx->pc = 0x6aaf00u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
    // 0x6aaf04: 0x1012  mflo        $v0
    ctx->pc = 0x6aaf04u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x6aaf08: 0xac820010  sw          $v0, 0x10($a0)
    ctx->pc = 0x6aaf08u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 2));
label_6aaf0c:
    // 0x6aaf0c: 0x3e00008  jr          $ra
    ctx->pc = 0x6AAF0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AAF0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AAF14u;
    // 0x6aaf14: 0x0  nop
    ctx->pc = 0x6aaf14u;
    // NOP
}
