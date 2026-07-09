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

// Function: FUN_002c9468
// Address: 0x2c9468 - 0x2c94c0
void FUN_002c9468_0x2c9468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c9468_0x2c9468");
#endif

    switch (ctx->pc) {
        case 0x2c9488u: goto label_2c9488;
        case 0x2c94a0u: goto label_2c94a0;
        case 0x2c94acu: goto label_2c94ac;
        default: break;
    }

    ctx->pc = 0x2c9468u;

    // 0x2c9468: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2c9468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2c946c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2c946cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2c9470: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c9470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2c9474: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c9474u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c9478: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2c9478u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c947c: 0x8e24006c  lw          $a0, 0x6C($s1)
    ctx->pc = 0x2c947cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
    // 0x2c9480: 0xc18fda4  jal         func_63F690
    ctx->pc = 0x2C9480u;
    SET_GPR_U32(ctx, 31, 0x2C9488u);
    ctx->pc = 0x2C9484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9480u;
    // 0x2c9484: 0x8e254c00  lw          $a1, 0x4C00($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 19456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63F690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63F690u, 0x2C9480u, 0x2C9488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9488u;
label_2c9488:
    // 0x2c9488: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2c9488u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c948c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2c948cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c9490: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C9490u;
    {
        const bool branch_taken_0x2c9490 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2C9494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9490u;
        // 0x2c9494: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9490) {
            ctx->pc = 0x2C94ACu;
            goto label_2c94ac;
        }
    }
    ctx->pc = 0x2C9498u;
    // 0x2c9498: 0xc0b24e6  jal         func_2C9398
    ctx->pc = 0x2C9498u;
    SET_GPR_U32(ctx, 31, 0x2C94A0u);
    ctx->pc = 0x2C949Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9498u;
    // 0x2c949c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9398u, 0x2C9498u, 0x2C94A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C94A0u;
label_2c94a0:
    // 0x2c94a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c94a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c94a4: 0xc0b2492  jal         func_2C9248
    ctx->pc = 0x2C94A4u;
    SET_GPR_U32(ctx, 31, 0x2C94ACu);
    ctx->pc = 0x2C94A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C94A4u;
    // 0x2c94a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9248u, 0x2C94A4u, 0x2C94ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C94ACu;
label_2c94ac:
    // 0x2c94ac: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2c94acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c94b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c94b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c94b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c94b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c94b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2C94B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C94BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C94B8u;
        // 0x2c94bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C94B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C94C0u;
}
