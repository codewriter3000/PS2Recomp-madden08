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

// Function: FUN_0034a850
// Address: 0x34a850 - 0x34a8c0
void FUN_0034a850_0x34a850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034a850_0x34a850");
#endif

    switch (ctx->pc) {
        case 0x34a880u: goto label_34a880;
        case 0x34a88cu: goto label_34a88c;
        case 0x34a898u: goto label_34a898;
        case 0x34a8acu: goto label_34a8ac;
        default: break;
    }

    ctx->pc = 0x34a850u;

    // 0x34a850: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x34a850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x34a854: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x34a854u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x34a858: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x34a858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x34a85c: 0x24428950  addiu       $v0, $v0, -0x76B0
    ctx->pc = 0x34a85cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936912));
    // 0x34a860: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34a860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x34a864: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x34a864u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a868: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34a868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x34a86c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x34a86cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a870: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x34a870u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x34a874: 0x2624068c  addiu       $a0, $s1, 0x68C
    ctx->pc = 0x34a874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1676));
    // 0x34a878: 0xc119b7c  jal         func_466DF0
    ctx->pc = 0x34A878u;
    SET_GPR_U32(ctx, 31, 0x34A880u);
    ctx->pc = 0x34A87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A878u;
    // 0x34a87c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x466DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x466DF0u, 0x34A878u, 0x34A880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A880u;
label_34a880:
    // 0x34a880: 0x2624066c  addiu       $a0, $s1, 0x66C
    ctx->pc = 0x34a880u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1644));
    // 0x34a884: 0xc11608c  jal         func_458230
    ctx->pc = 0x34A884u;
    SET_GPR_U32(ctx, 31, 0x34A88Cu);
    ctx->pc = 0x34A888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A884u;
    // 0x34a888: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x34A884u, 0x34A88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A88Cu;
label_34a88c:
    // 0x34a88c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34a88cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a890: 0xc0dbe14  jal         func_36F850
    ctx->pc = 0x34A890u;
    SET_GPR_U32(ctx, 31, 0x34A898u);
    ctx->pc = 0x34A894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A890u;
    // 0x34a894: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36F850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36F850u, 0x34A890u, 0x34A898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A898u;
label_34a898:
    // 0x34a898: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x34a898u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x34a89c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x34A89Cu;
    {
        const bool branch_taken_0x34a89c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A89Cu;
        // 0x34a8a0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a89c) {
            ctx->pc = 0x34A8B0u;
            goto label_34a8b0;
        }
    }
    ctx->pc = 0x34A8A4u;
    // 0x34a8a4: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x34A8A4u;
    SET_GPR_U32(ctx, 31, 0x34A8ACu);
    ctx->pc = 0x34A8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A8A4u;
    // 0x34a8a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x34A8A4u, 0x34A8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A8ACu;
label_34a8ac:
    // 0x34a8ac: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x34a8acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34a8b0:
    // 0x34a8b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34a8b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34a8b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34a8b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34a8b8: 0x3e00008  jr          $ra
    ctx->pc = 0x34A8B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34A8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A8B8u;
        // 0x34a8bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A8B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34A8C0u;
}
