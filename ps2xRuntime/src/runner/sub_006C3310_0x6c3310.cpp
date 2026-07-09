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

// Function: sub_006C3310
// Address: 0x6c3310 - 0x6c3410
void sub_006C3310_0x6c3310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C3310_0x6c3310");
#endif

    switch (ctx->pc) {
        case 0x6c336cu: goto label_6c336c;
        case 0x6c337cu: goto label_6c337c;
        case 0x6c338cu: goto label_6c338c;
        case 0x6c33a0u: goto label_6c33a0;
        case 0x6c33a8u: goto label_6c33a8;
        case 0x6c33c8u: goto label_6c33c8;
        case 0x6c33dcu: goto label_6c33dc;
        default: break;
    }

    ctx->pc = 0x6c3310u;

    // 0x6c3310: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x6c3310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x6c3314: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x6c3314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x6c3318: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x6c3318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x6c331c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x6c331cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3320: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x6c3320u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3324: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x6c3324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x6c3328: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x6c3328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x6c332c: 0x2161023  subu        $v0, $s0, $s6
    ctx->pc = 0x6c332cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 22)));
    // 0x6c3330: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x6c3330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x6c3334: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x6c3334u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3338: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x6c3338u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x6c333c: 0x24530001  addiu       $s3, $v0, 0x1
    ctx->pc = 0x6c333cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6c3340: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x6c3340u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3344: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6c3344u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3348: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x6c3348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x6c334c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x6c334cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x6c3350: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x6c3350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x6c3354: 0x132080  sll         $a0, $s3, 2
    ctx->pc = 0x6c3354u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x6c3358: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x6c3358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x6c335c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6c335cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3360: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c3360u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c3364: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x6C3364u;
    SET_GPR_U32(ctx, 31, 0x6C336Cu);
    ctx->pc = 0x6C3368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3364u;
    // 0x6c3368: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x6C3364u, 0x6C336Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C336Cu;
label_6c336c:
    // 0x6c336c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x6c336cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3370: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6c3370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3374: 0xc1dddcc  jal         func_777730
    ctx->pc = 0x6C3374u;
    SET_GPR_U32(ctx, 31, 0x6C337Cu);
    ctx->pc = 0x6C3378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3374u;
    // 0x6c3378: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x777730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x777730u, 0x6C3374u, 0x6C337Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C337Cu;
label_6c337c:
    // 0x6c337c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6c337cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3380: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6c3380u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3384: 0xc1dddcc  jal         func_777730
    ctx->pc = 0x6C3384u;
    SET_GPR_U32(ctx, 31, 0x6C338Cu);
    ctx->pc = 0x6C3388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3384u;
    // 0x6c3388: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x777730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x777730u, 0x6C3384u, 0x6C338Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C338Cu;
label_6c338c:
    // 0x6c338c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6c338cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3390: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6c3390u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3394: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x6c3394u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3398: 0xc1b0c80  jal         func_6C3200
    ctx->pc = 0x6C3398u;
    SET_GPR_U32(ctx, 31, 0x6C33A0u);
    ctx->pc = 0x6C339Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3398u;
    // 0x6c339c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3200u, 0x6C3398u, 0x6C33A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C33A0u;
label_6c33a0:
    // 0x6c33a0: 0x1a60000c  blez        $s3, . + 4 + (0xC << 2)
    ctx->pc = 0x6C33A0u;
    {
        const bool branch_taken_0x6c33a0 = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x6C33A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C33A0u;
        // 0x6c33a4: 0x280802d  daddu       $s0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c33a0) {
            ctx->pc = 0x6C33D4u;
            goto label_6c33d4;
        }
    }
    ctx->pc = 0x6C33A8u;
label_6c33a8:
    // 0x6c33a8: 0x2d23821  addu        $a3, $s6, $s2
    ctx->pc = 0x6c33a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 18)));
    // 0x6c33ac: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x6c33acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6c33b0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6c33b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c33b4: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x6c33b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c33b8: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x6c33b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c33bc: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6c33bcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x6c33c0: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C33C0u;
    SET_GPR_U32(ctx, 31, 0x6C33C8u);
    ctx->pc = 0x6C33C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C33C0u;
    // 0x6c33c4: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C33C0u, 0x6C33C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C33C8u;
label_6c33c8:
    // 0x6c33c8: 0x253102a  slt         $v0, $s2, $s3
    ctx->pc = 0x6c33c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x6c33cc: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x6C33CCu;
    {
        const bool branch_taken_0x6c33cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C33D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C33CCu;
        // 0x6c33d0: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c33cc) {
            ctx->pc = 0x6C33A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6c33a8;
        }
    }
    ctx->pc = 0x6C33D4u;
label_6c33d4:
    // 0x6c33d4: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x6C33D4u;
    SET_GPR_U32(ctx, 31, 0x6C33DCu);
    ctx->pc = 0x6C33D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C33D4u;
    // 0x6c33d8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x6C33D4u, 0x6C33DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C33DCu;
label_6c33dc:
    // 0x6c33dc: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x6c33dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6c33e0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x6c33e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6c33e4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x6c33e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6c33e8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x6c33e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6c33ec: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x6c33ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6c33f0: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x6c33f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6c33f4: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x6c33f4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c33f8: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x6c33f8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c33fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c33fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c3400: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x6c3400u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6c3404: 0x3e00008  jr          $ra
    ctx->pc = 0x6C3404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C3408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C3404u;
        // 0x6c3408: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C3404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C340Cu;
    // 0x6c340c: 0x0  nop
    ctx->pc = 0x6c340cu;
    // NOP
}
