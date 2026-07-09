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

// Function: FUN_003db648
// Address: 0x3db648 - 0x3db6a0
void FUN_003db648_0x3db648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003db648_0x3db648");
#endif

    switch (ctx->pc) {
        case 0x3db668u: goto label_3db668;
        default: break;
    }

    ctx->pc = 0x3db648u;

    // 0x3db648: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x3db648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x3db64c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3db64cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3db650: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3db650u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3db654: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x3DB654u;
    {
        const bool branch_taken_0x3db654 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DB658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB654u;
        // 0x3db658: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3db654) {
            ctx->pc = 0x3DB698u;
            goto label_3db698;
        }
    }
    ctx->pc = 0x3DB65Cu;
    // 0x3db65c: 0x9089000c  lbu         $t1, 0xC($a0)
    ctx->pc = 0x3db65cu;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x3db660: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x3db660u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3db664: 0x24840067  addiu       $a0, $a0, 0x67
    ctx->pc = 0x3db664u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 103));
label_3db668:
    // 0x3db668: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x3db668u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3db66c: 0x1221023  subu        $v0, $t1, $v0
    ctx->pc = 0x3db66cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x3db670: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x3db670u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3db674: 0xe2182b  sltu        $v1, $a3, $v0
    ctx->pc = 0x3db674u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3db678: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DB678u;
    {
        const bool branch_taken_0x3db678 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3db678) {
            ctx->pc = 0x3DB67Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DB678u;
            // 0x3db67c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DB68Cu;
            goto label_3db68c;
        }
    }
    ctx->pc = 0x3DB680u;
    // 0x3db680: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3db680u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3db684: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x3db684u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3db688: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x3db688u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_3db68c:
    // 0x3db68c: 0xa8102b  sltu        $v0, $a1, $t0
    ctx->pc = 0x3db68cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x3db690: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x3DB690u;
    {
        const bool branch_taken_0x3db690 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DB694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB690u;
        // 0x3db694: 0x2484004c  addiu       $a0, $a0, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3db690) {
            ctx->pc = 0x3DB668u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3db668;
        }
    }
    ctx->pc = 0x3DB698u;
label_3db698:
    // 0x3db698: 0x3e00008  jr          $ra
    ctx->pc = 0x3DB698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DB69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB698u;
        // 0x3db69c: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DB698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DB6A0u;
}
