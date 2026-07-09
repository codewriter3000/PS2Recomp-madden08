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

// Function: FUN_001ea890
// Address: 0x1ea890 - 0x1ea908
void FUN_001ea890_0x1ea890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001ea890_0x1ea890");
#endif

    switch (ctx->pc) {
        case 0x1ea8c8u: goto label_1ea8c8;
        case 0x1ea8e0u: goto label_1ea8e0;
        case 0x1ea8f4u: goto label_1ea8f4;
        default: break;
    }

    ctx->pc = 0x1ea890u;

    // 0x1ea890: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ea890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ea894: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1ea894u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1ea898: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1ea898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1ea89c: 0x24a5ce30  addiu       $a1, $a1, -0x31D0
    ctx->pc = 0x1ea89cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954544));
    // 0x1ea8a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ea8a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ea8a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ea8a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea8a8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x1ea8a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x1ea8ac: 0x24c62e1c  addiu       $a2, $a2, 0x2E1C
    ctx->pc = 0x1ea8acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11804));
    // 0x1ea8b0: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x1ea8b0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x1ea8b4: 0x24e72e2c  addiu       $a3, $a3, 0x2E2C
    ctx->pc = 0x1ea8b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 11820));
    // 0x1ea8b8: 0x3c080091  lui         $t0, 0x91
    ctx->pc = 0x1ea8b8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)145 << 16));
    // 0x1ea8bc: 0x25082e30  addiu       $t0, $t0, 0x2E30
    ctx->pc = 0x1ea8bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 11824));
    // 0x1ea8c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EA8C0u;
    SET_GPR_U32(ctx, 31, 0x1EA8C8u);
    ctx->pc = 0x1EA8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA8C0u;
    // 0x1ea8c4: 0xaf8056ac  sw          $zero, 0x56AC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 22188), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EA8C0u, 0x1EA8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA8C8u;
label_1ea8c8:
    // 0x1ea8c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ea8c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea8cc: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EA8CCu;
    {
        const bool branch_taken_0x1ea8cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EA8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA8CCu;
        // 0x1ea8d0: 0x3c054950  lui         $a1, 0x4950 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea8cc) {
            ctx->pc = 0x1EA8E8u;
            goto label_1ea8e8;
        }
    }
    ctx->pc = 0x1EA8D4u;
    // 0x1ea8d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ea8d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea8d8: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x1EA8D8u;
    SET_GPR_U32(ctx, 31, 0x1EA8E0u);
    ctx->pc = 0x1EA8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA8D8u;
    // 0x1ea8dc: 0x34a5544f  ori         $a1, $a1, 0x544F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21583);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x1EA8D8u, 0x1EA8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA8E0u;
label_1ea8e0:
    // 0x1ea8e0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1EA8E0u;
    {
        const bool branch_taken_0x1ea8e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA8E0u;
        // 0x1ea8e4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea8e0) {
            ctx->pc = 0x1EA8F4u;
            goto label_1ea8f4;
        }
    }
    ctx->pc = 0x1EA8E8u;
label_1ea8e8:
    // 0x1ea8e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ea8e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea8ec: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x1EA8ECu;
    SET_GPR_U32(ctx, 31, 0x1EA8F4u);
    ctx->pc = 0x1EA8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA8ECu;
    // 0x1ea8f0: 0x34a5544f  ori         $a1, $a1, 0x544F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21583);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x1EA8ECu, 0x1EA8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA8F4u;
label_1ea8f4:
    // 0x1ea8f4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1ea8f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea8f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ea8f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ea8fc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1ea8fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ea900: 0x3e00008  jr          $ra
    ctx->pc = 0x1EA900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EA904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA900u;
        // 0x1ea904: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EA900u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EA908u;
}
