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

// Function: sub_0022B480
// Address: 0x22b480 - 0x22b4e8
void sub_0022B480_0x22b480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022B480_0x22b480");
#endif

    switch (ctx->pc) {
        case 0x22b4b8u: goto label_22b4b8;
        case 0x22b4d4u: goto label_22b4d4;
        default: break;
    }

    ctx->pc = 0x22b480u;

    // 0x22b480: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22b480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22b484: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x22b484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x22b488: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x22b488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x22b48c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22b48cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22b490: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x22B490u;
    {
        const bool branch_taken_0x22b490 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x22B494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B490u;
        // 0x22b494: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b490) {
            ctx->pc = 0x22B4D4u;
            goto label_22b4d4;
        }
    }
    ctx->pc = 0x22B498u;
    // 0x22b498: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x22b498u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b49c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22b49cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22b4a0: 0x24a56ab0  addiu       $a1, $a1, 0x6AB0
    ctx->pc = 0x22b4a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27312));
    // 0x22b4a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22b4a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b4a8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x22b4a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b4ac: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x22b4acu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x22b4b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22B4B0u;
    SET_GPR_U32(ctx, 31, 0x22B4B8u);
    ctx->pc = 0x22B4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B4B0u;
    // 0x22b4b4: 0x37a80008  ori         $t0, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22B4B0u, 0x22B4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B4B8u;
label_22b4b8:
    // 0x22b4b8: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22b4b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22b4bc: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x22b4bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x22b4c0: 0x8fa80008  lw          $t0, 0x8($sp)
    ctx->pc = 0x22b4c0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x22b4c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22b4c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b4c8: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x22b4c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22b4cc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x22B4CCu;
    SET_GPR_U32(ctx, 31, 0x22B4D4u);
    ctx->pc = 0x22B4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B4CCu;
    // 0x22b4d0: 0x24a565e0  addiu       $a1, $a1, 0x65E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x22B4CCu, 0x22B4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B4D4u;
label_22b4d4:
    // 0x22b4d4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x22b4d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22b4d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22b4d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22b4dc: 0x3e00008  jr          $ra
    ctx->pc = 0x22B4DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22B4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B4DCu;
        // 0x22b4e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B4DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22B4E4u;
    // 0x22b4e4: 0x0  nop
    ctx->pc = 0x22b4e4u;
    // NOP
}
