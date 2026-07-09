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

// Function: sub_005DE560
// Address: 0x5de560 - 0x5de6e0
void sub_005DE560_0x5de560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005DE560_0x5de560");
#endif

    switch (ctx->pc) {
        case 0x5de58cu: goto label_5de58c;
        case 0x5de5a0u: goto label_5de5a0;
        case 0x5de5b0u: goto label_5de5b0;
        case 0x5de5c0u: goto label_5de5c0;
        case 0x5de5d0u: goto label_5de5d0;
        case 0x5de5e0u: goto label_5de5e0;
        case 0x5de5f0u: goto label_5de5f0;
        case 0x5de600u: goto label_5de600;
        case 0x5de61cu: goto label_5de61c;
        case 0x5de624u: goto label_5de624;
        case 0x5de634u: goto label_5de634;
        case 0x5de648u: goto label_5de648;
        case 0x5de650u: goto label_5de650;
        case 0x5de660u: goto label_5de660;
        case 0x5de690u: goto label_5de690;
        case 0x5de6b4u: goto label_5de6b4;
        default: break;
    }

    ctx->pc = 0x5de560u;

    // 0x5de560: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x5de560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x5de564: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x5de564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x5de568: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x5de568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x5de56c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x5de56cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x5de570: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5de570u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5de574: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x5de574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x5de578: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x5de578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x5de57c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5de57cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5de580: 0xe7b50098  swc1        $f21, 0x98($sp)
    ctx->pc = 0x5de580u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x5de584: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5DE584u;
    SET_GPR_U32(ctx, 31, 0x5DE58Cu);
    ctx->pc = 0x5DE588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE584u;
    // 0x5de588: 0xe7b40090  swc1        $f20, 0x90($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5DE584u, 0x5DE58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE58Cu;
label_5de58c:
    // 0x5de58c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5de58cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5de590: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5DE590u;
    {
        const bool branch_taken_0x5de590 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DE594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DE590u;
        // 0x5de594: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5de590) {
            ctx->pc = 0x5DE5A8u;
            goto label_5de5a8;
        }
    }
    ctx->pc = 0x5DE598u;
    // 0x5de598: 0xc147494  jal         func_51D250
    ctx->pc = 0x5DE598u;
    SET_GPR_U32(ctx, 31, 0x5DE5A0u);
    ctx->pc = 0x5DE59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE598u;
    // 0x5de59c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D250u, 0x5DE598u, 0x5DE5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE5A0u;
label_5de5a0:
    // 0x5de5a0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5de5a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5de5a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5de5a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5de5a8:
    // 0x5de5a8: 0xc177476  jal         func_5DD1D8
    ctx->pc = 0x5DE5A8u;
    SET_GPR_U32(ctx, 31, 0x5DE5B0u);
    ctx->pc = 0x5DE5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE5A8u;
    // 0x5de5ac: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DD1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DD1D8u, 0x5DE5A8u, 0x5DE5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE5B0u;
label_5de5b0:
    // 0x5de5b0: 0x54400041  bnel        $v0, $zero, . + 4 + (0x41 << 2)
    ctx->pc = 0x5DE5B0u;
    {
        const bool branch_taken_0x5de5b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5de5b0) {
            ctx->pc = 0x5DE5B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DE5B0u;
            // 0x5de5b4: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DE6B8u;
            goto label_5de6b8;
        }
    }
    ctx->pc = 0x5DE5B8u;
    // 0x5de5b8: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5DE5B8u;
    SET_GPR_U32(ctx, 31, 0x5DE5C0u);
    ctx->pc = 0x5DE5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE5B8u;
    // 0x5de5bc: 0x26440260  addiu       $a0, $s2, 0x260 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5DE5B8u, 0x5DE5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE5C0u;
label_5de5c0:
    // 0x5de5c0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5de5c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5de5c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5de5c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5de5c8: 0xc1775a0  jal         func_5DD680
    ctx->pc = 0x5DE5C8u;
    SET_GPR_U32(ctx, 31, 0x5DE5D0u);
    ctx->pc = 0x5DE5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE5C8u;
    // 0x5de5cc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DD680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DD680u, 0x5DE5C8u, 0x5DE5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE5D0u;
label_5de5d0:
    // 0x5de5d0: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x5DE5D0u;
    {
        const bool branch_taken_0x5de5d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DE5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DE5D0u;
        // 0x5de5d4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5de5d0) {
            ctx->pc = 0x5DE6B4u;
            goto label_5de6b4;
        }
    }
    ctx->pc = 0x5DE5D8u;
    // 0x5de5d8: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x5DE5D8u;
    SET_GPR_U32(ctx, 31, 0x5DE5E0u);
    ctx->pc = 0x5DE5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE5D8u;
    // 0x5de5dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x5DE5D8u, 0x5DE5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE5E0u;
label_5de5e0:
    // 0x5de5e0: 0x27b30010  addiu       $s3, $sp, 0x10
    ctx->pc = 0x5de5e0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5de5e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5de5e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5de5e8: 0xc14750a  jal         func_51D428
    ctx->pc = 0x5DE5E8u;
    SET_GPR_U32(ctx, 31, 0x5DE5F0u);
    ctx->pc = 0x5DE5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE5E8u;
    // 0x5de5ec: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x5DE5E8u, 0x5DE5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE5F0u;
