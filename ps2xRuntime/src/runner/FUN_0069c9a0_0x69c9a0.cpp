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

// Function: FUN_0069c9a0
// Address: 0x69c9a0 - 0x69c9e8
void FUN_0069c9a0_0x69c9a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069c9a0_0x69c9a0");
#endif

    switch (ctx->pc) {
        case 0x69c9b4u: goto label_69c9b4;
        case 0x69c9c8u: goto label_69c9c8;
        case 0x69c9d8u: goto label_69c9d8;
        default: break;
    }

    ctx->pc = 0x69c9a0u;

    // 0x69c9a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x69c9a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x69c9a4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x69c9a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x69c9a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69c9a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69c9ac: 0xc1a76a8  jal         func_69DAA0
    ctx->pc = 0x69C9ACu;
    SET_GPR_U32(ctx, 31, 0x69C9B4u);
    ctx->pc = 0x69C9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69C9ACu;
    // 0x69c9b0: 0x3090ffff  andi        $s0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x69DAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69DAA0u, 0x69C9ACu, 0x69C9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C9B4u;
label_69c9b4:
    // 0x69c9b4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x69c9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x69c9b8: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x69C9B8u;
    {
        const bool branch_taken_0x69c9b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x69c9b8) {
            ctx->pc = 0x69C9D0u;
            goto label_69c9d0;
        }
    }
    ctx->pc = 0x69C9C0u;
    // 0x69c9c0: 0xc1a96cc  jal         func_6A5B30
    ctx->pc = 0x69C9C0u;
    SET_GPR_U32(ctx, 31, 0x69C9C8u);
    ctx->pc = 0x69C9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69C9C0u;
    // 0x69c9c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A5B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5B30u, 0x69C9C0u, 0x69C9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C9C8u;
label_69c9c8:
    // 0x69c9c8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x69C9C8u;
    {
        const bool branch_taken_0x69c9c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69C9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C9C8u;
        // 0x69c9cc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c9c8) {
            ctx->pc = 0x69C9DCu;
            goto label_69c9dc;
        }
    }
    ctx->pc = 0x69C9D0u;
label_69c9d0:
    // 0x69c9d0: 0xc11be72  jal         func_46F9C8
    ctx->pc = 0x69C9D0u;
    SET_GPR_U32(ctx, 31, 0x69C9D8u);
    ctx->pc = 0x69C9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69C9D0u;
    // 0x69c9d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F9C8u, 0x69C9D0u, 0x69C9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C9D8u;
label_69c9d8:
    // 0x69c9d8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x69c9d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_69c9dc:
    // 0x69c9dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69c9dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69c9e0: 0x3e00008  jr          $ra
    ctx->pc = 0x69C9E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69C9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C9E0u;
        // 0x69c9e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69C9E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69C9E8u;
}
