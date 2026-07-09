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

// Function: FUN_00355540
// Address: 0x355540 - 0x3555ac
void FUN_00355540_0x355540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00355540_0x355540");
#endif

    switch (ctx->pc) {
        case 0x355584u: goto label_355584;
        case 0x355598u: goto label_355598;
        default: break;
    }

    ctx->pc = 0x355540u;

    // 0x355540: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x355540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x355544: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x355544u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x355548: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x355548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x35554c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x35554cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x355550: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x355550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x355554: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x355554u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
    // 0x355558: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x355558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35555c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x35555cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x355560: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x355560u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x355564: 0x24429168  addiu       $v0, $v0, -0x6E98
    ctx->pc = 0x355564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938984));
    // 0x355568: 0x24639198  addiu       $v1, $v1, -0x6E68
    ctx->pc = 0x355568u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939032));
    // 0x35556c: 0x24c68a88  addiu       $a2, $a2, -0x7578
    ctx->pc = 0x35556cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294937224));
    // 0x355570: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x355570u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x355574: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x355574u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x355578: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x355578u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35557c: 0xc119704  jal         func_465C10
    ctx->pc = 0x35557Cu;
    SET_GPR_U32(ctx, 31, 0x355584u);
    ctx->pc = 0x355580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35557Cu;
    // 0x355580: 0xae260018  sw          $a2, 0x18($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C10u, 0x35557Cu, 0x355584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x355584u;
label_355584:
    // 0x355584: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x355584u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x355588: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x355588u;
    {
        const bool branch_taken_0x355588 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x35558Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355588u;
        // 0x35558c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355588) {
            ctx->pc = 0x35559Cu;
            goto label_35559c;
        }
    }
    ctx->pc = 0x355590u;
    // 0x355590: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x355590u;
    SET_GPR_U32(ctx, 31, 0x355598u);
    ctx->pc = 0x355594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355590u;
    // 0x355594: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x355590u, 0x355598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x355598u;
label_355598:
    // 0x355598: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x355598u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35559c:
    // 0x35559c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x35559cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3555a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3555a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3555a4: 0x3e00008  jr          $ra
    ctx->pc = 0x3555A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3555A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3555A4u;
        // 0x3555a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3555A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3555ACu;
}
