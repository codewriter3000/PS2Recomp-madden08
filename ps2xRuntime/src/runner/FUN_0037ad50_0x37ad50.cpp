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

// Function: FUN_0037ad50
// Address: 0x37ad50 - 0x37ada4
void FUN_0037ad50_0x37ad50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037ad50_0x37ad50");
#endif

    switch (ctx->pc) {
        case 0x37ad7cu: goto label_37ad7c;
        case 0x37ad90u: goto label_37ad90;
        default: break;
    }

    ctx->pc = 0x37ad50u;

    // 0x37ad50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x37ad50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x37ad54: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37ad54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x37ad58: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x37ad58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x37ad5c: 0x24428c50  addiu       $v0, $v0, -0x73B0
    ctx->pc = 0x37ad5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937680));
    // 0x37ad60: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x37ad60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x37ad64: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x37ad64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37ad68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37ad68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37ad6c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x37ad6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37ad70: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x37ad70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x37ad74: 0xc0dbe68  jal         func_36F9A0
    ctx->pc = 0x37AD74u;
    SET_GPR_U32(ctx, 31, 0x37AD7Cu);
    ctx->pc = 0x37AD78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37AD74u;
    // 0x37ad78: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36F9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36F9A0u, 0x37AD74u, 0x37AD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37AD7Cu;
label_37ad7c:
    // 0x37ad7c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x37ad7cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x37ad80: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x37AD80u;
    {
        const bool branch_taken_0x37ad80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x37AD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37AD80u;
        // 0x37ad84: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37ad80) {
            ctx->pc = 0x37AD94u;
            goto label_37ad94;
        }
    }
    ctx->pc = 0x37AD88u;
    // 0x37ad88: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x37AD88u;
    SET_GPR_U32(ctx, 31, 0x37AD90u);
    ctx->pc = 0x37AD8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37AD88u;
    // 0x37ad8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x37AD88u, 0x37AD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37AD90u;
label_37ad90:
    // 0x37ad90: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37ad90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37ad94:
    // 0x37ad94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37ad94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37ad98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37ad98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37ad9c: 0x3e00008  jr          $ra
    ctx->pc = 0x37AD9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37ADA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37AD9Cu;
        // 0x37ada0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37AD9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37ADA4u;
}
