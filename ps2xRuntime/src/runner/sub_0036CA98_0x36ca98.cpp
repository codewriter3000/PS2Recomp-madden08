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

// Function: sub_0036CA98
// Address: 0x36ca98 - 0x36caf0
void sub_0036CA98_0x36ca98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0036CA98_0x36ca98");
#endif

    switch (ctx->pc) {
        case 0x36cac4u: goto label_36cac4;
        case 0x36cad8u: goto label_36cad8;
        default: break;
    }

    ctx->pc = 0x36ca98u;

    // 0x36ca98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x36ca98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x36ca9c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36ca9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x36caa0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36caa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x36caa4: 0x2442b2f0  addiu       $v0, $v0, -0x4D10
    ctx->pc = 0x36caa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947568));
    // 0x36caa8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36caa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x36caac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x36caacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36cab0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36cab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x36cab4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x36cab4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36cab8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x36cab8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x36cabc: 0xc115cda  jal         func_457368
    ctx->pc = 0x36CABCu;
    SET_GPR_U32(ctx, 31, 0x36CAC4u);
    ctx->pc = 0x36CAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36CABCu;
    // 0x36cac0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x36CABCu, 0x36CAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36CAC4u;
label_36cac4:
    // 0x36cac4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x36cac4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x36cac8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x36CAC8u;
    {
        const bool branch_taken_0x36cac8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x36CACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CAC8u;
        // 0x36cacc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36cac8) {
            ctx->pc = 0x36CADCu;
            goto label_36cadc;
        }
    }
    ctx->pc = 0x36CAD0u;
    // 0x36cad0: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x36CAD0u;
    SET_GPR_U32(ctx, 31, 0x36CAD8u);
    ctx->pc = 0x36CAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36CAD0u;
    // 0x36cad4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x36CAD0u, 0x36CAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36CAD8u;
label_36cad8:
    // 0x36cad8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36cad8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36cadc:
    // 0x36cadc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36cadcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x36cae0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36cae0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36cae4: 0x3e00008  jr          $ra
    ctx->pc = 0x36CAE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36CAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CAE4u;
        // 0x36cae8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36CAE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36CAECu;
    // 0x36caec: 0x0  nop
    ctx->pc = 0x36caecu;
    // NOP
}
