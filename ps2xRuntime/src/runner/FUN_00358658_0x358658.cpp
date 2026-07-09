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

// Function: FUN_00358658
// Address: 0x358658 - 0x3586e4
void FUN_00358658_0x358658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00358658_0x358658");
#endif

    switch (ctx->pc) {
        case 0x358688u: goto label_358688;
        case 0x358690u: goto label_358690;
        case 0x358698u: goto label_358698;
        case 0x3586acu: goto label_3586ac;
        case 0x3586bcu: goto label_3586bc;
        case 0x3586c8u: goto label_3586c8;
        case 0x3586d0u: goto label_3586d0;
        default: break;
    }

    ctx->pc = 0x358658u;

    // 0x358658: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x358658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x35865c: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x35865cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x358660: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x358660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x358664: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x358664u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x358668: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x358668u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35866c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x35866cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x358670: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x358670u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x358674: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x358674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x358678: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x358678u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x35867c: 0x24c6fe00  addiu       $a2, $a2, -0x200
    ctx->pc = 0x35867cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294966784));
    // 0x358680: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x358680u;
    SET_GPR_U32(ctx, 31, 0x358688u);
    ctx->pc = 0x358684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358680u;
    // 0x358684: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x358680u, 0x358688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358688u;
label_358688:
    // 0x358688: 0xc117a02  jal         func_45E808
    ctx->pc = 0x358688u;
    SET_GPR_U32(ctx, 31, 0x358690u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x358688u, 0x358690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358690u;
label_358690:
    // 0x358690: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x358690u;
    SET_GPR_U32(ctx, 31, 0x358698u);
    ctx->pc = 0x358694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358690u;
    // 0x358694: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x358690u, 0x358698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358698u;
label_358698:
    // 0x358698: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x358698u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35869c: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x35869cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x3586a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3586a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3586a4: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3586A4u;
    SET_GPR_U32(ctx, 31, 0x3586ACu);
    ctx->pc = 0x3586A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3586A4u;
    // 0x3586a8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3586A4u, 0x3586ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3586ACu;
label_3586ac:
    // 0x3586ac: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3586acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3586b0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3586b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3586b4: 0xc0d5236  jal         func_3548D8
    ctx->pc = 0x3586B4u;
    SET_GPR_U32(ctx, 31, 0x3586BCu);
    ctx->pc = 0x3586B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3586B4u;
    // 0x3586b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3548D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3548D8u, 0x3586B4u, 0x3586BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3586BCu;
label_3586bc:
    // 0x3586bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3586bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3586c0: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x3586C0u;
    SET_GPR_U32(ctx, 31, 0x3586C8u);
    ctx->pc = 0x3586C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3586C0u;
    // 0x3586c4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3586C0u, 0x3586C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3586C8u;
label_3586c8:
    // 0x3586c8: 0xc1197a2  jal         func_465E88
    ctx->pc = 0x3586C8u;
    SET_GPR_U32(ctx, 31, 0x3586D0u);
    ctx->pc = 0x3586CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3586C8u;
    // 0x3586cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E88u, 0x3586C8u, 0x3586D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3586D0u;
label_3586d0:
    // 0x3586d0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3586d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3586d4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3586d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3586d8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x3586d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3586dc: 0x3e00008  jr          $ra
    ctx->pc = 0x3586DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3586E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3586DCu;
        // 0x3586e0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3586DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3586E4u;
}
