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

// Function: sub_00458330
// Address: 0x458330 - 0x4583c0
void sub_00458330_0x458330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00458330_0x458330");
#endif

    switch (ctx->pc) {
        case 0x458330u: goto label_458330;
        case 0x458334u: goto label_458334;
        case 0x458338u: goto label_458338;
        case 0x45833cu: goto label_45833c;
        case 0x458340u: goto label_458340;
        case 0x458344u: goto label_458344;
        case 0x458348u: goto label_458348;
        case 0x45834cu: goto label_45834c;
        case 0x458350u: goto label_458350;
        case 0x458354u: goto label_458354;
        case 0x458358u: goto label_458358;
        case 0x45835cu: goto label_45835c;
        case 0x458360u: goto label_458360;
        case 0x458364u: goto label_458364;
        case 0x458368u: goto label_458368;
        case 0x45836cu: goto label_45836c;
        case 0x458370u: goto label_458370;
        case 0x458374u: goto label_458374;
        case 0x458378u: goto label_458378;
        case 0x45837cu: goto label_45837c;
        case 0x458380u: goto label_458380;
        case 0x458384u: goto label_458384;
        case 0x458388u: goto label_458388;
        case 0x45838cu: goto label_45838c;
        case 0x458390u: goto label_458390;
        case 0x458394u: goto label_458394;
        case 0x458398u: goto label_458398;
        case 0x45839cu: goto label_45839c;
        case 0x4583a0u: goto label_4583a0;
        case 0x4583a4u: goto label_4583a4;
        case 0x4583a8u: goto label_4583a8;
        case 0x4583acu: goto label_4583ac;
        case 0x4583b0u: goto label_4583b0;
        case 0x4583b4u: goto label_4583b4;
        case 0x4583b8u: goto label_4583b8;
        case 0x4583bcu: goto label_4583bc;
        default: break;
    }

    ctx->pc = 0x458330u;

label_458330:
    // 0x458330: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x458330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_458334:
    // 0x458334: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x458334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_458338:
    // 0x458338: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x458338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_45833c:
    // 0x45833c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x45833cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_458340:
    // 0x458340: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x458340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_458344:
    // 0x458344: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x458344u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_458348:
    // 0x458348: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x458348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45834c:
    // 0x45834c: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x45834cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_458350:
    // 0x458350: 0xc0f7284  jal         func_3DCA10
label_458354:
    if (ctx->pc == 0x458354u) {
        ctx->pc = 0x458354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458350u;
        // 0x458354: 0x8c840018  lw          $a0, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458358u;
        goto label_458358;
    }
    ctx->pc = 0x458350u;
    SET_GPR_U32(ctx, 31, 0x458358u);
    ctx->pc = 0x458354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458350u;
    // 0x458354: 0x8c840018  lw          $a0, 0x18($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x458350u, 0x458358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458358u;
label_458358:
    // 0x458358: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x458358u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45835c:
    // 0x45835c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x45835cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_458360:
    // 0x458360: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x458360u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_458364:
    // 0x458364: 0xc0f75f4  jal         func_3DD7D0
label_458368:
    if (ctx->pc == 0x458368u) {
        ctx->pc = 0x458368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458364u;
        // 0x458368: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45836Cu;
        goto label_45836c;
    }
    ctx->pc = 0x458364u;
    SET_GPR_U32(ctx, 31, 0x45836Cu);
    ctx->pc = 0x458368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458364u;
    // 0x458368: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x458364u, 0x45836Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45836Cu;
label_45836c:
    // 0x45836c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x45836cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_458370:
    // 0x458370: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x458370u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_458374:
    // 0x458374: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x458374u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_458378:
    // 0x458378: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x458378u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45837c:
    // 0x45837c: 0x3e00008  jr          $ra
label_458380:
    if (ctx->pc == 0x458380u) {
        ctx->pc = 0x458380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45837Cu;
        // 0x458380: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458384u;
        goto label_458384;
    }
    ctx->pc = 0x45837Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x458380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45837Cu;
        // 0x458380: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45837Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x458384u;
label_458384:
    // 0x458384: 0x0  nop
    ctx->pc = 0x458384u;
    // NOP
label_458388:
    // 0x458388: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x458388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_45838c:
    // 0x45838c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x45838cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_458390:
    // 0x458390: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x458390u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_458394:
    // 0x458394: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x458394u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_458398:
    // 0x458398: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x458398u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45839c:
    // 0x45839c: 0x8c890004  lw          $t1, 0x4($a0)
    ctx->pc = 0x45839cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_4583a0:
    // 0x4583a0: 0x85230020  lh          $v1, 0x20($t1)
    ctx->pc = 0x4583a0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 32)));
label_4583a4:
    // 0x4583a4: 0x8d220024  lw          $v0, 0x24($t1)
    ctx->pc = 0x4583a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 36)));
label_4583a8:
    // 0x4583a8: 0x40f809  jalr        $v0
label_4583ac:
    if (ctx->pc == 0x4583ACu) {
        ctx->pc = 0x4583ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4583A8u;
        // 0x4583ac: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4583B0u;
        goto label_4583b0;
    }
    ctx->pc = 0x4583A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4583B0u);
        ctx->pc = 0x4583ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4583A8u;
        // 0x4583ac: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4583A8u, 0x4583B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4583B0u;
label_4583b0:
    // 0x4583b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4583b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4583b4:
    // 0x4583b4: 0x3e00008  jr          $ra
label_4583b8:
    if (ctx->pc == 0x4583B8u) {
        ctx->pc = 0x4583B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4583B4u;
        // 0x4583b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4583BCu;
        goto label_4583bc;
    }
    ctx->pc = 0x4583B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4583B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4583B4u;
        // 0x4583b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4583B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4583BCu;
label_4583bc:
    // 0x4583bc: 0x0  nop
    ctx->pc = 0x4583bcu;
    // NOP
}