label_5de5f0:
    // 0x5de5f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5de5f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5de5f4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5de5f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5de5f8: 0xc1774cc  jal         func_5DD330
    ctx->pc = 0x5DE5F8u;
    SET_GPR_U32(ctx, 31, 0x5DE600u);
    ctx->pc = 0x5DE5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE5F8u;
    // 0x5de5fc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DD330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DD330u, 0x5DE5F8u, 0x5DE600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE600u;
label_5de600:
    // 0x5de600: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x5DE600u;
    {
        const bool branch_taken_0x5de600 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5DE604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DE600u;
        // 0x5de604: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5de600) {
            ctx->pc = 0x5DE6B8u;
            goto label_5de6b8;
        }
    }
    ctx->pc = 0x5DE608u;
    // 0x5de608: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x5de608u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5de60c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5de60cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5de610: 0x264601b0  addiu       $a2, $s2, 0x1B0
    ctx->pc = 0x5de610u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x5de614: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5DE614u;
    SET_GPR_U32(ctx, 31, 0x5DE61Cu);
    ctx->pc = 0x5DE618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE614u;
    // 0x5de618: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5DE614u, 0x5DE61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE61Cu;
label_5de61c:
    // 0x5de61c: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x5DE61Cu;
    SET_GPR_U32(ctx, 31, 0x5DE624u);
    ctx->pc = 0x5DE620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE61Cu;
    // 0x5de620: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x5DE61Cu, 0x5DE624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE624u;
label_5de624:
    // 0x5de624: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x5de624u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5de628: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x5de628u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x5de62c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5DE62Cu;
    SET_GPR_U32(ctx, 31, 0x5DE634u);
    ctx->pc = 0x5DE630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE62Cu;
    // 0x5de630: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5DE62Cu, 0x5DE634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE634u;
label_5de634:
    // 0x5de634: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x5de634u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5de638: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5de638u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5de63c: 0x262601b0  addiu       $a2, $s1, 0x1B0
    ctx->pc = 0x5de63cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x5de640: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5DE640u;
    SET_GPR_U32(ctx, 31, 0x5DE648u);
    ctx->pc = 0x5DE644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE640u;
    // 0x5de644: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5DE640u, 0x5DE648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE648u;
label_5de648:
    // 0x5de648: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x5DE648u;
    SET_GPR_U32(ctx, 31, 0x5DE650u);
    ctx->pc = 0x5DE64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE648u;
    // 0x5de64c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x5DE648u, 0x5DE650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE650u;
label_5de650:
    // 0x5de650: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x5de650u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5de654: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x5de654u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x5de658: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5DE658u;
    SET_GPR_U32(ctx, 31, 0x5DE660u);
    ctx->pc = 0x5DE65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE658u;
    // 0x5de65c: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5DE658u, 0x5DE660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE660u;
label_5de660:
    // 0x5de660: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x5de660u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x5de664: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5de664u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5de668: 0x0  nop
    ctx->pc = 0x5de668u;
    // NOP
    // 0x5de66c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5de66cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5de670: 0x0  nop
    ctx->pc = 0x5de670u;
    // NOP
    // 0x5de674: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x5DE674u;
    {
        const bool branch_taken_0x5de674 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5DE678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DE674u;
        // 0x5de678: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5de674) {
            ctx->pc = 0x5DE698u;
            goto label_5de698;
        }
    }
    ctx->pc = 0x5DE67Cu;
    // 0x5de67c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5de67cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5de680: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5de680u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x5de684: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x5de684u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x5de688: 0xc177606  jal         func_5DD818
    ctx->pc = 0x5DE688u;
    SET_GPR_U32(ctx, 31, 0x5DE690u);
    ctx->pc = 0x5DE68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE688u;
    // 0x5de68c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DD818u, 0x5DE688u, 0x5DE690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE690u;
label_5de690:
    // 0x5de690: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5DE690u;
    {
        const bool branch_taken_0x5de690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DE694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DE690u;
        // 0x5de694: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5de690) {
            ctx->pc = 0x5DE6B8u;
            goto label_5de6b8;
        }
    }
    ctx->pc = 0x5DE698u;
label_5de698:
    // 0x5de698: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5de698u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5de69c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5de69cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x5de6a0: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x5de6a0u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x5de6a4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x5de6a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5de6a8: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x5de6a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5de6ac: 0xc177644  jal         func_5DD910
    ctx->pc = 0x5DE6ACu;
    SET_GPR_U32(ctx, 31, 0x5DE6B4u);
    ctx->pc = 0x5DE6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE6ACu;
    // 0x5de6b0: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DD910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DD910u, 0x5DE6ACu, 0x5DE6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE6B4u;
label_5de6b4:
    // 0x5de6b4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5de6b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_5de6b8:
    // 0x5de6b8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5de6b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5de6bc: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5de6bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5de6c0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5de6c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5de6c4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x5de6c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5de6c8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x5de6c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5de6cc: 0xc7b50098  lwc1        $f21, 0x98($sp)
    ctx->pc = 0x5de6ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5de6d0: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x5de6d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5de6d4: 0x3e00008  jr          $ra
    ctx->pc = 0x5DE6D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DE6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DE6D4u;
        // 0x5de6d8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DE6D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DE6DCu;
    // 0x5de6dc: 0x0  nop
    ctx->pc = 0x5de6dcu;
    // NOP
}
