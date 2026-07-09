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

// Function: FUN_005535d8
// Address: 0x5535d8 - 0x553620
void FUN_005535d8_0x5535d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005535d8_0x5535d8");
#endif

    switch (ctx->pc) {
        case 0x5535f0u: goto label_5535f0;
        case 0x5535f8u: goto label_5535f8;
        default: break;
    }

    ctx->pc = 0x5535d8u;

    // 0x5535d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5535d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5535dc: 0x93828f69  lbu         $v0, -0x7097($gp)
    ctx->pc = 0x5535dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938473)));
    // 0x5535e0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5535e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5535e4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5535E4u;
    {
        const bool branch_taken_0x5535e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5535E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5535E4u;
        // 0x5535e8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5535e4) {
            ctx->pc = 0x553610u;
            goto label_553610;
        }
    }
    ctx->pc = 0x5535ECu;
    // 0x5535ec: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5535ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5535f0:
    // 0x5535f0: 0xc154cae  jal         func_5532B8
    ctx->pc = 0x5535F0u;
    SET_GPR_U32(ctx, 31, 0x5535F8u);
    ctx->pc = 0x5535F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5535F0u;
    // 0x5535f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5532B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5532B8u, 0x5535F0u, 0x5535F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5535F8u;
label_5535f8:
    // 0x5535f8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x5535f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5535fc: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x5535fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x553600: 0x0  nop
    ctx->pc = 0x553600u;
    // NOP
    // 0x553604: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x553604u;
    {
        const bool branch_taken_0x553604 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x553604) {
            ctx->pc = 0x5535F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5535f0;
        }
    }
    ctx->pc = 0x55360Cu;
    // 0x55360c: 0xa3808f69  sb          $zero, -0x7097($gp)
    ctx->pc = 0x55360cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938473), (uint8_t)GPR_U32(ctx, 0));
label_553610:
    // 0x553610: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x553610u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x553614: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x553614u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x553618: 0x3e00008  jr          $ra
    ctx->pc = 0x553618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55361Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553618u;
        // 0x55361c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x553618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x553620u;
}
