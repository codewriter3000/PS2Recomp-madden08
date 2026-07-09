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

// Function: sub_002BB688
// Address: 0x2bb688 - 0x2bb6d8
void sub_002BB688_0x2bb688(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BB688_0x2bb688");
#endif

    switch (ctx->pc) {
        case 0x2bb6a0u: goto label_2bb6a0;
        case 0x2bb6b0u: goto label_2bb6b0;
        case 0x2bb6c8u: goto label_2bb6c8;
        default: break;
    }

    ctx->pc = 0x2bb688u;

    // 0x2bb688: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2bb688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2bb68c: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2bb68cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2bb690: 0x248463d8  addiu       $a0, $a0, 0x63D8
    ctx->pc = 0x2bb690u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25560));
    // 0x2bb694: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2bb694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2bb698: 0xc0aed1c  jal         func_2BB470
    ctx->pc = 0x2BB698u;
    SET_GPR_U32(ctx, 31, 0x2BB6A0u);
    ctx->pc = 0x2BB69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB698u;
    // 0x2bb69c: 0xaf8003d8  sw          $zero, 0x3D8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 984), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BB470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BB470u, 0x2BB698u, 0x2BB6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB6A0u;
label_2bb6a0:
    // 0x2bb6a0: 0x3c055054  lui         $a1, 0x5054
    ctx->pc = 0x2bb6a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20564 << 16));
    // 0x2bb6a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2bb6a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb6a8: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x2BB6A8u;
    SET_GPR_U32(ctx, 31, 0x2BB6B0u);
    ctx->pc = 0x2BB6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB6A8u;
    // 0x2bb6ac: 0x34a54e46  ori         $a1, $a1, 0x4E46 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20038);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x2BB6A8u, 0x2BB6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB6B0u;
label_2bb6b0:
    // 0x2bb6b0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2BB6B0u;
    {
        const bool branch_taken_0x2bb6b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BB6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB6B0u;
        // 0x2bb6b4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb6b0) {
            ctx->pc = 0x2BB6CCu;
            goto label_2bb6cc;
        }
    }
    ctx->pc = 0x2BB6B8u;
    // 0x2bb6b8: 0x3c055054  lui         $a1, 0x5054
    ctx->pc = 0x2bb6b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20564 << 16));
    // 0x2bb6bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2bb6bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb6c0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x2BB6C0u;
    SET_GPR_U32(ctx, 31, 0x2BB6C8u);
    ctx->pc = 0x2BB6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB6C0u;
    // 0x2bb6c4: 0x34a54e46  ori         $a1, $a1, 0x4E46 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20038);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x2BB6C0u, 0x2BB6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB6C8u;
label_2bb6c8:
    // 0x2bb6c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2bb6c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2bb6cc:
    // 0x2bb6cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2BB6CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BB6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB6CCu;
        // 0x2bb6d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BB6CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BB6D4u;
    // 0x2bb6d4: 0x0  nop
    ctx->pc = 0x2bb6d4u;
    // NOP
}
