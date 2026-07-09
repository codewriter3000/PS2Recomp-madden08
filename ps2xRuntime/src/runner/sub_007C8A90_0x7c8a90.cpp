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

// Function: sub_007C8A90
// Address: 0x7c8a90 - 0x7c8ad8
void sub_007C8A90_0x7c8a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C8A90_0x7c8a90");
#endif

    switch (ctx->pc) {
        case 0x7c8ab8u: goto label_7c8ab8;
        default: break;
    }

    ctx->pc = 0x7c8a90u;

    // 0x7c8a90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7c8a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7c8a94: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7c8a94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7c8a98: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7c8a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7c8a9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c8a9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c8aa0: 0x24508718  addiu       $s0, $v0, -0x78E8
    ctx->pc = 0x7c8aa0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936344));
    // 0x7c8aa4: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x7c8aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x958728u));
    // 0x7c8aa8: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7C8AA8u;
    {
        const bool branch_taken_0x7c8aa8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c8aa8) {
            ctx->pc = 0x7C8AACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C8AA8u;
            // 0x7c8aac: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C8AC0u;
            goto label_7c8ac0;
        }
    }
    ctx->pc = 0x7C8AB0u;
    // 0x7c8ab0: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7C8AB0u;
    SET_GPR_U32(ctx, 31, 0x7C8AB8u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7C8AB0u, 0x7C8AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C8AB8u;
label_7c8ab8:
    // 0x7c8ab8: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x7c8ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x7c8abc: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x7c8abcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_7c8ac0:
    // 0x7c8ac0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7c8ac0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8ac4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7c8ac4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c8ac8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c8ac8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c8acc: 0x3e00008  jr          $ra
    ctx->pc = 0x7C8ACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C8AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8ACCu;
        // 0x7c8ad0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C8ACCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C8AD4u;
    // 0x7c8ad4: 0x0  nop
    ctx->pc = 0x7c8ad4u;
    // NOP
}
