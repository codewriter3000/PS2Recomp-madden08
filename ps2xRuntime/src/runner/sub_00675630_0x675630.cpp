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

// Function: sub_00675630
// Address: 0x675630 - 0x675678
void sub_00675630_0x675630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00675630_0x675630");
#endif

    switch (ctx->pc) {
        case 0x675644u: goto label_675644;
        case 0x675658u: goto label_675658;
        case 0x675668u: goto label_675668;
        default: break;
    }

    ctx->pc = 0x675630u;

    // 0x675630: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x675630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x675634: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x675634u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x675638: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x675638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67563c: 0xc19b658  jal         func_66D960
    ctx->pc = 0x67563Cu;
    SET_GPR_U32(ctx, 31, 0x675644u);
    ctx->pc = 0x675640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67563Cu;
    // 0x675640: 0x2484a8c0  addiu       $a0, $a0, -0x5740 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D960u, 0x67563Cu, 0x675644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675644u;
label_675644:
    // 0x675644: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x675644u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x675648: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x675648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67564c: 0x24a56980  addiu       $a1, $a1, 0x6980
    ctx->pc = 0x67564cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27008));
    // 0x675650: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x675650u;
    SET_GPR_U32(ctx, 31, 0x675658u);
    ctx->pc = 0x675654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x675650u;
    // 0x675654: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x675650u, 0x675658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675658u;
label_675658:
    // 0x675658: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x675658u;
    {
        const bool branch_taken_0x675658 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67565Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675658u;
        // 0x67565c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675658) {
            ctx->pc = 0x67566Cu;
            goto label_67566c;
        }
    }
    ctx->pc = 0x675660u;
    // 0x675660: 0xc079a60  jal         func_1E6980
    ctx->pc = 0x675660u;
    SET_GPR_U32(ctx, 31, 0x675668u);
    ctx->pc = 0x1E6980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6980u, 0x675660u, 0x675668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675668u;
label_675668:
    // 0x675668: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x675668u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_67566c:
    // 0x67566c: 0x3e00008  jr          $ra
    ctx->pc = 0x67566Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67566Cu;
        // 0x675670: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67566Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675674u;
    // 0x675674: 0x0  nop
    ctx->pc = 0x675674u;
    // NOP
}
