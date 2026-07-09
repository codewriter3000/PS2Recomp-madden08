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

// Function: sub_0053F1B0
// Address: 0x53f1b0 - 0x53f230
void sub_0053F1B0_0x53f1b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053F1B0_0x53f1b0");
#endif

    switch (ctx->pc) {
        case 0x53f1f0u: goto label_53f1f0;
        case 0x53f1f8u: goto label_53f1f8;
        default: break;
    }

    ctx->pc = 0x53f1b0u;

    // 0x53f1b0: 0x3402e650  ori         $v0, $zero, 0xE650
    ctx->pc = 0x53f1b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)58960);
    // 0x53f1b4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x53f1b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x53f1b8: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x53f1b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x53f1bc: 0x8f838e24  lw          $v1, -0x71DC($gp)
    ctx->pc = 0x53f1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
    // 0x53f1c0: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x53f1c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f1c4: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x53f1c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x53f1c8: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x53f1c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x53f1cc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x53f1ccu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f1d0: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x53f1d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x53f1d4: 0x90820b30  lbu         $v0, 0xB30($a0)
    ctx->pc = 0x53f1d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2864)));
    // 0x53f1d8: 0x14480006  bne         $v0, $t0, . + 4 + (0x6 << 2)
    ctx->pc = 0x53F1D8u;
    {
        const bool branch_taken_0x53f1d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 8));
        ctx->pc = 0x53F1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53F1D8u;
        // 0x53f1dc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53f1d8) {
            ctx->pc = 0x53F1F4u;
            goto label_53f1f4;
        }
    }
    ctx->pc = 0x53F1E0u;
    // 0x53f1e0: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x53F1E0u;
    {
        const bool branch_taken_0x53f1e0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x53F1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53F1E0u;
        // 0x53f1e4: 0x24c2ffff  addiu       $v0, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53f1e0) {
            ctx->pc = 0x53F1F0u;
            goto label_53f1f0;
        }
    }
    ctx->pc = 0x53F1E8u;
    // 0x53f1e8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x53F1E8u;
    {
        const bool branch_taken_0x53f1e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53F1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53F1E8u;
        // 0x53f1ec: 0x80482d  daddu       $t1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53f1e8) {
            ctx->pc = 0x53F224u;
            goto label_53f224;
        }
    }
    ctx->pc = 0x53F1F0u;
label_53f1f0:
    // 0x53f1f0: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x53f1f0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_53f1f4:
    // 0x53f1f4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x53f1f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_53f1f8:
    // 0x53f1f8: 0x2ce2000b  sltiu       $v0, $a3, 0xB
    ctx->pc = 0x53f1f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x53f1fc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x53F1FCu;
    {
        const bool branch_taken_0x53f1fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53F200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53F1FCu;
        // 0x53f200: 0x240214f0  addiu       $v0, $zero, 0x14F0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5360));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53f1fc) {
            ctx->pc = 0x53F224u;
            goto label_53f224;
        }
    }
    ctx->pc = 0x53F204u;
    // 0x53f204: 0xe21818  mult        $v1, $a3, $v0
    ctx->pc = 0x53f204u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x53f208: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x53f208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x53f20c: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x53f20cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x53f210: 0x5468fff9  bnel        $v1, $t0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x53F210u;
    {
        const bool branch_taken_0x53f210 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 8));
        if (branch_taken_0x53f210) {
            ctx->pc = 0x53F214u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53F210u;
            // 0x53f214: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53F1F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53f1f8;
        }
    }
    ctx->pc = 0x53F218u;
    // 0x53f218: 0x54c0fff5  bnel        $a2, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x53F218u;
    {
        const bool branch_taken_0x53f218 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x53f218) {
            ctx->pc = 0x53F21Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53F218u;
            // 0x53f21c: 0x24c2ffff  addiu       $v0, $a2, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53F1F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53f1f0;
        }
    }
    ctx->pc = 0x53F220u;
    // 0x53f220: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x53f220u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_53f224:
    // 0x53f224: 0x3e00008  jr          $ra
    ctx->pc = 0x53F224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53F228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53F224u;
        // 0x53f228: 0x120102d  daddu       $v0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53F224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53F22Cu;
    // 0x53f22c: 0x0  nop
    ctx->pc = 0x53f22cu;
    // NOP
}
