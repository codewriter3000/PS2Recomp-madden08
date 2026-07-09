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

// Function: sub_00544628
// Address: 0x544628 - 0x5446d8
void sub_00544628_0x544628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00544628_0x544628");
#endif

    switch (ctx->pc) {
        case 0x544654u: goto label_544654;
        case 0x544664u: goto label_544664;
        case 0x544678u: goto label_544678;
        case 0x544688u: goto label_544688;
        case 0x544694u: goto label_544694;
        case 0x5446b0u: goto label_5446b0;
        default: break;
    }

    ctx->pc = 0x544628u;

    // 0x544628: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x544628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x54462c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x54462cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x544630: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x544630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x544634: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x544634u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x544638: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x544638u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x54463c: 0x30b200ff  andi        $s2, $a1, 0xFF
    ctx->pc = 0x54463cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x544640: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x544640u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x544644: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x544644u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x544648: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x544648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x54464c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x54464Cu;
    SET_GPR_U32(ctx, 31, 0x544654u);
    ctx->pc = 0x544650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54464Cu;
    // 0x544650: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x54464Cu, 0x544654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544654u;
label_544654:
    // 0x544654: 0x16020018  bne         $s0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x544654u;
    {
        const bool branch_taken_0x544654 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x544658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544654u;
        // 0x544658: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x544654) {
            ctx->pc = 0x5446B8u;
            goto label_5446b8;
        }
    }
    ctx->pc = 0x54465Cu;
    // 0x54465c: 0xc147480  jal         func_51D200
    ctx->pc = 0x54465Cu;
    SET_GPR_U32(ctx, 31, 0x544664u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x54465Cu, 0x544664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544664u;
label_544664:
    // 0x544664: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x544664u;
    {
        const bool branch_taken_0x544664 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x544668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544664u;
        // 0x544668: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x544664) {
            ctx->pc = 0x544680u;
            goto label_544680;
        }
    }
    ctx->pc = 0x54466Cu;
    // 0x54466c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x54466cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x544670: 0xc1510da  jal         func_544368
    ctx->pc = 0x544670u;
    SET_GPR_U32(ctx, 31, 0x544678u);
    ctx->pc = 0x544674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x544670u;
    // 0x544674: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x544368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544368u, 0x544670u, 0x544678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544678u;
label_544678:
    // 0x544678: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x544678u;
    {
        const bool branch_taken_0x544678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54467Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544678u;
        // 0x54467c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x544678) {
            ctx->pc = 0x5446B4u;
            goto label_5446b4;
        }
    }
    ctx->pc = 0x544680u;
label_544680:
    // 0x544680: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x544680u;
    SET_GPR_U32(ctx, 31, 0x544688u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x544680u, 0x544688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544688u;
label_544688:
    // 0x544688: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x544688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54468c: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x54468Cu;
    SET_GPR_U32(ctx, 31, 0x544694u);
    ctx->pc = 0x544690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54468Cu;
    // 0x544690: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x54468Cu, 0x544694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544694u;
label_544694:
    // 0x544694: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x544694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x544698: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x544698u;
    {
        const bool branch_taken_0x544698 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x54469Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544698u;
        // 0x54469c: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x544698) {
            ctx->pc = 0x5446B8u;
            goto label_5446b8;
        }
    }
    ctx->pc = 0x5446A0u;
    // 0x5446a0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5446a0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x5446a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5446a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5446a8: 0xc151130  jal         func_5444C0
    ctx->pc = 0x5446A8u;
    SET_GPR_U32(ctx, 31, 0x5446B0u);
    ctx->pc = 0x5446ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5446A8u;
    // 0x5446ac: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5444C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5444C0u, 0x5446A8u, 0x5446B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5446B0u;
label_5446b0:
    // 0x5446b0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x5446b0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_5446b4:
    // 0x5446b4: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x5446b4u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_5446b8:
    // 0x5446b8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5446b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5446bc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5446bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5446c0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5446c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5446c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5446c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5446c8: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x5446c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5446cc: 0x3e00008  jr          $ra
    ctx->pc = 0x5446CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5446D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5446CCu;
        // 0x5446d0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5446CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5446D4u;
    // 0x5446d4: 0x0  nop
    ctx->pc = 0x5446d4u;
    // NOP
}
