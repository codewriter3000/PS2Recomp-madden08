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

// Function: FUN_0037b1a8
// Address: 0x37b1a8 - 0x37b1f0
void FUN_0037b1a8_0x37b1a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037b1a8_0x37b1a8");
#endif

    switch (ctx->pc) {
        case 0x37b1c8u: goto label_37b1c8;
        case 0x37b1dcu: goto label_37b1dc;
        default: break;
    }

    ctx->pc = 0x37b1a8u;

    // 0x37b1a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x37b1a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x37b1ac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x37b1acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x37b1b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x37b1b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x37b1b4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x37b1b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37b1b8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x37b1b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37b1bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37b1bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37b1c0: 0xc1197de  jal         func_465F78
    ctx->pc = 0x37B1C0u;
    SET_GPR_U32(ctx, 31, 0x37B1C8u);
    ctx->pc = 0x37B1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37B1C0u;
    // 0x37b1c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465F78u, 0x37B1C0u, 0x37B1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37B1C8u;
label_37b1c8:
    // 0x37b1c8: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x37b1c8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x37b1cc: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x37B1CCu;
    {
        const bool branch_taken_0x37b1cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x37B1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B1CCu;
        // 0x37b1d0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37b1cc) {
            ctx->pc = 0x37B1E0u;
            goto label_37b1e0;
        }
    }
    ctx->pc = 0x37B1D4u;
    // 0x37b1d4: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x37B1D4u;
    SET_GPR_U32(ctx, 31, 0x37B1DCu);
    ctx->pc = 0x37B1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37B1D4u;
    // 0x37b1d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x37B1D4u, 0x37B1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37B1DCu;
label_37b1dc:
    // 0x37b1dc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37b1dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37b1e0:
    // 0x37b1e0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37b1e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37b1e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37b1e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37b1e8: 0x3e00008  jr          $ra
    ctx->pc = 0x37B1E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37B1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B1E8u;
        // 0x37b1ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37B1E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37B1F0u;
}
