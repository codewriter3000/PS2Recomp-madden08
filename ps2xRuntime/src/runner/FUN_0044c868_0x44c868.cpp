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

// Function: FUN_0044c868
// Address: 0x44c868 - 0x44c8e4
void FUN_0044c868_0x44c868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044c868_0x44c868");
#endif

    switch (ctx->pc) {
        case 0x44c898u: goto label_44c898;
        case 0x44c8a4u: goto label_44c8a4;
        case 0x44c8b0u: goto label_44c8b0;
        case 0x44c8d0u: goto label_44c8d0;
        default: break;
    }

    ctx->pc = 0x44c868u;

    // 0x44c868: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x44c868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x44c86c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44c86cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x44c870: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x44c870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x44c874: 0x2442f808  addiu       $v0, $v0, -0x7F8
    ctx->pc = 0x44c874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965256));
    // 0x44c878: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x44c878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x44c87c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x44c87cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44c880: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x44c880u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44c884: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44c884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44c888: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x44c888u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x44c88c: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x44c88cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x44c890: 0xc111c9e  jal         func_447278
    ctx->pc = 0x44C890u;
    SET_GPR_U32(ctx, 31, 0x44C898u);
    ctx->pc = 0x44C894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44C890u;
    // 0x44c894: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x447278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x447278u, 0x44C890u, 0x44C898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C898u;
label_44c898:
    // 0x44c898: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x44c898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x44c89c: 0xc1131f6  jal         func_44C7D8
    ctx->pc = 0x44C89Cu;
    SET_GPR_U32(ctx, 31, 0x44C8A4u);
    ctx->pc = 0x44C8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44C89Cu;
    // 0x44c8a0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44C7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44C7D8u, 0x44C89Cu, 0x44C8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C8A4u;
label_44c8a4:
    // 0x44c8a4: 0x26240004  addiu       $a0, $s1, 0x4
    ctx->pc = 0x44c8a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x44c8a8: 0xc11317c  jal         func_44C5F0
    ctx->pc = 0x44C8A8u;
    SET_GPR_U32(ctx, 31, 0x44C8B0u);
    ctx->pc = 0x44C8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44C8A8u;
    // 0x44c8ac: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44C5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44C5F0u, 0x44C8A8u, 0x44C8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C8B0u;
label_44c8b0:
    // 0x44c8b0: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44c8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x44c8b4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x44c8b4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x44c8b8: 0x2442ff30  addiu       $v0, $v0, -0xD0
    ctx->pc = 0x44c8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967088));
    // 0x44c8bc: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x44c8bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x44c8c0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x44C8C0u;
    {
        const bool branch_taken_0x44c8c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x44C8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C8C0u;
        // 0x44c8c4: 0xaf8042d0  sw          $zero, 0x42D0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 17104), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44c8c0) {
            ctx->pc = 0x44C8D0u;
            goto label_44c8d0;
        }
    }
    ctx->pc = 0x44C8C8u;
    // 0x44c8c8: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x44C8C8u;
    SET_GPR_U32(ctx, 31, 0x44C8D0u);
    ctx->pc = 0x44C8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44C8C8u;
    // 0x44c8cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44C8C8u, 0x44C8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C8D0u;
label_44c8d0:
    // 0x44c8d0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x44c8d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x44c8d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x44c8d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x44c8d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44c8d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44c8dc: 0x3e00008  jr          $ra
    ctx->pc = 0x44C8DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44C8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C8DCu;
        // 0x44c8e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44C8DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44C8E4u;
}
