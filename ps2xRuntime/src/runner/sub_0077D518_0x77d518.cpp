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

// Function: sub_0077D518
// Address: 0x77d518 - 0x77d568
void sub_0077D518_0x77d518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0077D518_0x77d518");
#endif

    switch (ctx->pc) {
        case 0x77d53cu: goto label_77d53c;
        case 0x77d544u: goto label_77d544;
        default: break;
    }

    ctx->pc = 0x77d518u;

    // 0x77d518: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x77d518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x77d51c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x77d51cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x77d520: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x77d520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x77d524: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x77d524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x77d528: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x77d528u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x77d52c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x77d52cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x77d530: 0x26112b60  addiu       $s1, $s0, 0x2B60
    ctx->pc = 0x77d530u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 11104));
    // 0x77d534: 0xc205bc2  jal         func_816F08
    ctx->pc = 0x77D534u;
    SET_GPR_U32(ctx, 31, 0x77D53Cu);
    ctx->pc = 0x77D538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D534u;
    // 0x77d538: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816F08u, 0x77D534u, 0x77D53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D53Cu;
label_77d53c:
    // 0x77d53c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x77D53Cu;
    SET_GPR_U32(ctx, 31, 0x77D544u);
    ctx->pc = 0x77D540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D53Cu;
    // 0x77d540: 0x8e042b60  lw          $a0, 0x2B60($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 11104)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x77D53Cu, 0x77D544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D544u;
label_77d544:
    // 0x77d544: 0xae002b60  sw          $zero, 0x2B60($s0)
    ctx->pc = 0x77d544u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 11104), GPR_U32(ctx, 0));
    // 0x77d548: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x77d548u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x77d54c: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x77d54cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x77d550: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x77d550u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77d554: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x77d554u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77d558: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x77d558u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77d55c: 0x3e00008  jr          $ra
    ctx->pc = 0x77D55Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77D560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77D55Cu;
        // 0x77d560: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77D55Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77D564u;
    // 0x77d564: 0x0  nop
    ctx->pc = 0x77d564u;
    // NOP
}
