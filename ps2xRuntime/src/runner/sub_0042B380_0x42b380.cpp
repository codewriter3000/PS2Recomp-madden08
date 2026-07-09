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

// Function: sub_0042B380
// Address: 0x42b380 - 0x42b920
void sub_0042B380_0x42b380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0042B380_0x42b380");
#endif

    switch (ctx->pc) {
        case 0x42b3c8u: goto label_42b3c8;
        case 0x42b3dcu: goto label_42b3dc;
        case 0x42b3f4u: goto label_42b3f4;
        case 0x42b400u: goto label_42b400;
        case 0x42b408u: goto label_42b408;
        case 0x42b420u: goto label_42b420;
        case 0x42b454u: goto label_42b454;
        case 0x42b468u: goto label_42b468;
        case 0x42b470u: goto label_42b470;
        case 0x42b4acu: goto label_42b4ac;
        case 0x42b4d0u: goto label_42b4d0;
        case 0x42b4e0u: goto label_42b4e0;
        case 0x42b4e8u: goto label_42b4e8;
        case 0x42b558u: goto label_42b558;
        case 0x42b568u: goto label_42b568;
        case 0x42b570u: goto label_42b570;
        case 0x42b594u: goto label_42b594;
        case 0x42b59cu: goto label_42b59c;
        case 0x42b5c0u: goto label_42b5c0;
        case 0x42b5c8u: goto label_42b5c8;
        case 0x42b5e4u: goto label_42b5e4;
        case 0x42b5f0u: goto label_42b5f0;
        case 0x42b5f8u: goto label_42b5f8;
        case 0x42b664u: goto label_42b664;
        case 0x42b66cu: goto label_42b66c;
        case 0x42b674u: goto label_42b674;
        case 0x42b67cu: goto label_42b67c;
        case 0x42b694u: goto label_42b694;
        case 0x42b69cu: goto label_42b69c;
        case 0x42b6acu: goto label_42b6ac;
        case 0x42b6ccu: goto label_42b6cc;
        case 0x42b6dcu: goto label_42b6dc;
        case 0x42b6e8u: goto label_42b6e8;
        case 0x42b6f0u: goto label_42b6f0;
        case 0x42b6f8u: goto label_42b6f8;
        case 0x42b700u: goto label_42b700;
        case 0x42b730u: goto label_42b730;
        case 0x42b768u: goto label_42b768;
        case 0x42b774u: goto label_42b774;
        case 0x42b780u: goto label_42b780;
        case 0x42b788u: goto label_42b788;
        case 0x42b794u: goto label_42b794;
        case 0x42b7a0u: goto label_42b7a0;
        case 0x42b7c0u: goto label_42b7c0;
        case 0x42b7ccu: goto label_42b7cc;
        case 0x42b7dcu: goto label_42b7dc;
        case 0x42b7f4u: goto label_42b7f4;
        case 0x42b800u: goto label_42b800;
        case 0x42b808u: goto label_42b808;
        case 0x42b810u: goto label_42b810;
        case 0x42b81cu: goto label_42b81c;
        case 0x42b84cu: goto label_42b84c;
        case 0x42b858u: goto label_42b858;
        case 0x42b864u: goto label_42b864;
        case 0x42b870u: goto label_42b870;
        case 0x42b8e4u: goto label_42b8e4;
        case 0x42b8f4u: goto label_42b8f4;
        case 0x42b910u: goto label_42b910;
        default: break;
    }

    ctx->pc = 0x42b380u;

    // 0x42b380: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x42b380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x42b384: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x42b384u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x42b388: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x42b388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x42b38c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x42b38cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x42b390: 0x24513bc8  addiu       $s1, $v0, 0x3BC8
    ctx->pc = 0x42b390u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 15304));
    // 0x42b394: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x42b394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x42b398: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x42b398u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42b39c: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x42b39cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x42b3a0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x42b3a0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42b3a4: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x42b3a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x42b3a8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x42b3a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x42b3ac: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x42b3acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x42b3b0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x42b3b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x42b3b4: 0x922300c1  lbu         $v1, 0xC1($s1)
    ctx->pc = 0x42b3b4u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x943C89u));
    // 0x42b3b8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x42B3B8u;
    {
        const bool branch_taken_0x42b3b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x42B3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42B3B8u;
        // 0x42b3bc: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x42b3b8) {
            ctx->pc = 0x42B3C8u;
            goto label_42b3c8;
        }
    }
    ctx->pc = 0x42B3C0u;
    // 0x42b3c0: 0xc10acca  jal         func_42B328
    ctx->pc = 0x42B3C0u;
    SET_GPR_U32(ctx, 31, 0x42B3C8u);
    ctx->pc = 0x42B328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42B328u, 0x42B3C0u, 0x42B3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B3C8u;
label_42b3c8:
    // 0x42b3c8: 0x922200be  lbu         $v0, 0xBE($s1)
    ctx->pc = 0x42b3c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 190)));
    // 0x42b3cc: 0x5440001d  bnel        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x42B3CCu;
    {
        const bool branch_taken_0x42b3cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x42b3cc) {
            ctx->pc = 0x42B3D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42B3CCu;
            // 0x42b3d0: 0x922200bf  lbu         $v0, 0xBF($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 191)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42B444u;
            goto label_42b444;
        }
    }
    ctx->pc = 0x42B3D4u;
    // 0x42b3d4: 0xc147480  jal         func_51D200
    ctx->pc = 0x42B3D4u;
    SET_GPR_U32(ctx, 31, 0x42B3DCu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x42B3D4u, 0x42B3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B3DCu;
label_42b3dc:
    // 0x42b3dc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x42B3DCu;
    {
        const bool branch_taken_0x42b3dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42B3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42B3DCu;
        // 0x42b3e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42b3dc) {
            ctx->pc = 0x42B3ECu;
            goto label_42b3ec;
        }
    }
    ctx->pc = 0x42B3E4u;
    // 0x42b3e4: 0x1000008e  b           . + 4 + (0x8E << 2)
    ctx->pc = 0x42B3E4u;
    {
        const bool branch_taken_0x42b3e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42B3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42B3E4u;
        // 0x42b3e8: 0xa22200be  sb          $v0, 0xBE($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 190), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42b3e4) {
            ctx->pc = 0x42B620u;
            goto label_42b620;
        }
    }
    ctx->pc = 0x42B3ECu;
