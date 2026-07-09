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

// Function: sub_002B8428
// Address: 0x2b8428 - 0x2b8478
void sub_002B8428_0x2b8428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B8428_0x2b8428");
#endif

    switch (ctx->pc) {
        case 0x2b8450u: goto label_2b8450;
        default: break;
    }

    ctx->pc = 0x2b8428u;

    // 0x2b8428: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x2b8428u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x2b842c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2b842cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8430: 0x8cc363c8  lw          $v1, 0x63C8($a2)
    ctx->pc = 0x2b8430u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8863C8u));
    // 0x2b8434: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x2b8434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x2b8438: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2B8438u;
    {
        const bool branch_taken_0x2b8438 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B843Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8438u;
        // 0x2b843c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8438) {
            ctx->pc = 0x2B846Cu;
            goto label_2b846c;
        }
    }
    ctx->pc = 0x2B8440u;
    // 0x2b8440: 0x24c363c8  addiu       $v1, $a2, 0x63C8
    ctx->pc = 0x2b8440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 25544));
    // 0x2b8444: 0x2406007f  addiu       $a2, $zero, 0x7F
    ctx->pc = 0x2b8444u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x2b8448: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2b8448u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2b844c: 0x0  nop
    ctx->pc = 0x2b844cu;
    // NOP
label_2b8450:
    // 0x2b8450: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x2b8450u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2b8454: 0x2c820003  sltiu       $v0, $a0, 0x3
    ctx->pc = 0x2b8454u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x2b8458: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2B8458u;
    {
        const bool branch_taken_0x2b8458 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B845Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8458u;
        // 0x2b845c: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8458) {
            ctx->pc = 0x2B846Cu;
            goto label_2b846c;
        }
    }
    ctx->pc = 0x2B8460u;
    // 0x2b8460: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2b8460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b8464: 0x1446fffa  bne         $v0, $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2B8464u;
    {
        const bool branch_taken_0x2b8464 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x2B8468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8464u;
        // 0x2b8468: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8464) {
            ctx->pc = 0x2B8450u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2b8450;
        }
    }
    ctx->pc = 0x2B846Cu;
label_2b846c:
    // 0x2b846c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B846Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B8470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B846Cu;
        // 0x2b8470: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B846Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B8474u;
    // 0x2b8474: 0x0  nop
    ctx->pc = 0x2b8474u;
    // NOP
}
