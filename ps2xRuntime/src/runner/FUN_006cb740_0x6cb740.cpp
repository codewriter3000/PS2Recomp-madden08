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

// Function: FUN_006cb740
// Address: 0x6cb740 - 0x6cb7d8
void FUN_006cb740_0x6cb740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006cb740_0x6cb740");
#endif

    switch (ctx->pc) {
        case 0x6cb780u: goto label_6cb780;
        case 0x6cb7acu: goto label_6cb7ac;
        default: break;
    }

    ctx->pc = 0x6cb740u;

    // 0x6cb740: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6cb740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6cb744: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6cb744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6cb748: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6cb748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6cb74c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6cb74cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cb750: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6cb750u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6cb754: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x6CB754u;
    {
        const bool branch_taken_0x6cb754 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CB758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB754u;
        // 0x6cb758: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cb754) {
            ctx->pc = 0x6CB788u;
            goto label_6cb788;
        }
    }
    ctx->pc = 0x6CB75Cu;
    // 0x6cb75c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6cb75cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6cb760: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x6cb760u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6cb764: 0x2442cc80  addiu       $v0, $v0, -0x3380
    ctx->pc = 0x6cb764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954112));
    // 0x6cb768: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x6cb768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cb76c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6cb76cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6cb770: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6cb770u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6cb774: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x6cb774u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6cb778: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6CB778u;
    SET_GPR_U32(ctx, 31, 0x6CB780u);
    ctx->pc = 0x6CB77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CB778u;
    // 0x6cb77c: 0x24a59578  addiu       $a1, $a1, -0x6A88 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6CB778u, 0x6CB780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CB780u;
label_6cb780:
    // 0x6cb780: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6CB780u;
    {
        const bool branch_taken_0x6cb780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CB784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB780u;
        // 0x6cb784: 0xaf90bddc  sw          $s0, -0x4224($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294950364), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cb780) {
            ctx->pc = 0x6CB7C0u;
            goto label_6cb7c0;
        }
    }
    ctx->pc = 0x6CB788u;
label_6cb788:
    // 0x6cb788: 0x2783bde0  addiu       $v1, $gp, -0x4220
    ctx->pc = 0x6cb788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294950368));
    // 0x6cb78c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x6cb78cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6cb790: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6cb790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6cb794: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6cb794u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6cb798: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x6cb798u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6cb79c: 0x24a57f08  addiu       $a1, $a1, 0x7F08
    ctx->pc = 0x6cb79cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32520));
    // 0x6cb7a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6cb7a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cb7a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CB7A4u;
    SET_GPR_U32(ctx, 31, 0x6CB7ACu);
    ctx->pc = 0x6CB7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CB7A4u;
    // 0x6cb7a8: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CB7A4u, 0x6CB7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CB7ACu;
label_6cb7ac:
    // 0x6cb7ac: 0x8f82bdd8  lw          $v0, -0x4228($gp)
    ctx->pc = 0x6cb7acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950360)));
    // 0x6cb7b0: 0x10500003  beq         $v0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6CB7B0u;
    {
        const bool branch_taken_0x6cb7b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x6CB7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB7B0u;
        // 0x6cb7b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cb7b0) {
            ctx->pc = 0x6CB7C0u;
            goto label_6cb7c0;
        }
    }
    ctx->pc = 0x6CB7B8u;
    // 0x6cb7b8: 0xaf90bdd8  sw          $s0, -0x4228($gp)
    ctx->pc = 0x6cb7b8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950360), GPR_U32(ctx, 16));
    // 0x6cb7bc: 0xa382bdd6  sb          $v0, -0x422A($gp)
    ctx->pc = 0x6cb7bcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294950358), (uint8_t)GPR_U32(ctx, 2));
label_6cb7c0:
    // 0x6cb7c0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6cb7c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cb7c4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6cb7c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6cb7c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6cb7c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6cb7cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6cb7ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6cb7d0: 0x3e00008  jr          $ra
    ctx->pc = 0x6CB7D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CB7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB7D0u;
        // 0x6cb7d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CB7D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CB7D8u;
}
