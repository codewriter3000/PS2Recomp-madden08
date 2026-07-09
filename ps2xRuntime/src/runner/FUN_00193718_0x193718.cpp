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

// Function: FUN_00193718
// Address: 0x193718 - 0x193768
void FUN_00193718_0x193718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00193718_0x193718");
#endif

    switch (ctx->pc) {
        case 0x193738u: goto label_193738;
        default: break;
    }

    ctx->pc = 0x193718u;

    // 0x193718: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x193718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x19371c: 0x24040055  addiu       $a0, $zero, 0x55
    ctx->pc = 0x19371cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x193720: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x193720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x193724: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x193724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x193728: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193728u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x19372c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19372cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x193730: 0xc06498e  jal         func_192638
    ctx->pc = 0x193730u;
    SET_GPR_U32(ctx, 31, 0x193738u);
    ctx->pc = 0x193734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193730u;
    // 0x193734: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193730u, 0x193738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193738u;
label_193738:
    // 0x193738: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x193738u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x19373c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x19373cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193740: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x193740u;
    {
        const bool branch_taken_0x193740 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193740) {
            ctx->pc = 0x193744u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193740u;
            // 0x193744: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193750u;
            goto label_193750;
        }
    }
    ctx->pc = 0x193748u;
    // 0x193748: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x193748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19374c: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x19374cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
label_193750:
    // 0x193750: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x193750u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x193754: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x193754u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193758: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x193758u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19375c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19375cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x193760: 0x3e00008  jr          $ra
    ctx->pc = 0x193760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x193764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193760u;
        // 0x193764: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x193768u;
}
