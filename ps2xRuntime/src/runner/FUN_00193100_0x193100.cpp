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

// Function: FUN_00193100
// Address: 0x193100 - 0x193150
void FUN_00193100_0x193100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00193100_0x193100");
#endif

    switch (ctx->pc) {
        case 0x193124u: goto label_193124;
        default: break;
    }

    ctx->pc = 0x193100u;

    // 0x193100: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x193100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x193104: 0x24040052  addiu       $a0, $zero, 0x52
    ctx->pc = 0x193104u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x193108: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x193108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19310c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x19310cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x193110: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x193110u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193114: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x193114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x193118: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x193118u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x19311c: 0xc06498e  jal         func_192638
    ctx->pc = 0x19311Cu;
    SET_GPR_U32(ctx, 31, 0x193124u);
    ctx->pc = 0x193120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19311Cu;
    // 0x193120: 0x8f90d6d8  lw          $s0, -0x2928($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x19311Cu, 0x193124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193124u;
label_193124:
    // 0x193124: 0x8e03004c  lw          $v1, 0x4C($s0)
    ctx->pc = 0x193124u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x193128: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193128u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x19312c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x19312Cu;
    {
        const bool branch_taken_0x19312c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x193130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19312Cu;
        // 0x193130: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19312c) {
            ctx->pc = 0x19313Cu;
            goto label_19313c;
        }
    }
    ctx->pc = 0x193134u;
    // 0x193134: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x193134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x193138: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x193138u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
label_19313c:
    // 0x19313c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19313cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193140: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x193140u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x193144: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x193144u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x193148: 0x3e00008  jr          $ra
    ctx->pc = 0x193148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19314Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193148u;
        // 0x19314c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193148u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x193150u;
}
