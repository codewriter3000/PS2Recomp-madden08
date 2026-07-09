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

// Function: FUN_0037a858
// Address: 0x37a858 - 0x37a8b8
void FUN_0037a858_0x37a858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037a858_0x37a858");
#endif

    switch (ctx->pc) {
        case 0x37a890u: goto label_37a890;
        case 0x37a8a4u: goto label_37a8a4;
        default: break;
    }

    ctx->pc = 0x37a858u;

    // 0x37a858: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x37a858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x37a85c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37a85cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x37a860: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x37a860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x37a864: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x37a864u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x37a868: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x37a868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x37a86c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x37a86cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37a870: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37a870u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37a874: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x37a874u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37a878: 0x24428798  addiu       $v0, $v0, -0x7868
    ctx->pc = 0x37a878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936472));
    // 0x37a87c: 0x246387c8  addiu       $v1, $v1, -0x7838
    ctx->pc = 0x37a87cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936520));
    // 0x37a880: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x37a880u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x37a884: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x37a884u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x37a888: 0xc119704  jal         func_465C10
    ctx->pc = 0x37A888u;
    SET_GPR_U32(ctx, 31, 0x37A890u);
    ctx->pc = 0x37A88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37A888u;
    // 0x37a88c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C10u, 0x37A888u, 0x37A890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37A890u;
label_37a890:
    // 0x37a890: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x37a890u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x37a894: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x37A894u;
    {
        const bool branch_taken_0x37a894 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x37A898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A894u;
        // 0x37a898: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37a894) {
            ctx->pc = 0x37A8A8u;
            goto label_37a8a8;
        }
    }
    ctx->pc = 0x37A89Cu;
    // 0x37a89c: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x37A89Cu;
    SET_GPR_U32(ctx, 31, 0x37A8A4u);
    ctx->pc = 0x37A8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37A89Cu;
    // 0x37a8a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x37A89Cu, 0x37A8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37A8A4u;
label_37a8a4:
    // 0x37a8a4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37a8a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37a8a8:
    // 0x37a8a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37a8a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37a8ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37a8acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37a8b0: 0x3e00008  jr          $ra
    ctx->pc = 0x37A8B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37A8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A8B0u;
        // 0x37a8b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37A8B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37A8B8u;
}
