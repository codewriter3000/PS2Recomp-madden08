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

// Function: FUN_007a5700
// Address: 0x7a5700 - 0x7a5748
void FUN_007a5700_0x7a5700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a5700_0x7a5700");
#endif

    switch (ctx->pc) {
        case 0x7a5720u: goto label_7a5720;
        default: break;
    }

    ctx->pc = 0x7a5700u;

    // 0x7a5700: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x7a5700u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a5704: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7a5704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a5708: 0x94c20000  lhu         $v0, 0x0($a2)
    ctx->pc = 0x7a5708u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7a570c: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x7a570cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7a5710: 0x94c40004  lhu         $a0, 0x4($a2)
    ctx->pc = 0x7a5710u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x7a5714: 0x62380a  movz        $a3, $v1, $v0
    ctx->pc = 0x7a5714u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
    // 0x7a5718: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7A5718u;
    {
        const bool branch_taken_0x7a5718 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A571Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5718u;
        // 0x7a571c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a5718) {
            ctx->pc = 0x7A5740u;
            goto label_7a5740;
        }
    }
    ctx->pc = 0x7A5720u;
label_7a5720:
    // 0x7a5720: 0xa0a70000  sb          $a3, 0x0($a1)
    ctx->pc = 0x7a5720u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x7a5724: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7a5724u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x7a5728: 0xa0a00001  sb          $zero, 0x1($a1)
    ctx->pc = 0x7a5728u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x7a572c: 0xaca0004c  sw          $zero, 0x4C($a1)
    ctx->pc = 0x7a572cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 76), GPR_U32(ctx, 0));
    // 0x7a5730: 0x94c20004  lhu         $v0, 0x4($a2)
    ctx->pc = 0x7a5730u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x7a5734: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x7a5734u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7a5738: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7A5738u;
    {
        const bool branch_taken_0x7a5738 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A573Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5738u;
        // 0x7a573c: 0x24a5007c  addiu       $a1, $a1, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a5738) {
            ctx->pc = 0x7A5720u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a5720;
        }
    }
    ctx->pc = 0x7A5740u;
label_7a5740:
    // 0x7a5740: 0x3e00008  jr          $ra
    ctx->pc = 0x7A5740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A5740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A5748u;
}
