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

// Function: sub_0022C5A0
// Address: 0x22c5a0 - 0x22c610
void sub_0022C5A0_0x22c5a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022C5A0_0x22c5a0");
#endif

    switch (ctx->pc) {
        case 0x22c5d0u: goto label_22c5d0;
        case 0x22c5e4u: goto label_22c5e4;
        case 0x22c5fcu: goto label_22c5fc;
        default: break;
    }

    ctx->pc = 0x22c5a0u;

    // 0x22c5a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22c5a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22c5a4: 0x9782db2e  lhu         $v0, -0x24D2($gp)
    ctx->pc = 0x22c5a4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294957870)));
    // 0x22c5a8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x22c5a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x22c5ac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22c5acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22c5b0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x22C5B0u;
    {
        const bool branch_taken_0x22c5b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C5B0u;
        // 0x22c5b4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c5b0) {
            ctx->pc = 0x22C5ECu;
            goto label_22c5ec;
        }
    }
    ctx->pc = 0x22C5B8u;
    // 0x22c5b8: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x22c5b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c5bc: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22c5bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22c5c0: 0x24a574e8  addiu       $a1, $a1, 0x74E8
    ctx->pc = 0x22c5c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29928));
    // 0x22c5c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22c5c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c5c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22C5C8u;
    SET_GPR_U32(ctx, 31, 0x22C5D0u);
    ctx->pc = 0x22C5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C5C8u;
    // 0x22c5cc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22C5C8u, 0x22C5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C5D0u;
label_22c5d0:
    // 0x22c5d0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x22c5d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x22c5d4: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x22c5d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22c5d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22c5d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c5dc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x22C5DCu;
    SET_GPR_U32(ctx, 31, 0x22C5E4u);
    ctx->pc = 0x22C5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C5DCu;
    // 0x22c5e0: 0x24a5b2b0  addiu       $a1, $a1, -0x4D50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x22C5DCu, 0x22C5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C5E4u;
label_22c5e4:
    // 0x22c5e4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x22C5E4u;
    {
        const bool branch_taken_0x22c5e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C5E4u;
        // 0x22c5e8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c5e4) {
            ctx->pc = 0x22C600u;
            goto label_22c600;
        }
    }
    ctx->pc = 0x22C5ECu;
label_22c5ec:
    // 0x22c5ec: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x22c5ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x22c5f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22c5f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c5f4: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x22C5F4u;
    SET_GPR_U32(ctx, 31, 0x22C5FCu);
    ctx->pc = 0x22C5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C5F4u;
    // 0x22c5f8: 0x24a5b2b8  addiu       $a1, $a1, -0x4D48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x22C5F4u, 0x22C5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C5FCu;
label_22c5fc:
    // 0x22c5fc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x22c5fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_22c600:
    // 0x22c600: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22c600u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22c604: 0x3e00008  jr          $ra
    ctx->pc = 0x22C604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22C608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C604u;
        // 0x22c608: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22C60Cu;
    // 0x22c60c: 0x0  nop
    ctx->pc = 0x22c60cu;
    // NOP
}
