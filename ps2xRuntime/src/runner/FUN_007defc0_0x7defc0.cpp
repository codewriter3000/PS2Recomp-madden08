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

// Function: FUN_007defc0
// Address: 0x7defc0 - 0x7df010
void FUN_007defc0_0x7defc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007defc0_0x7defc0");
#endif

    switch (ctx->pc) {
        case 0x7defe4u: goto label_7defe4;
        default: break;
    }

    ctx->pc = 0x7defc0u;

    // 0x7defc0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7defc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7defc4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7defc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7defc8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7defc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7defcc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7defccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7defd0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7defd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7defd4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7defd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7defd8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7defd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7defdc: 0xc1f7856  jal         func_7DE158
    ctx->pc = 0x7DEFDCu;
    SET_GPR_U32(ctx, 31, 0x7DEFE4u);
    ctx->pc = 0x7DEFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DEFDCu;
    // 0x7defe0: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE158u, 0x7DEFDCu, 0x7DEFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DEFE4u;
label_7defe4:
    // 0x7defe4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x7DEFE4u;
    {
        const bool branch_taken_0x7defe4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7defe4) {
            ctx->pc = 0x7DEFE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DEFE4u;
            // 0x7defe8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DF000u;
            goto label_7df000;
        }
    }
    ctx->pc = 0x7DEFECu;
    // 0x7defec: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7defecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7deff0: 0xac500030  sw          $s0, 0x30($v0)
    ctx->pc = 0x7deff0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 16));
    // 0x7deff4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7deff4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7deff8: 0xac710034  sw          $s1, 0x34($v1)
    ctx->pc = 0x7deff8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 17));
    // 0x7deffc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7deffcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7df000:
    // 0x7df000: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7df000u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7df004: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7df004u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7df008: 0x3e00008  jr          $ra
    ctx->pc = 0x7DF008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DF00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF008u;
        // 0x7df00c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DF008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DF010u;
}
