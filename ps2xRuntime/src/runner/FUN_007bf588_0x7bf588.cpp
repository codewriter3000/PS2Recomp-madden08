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

// Function: FUN_007bf588
// Address: 0x7bf588 - 0x7bf608
void FUN_007bf588_0x7bf588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007bf588_0x7bf588");
#endif

    switch (ctx->pc) {
        case 0x7bf5acu: goto label_7bf5ac;
        case 0x7bf5c0u: goto label_7bf5c0;
        case 0x7bf5d0u: goto label_7bf5d0;
        case 0x7bf5ecu: goto label_7bf5ec;
        default: break;
    }

    ctx->pc = 0x7bf588u;

    // 0x7bf588: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7bf588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7bf58c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7bf58cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7bf590: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7bf590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7bf594: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7bf594u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bf598: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7bf598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7bf59c: 0x3c110098  lui         $s1, 0x98
    ctx->pc = 0x7bf59cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)152 << 16));
    // 0x7bf5a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7bf5a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7bf5a4: 0xc1efc6c  jal         func_7BF1B0
    ctx->pc = 0x7BF5A4u;
    SET_GPR_U32(ctx, 31, 0x7BF5ACu);
    ctx->pc = 0x7BF5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BF5A4u;
    // 0x7bf5a8: 0x36319680  ori         $s1, $s1, 0x9680 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)38528);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF1B0u, 0x7BF5A4u, 0x7BF5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF5ACu;
label_7bf5ac:
    // 0x7bf5ac: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7bf5acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bf5b0: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x7bf5b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x7bf5b4: 0xaf801bc4  sw          $zero, 0x1BC4($gp)
    ctx->pc = 0x7bf5b4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7108), GPR_U32(ctx, 0));
    // 0x7bf5b8: 0xc1efc68  jal         func_7BF1A0
    ctx->pc = 0x7BF5B8u;
    SET_GPR_U32(ctx, 31, 0x7BF5C0u);
    ctx->pc = 0x7BF1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF1A0u, 0x7BF5B8u, 0x7BF5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF5C0u;
label_7bf5c0:
    // 0x7bf5c0: 0x8f821bc4  lw          $v0, 0x1BC4($gp)
    ctx->pc = 0x7bf5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7108)));
    // 0x7bf5c4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7BF5C4u;
    {
        const bool branch_taken_0x7bf5c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7bf5c4) {
            ctx->pc = 0x7BF5E4u;
            goto label_7bf5e4;
        }
    }
    ctx->pc = 0x7BF5CCu;
    // 0x7bf5cc: 0x0  nop
    ctx->pc = 0x7bf5ccu;
    // NOP
label_7bf5d0:
    // 0x7bf5d0: 0x8f821bc4  lw          $v0, 0x1BC4($gp)
    ctx->pc = 0x7bf5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7108)));
    // 0x7bf5d4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7BF5D4u;
    {
        const bool branch_taken_0x7bf5d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BF5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BF5D4u;
        // 0x7bf5d8: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bf5d4) {
            ctx->pc = 0x7BF5E4u;
            goto label_7bf5e4;
        }
    }
    ctx->pc = 0x7BF5DCu;
    // 0x7bf5dc: 0x1620fffc  bnez        $s1, . + 4 + (-0x4 << 2)
    ctx->pc = 0x7BF5DCu;
    {
        const bool branch_taken_0x7bf5dc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x7bf5dc) {
            ctx->pc = 0x7BF5D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7bf5d0;
        }
    }
    ctx->pc = 0x7BF5E4u;
label_7bf5e4:
    // 0x7bf5e4: 0xc1efc68  jal         func_7BF1A0
    ctx->pc = 0x7BF5E4u;
    SET_GPR_U32(ctx, 31, 0x7BF5ECu);
    ctx->pc = 0x7BF5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BF5E4u;
    // 0x7bf5e8: 0x324400ff  andi        $a0, $s2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF1A0u, 0x7BF5E4u, 0x7BF5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF5ECu;
label_7bf5ec:
    // 0x7bf5ec: 0x8f825948  lw          $v0, 0x5948($gp)
    ctx->pc = 0x7bf5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22856)));
    // 0x7bf5f0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7bf5f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7bf5f4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7bf5f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7bf5f8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7bf5f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7bf5fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bf5fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bf600: 0x3e00008  jr          $ra
    ctx->pc = 0x7BF600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BF604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BF600u;
        // 0x7bf604: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BF600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BF608u;
}
