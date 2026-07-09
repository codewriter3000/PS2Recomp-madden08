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

// Function: FUN_003c69a0
// Address: 0x3c69a0 - 0x3c69f4
void FUN_003c69a0_0x3c69a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c69a0_0x3c69a0");
#endif

    switch (ctx->pc) {
        case 0x3c69bcu: goto label_3c69bc;
        case 0x3c69c8u: goto label_3c69c8;
        case 0x3c69dcu: goto label_3c69dc;
        case 0x3c69e4u: goto label_3c69e4;
        default: break;
    }

    ctx->pc = 0x3c69a0u;

    // 0x3c69a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c69a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3c69a4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c69a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3c69a8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c69a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3c69ac: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3C69ACu;
    {
        const bool branch_taken_0x3c69ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C69B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C69ACu;
        // 0x3c69b0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c69ac) {
            ctx->pc = 0x3C69DCu;
            goto label_3c69dc;
        }
    }
    ctx->pc = 0x3C69B4u;
    // 0x3c69b4: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3C69B4u;
    SET_GPR_U32(ctx, 31, 0x3C69BCu);
    ctx->pc = 0x3C69B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C69B4u;
    // 0x3c69b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C69B4u, 0x3C69BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C69BCu;
label_3c69bc:
    // 0x3c69bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c69bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c69c0: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3C69C0u;
    SET_GPR_U32(ctx, 31, 0x3C69C8u);
    ctx->pc = 0x3C69C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C69C0u;
    // 0x3c69c4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3C69C0u, 0x3C69C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C69C8u;
label_3c69c8:
    // 0x3c69c8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3c69c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c69cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c69ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c69d0: 0x8f824c10  lw          $v0, 0x4C10($gp)
    ctx->pc = 0x3c69d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19472)));
    // 0x3c69d4: 0xc0f21d8  jal         func_3C8760
    ctx->pc = 0x3C69D4u;
    SET_GPR_U32(ctx, 31, 0x3C69DCu);
    ctx->pc = 0x3C69D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C69D4u;
    // 0x3c69d8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C8760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C8760u, 0x3C69D4u, 0x3C69DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C69DCu;
label_3c69dc:
    // 0x3c69dc: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3C69DCu;
    SET_GPR_U32(ctx, 31, 0x3C69E4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C69DCu, 0x3C69E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C69E4u;
label_3c69e4:
    // 0x3c69e4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c69e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c69e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c69e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c69ec: 0x3e00008  jr          $ra
    ctx->pc = 0x3C69ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C69F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C69ECu;
        // 0x3c69f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C69ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C69F4u;
}
