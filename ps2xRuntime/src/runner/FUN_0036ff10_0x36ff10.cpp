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

// Function: FUN_0036ff10
// Address: 0x36ff10 - 0x36ff64
void FUN_0036ff10_0x36ff10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036ff10_0x36ff10");
#endif

    switch (ctx->pc) {
        case 0x36ff3cu: goto label_36ff3c;
        case 0x36ff50u: goto label_36ff50;
        default: break;
    }

    ctx->pc = 0x36ff10u;

    // 0x36ff10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x36ff10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x36ff14: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36ff14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x36ff18: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36ff18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x36ff1c: 0x2442bbd8  addiu       $v0, $v0, -0x4428
    ctx->pc = 0x36ff1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949848));
    // 0x36ff20: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36ff20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x36ff24: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x36ff24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36ff28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36ff28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x36ff2c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x36ff2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36ff30: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x36ff30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x36ff34: 0xc0ddc34  jal         func_3770D0
    ctx->pc = 0x36FF34u;
    SET_GPR_U32(ctx, 31, 0x36FF3Cu);
    ctx->pc = 0x36FF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36FF34u;
    // 0x36ff38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3770D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3770D0u, 0x36FF34u, 0x36FF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36FF3Cu;
label_36ff3c:
    // 0x36ff3c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x36ff3cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x36ff40: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x36FF40u;
    {
        const bool branch_taken_0x36ff40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x36FF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36FF40u;
        // 0x36ff44: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36ff40) {
            ctx->pc = 0x36FF54u;
            goto label_36ff54;
        }
    }
    ctx->pc = 0x36FF48u;
    // 0x36ff48: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x36FF48u;
    SET_GPR_U32(ctx, 31, 0x36FF50u);
    ctx->pc = 0x36FF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36FF48u;
    // 0x36ff4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x36FF48u, 0x36FF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36FF50u;
label_36ff50:
    // 0x36ff50: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36ff50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36ff54:
    // 0x36ff54: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36ff54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x36ff58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36ff58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36ff5c: 0x3e00008  jr          $ra
    ctx->pc = 0x36FF5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36FF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36FF5Cu;
        // 0x36ff60: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36FF5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36FF64u;
}
