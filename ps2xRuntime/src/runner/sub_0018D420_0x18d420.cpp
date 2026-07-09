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

// Function: sub_0018D420
// Address: 0x18d420 - 0x18d480
void sub_0018D420_0x18d420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018D420_0x18d420");
#endif

    switch (ctx->pc) {
        case 0x18d430u: goto label_18d430;
        default: break;
    }

    ctx->pc = 0x18d420u;

    // 0x18d420: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x18d420u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d424: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x18d424u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d428: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x18d428u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d42c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x18d42cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18d430:
    // 0x18d430: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x18d430u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x18d434: 0x72080  sll         $a0, $a3, 2
    ctx->pc = 0x18d434u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x18d438: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x18d438u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x18d43c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x18d43cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x18d440: 0x2ce50011  sltiu       $a1, $a3, 0x11
    ctx->pc = 0x18d440u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x18d444: 0xa4690000  sh          $t1, 0x0($v1)
    ctx->pc = 0x18d444u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 9));
    // 0x18d448: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x18d448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x18d44c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x18d44cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x18d450: 0xa0400002  sb          $zero, 0x2($v0)
    ctx->pc = 0x18d450u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x18d454: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x18d454u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x18d458: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x18d458u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x18d45c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x18d45cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x18d460: 0xa0820003  sb          $v0, 0x3($a0)
    ctx->pc = 0x18d460u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x18d464: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x18d464u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x18d468: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x18d468u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x18d46c: 0x14a0fff0  bnez        $a1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x18D46Cu;
    {
        const bool branch_taken_0x18d46c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x18D470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D46Cu;
        // 0x18d470: 0x1234821  addu        $t1, $t1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d46c) {
            ctx->pc = 0x18D430u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_18d430;
        }
    }
    ctx->pc = 0x18D474u;
    // 0x18d474: 0x3e00008  jr          $ra
    ctx->pc = 0x18D474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18D47Cu;
    // 0x18d47c: 0x0  nop
    ctx->pc = 0x18d47cu;
    // NOP
}
