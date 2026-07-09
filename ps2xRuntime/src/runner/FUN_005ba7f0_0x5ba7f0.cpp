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

// Function: FUN_005ba7f0
// Address: 0x5ba7f0 - 0x5ba860
void FUN_005ba7f0_0x5ba7f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005ba7f0_0x5ba7f0");
#endif

    switch (ctx->pc) {
        case 0x5ba818u: goto label_5ba818;
        case 0x5ba824u: goto label_5ba824;
        default: break;
    }

    ctx->pc = 0x5ba7f0u;

    // 0x5ba7f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5ba7f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5ba7f4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5ba7f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5ba7f8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5ba7f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5ba7fc: 0x3c120093  lui         $s2, 0x93
    ctx->pc = 0x5ba7fcu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)147 << 16));
    // 0x5ba800: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5ba800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5ba804: 0x2650e390  addiu       $s0, $s2, -0x1C70
    ctx->pc = 0x5ba804u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294960016));
    // 0x5ba808: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ba808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5ba80c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5ba80cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ba810: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x5ba810u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x92E390u));
    // 0x5ba814: 0x0  nop
    ctx->pc = 0x5ba814u;
    // NOP
label_5ba818:
    // 0x5ba818: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x5ba818u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x5ba81c: 0xc16e6e2  jal         func_5B9B88
    ctx->pc = 0x5BA81Cu;
    SET_GPR_U32(ctx, 31, 0x5BA824u);
    ctx->pc = 0x5BA820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BA81Cu;
    // 0x5ba820: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B9B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B9B88u, 0x5BA81Cu, 0x5BA824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BA824u;
label_5ba824:
    // 0x5ba824: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x5ba824u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5ba828: 0x0  nop
    ctx->pc = 0x5ba828u;
    // NOP
    // 0x5ba82c: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5BA82Cu;
    {
        const bool branch_taken_0x5ba82c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ba82c) {
            ctx->pc = 0x5BA830u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BA82Cu;
            // 0x5ba830: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BA818u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ba818;
        }
    }
    ctx->pc = 0x5BA834u;
    // 0x5ba834: 0x2642e390  addiu       $v0, $s2, -0x1C70
    ctx->pc = 0x5ba834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294960016));
    // 0x5ba838: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5ba838u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5ba83c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5ba83cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5ba840: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5ba840u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5ba844: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ba844u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ba848: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x5ba848u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x5ba84c: 0xac400018  sw          $zero, 0x18($v0)
    ctx->pc = 0x5ba84cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
    // 0x5ba850: 0xa040001d  sb          $zero, 0x1D($v0)
    ctx->pc = 0x5ba850u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 29), (uint8_t)GPR_U32(ctx, 0));
    // 0x5ba854: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x5ba854u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    // 0x5ba858: 0x3e00008  jr          $ra
    ctx->pc = 0x5BA858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BA85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA858u;
        // 0x5ba85c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BA858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BA860u;
}