label_42b3ec:
    // 0x42b3ec: 0xc123ce2  jal         func_48F388
    ctx->pc = 0x42B3ECu;
    SET_GPR_U32(ctx, 31, 0x42B3F4u);
    ctx->pc = 0x42B3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B3ECu;
    // 0x42b3f0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F388u, 0x42B3ECu, 0x42B3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B3F4u;
label_42b3f4:
    // 0x42b3f4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x42b3f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42b3f8: 0x12200089  beqz        $s1, . + 4 + (0x89 << 2)
    ctx->pc = 0x42B3F8u;
    {
        const bool branch_taken_0x42b3f8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x42B3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42B3F8u;
        // 0x42b3fc: 0x2412001e  addiu       $s2, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42b3f8) {
            ctx->pc = 0x42B620u;
            goto label_42b620;
        }
    }
    ctx->pc = 0x42B400u;
label_42b400:
    // 0x42b400: 0xc123d00  jal         func_48F400
    ctx->pc = 0x42B400u;
    SET_GPR_U32(ctx, 31, 0x42B408u);
    ctx->pc = 0x42B404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B400u;
    // 0x42b404: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F400u, 0x42B400u, 0x42B408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B408u;
label_42b408:
    // 0x42b408: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42b408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42b40c: 0x9482001c  lhu         $v0, 0x1C($a0)
    ctx->pc = 0x42b40cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x42b410: 0x14520006  bne         $v0, $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x42B410u;
    {
        const bool branch_taken_0x42b410 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x42B414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42B410u;
        // 0x42b414: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42b410) {
            ctx->pc = 0x42B42Cu;
            goto label_42b42c;
        }
    }
    ctx->pc = 0x42B418u;
    // 0x42b418: 0xc14df20  jal         func_537C80
    ctx->pc = 0x42B418u;
    SET_GPR_U32(ctx, 31, 0x42B420u);
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x42B418u, 0x42B420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B420u;
label_42b420:
    // 0x42b420: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x42b420u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x42b424: 0x10600072  beqz        $v1, . + 4 + (0x72 << 2)
    ctx->pc = 0x42B424u;
    {
        const bool branch_taken_0x42b424 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x42B428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42B424u;
        // 0x42b428: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42b424) {
            ctx->pc = 0x42B5F0u;
            goto label_42b5f0;
        }
    }
    ctx->pc = 0x42B42Cu;
label_42b42c:
    // 0x42b42c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x42b42cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x42b430: 0x211182b  sltu        $v1, $s0, $s1
    ctx->pc = 0x42b430u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x42b434: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x42B434u;
    {
        const bool branch_taken_0x42b434 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x42B438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42B434u;
        // 0x42b438: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42b434) {
            ctx->pc = 0x42B400u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_42b400;
        }
    }
    ctx->pc = 0x42B43Cu;
    // 0x42b43c: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x42B43Cu;
    {
        const bool branch_taken_0x42b43c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42B440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42B43Cu;
        // 0x42b440: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42b43c) {
            ctx->pc = 0x42B628u;
            goto label_42b628;
        }
    }
    ctx->pc = 0x42B444u;
label_42b444:
    // 0x42b444: 0x5440006e  bnel        $v0, $zero, . + 4 + (0x6E << 2)
    ctx->pc = 0x42B444u;
    {
        const bool branch_taken_0x42b444 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x42b444) {
            ctx->pc = 0x42B448u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42B444u;
            // 0x42b448: 0xc62000a4  lwc1        $f0, 0xA4($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x42B600u;
            goto label_42b600;
        }
    }
    ctx->pc = 0x42B44Cu;
    // 0x42b44c: 0xc147480  jal         func_51D200
    ctx->pc = 0x42B44Cu;
    SET_GPR_U32(ctx, 31, 0x42B454u);
    ctx->pc = 0x42B450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B44Cu;
    // 0x42b450: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x42B44Cu, 0x42B454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B454u;
