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

// Function: FUN_00250610
// Address: 0x250610 - 0x250668
void FUN_00250610_0x250610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00250610_0x250610");
#endif

    switch (ctx->pc) {
        case 0x250644u: goto label_250644;
        case 0x250654u: goto label_250654;
        default: break;
    }

    ctx->pc = 0x250610u;

    // 0x250610: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x250610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x250614: 0x8f82e5e8  lw          $v0, -0x1A18($gp)
    ctx->pc = 0x250614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960616)));
    // 0x250618: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x250618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x25061c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x25061cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250620: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x250620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x250624: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x250624u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250628: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x250628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x25062c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x25062cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250630: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x250630u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x250634: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x250634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250638: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x250638u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x25063c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25063Cu;
    SET_GPR_U32(ctx, 31, 0x250644u);
    ctx->pc = 0x250640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25063Cu;
    // 0x250640: 0x24a52c08  addiu       $a1, $a1, 0x2C08 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25063Cu, 0x250644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250644u;
label_250644:
    // 0x250644: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x250644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250648: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x250648u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25064c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x25064Cu;
    SET_GPR_U32(ctx, 31, 0x250654u);
    ctx->pc = 0x250650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25064Cu;
    // 0x250650: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x25064Cu, 0x250654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250654u;
label_250654:
    // 0x250654: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x250654u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x250658: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x250658u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25065c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x25065cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250660: 0x3e00008  jr          $ra
    ctx->pc = 0x250660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x250664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250660u;
        // 0x250664: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250660u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x250668u;
}
