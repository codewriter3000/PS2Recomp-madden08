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

// Function: sub_003A6528
// Address: 0x3a6528 - 0x3a6568
void sub_003A6528_0x3a6528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A6528_0x3a6528");
#endif

    switch (ctx->pc) {
        case 0x3a6540u: goto label_3a6540;
        default: break;
    }

    ctx->pc = 0x3a6528u;

    // 0x3a6528: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a6528u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a652c: 0x24830008  addiu       $v1, $a0, 0x8
    ctx->pc = 0x3a652cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x3a6530: 0x2442f5f0  addiu       $v0, $v0, -0xA10
    ctx->pc = 0x3a6530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964720));
    // 0x3a6534: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x3a6534u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3a6538: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x3a6538u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x3a653c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3a653cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3a6540:
    // 0x3a6540: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x3a6540u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x3a6544: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3a6544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x3a6548: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x3a6548u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x3a654c: 0x0  nop
    ctx->pc = 0x3a654cu;
    // NOP
    // 0x3a6550: 0x0  nop
    ctx->pc = 0x3a6550u;
    // NOP
    // 0x3a6554: 0x1445fffa  bne         $v0, $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3A6554u;
    {
        const bool branch_taken_0x3a6554 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x3A6558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6554u;
        // 0x3a6558: 0x24630010  addiu       $v1, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a6554) {
            ctx->pc = 0x3A6540u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3a6540;
        }
    }
    ctx->pc = 0x3A655Cu;
    // 0x3a655c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A655Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A6560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A655Cu;
        // 0x3a6560: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A655Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A6564u;
    // 0x3a6564: 0x0  nop
    ctx->pc = 0x3a6564u;
    // NOP
}
