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

// Function: sub_0057C2F0
// Address: 0x57c2f0 - 0x57c480
void sub_0057C2F0_0x57c2f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057C2F0_0x57c2f0");
#endif

    switch (ctx->pc) {
        case 0x57c348u: goto label_57c348;
        case 0x57c368u: goto label_57c368;
        case 0x57c37cu: goto label_57c37c;
        case 0x57c398u: goto label_57c398;
        case 0x57c3b0u: goto label_57c3b0;
        case 0x57c3c0u: goto label_57c3c0;
        case 0x57c3ccu: goto label_57c3cc;
        case 0x57c3fcu: goto label_57c3fc;
        case 0x57c428u: goto label_57c428;
        case 0x57c43cu: goto label_57c43c;
        case 0x57c450u: goto label_57c450;
        default: break;
    }

    ctx->pc = 0x57c2f0u;

    // 0x57c2f0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x57c2f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x57c2f4: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x57c2f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x57c2f8: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x57c2f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x57c2fc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x57c2fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c300: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x57c300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x57c304: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x57c304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c308: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x57c308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x57c30c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x57c30cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c310: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x57c310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x57c314: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x57c314u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c318: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x57c318u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x57c31c: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x57c31cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c320: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x57c320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x57c324: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x57c324u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x57c328: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x57c328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x57c32c: 0x27b40020  addiu       $s4, $sp, 0x20
    ctx->pc = 0x57c32cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x57c330: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x57C330u;
    {
        const bool branch_taken_0x57c330 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x57C334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C330u;
        // 0x57c334: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57c330) {
            ctx->pc = 0x57C348u;
            goto label_57c348;
        }
    }
    ctx->pc = 0x57C338u;
    // 0x57c338: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x57c338u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c33c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x57c33cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c340: 0xc15eff4  jal         func_57BFD0
    ctx->pc = 0x57C340u;
    SET_GPR_U32(ctx, 31, 0x57C348u);
    ctx->pc = 0x57C344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C340u;
    // 0x57c344: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57BFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57BFD0u, 0x57C340u, 0x57C348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C348u;
label_57c348:
    // 0x57c348: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x57c348u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x57c34c: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x57C34Cu;
    {
        const bool branch_taken_0x57c34c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x57C350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C34Cu;
        // 0x57c350: 0x27b30030  addiu       $s3, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57c34c) {
            ctx->pc = 0x57C368u;
            goto label_57c368;
        }
    }
    ctx->pc = 0x57C354u;
    // 0x57c354: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57c354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c358: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x57c358u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c35c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x57c35cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c360: 0xc15eff4  jal         func_57BFD0
    ctx->pc = 0x57C360u;
    SET_GPR_U32(ctx, 31, 0x57C368u);
    ctx->pc = 0x57C364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C360u;
    // 0x57c364: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57BFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57BFD0u, 0x57C360u, 0x57C368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C368u;
label_57c368:
    // 0x57c368: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x57c368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c36c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x57c36cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c370: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x57c370u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c374: 0xc15eff4  jal         func_57BFD0
    ctx->pc = 0x57C374u;
    SET_GPR_U32(ctx, 31, 0x57C37Cu);
    ctx->pc = 0x57C378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C374u;
    // 0x57c378: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57BFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57BFD0u, 0x57C374u, 0x57C37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C37Cu;
label_57c37c:
    // 0x57c37c: 0x92220014  lbu         $v0, 0x14($s1)
    ctx->pc = 0x57c37cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x57c380: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x57c380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c384: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x57c384u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c388: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x57c388u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c38c: 0x30550002  andi        $s5, $v0, 0x2
    ctx->pc = 0x57c38cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x57c390: 0xc15eff4  jal         func_57BFD0
    ctx->pc = 0x57C390u;
    SET_GPR_U32(ctx, 31, 0x57C398u);
    ctx->pc = 0x57C394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C390u;
    // 0x57c394: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57BFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57BFD0u, 0x57C390u, 0x57C398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C398u;
label_57c398:
    // 0x57c398: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x57c398u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x57c39c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x57c39cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x57c3a0: 0x14620022  bne         $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x57C3A0u;
    {
        const bool branch_taken_0x57c3a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x57C3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C3A0u;
        // 0x57c3a4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57c3a0) {
            ctx->pc = 0x57C42Cu;
            goto label_57c42c;
        }
    }
    ctx->pc = 0x57C3A8u;
    // 0x57c3a8: 0xc11e720  jal         func_479C80
    ctx->pc = 0x57C3A8u;
    SET_GPR_U32(ctx, 31, 0x57C3B0u);
    ctx->pc = 0x57C3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C3A8u;
    // 0x57c3ac: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479C80u, 0x57C3A8u, 0x57C3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C3B0u;