label_42b454:
    // 0x42b454: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x42b454u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42b458: 0x1200003d  beqz        $s0, . + 4 + (0x3D << 2)
    ctx->pc = 0x42B458u;
    {
        const bool branch_taken_0x42b458 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x42b458) {
            ctx->pc = 0x42B550u;
            goto label_42b550;
        }
    }
    ctx->pc = 0x42B460u;
    // 0x42b460: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x42B460u;
    SET_GPR_U32(ctx, 31, 0x42B468u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x42B460u, 0x42B468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B468u;
label_42b468:
    // 0x42b468: 0xc147690  jal         func_51DA40
    ctx->pc = 0x42B468u;
    SET_GPR_U32(ctx, 31, 0x42B470u);
    ctx->pc = 0x42B46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B468u;
    // 0x42b46c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA40u, 0x42B468u, 0x42B470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B470u;
label_42b470:
    // 0x42b470: 0x5440001f  bnel        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x42B470u;
    {
        const bool branch_taken_0x42b470 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x42b470) {
            ctx->pc = 0x42B474u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42B470u;
            // 0x42b474: 0xc60101b4  lwc1        $f1, 0x1B4($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x42B4F0u;
            goto label_42b4f0;
        }
    }
    ctx->pc = 0x42B478u;
    // 0x42b478: 0x922200c0  lbu         $v0, 0xC0($s1)
    ctx->pc = 0x42b478u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 192)));
    // 0x42b47c: 0x5440001c  bnel        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x42B47Cu;
    {
        const bool branch_taken_0x42b47c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x42b47c) {
            ctx->pc = 0x42B480u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42B47Cu;
            // 0x42b480: 0xc60101b4  lwc1        $f1, 0x1B4($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x42B4F0u;
            goto label_42b4f0;
        }
    }
    ctx->pc = 0x42B484u;
    // 0x42b484: 0x8e2200b4  lw          $v0, 0xB4($s1)
    ctx->pc = 0x42b484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 180)));
    // 0x42b488: 0x1602000a  bne         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x42B488u;
    {
        const bool branch_taken_0x42b488 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x42B48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42B488u;
        // 0x42b48c: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42b488) {
            ctx->pc = 0x42B4B4u;
            goto label_42b4b4;
        }
    }
    ctx->pc = 0x42B490u;
    // 0x42b490: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x42b490u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x42b494: 0xa22000c0  sb          $zero, 0xC0($s1)
    ctx->pc = 0x42b494u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 192), (uint8_t)GPR_U32(ctx, 0));
    // 0x42b498: 0x24a58208  addiu       $a1, $a1, -0x7DF8
    ctx->pc = 0x42b498u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935048));
    // 0x42b49c: 0x24100096  addiu       $s0, $zero, 0x96
    ctx->pc = 0x42b49cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x42b4a0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x42b4a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42b4a4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x42B4A4u;
    SET_GPR_U32(ctx, 31, 0x42B4ACu);
    ctx->pc = 0x42B4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B4A4u;
    // 0x42b4a8: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x42B4A4u, 0x42B4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B4ACu;
label_42b4ac:
    // 0x42b4ac: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x42B4ACu;
    {
        const bool branch_taken_0x42b4ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42B4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42B4ACu;
        // 0x42b4b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42b4ac) {
            ctx->pc = 0x42B4D8u;
            goto label_42b4d8;
        }
    }
    ctx->pc = 0x42B4B4u;
label_42b4b4:
    // 0x42b4b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x42b4b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42b4b8: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x42b4b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x42b4bc: 0xa22200c0  sb          $v0, 0xC0($s1)
    ctx->pc = 0x42b4bcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 192), (uint8_t)GPR_U32(ctx, 2));
    // 0x42b4c0: 0x24a58220  addiu       $a1, $a1, -0x7DE0
    ctx->pc = 0x42b4c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935072));
    // 0x42b4c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x42b4c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42b4c8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x42B4C8u;
    SET_GPR_U32(ctx, 31, 0x42B4D0u);
    ctx->pc = 0x42B4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B4C8u;
    // 0x42b4cc: 0x2406ffe7  addiu       $a2, $zero, -0x19 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967271));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x42B4C8u, 0x42B4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B4D0u;
label_42b4d0:
    // 0x42b4d0: 0x2410ffe7  addiu       $s0, $zero, -0x19
    ctx->pc = 0x42b4d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967271));
    // 0x42b4d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x42b4d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_42b4d8:
    // 0x42b4d8: 0xc10f640  jal         func_43D900
    ctx->pc = 0x42B4D8u;
    SET_GPR_U32(ctx, 31, 0x42B4E0u);
    ctx->pc = 0x42B4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B4D8u;
    // 0x42b4dc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D900u, 0x42B4D8u, 0x42B4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B4E0u;
label_42b4e0:
    // 0x42b4e0: 0xc10acca  jal         func_42B328
    ctx->pc = 0x42B4E0u;
    SET_GPR_U32(ctx, 31, 0x42B4E8u);
    ctx->pc = 0x42B328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42B328u, 0x42B4E0u, 0x42B4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B4E8u;
label_42b4e8:
    // 0x42b4e8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x42B4E8u;
    {
        const bool branch_taken_0x42b4e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x42b4e8) {
            ctx->pc = 0x42B550u;
            goto label_42b550;
        }
    }
    ctx->pc = 0x42B4F0u;
label_42b4f0:
    // 0x42b4f0: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x42b4f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x42b4f4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x42b4f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42b4f8: 0x0  nop
    ctx->pc = 0x42b4f8u;
    // NOP
    // 0x42b4fc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x42b4fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42b500: 0x0  nop
    ctx->pc = 0x42b500u;
    // NOP
    // 0x42b504: 0x45030012  bc1tl       . + 4 + (0x12 << 2)
    ctx->pc = 0x42B504u;
    {
        const bool branch_taken_0x42b504 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x42b504) {
            ctx->pc = 0x42B508u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42B504u;
            // 0x42b508: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42B550u;
            goto label_42b550;
        }
    }
    ctx->pc = 0x42B50Cu;
    // 0x42b50c: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x42b50cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x42b510: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x42b510u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x42b514: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x42b514u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x42b518: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x42b518u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42b51c: 0x0  nop
    ctx->pc = 0x42b51cu;
    // NOP
    // 0x42b520: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x42b520u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42b524: 0x0  nop
    ctx->pc = 0x42b524u;
    // NOP
    // 0x42b528: 0x45030009  bc1tl       . + 4 + (0x9 << 2)
    ctx->pc = 0x42B528u;
    {
        const bool branch_taken_0x42b528 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x42b528) {
            ctx->pc = 0x42B52Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42B528u;
            // 0x42b52c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42B550u;
            goto label_42b550;
        }
    }
    ctx->pc = 0x42B530u;
    // 0x42b530: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x42b530u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x42b534: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x42b534u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x42b538: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x42b538u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42b53c: 0x0  nop
    ctx->pc = 0x42b53cu;
    // NOP
    // 0x42b540: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x42b540u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42b544: 0x0  nop
    ctx->pc = 0x42b544u;
    // NOP
    // 0x42b548: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x42B548u;
    {
        const bool branch_taken_0x42b548 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x42b548) {
            ctx->pc = 0x42B54Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42B548u;
            // 0x42b54c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42B550u;
            goto label_42b550;
        }
    }
    ctx->pc = 0x42B550u;
