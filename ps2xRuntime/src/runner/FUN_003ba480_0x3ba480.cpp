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

// Function: FUN_003ba480
// Address: 0x3ba480 - 0x3ba4e0
void FUN_003ba480_0x3ba480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ba480_0x3ba480");
#endif

    switch (ctx->pc) {
        case 0x3ba4a0u: goto label_3ba4a0;
        case 0x3ba4b0u: goto label_3ba4b0;
        case 0x3ba4ccu: goto label_3ba4cc;
        default: break;
    }

    ctx->pc = 0x3ba480u;

    // 0x3ba480: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ba480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3ba484: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3ba484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
    // 0x3ba488: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3ba488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3ba48c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3ba48cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3ba490: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ba490u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ba494: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ba494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ba498: 0xc0ec162  jal         func_3B0588
    ctx->pc = 0x3BA498u;
    SET_GPR_U32(ctx, 31, 0x3BA4A0u);
    ctx->pc = 0x3BA49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA498u;
    // 0x3ba49c: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0588u, 0x3BA498u, 0x3BA4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA4A0u;
label_3ba4a0:
    // 0x3ba4a0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3ba4a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ba4a4: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x3ba4a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x3ba4a8: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3BA4A8u;
    SET_GPR_U32(ctx, 31, 0x3BA4B0u);
    ctx->pc = 0x3BA4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA4A8u;
    // 0x3ba4ac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BA4A8u, 0x3BA4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA4B0u;
label_3ba4b0:
    // 0x3ba4b0: 0xae11002c  sw          $s1, 0x2C($s0)
    ctx->pc = 0x3ba4b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 17));
    // 0x3ba4b4: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3ba4b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3ba4b8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3ba4b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3ba4bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ba4bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ba4c0: 0x24a59148  addiu       $a1, $a1, -0x6EB8
    ctx->pc = 0x3ba4c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938952));
    // 0x3ba4c4: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3BA4C4u;
    SET_GPR_U32(ctx, 31, 0x3BA4CCu);
    ctx->pc = 0x3BA4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA4C4u;
    // 0x3ba4c8: 0x24c62038  addiu       $a2, $a2, 0x2038 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3BA4C4u, 0x3BA4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA4CCu;
label_3ba4cc:
    // 0x3ba4cc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ba4ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ba4d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ba4d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ba4d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ba4d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ba4d8: 0x3e00008  jr          $ra
    ctx->pc = 0x3BA4D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BA4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA4D8u;
        // 0x3ba4dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BA4D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BA4E0u;
}
