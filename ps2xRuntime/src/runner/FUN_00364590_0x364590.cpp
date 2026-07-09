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

// Function: FUN_00364590
// Address: 0x364590 - 0x364628
void FUN_00364590_0x364590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00364590_0x364590");
#endif

    switch (ctx->pc) {
        case 0x3645b4u: goto label_3645b4;
        case 0x3645bcu: goto label_3645bc;
        case 0x3645d0u: goto label_3645d0;
        case 0x3645d8u: goto label_3645d8;
        case 0x3645e8u: goto label_3645e8;
        case 0x3645f4u: goto label_3645f4;
        case 0x364600u: goto label_364600;
        default: break;
    }

    ctx->pc = 0x364590u;

    // 0x364590: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x364590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x364594: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x364594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x364598: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x364598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x36459c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x36459cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3645a0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3645a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3645a4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3645a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3645a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3645a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3645ac: 0xc117a02  jal         func_45E808
    ctx->pc = 0x3645ACu;
    SET_GPR_U32(ctx, 31, 0x3645B4u);
    ctx->pc = 0x3645B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3645ACu;
    // 0x3645b0: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3645ACu, 0x3645B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3645B4u;
label_3645b4:
    // 0x3645b4: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3645B4u;
    SET_GPR_U32(ctx, 31, 0x3645BCu);
    ctx->pc = 0x3645B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3645B4u;
    // 0x3645b8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3645B4u, 0x3645BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3645BCu;
label_3645bc:
    // 0x3645bc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3645bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3645c0: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x3645c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x3645c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3645c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3645c8: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3645C8u;
    SET_GPR_U32(ctx, 31, 0x3645D0u);
    ctx->pc = 0x3645CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3645C8u;
    // 0x3645cc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3645C8u, 0x3645D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3645D0u;
label_3645d0:
    // 0x3645d0: 0xc117194  jal         func_45C650
    ctx->pc = 0x3645D0u;
    SET_GPR_U32(ctx, 31, 0x3645D8u);
    ctx->pc = 0x3645D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3645D0u;
    // 0x3645d4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x3645D0u, 0x3645D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3645D8u;
label_3645d8:
    // 0x3645d8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3645d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3645dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3645dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3645e0: 0xc117ac4  jal         func_45EB10
    ctx->pc = 0x3645E0u;
    SET_GPR_U32(ctx, 31, 0x3645E8u);
    ctx->pc = 0x3645E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3645E0u;
    // 0x3645e4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EB10u, 0x3645E0u, 0x3645E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3645E8u;
label_3645e8:
    // 0x3645e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3645e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3645ec: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x3645ECu;
    SET_GPR_U32(ctx, 31, 0x3645F4u);
    ctx->pc = 0x3645F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3645ECu;
    // 0x3645f0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3645ECu, 0x3645F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3645F4u;
label_3645f4:
    // 0x3645f4: 0x26640084  addiu       $a0, $s3, 0x84
    ctx->pc = 0x3645f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 132));
    // 0x3645f8: 0xc116f22  jal         func_45BC88
    ctx->pc = 0x3645F8u;
    SET_GPR_U32(ctx, 31, 0x364600u);
    ctx->pc = 0x3645FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3645F8u;
    // 0x3645fc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x3645F8u, 0x364600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364600u;
label_364600:
    // 0x364600: 0x8f822d44  lw          $v0, 0x2D44($gp)
    ctx->pc = 0x364600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 11588)));
    // 0x364604: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x364604u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x364608: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x364608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x36460c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x36460cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x364610: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x364610u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x364614: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x364614u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x364618: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x364618u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36461c: 0xaf822d44  sw          $v0, 0x2D44($gp)
    ctx->pc = 0x36461cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 11588), GPR_U32(ctx, 2));
    // 0x364620: 0x3e00008  jr          $ra
    ctx->pc = 0x364620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x364624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364620u;
        // 0x364624: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x364620u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x364628u;
}