label_42b550:
    // 0x42b550: 0xc123ce2  jal         func_48F388
    ctx->pc = 0x42B550u;
    SET_GPR_U32(ctx, 31, 0x42B558u);
    ctx->pc = 0x42B554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B550u;
    // 0x42b554: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F388u, 0x42B550u, 0x42B558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B558u;
label_42b558:
    // 0x42b558: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x42b558u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42b55c: 0x1220000b  beqz        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x42B55Cu;
    {
        const bool branch_taken_0x42b55c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x42b55c) {
            ctx->pc = 0x42B58Cu;
            goto label_42b58c;
        }
    }
    ctx->pc = 0x42B564u;
    // 0x42b564: 0x24120025  addiu       $s2, $zero, 0x25
    ctx->pc = 0x42b564u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
label_42b568:
    // 0x42b568: 0xc123d00  jal         func_48F400
    ctx->pc = 0x42B568u;
    SET_GPR_U32(ctx, 31, 0x42B570u);
    ctx->pc = 0x42B56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B568u;
    // 0x42b56c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F400u, 0x42B568u, 0x42B570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B570u;
label_42b570:
    // 0x42b570: 0x9443001c  lhu         $v1, 0x1C($v0)
    ctx->pc = 0x42b570u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x42b574: 0x10720016  beq         $v1, $s2, . + 4 + (0x16 << 2)
    ctx->pc = 0x42B574u;
    {
        const bool branch_taken_0x42b574 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x42B578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42B574u;
        // 0x42b578: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42b574) {
            ctx->pc = 0x42B5D0u;
            goto label_42b5d0;
        }
    }
    ctx->pc = 0x42B57Cu;
    // 0x42b57c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x42b57cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x42b580: 0x211182b  sltu        $v1, $s0, $s1
    ctx->pc = 0x42b580u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x42b584: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x42B584u;
    {
        const bool branch_taken_0x42b584 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x42b584) {
            ctx->pc = 0x42B568u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_42b568;
        }
    }
    ctx->pc = 0x42B58Cu;
label_42b58c:
    // 0x42b58c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x42B58Cu;
    SET_GPR_U32(ctx, 31, 0x42B594u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x42B58Cu, 0x42B594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B594u;
label_42b594:
    // 0x42b594: 0xc1480da  jal         func_520368
    ctx->pc = 0x42B594u;
    SET_GPR_U32(ctx, 31, 0x42B59Cu);
    ctx->pc = 0x42B598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B594u;
    // 0x42b598: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520368u, 0x42B594u, 0x42B59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B59Cu;
label_42b59c:
    // 0x42b59c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x42B59Cu;
    {
        const bool branch_taken_0x42b59c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42B5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42B59Cu;
        // 0x42b5a0: 0x26a23bc8  addiu       $v0, $s5, 0x3BC8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 15304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42b59c) {
            ctx->pc = 0x42B5ACu;
            goto label_42b5ac;
        }
    }
    ctx->pc = 0x42B5A4u;
    // 0x42b5a4: 0x5260001f  beql        $s3, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x42B5A4u;
    {
        const bool branch_taken_0x42b5a4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x42b5a4) {
            ctx->pc = 0x42B5A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42B5A4u;
            // 0x42b5a8: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42B624u;
            goto label_42b624;
        }
    }
    ctx->pc = 0x42B5ACu;
label_42b5ac:
    // 0x42b5ac: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x42b5acu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x42b5b0: 0xa04000c0  sb          $zero, 0xC0($v0)
    ctx->pc = 0x42b5b0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 192), (uint8_t)GPR_U32(ctx, 0));
    // 0x42b5b4: 0x24040032  addiu       $a0, $zero, 0x32
    ctx->pc = 0x42b5b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x42b5b8: 0xc10f640  jal         func_43D900
    ctx->pc = 0x42B5B8u;
    SET_GPR_U32(ctx, 31, 0x42B5C0u);
    ctx->pc = 0x42B5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B5B8u;
    // 0x42b5bc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D900u, 0x42B5B8u, 0x42B5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B5C0u;
label_42b5c0:
    // 0x42b5c0: 0xc10acca  jal         func_42B328
    ctx->pc = 0x42B5C0u;
    SET_GPR_U32(ctx, 31, 0x42B5C8u);
    ctx->pc = 0x42B328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42B328u, 0x42B5C0u, 0x42B5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B5C8u;
label_42b5c8:
    // 0x42b5c8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x42B5C8u;
    {
        const bool branch_taken_0x42b5c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42B5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42B5C8u;
        // 0x42b5cc: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42b5c8) {
            ctx->pc = 0x42B624u;
            goto label_42b624;
        }
    }
    ctx->pc = 0x42B5D0u;
label_42b5d0:
    // 0x42b5d0: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x42b5d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x42b5d4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x42b5d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42b5d8: 0x24060032  addiu       $a2, $zero, 0x32
    ctx->pc = 0x42b5d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x42b5dc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x42B5DCu;
    SET_GPR_U32(ctx, 31, 0x42B5E4u);
    ctx->pc = 0x42B5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B5DCu;
    // 0x42b5e0: 0x24a58238  addiu       $a1, $a1, -0x7DC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x42B5DCu, 0x42B5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B5E4u;
