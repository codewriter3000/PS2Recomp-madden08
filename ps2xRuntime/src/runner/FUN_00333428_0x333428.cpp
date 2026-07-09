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

// Function: FUN_00333428
// Address: 0x333428 - 0x3334a0
void FUN_00333428_0x333428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00333428_0x333428");
#endif

    switch (ctx->pc) {
        case 0x333468u: goto label_333468;
        case 0x33347cu: goto label_33347c;
        default: break;
    }

    ctx->pc = 0x333428u;

    // 0x333428: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x333428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x33342c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x33342cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333430: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x333430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x333434: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x333434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x333438: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x333438u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33343c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x33343cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x333440: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x333440u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333444: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x333444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x333448: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x333448u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33344c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x33344cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333450: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x333450u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x333454: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x333454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333458: 0x240501f8  addiu       $a1, $zero, 0x1F8
    ctx->pc = 0x333458u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 504));
    // 0x33345c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x33345cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333460: 0xc0cd04a  jal         func_334128
    ctx->pc = 0x333460u;
    SET_GPR_U32(ctx, 31, 0x333468u);
    ctx->pc = 0x333464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333460u;
    // 0x333464: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x334128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334128u, 0x333460u, 0x333468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333468u;
label_333468:
    // 0x333468: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x333468u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33346c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x33346cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333470: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x333470u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333474: 0xc0cd718  jal         func_335C60
    ctx->pc = 0x333474u;
    SET_GPR_U32(ctx, 31, 0x33347Cu);
    ctx->pc = 0x333478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333474u;
    // 0x333478: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x335C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x335C60u, 0x333474u, 0x33347Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33347Cu;
label_33347c:
    // 0x33347c: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x33347cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x333480: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x333480u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333484: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x333484u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x333488: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x333488u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x33348c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x33348cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x333490: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x333490u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x333494: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x333494u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x333498: 0x3e00008  jr          $ra
    ctx->pc = 0x333498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33349Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333498u;
        // 0x33349c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x333498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3334A0u;
}
