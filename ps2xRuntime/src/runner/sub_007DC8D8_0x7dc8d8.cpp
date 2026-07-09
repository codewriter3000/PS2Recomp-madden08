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

// Function: sub_007DC8D8
// Address: 0x7dc8d8 - 0x7dc928
void sub_007DC8D8_0x7dc8d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DC8D8_0x7dc8d8");
#endif

    switch (ctx->pc) {
        case 0x7dc918u: goto label_7dc918;
        default: break;
    }

    ctx->pc = 0x7dc8d8u;

    // 0x7dc8d8: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7dc8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x7dc8dc: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x7dc8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x7dc8e0: 0x8c6898b8  lw          $t0, -0x6748($v1)
    ctx->pc = 0x7dc8e0u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x9598B8u));
    // 0x7dc8e4: 0x3442ff00  ori         $v0, $v0, 0xFF00
    ctx->pc = 0x7dc8e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65280);
    // 0x7dc8e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7dc8e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7dc8ec: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x7dc8ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x7dc8f0: 0x1024024  and         $t0, $t0, $v0
    ctx->pc = 0x7dc8f0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 2));
    // 0x7dc8f4: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x7dc8f4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dc8f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7dc8f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7dc8fc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x7dc8fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dc900: 0x34630100  ori         $v1, $v1, 0x100
    ctx->pc = 0x7dc900u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)256);
    // 0x7dc904: 0x15030004  bne         $t0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DC904u;
    {
        const bool branch_taken_0x7dc904 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 3));
        ctx->pc = 0x7DC908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC904u;
        // 0x7dc908: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dc904) {
            ctx->pc = 0x7DC918u;
            goto label_7dc918;
        }
    }
    ctx->pc = 0x7DC90Cu;
    // 0x7dc90c: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x7dc90cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7dc910: 0xc1e32ae  jal         func_78CAB8
    ctx->pc = 0x7DC910u;
    SET_GPR_U32(ctx, 31, 0x7DC918u);
    ctx->pc = 0x7DC914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DC910u;
    // 0x7dc914: 0x120302d  daddu       $a2, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78CAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78CAB8u, 0x7DC910u, 0x7DC918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DC918u;
label_7dc918:
    // 0x7dc918: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dc918u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dc91c: 0x3e00008  jr          $ra
    ctx->pc = 0x7DC91Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DC920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC91Cu;
        // 0x7dc920: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DC91Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DC924u;
    // 0x7dc924: 0x0  nop
    ctx->pc = 0x7dc924u;
    // NOP
}