label_42b5e4:
    // 0x42b5e4: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x42b5e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x42b5e8: 0xc10f640  jal         func_43D900
    ctx->pc = 0x42B5E8u;
    SET_GPR_U32(ctx, 31, 0x42B5F0u);
    ctx->pc = 0x42B5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B5E8u;
    // 0x42b5ec: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D900u, 0x42B5E8u, 0x42B5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B5F0u;
label_42b5f0:
    // 0x42b5f0: 0xc10acca  jal         func_42B328
    ctx->pc = 0x42B5F0u;
    SET_GPR_U32(ctx, 31, 0x42B5F8u);
    ctx->pc = 0x42B328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42B328u, 0x42B5F0u, 0x42B5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B5F8u;
label_42b5f8:
    // 0x42b5f8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x42B5F8u;
    {
        const bool branch_taken_0x42b5f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42B5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42B5F8u;
        // 0x42b5fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42b5f8) {
            ctx->pc = 0x42B624u;
            goto label_42b624;
        }
    }
    ctx->pc = 0x42B600u;
label_42b600:
    // 0x42b600: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x42b600u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x42b604: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x42b604u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x42b608: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x42b608u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x42b60c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x42b60cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42b610: 0x0  nop
    ctx->pc = 0x42b610u;
    // NOP
    // 0x42b614: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x42B614u;
    {
        const bool branch_taken_0x42b614 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x42B618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42B614u;
        // 0x42b618: 0xe62000a4  swc1        $f0, 0xA4($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 164), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x42b614) {
            ctx->pc = 0x42B620u;
            goto label_42b620;
        }
    }
    ctx->pc = 0x42B61Cu;
    // 0x42b61c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x42b61cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_42b620:
    // 0x42b620: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x42b620u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_42b624:
    // 0x42b624: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x42b624u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_42b628:
    // 0x42b628: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x42b628u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x42b62c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x42b62cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x42b630: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x42b630u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x42b634: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x42b634u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x42b638: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x42b638u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x42b63c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x42b63cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x42b640: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x42b640u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x42b644: 0x3e00008  jr          $ra
    ctx->pc = 0x42B644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42B648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42B644u;
        // 0x42b648: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42B644u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42B64Cu;
    // 0x42b64c: 0x0  nop
    ctx->pc = 0x42b64cu;
    // NOP
    // 0x42b650: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42b650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42b654: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x42b654u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42b658: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42b658u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42b65c: 0xc16320a  jal         func_58C828
    ctx->pc = 0x42B65Cu;
    SET_GPR_U32(ctx, 31, 0x42B664u);
    ctx->pc = 0x42B660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B65Cu;
    // 0x42b660: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x42B65Cu, 0x42B664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B664u;
label_42b664:
    // 0x42b664: 0xc10522c  jal         func_4148B0
    ctx->pc = 0x42B664u;
    SET_GPR_U32(ctx, 31, 0x42B66Cu);
    ctx->pc = 0x42B668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B664u;
    // 0x42b668: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4148B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148B0u, 0x42B664u, 0x42B66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B66Cu;
label_42b66c:
    // 0x42b66c: 0xc1c0e72  jal         func_7039C8
    ctx->pc = 0x42B66Cu;
    SET_GPR_U32(ctx, 31, 0x42B674u);
    ctx->pc = 0x7039C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7039C8u, 0x42B66Cu, 0x42B674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B674u;