label_57c3b0:
    // 0x57c3b0: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x57c3b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x57c3b4: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x57c3b4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x57c3b8: 0xc11e722  jal         func_479C88
    ctx->pc = 0x57C3B8u;
    SET_GPR_U32(ctx, 31, 0x57C3C0u);
    ctx->pc = 0x57C3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C3B8u;
    // 0x57c3bc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479C88u, 0x57C3B8u, 0x57C3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C3C0u;
label_57c3c0:
    // 0x57c3c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57c3c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c3c4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x57C3C4u;
    SET_GPR_U32(ctx, 31, 0x57C3CCu);
    ctx->pc = 0x57C3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C3C4u;
    // 0x57c3c8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x57C3C4u, 0x57C3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C3CCu;
label_57c3cc:
    // 0x57c3cc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x57c3ccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c3d0: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x57c3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x57c3d4: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x57c3d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x57c3d8: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x57C3D8u;
    {
        const bool branch_taken_0x57c3d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x57c3d8) {
            ctx->pc = 0x57C3DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57C3D8u;
            // 0x57c3dc: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57C420u;
            goto label_57c420;
        }
    }
    ctx->pc = 0x57C3E0u;
    // 0x57c3e0: 0x16a00012  bnez        $s5, . + 4 + (0x12 << 2)
    ctx->pc = 0x57C3E0u;
    {
        const bool branch_taken_0x57c3e0 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x57C3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C3E0u;
        // 0x57c3e4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57c3e0) {
            ctx->pc = 0x57C42Cu;
            goto label_57c42c;
        }
    }
    ctx->pc = 0x57C3E8u;
    // 0x57c3e8: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x57c3e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x57c3ec: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x57c3ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x57c3f0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x57c3f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c3f4: 0xc1606d4  jal         func_581B50
    ctx->pc = 0x57C3F4u;
    SET_GPR_U32(ctx, 31, 0x57C3FCu);
    ctx->pc = 0x57C3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C3F4u;
    // 0x57c3f8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581B50u, 0x57C3F4u, 0x57C3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C3FCu;
label_57c3fc:
    // 0x57c3fc: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x57c3fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x57c400: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x57c400u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x57c404: 0xc7a20038  lwc1        $f2, 0x38($sp)
    ctx->pc = 0x57c404u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x57c408: 0xc7a3003c  lwc1        $f3, 0x3C($sp)
    ctx->pc = 0x57c408u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x57c40c: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x57c40cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x57c410: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x57c410u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x57c414: 0xe7a20028  swc1        $f2, 0x28($sp)
    ctx->pc = 0x57c414u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x57c418: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x57C418u;
    {
        const bool branch_taken_0x57c418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57C41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C418u;
        // 0x57c41c: 0xe7a3002c  swc1        $f3, 0x2C($sp) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x57c418) {
            ctx->pc = 0x57C428u;
            goto label_57c428;
        }
    }
    ctx->pc = 0x57C420u;
label_57c420:
    // 0x57c420: 0xc1dce4e  jal         func_773938
    ctx->pc = 0x57C420u;
    SET_GPR_U32(ctx, 31, 0x57C428u);
    ctx->pc = 0x57C424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C420u;
    // 0x57c424: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x773938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x773938u, 0x57C420u, 0x57C428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C428u;
label_57c428:
    // 0x57c428: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x57c428u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_57c42c:
    // 0x57c42c: 0x26240004  addiu       $a0, $s1, 0x4
    ctx->pc = 0x57c42cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x57c430: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x57c430u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c434: 0xc1fcfa4  jal         func_7F3E90
    ctx->pc = 0x57C434u;
    SET_GPR_U32(ctx, 31, 0x57C43Cu);
    ctx->pc = 0x57C438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C434u;
    // 0x57c438: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E90u, 0x57C434u, 0x57C43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C43Cu;
label_57c43c:
    // 0x57c43c: 0x2624007c  addiu       $a0, $s1, 0x7C
    ctx->pc = 0x57c43cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 124));
    // 0x57c440: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x57c440u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c444: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x57c444u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c448: 0xc1f4e00  jal         func_7D3800
    ctx->pc = 0x57C448u;
    SET_GPR_U32(ctx, 31, 0x57C450u);
    ctx->pc = 0x57C44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C448u;
    // 0x57c44c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3800u, 0x57C448u, 0x57C450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C450u;
label_57c450:
    // 0x57c450: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x57c450u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x57c454: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x57c454u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x57c458: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x57c458u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x57c45c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x57c45cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x57c460: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x57c460u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x57c464: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x57c464u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x57c468: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x57c468u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x57c46c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x57c46cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x57c470: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x57c470u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x57c474: 0x3e00008  jr          $ra
    ctx->pc = 0x57C474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57C478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C474u;
        // 0x57c478: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57C474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57C47Cu;
    // 0x57c47c: 0x0  nop
    ctx->pc = 0x57c47cu;
    // NOP
}
