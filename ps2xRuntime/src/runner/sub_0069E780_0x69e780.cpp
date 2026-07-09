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

// Function: sub_0069E780
// Address: 0x69e780 - 0x69e7c8
void sub_0069E780_0x69e780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069E780_0x69e780");
#endif

    switch (ctx->pc) {
        case 0x69e7a0u: goto label_69e7a0;
        case 0x69e7a8u: goto label_69e7a8;
        case 0x69e7b4u: goto label_69e7b4;
        default: break;
    }

    ctx->pc = 0x69e780u;

    // 0x69e780: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x69e780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x69e784: 0x8f84b324  lw          $a0, -0x4CDC($gp)
    ctx->pc = 0x69e784u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947620)));
    // 0x69e788: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x69e788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x69e78c: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x69e78cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x69e790: 0x10900005  beq         $a0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x69E790u;
    {
        const bool branch_taken_0x69e790 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        ctx->pc = 0x69E794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E790u;
        // 0x69e794: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e790) {
            ctx->pc = 0x69E7A8u;
            goto label_69e7a8;
        }
    }
    ctx->pc = 0x69E798u;
    // 0x69e798: 0xc1f29a8  jal         func_7CA6A0
    ctx->pc = 0x69E798u;
    SET_GPR_U32(ctx, 31, 0x69E7A0u);
    ctx->pc = 0x7CA6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA6A0u, 0x69E798u, 0x69E7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E7A0u;
label_69e7a0:
    // 0x69e7a0: 0xc1f29ce  jal         func_7CA738
    ctx->pc = 0x69E7A0u;
    SET_GPR_U32(ctx, 31, 0x69E7A8u);
    ctx->pc = 0x69E7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E7A0u;
    // 0x69e7a4: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA738u, 0x69E7A0u, 0x69E7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E7A8u;
label_69e7a8:
    // 0x69e7a8: 0xaf90b324  sw          $s0, -0x4CDC($gp)
    ctx->pc = 0x69e7a8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947620), GPR_U32(ctx, 16));
    // 0x69e7ac: 0xc1f2960  jal         func_7CA580
    ctx->pc = 0x69E7ACu;
    SET_GPR_U32(ctx, 31, 0x69E7B4u);
    ctx->pc = 0x69E7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E7ACu;
    // 0x69e7b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA580u, 0x69E7ACu, 0x69E7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E7B4u;
label_69e7b4:
    // 0x69e7b4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x69e7b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69e7b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69e7b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69e7bc: 0x3e00008  jr          $ra
    ctx->pc = 0x69E7BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69E7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E7BCu;
        // 0x69e7c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69E7BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69E7C4u;
    // 0x69e7c4: 0x0  nop
    ctx->pc = 0x69e7c4u;
    // NOP
}