label_42b674:
    // 0x42b674: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x42B674u;
    SET_GPR_U32(ctx, 31, 0x42B67Cu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x42B674u, 0x42B67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B67Cu;
label_42b67c:
    // 0x42b67c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x42b67cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42b680: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x42b680u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42b684: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42b684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42b688: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x42b688u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x42b68c: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x42B68Cu;
    SET_GPR_U32(ctx, 31, 0x42B694u);
    ctx->pc = 0x42B690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B68Cu;
    // 0x42b690: 0x2406001b  addiu       $a2, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x42B68Cu, 0x42B694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B694u;
label_42b694:
    // 0x42b694: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x42B694u;
    SET_GPR_U32(ctx, 31, 0x42B69Cu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x42B694u, 0x42B69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B69Cu;
label_42b69c:
    // 0x42b69c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42b69cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42b6a0: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x42b6a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x42b6a4: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x42B6A4u;
    SET_GPR_U32(ctx, 31, 0x42B6ACu);
    ctx->pc = 0x42B6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B6A4u;
    // 0x42b6a8: 0x2406001b  addiu       $a2, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x42B6A4u, 0x42B6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B6ACu;
label_42b6ac:
    // 0x42b6ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42b6acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42b6b0: 0x3e00008  jr          $ra
    ctx->pc = 0x42B6B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42B6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42B6B0u;
        // 0x42b6b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42B6B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42B6B8u;
    // 0x42b6b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42b6b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42b6bc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x42b6bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42b6c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42b6c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42b6c4: 0xc10f620  jal         func_43D880
    ctx->pc = 0x42B6C4u;
    SET_GPR_U32(ctx, 31, 0x42B6CCu);
    ctx->pc = 0x42B6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B6C4u;
    // 0x42b6c8: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D880u, 0x42B6C4u, 0x42B6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B6CCu;
label_42b6cc:
    // 0x42b6cc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x42b6ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x42b6d0: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x42b6d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x42b6d4: 0xc10f59c  jal         func_43D670
    ctx->pc = 0x42B6D4u;
    SET_GPR_U32(ctx, 31, 0x42B6DCu);
    ctx->pc = 0x42B6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B6D4u;
    // 0x42b6d8: 0x24a5e270  addiu       $a1, $a1, -0x1D90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D670u, 0x42B6D4u, 0x42B6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B6DCu;
label_42b6dc:
    // 0x42b6dc: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x42b6dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x42b6e0: 0xc10f5a6  jal         func_43D698
    ctx->pc = 0x42B6E0u;
    SET_GPR_U32(ctx, 31, 0x42B6E8u);
    ctx->pc = 0x42B6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B6E0u;
    // 0x42b6e4: 0x24847c00  addiu       $a0, $a0, 0x7C00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D698u, 0x42B6E0u, 0x42B6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B6E8u;
label_42b6e8:
    // 0x42b6e8: 0xc10f630  jal         func_43D8C0
    ctx->pc = 0x42B6E8u;
    SET_GPR_U32(ctx, 31, 0x42B6F0u);
    ctx->pc = 0x42B6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B6E8u;
    // 0x42b6ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8C0u, 0x42B6E8u, 0x42B6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B6F0u;
label_42b6f0:
    // 0x42b6f0: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x42B6F0u;
    SET_GPR_U32(ctx, 31, 0x42B6F8u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x42B6F0u, 0x42B6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B6F8u;
label_42b6f8:
    // 0x42b6f8: 0xc10f4c8  jal         func_43D320
    ctx->pc = 0x42B6F8u;
    SET_GPR_U32(ctx, 31, 0x42B700u);
    ctx->pc = 0x43D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D320u, 0x42B6F8u, 0x42B700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B700u;
label_42b700:
    // 0x42b700: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x42b700u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x42b704: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42b704u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42b708: 0x24423bc8  addiu       $v0, $v0, 0x3BC8
    ctx->pc = 0x42b708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15304));
    // 0x42b70c: 0xac4000b0  sw          $zero, 0xB0($v0)
    ctx->pc = 0x42b70cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943C78u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943C78u, _value); } while (0);
    // 0x42b710: 0xac4000ac  sw          $zero, 0xAC($v0)
    ctx->pc = 0x42b710u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943C74u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943C74u, _value); } while (0);
    // 0x42b714: 0x3e00008  jr          $ra
    ctx->pc = 0x42B714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42B718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42B714u;
        // 0x42b718: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42B714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42B71Cu;
    // 0x42b71c: 0x0  nop
    ctx->pc = 0x42b71cu;
    // NOP
    // 0x42b720: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42b720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42b724: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42b724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42b728: 0xc105f8a  jal         func_417E28
    ctx->pc = 0x42B728u;
    SET_GPR_U32(ctx, 31, 0x42B730u);
    ctx->pc = 0x417E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417E28u, 0x42B728u, 0x42B730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B730u;
label_42b730:
    // 0x42b730: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42b730u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42b734: 0x3e00008  jr          $ra
    ctx->pc = 0x42B734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42B738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42B734u;
        // 0x42b738: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42B734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42B73Cu;
    // 0x42b73c: 0x0  nop
    ctx->pc = 0x42b73cu;
    // NOP
    // 0x42b740: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x42b740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x42b744: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x42b744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x42b748: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x42b748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x42b74c: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x42b74cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x42b750: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x42b750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x42b754: 0x26113bc8  addiu       $s1, $s0, 0x3BC8
    ctx->pc = 0x42b754u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 15304));
    // 0x42b758: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x42b758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x42b75c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42b75cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42b760: 0xc10abb2  jal         func_42AEC8
    ctx->pc = 0x42B760u;
    SET_GPR_U32(ctx, 31, 0x42B768u);
    ctx->pc = 0x42B764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B760u;
    // 0x42b764: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x42AEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42AEC8u, 0x42B760u, 0x42B768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B768u;
label_42b768:
    // 0x42b768: 0x962500a0  lhu         $a1, 0xA0($s1)
    ctx->pc = 0x42b768u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x42b76c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42B76Cu;
    SET_GPR_U32(ctx, 31, 0x42B774u);
    ctx->pc = 0x42B770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B76Cu;
    // 0x42b770: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42B76Cu, 0x42B774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B774u;
label_42b774:
    // 0x42b774: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x42b774u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42b778: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x42B778u;
    SET_GPR_U32(ctx, 31, 0x42B780u);
    ctx->pc = 0x42B77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B778u;
    // 0x42b77c: 0xae3200b4  sw          $s2, 0xB4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 180), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x42B778u, 0x42B780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B780u;
label_42b780:
    // 0x42b780: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x42B780u;
    SET_GPR_U32(ctx, 31, 0x42B788u);
    ctx->pc = 0x42B784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B780u;
    // 0x42b784: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x42B780u, 0x42B788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B788u;
label_42b788:
    // 0x42b788: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x42b788u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42b78c: 0xc151418  jal         func_545060
    ctx->pc = 0x42B78Cu;
    SET_GPR_U32(ctx, 31, 0x42B794u);
    ctx->pc = 0x42B790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B78Cu;
    // 0x42b790: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545060u, 0x42B78Cu, 0x42B794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B794u;
label_42b794:
    // 0x42b794: 0x922500a0  lbu         $a1, 0xA0($s1)
    ctx->pc = 0x42b794u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x42b798: 0xc105d38  jal         func_4174E0
    ctx->pc = 0x42B798u;
    SET_GPR_U32(ctx, 31, 0x42B7A0u);
    ctx->pc = 0x42B79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B798u;
    // 0x42b79c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4174E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4174E0u, 0x42B798u, 0x42B7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B7A0u;
