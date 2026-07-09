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

// Function: sub_0019FFE0
// Address: 0x19ffe0 - 0x1a0048
void sub_0019FFE0_0x19ffe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019FFE0_0x19ffe0");
#endif

    switch (ctx->pc) {
        case 0x19fff8u: goto label_19fff8;
        case 0x1a0020u: goto label_1a0020;
        default: break;
    }

    ctx->pc = 0x19ffe0u;

    // 0x19ffe0: 0x85001b  divu        $zero, $a0, $a1
    ctx->pc = 0x19ffe0u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x19ffe4: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x19FFE4u;
    {
        const bool branch_taken_0x19ffe4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x19ffe4) {
            ctx->pc = 0x19FFE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19FFE4u;
            // 0x19ffe8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x19FFECu;
            goto label_19ffec;
        }
    }
    ctx->pc = 0x19FFECu;
label_19ffec:
    // 0x19ffec: 0x2012  mflo        $a0
    ctx->pc = 0x19ffecu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x19fff0: 0x10a0000f  beqz        $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x19FFF0u;
    {
        const bool branch_taken_0x19fff0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x19FFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FFF0u;
        // 0x19fff4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fff0) {
            ctx->pc = 0x1A0030u;
            goto label_1a0030;
        }
    }
    ctx->pc = 0x19FFF8u;
label_19fff8:
    // 0x19fff8: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x19fff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x19fffc: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x19fffcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1a0000: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1a0000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1a0004: 0x3047ffff  andi        $a3, $v0, 0xFFFF
    ctx->pc = 0x1a0004u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a0008: 0xe5102b  sltu        $v0, $a3, $a1
    ctx->pc = 0x1a0008u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1a000c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1A000Cu;
    {
        const bool branch_taken_0x1a000c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A0010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A000Cu;
        // 0x1a0010: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a000c) {
            ctx->pc = 0x19FFF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_19fff8;
        }
    }
    ctx->pc = 0x1A0014u;
    // 0x1a0014: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1A0014u;
    {
        const bool branch_taken_0x1a0014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0014u;
        // 0x1a0018: 0x2ce20007  sltiu       $v0, $a3, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0014) {
            ctx->pc = 0x1A0034u;
            goto label_1a0034;
        }
    }
    ctx->pc = 0x1A001Cu;
    // 0x1a001c: 0x0  nop
    ctx->pc = 0x1a001cu;
    // NOP
label_1a0020:
    // 0x1a0020: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x1a0020u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1a0024: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1a0024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1a0028: 0x3047ffff  andi        $a3, $v0, 0xFFFF
    ctx->pc = 0x1a0028u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a002c: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1a002cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_1a0030:
    // 0x1a0030: 0x2ce20007  sltiu       $v0, $a3, 0x7
    ctx->pc = 0x1a0030u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_1a0034:
    // 0x1a0034: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1A0034u;
    {
        const bool branch_taken_0x1a0034 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A0038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0034u;
        // 0x1a0038: 0x24e20001  addiu       $v0, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0034) {
            ctx->pc = 0x1A0020u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a0020;
        }
    }
    ctx->pc = 0x1A003Cu;
    // 0x1a003c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A003Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A003Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0044u;
    // 0x1a0044: 0x0  nop
    ctx->pc = 0x1a0044u;
    // NOP
}
