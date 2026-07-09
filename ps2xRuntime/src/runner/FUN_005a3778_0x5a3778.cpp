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

// Function: FUN_005a3778
// Address: 0x5a3778 - 0x5a37f8
void FUN_005a3778_0x5a3778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a3778_0x5a3778");
#endif

    switch (ctx->pc) {
        case 0x5a37bcu: goto label_5a37bc;
        case 0x5a37dcu: goto label_5a37dc;
        default: break;
    }

    ctx->pc = 0x5a3778u;

    // 0x5a3778: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5a3778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5a377c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x5a377cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a3780: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5a3780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5a3784: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x5a3784u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a3788: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5a3788u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a378c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5a378cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5a3790: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5a3790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5a3794: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5a3794u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a3798: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5a3798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x5a379c: 0x26320008  addiu       $s2, $s1, 0x8
    ctx->pc = 0x5a379cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x5a37a0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x5a37a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a37a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a37a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a37a8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5a37a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a37ac: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5a37acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a37b0: 0x26070008  addiu       $a3, $s0, 0x8
    ctx->pc = 0x5a37b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x5a37b4: 0xc168d2c  jal         func_5A34B0
    ctx->pc = 0x5A37B4u;
    SET_GPR_U32(ctx, 31, 0x5A37BCu);
    ctx->pc = 0x5A37B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A37B4u;
    // 0x5a37b8: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A34B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A34B0u, 0x5A37B4u, 0x5A37BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A37BCu;
label_5a37bc:
    // 0x5a37bc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5a37bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a37c0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5a37c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a37c4: 0x26070018  addiu       $a3, $s0, 0x18
    ctx->pc = 0x5a37c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x5a37c8: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x5a37c8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a37cc: 0x26060010  addiu       $a2, $s0, 0x10
    ctx->pc = 0x5a37ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x5a37d0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x5a37d0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a37d4: 0xc168d2c  jal         func_5A34B0
    ctx->pc = 0x5A37D4u;
    SET_GPR_U32(ctx, 31, 0x5A37DCu);
    ctx->pc = 0x5A37D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A37D4u;
    // 0x5a37d8: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A34B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A34B0u, 0x5A37D4u, 0x5A37DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A37DCu;
label_5a37dc:
    // 0x5a37dc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5a37dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5a37e0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5a37e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a37e4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5a37e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a37e8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5a37e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a37ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a37ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a37f0: 0x3e00008  jr          $ra
    ctx->pc = 0x5A37F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A37F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A37F0u;
        // 0x5a37f4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A37F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A37F8u;
}