label_42b7a0:
    // 0x42b7a0: 0x8e2200ac  lw          $v0, 0xAC($s1)
    ctx->pc = 0x42b7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 172)));
    // 0x42b7a4: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x42B7A4u;
    {
        const bool branch_taken_0x42b7a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x42b7a4) {
            ctx->pc = 0x42B7A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42B7A4u;
            // 0x42b7a8: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42B7C4u;
            goto label_42b7c4;
        }
    }
    ctx->pc = 0x42B7ACu;
    // 0x42b7ac: 0x8e2200b0  lw          $v0, 0xB0($s1)
    ctx->pc = 0x42b7acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x42b7b0: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x42B7B0u;
    {
        const bool branch_taken_0x42b7b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x42b7b0) {
            ctx->pc = 0x42B7B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42B7B0u;
            // 0x42b7b4: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42B7C4u;
            goto label_42b7c4;
        }
    }
    ctx->pc = 0x42B7B8u;
    // 0x42b7b8: 0xc105db8  jal         func_4176E0
    ctx->pc = 0x42B7B8u;
    SET_GPR_U32(ctx, 31, 0x42B7C0u);
    ctx->pc = 0x42B7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B7B8u;
    // 0x42b7bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4176E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4176E0u, 0x42B7B8u, 0x42B7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B7C0u;
label_42b7c0:
    // 0x42b7c0: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x42b7c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_42b7c4:
    // 0x42b7c4: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x42B7C4u;
    SET_GPR_U32(ctx, 31, 0x42B7CCu);
    ctx->pc = 0x42B7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B7C4u;
    // 0x42b7c8: 0x26703bc8  addiu       $s0, $s3, 0x3BC8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 15304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x42B7C4u, 0x42B7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B7CCu;
label_42b7cc:
    // 0x42b7cc: 0x9205009c  lbu         $a1, 0x9C($s0)
    ctx->pc = 0x42b7ccu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 156)));
    // 0x42b7d0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x42b7d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42b7d4: 0xc105d78  jal         func_4175E0
    ctx->pc = 0x42B7D4u;
    SET_GPR_U32(ctx, 31, 0x42B7DCu);
    ctx->pc = 0x42B7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B7D4u;
    // 0x42b7d8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4175E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4175E0u, 0x42B7D4u, 0x42B7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B7DCu;
label_42b7dc:
    // 0x42b7dc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x42b7dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42b7e0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x42b7e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42b7e4: 0xa20000bc  sb          $zero, 0xBC($s0)
    ctx->pc = 0x42b7e4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 188), (uint8_t)GPR_U32(ctx, 0));
    // 0x42b7e8: 0xa20000bd  sb          $zero, 0xBD($s0)
    ctx->pc = 0x42b7e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 189), (uint8_t)GPR_U32(ctx, 0));
    // 0x42b7ec: 0xc16320a  jal         func_58C828
    ctx->pc = 0x42B7ECu;
    SET_GPR_U32(ctx, 31, 0x42B7F4u);
    ctx->pc = 0x42B7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B7ECu;
    // 0x42b7f0: 0xae0000a4  sw          $zero, 0xA4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 164), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x42B7ECu, 0x42B7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B7F4u;
label_42b7f4:
    // 0x42b7f4: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42b7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42b7f8: 0xc1547f8  jal         func_551FE0
    ctx->pc = 0x42B7F8u;
    SET_GPR_U32(ctx, 31, 0x42B800u);
    ctx->pc = 0x42B7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B7F8u;
    // 0x42b7fc: 0x2484a4c0  addiu       $a0, $a0, -0x5B40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551FE0u, 0x42B7F8u, 0x42B800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B800u;
label_42b800:
    // 0x42b800: 0xc11ad40  jal         func_46B500
    ctx->pc = 0x42B800u;
    SET_GPR_U32(ctx, 31, 0x42B808u);
    ctx->pc = 0x42B804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B800u;
    // 0x42b804: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B500u, 0x42B800u, 0x42B808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B808u;
label_42b808:
    // 0x42b808: 0xc15c660  jal         func_571980
    ctx->pc = 0x42B808u;
    SET_GPR_U32(ctx, 31, 0x42B810u);
    ctx->pc = 0x571980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571980u, 0x42B808u, 0x42B810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B810u;
label_42b810:
    // 0x42b810: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42b810u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42b814: 0xc1bae42  jal         func_6EB908
    ctx->pc = 0x42B814u;
    SET_GPR_U32(ctx, 31, 0x42B81Cu);
    ctx->pc = 0x42B818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B814u;
    // 0x42b818: 0x2484a5c0  addiu       $a0, $a0, -0x5A40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EB908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB908u, 0x42B814u, 0x42B81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B81Cu;
label_42b81c:
    // 0x42b81c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x42b81cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x42b820: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x42b820u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x42b824: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x42b824u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x42b828: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x42b828u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42b82c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42b82cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42b830: 0x3e00008  jr          $ra
    ctx->pc = 0x42B830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42B834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42B830u;
        // 0x42b834: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42B830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42B838u;
    // 0x42b838: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42b838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42b83c: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x42b83cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x42b840: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42b840u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42b844: 0xc11ad58  jal         func_46B560
    ctx->pc = 0x42B844u;
    SET_GPR_U32(ctx, 31, 0x42B84Cu);
    ctx->pc = 0x42B848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B844u;
    // 0x42b848: 0x24843bc8  addiu       $a0, $a0, 0x3BC8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B560u, 0x42B844u, 0x42B84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B84Cu;
label_42b84c:
    // 0x42b84c: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x42b84cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x42b850: 0xc11ad9e  jal         func_46B678
    ctx->pc = 0x42B850u;
    SET_GPR_U32(ctx, 31, 0x42B858u);
    ctx->pc = 0x42B854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B850u;
    // 0x42b854: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B678u, 0x42B850u, 0x42B858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B858u;
