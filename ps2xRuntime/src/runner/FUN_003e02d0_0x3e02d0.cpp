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

// Function: FUN_003e02d0
// Address: 0x3e02d0 - 0x3e0358
void FUN_003e02d0_0x3e02d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e02d0_0x3e02d0");
#endif

    switch (ctx->pc) {
        case 0x3e0300u: goto label_3e0300;
        case 0x3e0320u: goto label_3e0320;
        default: break;
    }

    ctx->pc = 0x3e02d0u;

    // 0x3e02d0: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x3e02d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x3e02d4: 0x4c10003  bgez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E02D4u;
    {
        const bool branch_taken_0x3e02d4 = (GPR_S32(ctx, 6) >= 0);
        ctx->pc = 0x3E02D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E02D4u;
        // 0x3e02d8: 0x80402d  daddu       $t0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e02d4) {
            ctx->pc = 0x3E02E4u;
            goto label_3e02e4;
        }
    }
    ctx->pc = 0x3E02DCu;
    // 0x3e02dc: 0x3e00008  jr          $ra
    ctx->pc = 0x3E02DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E02E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E02DCu;
        // 0x3e02e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E02DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E02E4u;
label_3e02e4:
    // 0x3e02e4: 0x18c00018  blez        $a2, . + 4 + (0x18 << 2)
    ctx->pc = 0x3E02E4u;
    {
        const bool branch_taken_0x3e02e4 = (GPR_S32(ctx, 6) <= 0);
        ctx->pc = 0x3E02E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E02E4u;
        // 0x3e02e8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e02e4) {
            ctx->pc = 0x3E0348u;
            goto label_3e0348;
        }
    }
    ctx->pc = 0x3E02ECu;
    // 0x3e02ec: 0x81020000  lb          $v0, 0x0($t0)
    ctx->pc = 0x3e02ecu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x3e02f0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x3E02F0u;
    {
        const bool branch_taken_0x3e02f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E02F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E02F0u;
        // 0x3e02f4: 0xe6102a  slt         $v0, $a3, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e02f0) {
            ctx->pc = 0x3E0334u;
            goto label_3e0334;
        }
    }
    ctx->pc = 0x3E02F8u;
    // 0x3e02f8: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x3e02f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x3e02fc: 0x0  nop
    ctx->pc = 0x3e02fcu;
    // NOP
label_3e0300:
    // 0x3e0300: 0xe6102a  slt         $v0, $a3, $a2
    ctx->pc = 0x3e0300u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x3e0304: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x3E0304u;
    {
        const bool branch_taken_0x3e0304 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E0308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0304u;
        // 0x3e0308: 0x1071021  addu        $v0, $t0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e0304) {
            ctx->pc = 0x3E0348u;
            goto label_3e0348;
        }
    }
    ctx->pc = 0x3E030Cu;
    // 0x3e030c: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x3e030cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3e0310: 0x5460fffb  bnel        $v1, $zero, . + 4 + (-0x5 << 2)
    ctx->pc = 0x3E0310u;
    {
        const bool branch_taken_0x3e0310 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e0310) {
            ctx->pc = 0x3E0314u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E0310u;
            // 0x3e0314: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E0300u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e0300;
        }
    }
    ctx->pc = 0x3E0318u;
    // 0x3e0318: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3E0318u;
    {
        const bool branch_taken_0x3e0318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E031Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0318u;
        // 0x3e031c: 0xe6102a  slt         $v0, $a3, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e0318) {
            ctx->pc = 0x3E0334u;
            goto label_3e0334;
        }
    }
    ctx->pc = 0x3E0320u;
label_3e0320:
    // 0x3e0320: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x3e0320u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3e0324: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x3e0324u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x3e0328: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x3e0328u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x3e032c: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x3e032cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x3e0330: 0xe6102a  slt         $v0, $a3, $a2
    ctx->pc = 0x3e0330u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
label_3e0334:
    // 0x3e0334: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3E0334u;
    {
        const bool branch_taken_0x3e0334 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E0338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0334u;
        // 0x3e0338: 0x1071821  addu        $v1, $t0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e0334) {
            ctx->pc = 0x3E034Cu;
            goto label_3e034c;
        }
    }
    ctx->pc = 0x3E033Cu;
    // 0x3e033c: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x3e033cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3e0340: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x3E0340u;
    {
        const bool branch_taken_0x3e0340 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E0344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0340u;
        // 0x3e0344: 0x1072021  addu        $a0, $t0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e0340) {
            ctx->pc = 0x3E0320u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e0320;
        }
    }
    ctx->pc = 0x3E0348u;
label_3e0348:
    // 0x3e0348: 0x1071821  addu        $v1, $t0, $a3
    ctx->pc = 0x3e0348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
label_3e034c:
    // 0x3e034c: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x3e034cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e0350: 0x3e00008  jr          $ra
    ctx->pc = 0x3E0350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E0354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0350u;
        // 0x3e0354: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E0350u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E0358u;
}
