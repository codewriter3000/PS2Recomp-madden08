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

// Function: sub_0081AC88
// Address: 0x81ac88 - 0x81ad00
void sub_0081AC88_0x81ac88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0081AC88_0x81ac88");
#endif

    switch (ctx->pc) {
        case 0x81acc0u: goto label_81acc0;
        case 0x81acd4u: goto label_81acd4;
        default: break;
    }

    ctx->pc = 0x81ac88u;

    // 0x81ac88: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x81ac88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x81ac8c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x81ac8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x81ac90: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x81ac90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x81ac94: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x81ac94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81ac98: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x81ac98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x81ac9c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x81ac9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81aca0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x81aca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x81aca4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x81aca4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81aca8: 0x640000c  bltz        $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x81ACA8u;
    {
        const bool branch_taken_0x81aca8 = (GPR_S32(ctx, 18) < 0);
        ctx->pc = 0x81ACACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81ACA8u;
        // 0x81acac: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81aca8) {
            ctx->pc = 0x81ACDCu;
            goto label_81acdc;
        }
    }
    ctx->pc = 0x81ACB0u;
    // 0x81acb0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x81acb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81acb4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x81acb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81acb8: 0xc2090c0  jal         func_824300
    ctx->pc = 0x81ACB8u;
    SET_GPR_U32(ctx, 31, 0x81ACC0u);
    ctx->pc = 0x81ACBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81ACB8u;
    // 0x81acbc: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824300u, 0x81ACB8u, 0x81ACC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81ACC0u;
label_81acc0:
    // 0x81acc0: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x81acc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x81acc4: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x81acc4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x81acc8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x81acc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81accc: 0xc209142  jal         func_824508
    ctx->pc = 0x81ACCCu;
    SET_GPR_U32(ctx, 31, 0x81ACD4u);
    ctx->pc = 0x81ACD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81ACCCu;
    // 0x81acd0: 0x262880a  movz        $s1, $s3, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824508u, 0x81ACCCu, 0x81ACD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81ACD4u;
label_81acd4:
    // 0x81acd4: 0x202802a  slt         $s0, $s0, $v0
    ctx->pc = 0x81acd4u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x81acd8: 0x270880a  movz        $s1, $s3, $s0
    ctx->pc = 0x81acd8u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 19));
label_81acdc:
    // 0x81acdc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x81acdcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81ace0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x81ace0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x81ace4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x81ace4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x81ace8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x81ace8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x81acec: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x81acecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x81acf0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x81acf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x81acf4: 0x3e00008  jr          $ra
    ctx->pc = 0x81ACF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81ACF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81ACF4u;
        // 0x81acf8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81ACF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81ACFCu;
    // 0x81acfc: 0x0  nop
    ctx->pc = 0x81acfcu;
    // NOP
}