label_42b858:
    // 0x42b858: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42b858u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42b85c: 0xc1bae58  jal         func_6EB960
    ctx->pc = 0x42B85Cu;
    SET_GPR_U32(ctx, 31, 0x42B864u);
    ctx->pc = 0x42B860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B85Cu;
    // 0x42b860: 0x2484a5c0  addiu       $a0, $a0, -0x5A40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EB960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB960u, 0x42B85Cu, 0x42B864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B864u;
label_42b864:
    // 0x42b864: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42b864u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42b868: 0xc15480a  jal         func_552028
    ctx->pc = 0x42B868u;
    SET_GPR_U32(ctx, 31, 0x42B870u);
    ctx->pc = 0x42B86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B868u;
    // 0x42b86c: 0x2484a4c0  addiu       $a0, $a0, -0x5B40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552028u, 0x42B868u, 0x42B870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B870u;
label_42b870:
    // 0x42b870: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42b870u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42b874: 0x3e00008  jr          $ra
    ctx->pc = 0x42B874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42B878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42B874u;
        // 0x42b878: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42B874u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42B87Cu;
    // 0x42b87c: 0x0  nop
    ctx->pc = 0x42b87cu;
    // NOP
    // 0x42b880: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x42b880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x42b884: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x42b884u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x42b888: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x42b888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x42b88c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42b88cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42b890: 0x24503bc8  addiu       $s0, $v0, 0x3BC8
    ctx->pc = 0x42b890u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 15304));
    // 0x42b894: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x42b894u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x42b898: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x42b898u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42b89c: 0xc60100a4  lwc1        $f1, 0xA4($s0)
    ctx->pc = 0x42b89cu;
    { uint32_t bits = FAST_READ32(0x943C6Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x42b8a0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x42b8a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42b8a4: 0x0  nop
    ctx->pc = 0x42b8a4u;
    // NOP
    // 0x42b8a8: 0x45020015  bc1fl       . + 4 + (0x15 << 2)
    ctx->pc = 0x42B8A8u;
    {
        const bool branch_taken_0x42b8a8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x42b8a8) {
            ctx->pc = 0x42B8ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42B8A8u;
            // 0x42b8ac: 0x920200bd  lbu         $v0, 0xBD($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 189)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42B900u;
            goto label_42b900;
        }
    }
    ctx->pc = 0x42B8B0u;
    // 0x42b8b0: 0x460c0840  add.s       $f1, $f1, $f12
    ctx->pc = 0x42b8b0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[12]);
    // 0x42b8b4: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x42b8b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x42b8b8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x42b8b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42b8bc: 0x0  nop
    ctx->pc = 0x42b8bcu;
    // NOP
    // 0x42b8c0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x42b8c0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42b8c4: 0x0  nop
    ctx->pc = 0x42b8c4u;
    // NOP
    // 0x42b8c8: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x42B8C8u;
    {
        const bool branch_taken_0x42b8c8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x42B8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42B8C8u;
        // 0x42b8cc: 0xe60100a4  swc1        $f1, 0xA4($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 164), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x42b8c8) {
            ctx->pc = 0x42B910u;
            goto label_42b910;
        }
    }
    ctx->pc = 0x42B8D0u;
    // 0x42b8d0: 0x920200bc  lbu         $v0, 0xBC($s0)
    ctx->pc = 0x42b8d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 188)));
    // 0x42b8d4: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x42B8D4u;
    {
        const bool branch_taken_0x42b8d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x42b8d4) {
            ctx->pc = 0x42B8D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42B8D4u;
            // 0x42b8d8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42B914u;
            goto label_42b914;
        }
    }
    ctx->pc = 0x42B8DCu;
    // 0x42b8dc: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x42B8DCu;
    SET_GPR_U32(ctx, 31, 0x42B8E4u);
    ctx->pc = 0x42B8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B8DCu;
    // 0x42b8e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x42B8DCu, 0x42B8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B8E4u;
label_42b8e4:
    // 0x42b8e4: 0x9205009c  lbu         $a1, 0x9C($s0)
    ctx->pc = 0x42b8e4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 156)));
    // 0x42b8e8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x42b8e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42b8ec: 0xc105d78  jal         func_4175E0
    ctx->pc = 0x42B8ECu;
    SET_GPR_U32(ctx, 31, 0x42B8F4u);
    ctx->pc = 0x42B8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B8ECu;
    // 0x42b8f0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4175E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4175E0u, 0x42B8ECu, 0x42B8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B8F4u;
label_42b8f4:
    // 0x42b8f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x42b8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42b8f8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x42B8F8u;
    {
        const bool branch_taken_0x42b8f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42B8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42B8F8u;
        // 0x42b8fc: 0xa20200bc  sb          $v0, 0xBC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 188), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42b8f8) {
            ctx->pc = 0x42B910u;
            goto label_42b910;
        }
    }
    ctx->pc = 0x42B900u;
label_42b900:
    // 0x42b900: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x42B900u;
    {
        const bool branch_taken_0x42b900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x42B904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42B900u;
        // 0x42b904: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42b900) {
            ctx->pc = 0x42B914u;
            goto label_42b914;
        }
    }
    ctx->pc = 0x42B908u;
    // 0x42b908: 0xc1060fa  jal         func_4183E8
    ctx->pc = 0x42B908u;
    SET_GPR_U32(ctx, 31, 0x42B910u);
    ctx->pc = 0x4183E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4183E8u, 0x42B908u, 0x42B910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B910u;
label_42b910:
    // 0x42b910: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x42b910u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_42b914:
    // 0x42b914: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42b914u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42b918: 0x3e00008  jr          $ra
    ctx->pc = 0x42B918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42B91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42B918u;
        // 0x42b91c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42B918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42B920u;
}
