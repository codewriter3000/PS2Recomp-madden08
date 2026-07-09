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

// Function: FUN_00816158
// Address: 0x816158 - 0x816210
void FUN_00816158_0x816158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00816158_0x816158");
#endif

    switch (ctx->pc) {
        case 0x8161a8u: goto label_8161a8;
        default: break;
    }

    ctx->pc = 0x816158u;

    // 0x816158: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x816158u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81615c: 0x8cc3005c  lw          $v1, 0x5C($a2)
    ctx->pc = 0x81615cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 92)));
    // 0x816160: 0x10600029  beqz        $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x816160u;
    {
        const bool branch_taken_0x816160 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x816164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816160u;
        // 0x816164: 0x661821  addu        $v1, $v1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x816160) {
            ctx->pc = 0x816208u;
            goto label_816208;
        }
    }
    ctx->pc = 0x816168u;
    // 0x816168: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x816168u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81616c: 0xacc3005c  sw          $v1, 0x5C($a2)
    ctx->pc = 0x81616cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 92), GPR_U32(ctx, 3));
    // 0x816170: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x816170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x816174: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x816174u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x816178: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x816178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x81617c: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x81617cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x816180: 0x8cc4005c  lw          $a0, 0x5C($a2)
    ctx->pc = 0x816180u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 92)));
    // 0x816184: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x816184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x816188: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x816188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x81618c: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x81618cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x816190: 0x8cc3005c  lw          $v1, 0x5C($a2)
    ctx->pc = 0x816190u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 92)));
    // 0x816194: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x816194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x816198: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x816198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x81619c: 0x1900001a  blez        $t0, . + 4 + (0x1A << 2)
    ctx->pc = 0x81619Cu;
    {
        const bool branch_taken_0x81619c = (GPR_S32(ctx, 8) <= 0);
        ctx->pc = 0x8161A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81619Cu;
        // 0x8161a0: 0xac62000c  sw          $v0, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81619c) {
            ctx->pc = 0x816208u;
            goto label_816208;
        }
    }
    ctx->pc = 0x8161A4u;
    // 0x8161a4: 0x8cc2005c  lw          $v0, 0x5C($a2)
    ctx->pc = 0x8161a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 92)));
label_8161a8:
    // 0x8161a8: 0x721c0  sll         $a0, $a3, 7
    ctx->pc = 0x8161a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 7));
    // 0x8161ac: 0x72940  sll         $a1, $a3, 5
    ctx->pc = 0x8161acu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 5));
    // 0x8161b0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x8161b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x8161b4: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x8161b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x8161b8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x8161b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8161bc: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x8161bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x8161c0: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x8161c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x8161c4: 0x8cc3005c  lw          $v1, 0x5C($a2)
    ctx->pc = 0x8161c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 92)));
    // 0x8161c8: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x8161c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x8161cc: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x8161ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x8161d0: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x8161d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x8161d4: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x8161d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x8161d8: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x8161d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
    // 0x8161dc: 0x8cc3005c  lw          $v1, 0x5C($a2)
    ctx->pc = 0x8161dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 92)));
    // 0x8161e0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x8161e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x8161e4: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x8161e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x8161e8: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x8161e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x8161ec: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x8161ECu;
    {
        const bool branch_taken_0x8161ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8161F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8161ECu;
        // 0x8161f0: 0x461021  addu        $v0, $v0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8161ec) {
            ctx->pc = 0x8161F8u;
            goto label_8161f8;
        }
    }
    ctx->pc = 0x8161F4u;
    // 0x8161f4: 0xaca20014  sw          $v0, 0x14($a1)
    ctx->pc = 0x8161f4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 2));
label_8161f8:
    // 0x8161f8: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x8161f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x8161fc: 0xe8102a  slt         $v0, $a3, $t0
    ctx->pc = 0x8161fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x816200: 0x5440ffe9  bnel        $v0, $zero, . + 4 + (-0x17 << 2)
    ctx->pc = 0x816200u;
    {
        const bool branch_taken_0x816200 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x816200) {
            ctx->pc = 0x816204u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x816200u;
            // 0x816204: 0x8cc2005c  lw          $v0, 0x5C($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8161A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8161a8;
        }
    }
    ctx->pc = 0x816208u;
label_816208:
    // 0x816208: 0x3e00008  jr          $ra
    ctx->pc = 0x816208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x816208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x816210u;
}
