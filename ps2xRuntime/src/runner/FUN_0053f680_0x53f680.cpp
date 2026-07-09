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

// Function: FUN_0053f680
// Address: 0x53f680 - 0x53f6d8
void FUN_0053f680_0x53f680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0053f680_0x53f680");
#endif

    switch (ctx->pc) {
        case 0x53f6a0u: goto label_53f6a0;
        case 0x53f6acu: goto label_53f6ac;
        case 0x53f6c4u: goto label_53f6c4;
        default: break;
    }

    ctx->pc = 0x53f680u;

    // 0x53f680: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x53f680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x53f684: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x53f684u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x53f688: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x53f688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x53f68c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x53f68cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x53f690: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x53f690u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f694: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53f694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53f698: 0xc14fd10  jal         func_53F440
    ctx->pc = 0x53F698u;
    SET_GPR_U32(ctx, 31, 0x53F6A0u);
    ctx->pc = 0x53F69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53F698u;
    // 0x53f69c: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F440u, 0x53F698u, 0x53F6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53F6A0u;
label_53f6a0:
    // 0x53f6a0: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x53f6a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x53f6a4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x53F6A4u;
    SET_GPR_U32(ctx, 31, 0x53F6ACu);
    ctx->pc = 0x53F6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53F6A4u;
    // 0x53f6a8: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x53F6A4u, 0x53F6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53F6ACu;
label_53f6ac:
    // 0x53f6ac: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x53f6acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x53f6b0: 0x8c640f1c  lw          $a0, 0xF1C($v1)
    ctx->pc = 0x53f6b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 3868)));
    // 0x53f6b4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x53F6B4u;
    {
        const bool branch_taken_0x53f6b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x53F6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53F6B4u;
        // 0x53f6b8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53f6b4) {
            ctx->pc = 0x53F6C8u;
            goto label_53f6c8;
        }
    }
    ctx->pc = 0x53F6BCu;
    // 0x53f6bc: 0xc164458  jal         func_591160
    ctx->pc = 0x53F6BCu;
    SET_GPR_U32(ctx, 31, 0x53F6C4u);
    ctx->pc = 0x591160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x591160u, 0x53F6BCu, 0x53F6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53F6C4u;
label_53f6c4:
    // 0x53f6c4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x53f6c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_53f6c8:
    // 0x53f6c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x53f6c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53f6cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53f6ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53f6d0: 0x3e00008  jr          $ra
    ctx->pc = 0x53F6D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53F6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53F6D0u;
        // 0x53f6d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53F6D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53F6D8u;
}
