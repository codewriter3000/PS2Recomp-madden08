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

// Function: sub_004E53D8
// Address: 0x4e53d8 - 0x4e5590
void sub_004E53D8_0x4e53d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004E53D8_0x4e53d8");
#endif

    switch (ctx->pc) {
        case 0x4e5418u: goto label_4e5418;
        case 0x4e5428u: goto label_4e5428;
        case 0x4e5434u: goto label_4e5434;
        case 0x4e5468u: goto label_4e5468;
        case 0x4e5478u: goto label_4e5478;
        case 0x4e5494u: goto label_4e5494;
        case 0x4e54a4u: goto label_4e54a4;
        case 0x4e54b4u: goto label_4e54b4;
        case 0x4e54dcu: goto label_4e54dc;
        case 0x4e54f4u: goto label_4e54f4;
        case 0x4e5504u: goto label_4e5504;
        case 0x4e5514u: goto label_4e5514;
        case 0x4e5520u: goto label_4e5520;
        default: break;
    }

    ctx->pc = 0x4e53d8u;

    // 0x4e53d8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x4e53d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x4e53dc: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x4e53dcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x4e53e0: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x4e53e0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4e53e4: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4e53e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4e53e8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4e53e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4e53ec: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x4e53ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4e53f0: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x4e53f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x4e53f4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x4e53f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e53f8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4e53f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4e53fc: 0x30b500ff  andi        $s5, $a1, 0xFF
    ctx->pc = 0x4e53fcu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x4e5400: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4e5400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4e5404: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4e5404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4e5408: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4e5408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4e540c: 0xe7b40004  swc1        $f20, 0x4($sp)
    ctx->pc = 0x4e540cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4e5410: 0xc1783f0  jal         func_5E0FC0
    ctx->pc = 0x4E5410u;
    SET_GPR_U32(ctx, 31, 0x4E5418u);
    ctx->pc = 0x4E5414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5410u;
    // 0x4e5414: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x4E5410u, 0x4E5418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5418u;
label_4e5418:
    // 0x4e5418: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4E5418u;
    {
        const bool branch_taken_0x4e5418 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E541Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5418u;
        // 0x4e541c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5418) {
            ctx->pc = 0x4E5460u;
            goto label_4e5460;
        }
    }
    ctx->pc = 0x4E5420u;
    // 0x4e5420: 0xc12fe82  jal         func_4BFA08
    ctx->pc = 0x4E5420u;
    SET_GPR_U32(ctx, 31, 0x4E5428u);
    ctx->pc = 0x4E5424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5420u;
    // 0x4e5424: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BFA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BFA08u, 0x4E5420u, 0x4E5428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5428u;
label_4e5428:
    // 0x4e5428: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4e5428u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4e542c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4E542Cu;
    SET_GPR_U32(ctx, 31, 0x4E5434u);
    ctx->pc = 0x4E5430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E542Cu;
    // 0x4e5430: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4E542Cu, 0x4E5434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5434u;
label_4e5434:
    // 0x4e5434: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x4e5434u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x4e5438: 0x8e8501c8  lw          $a1, 0x1C8($s4)
    ctx->pc = 0x4e5438u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 456)));
    // 0x4e543c: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x4e543cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x4e5440: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x4e5440u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x4e5444: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4e5444u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4e5448: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x4e5448u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x4e544c: 0x443024  and         $a2, $v0, $a0
    ctx->pc = 0x4e544cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4e5450: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x4e5450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x4e5454: 0x31d43  sra         $v1, $v1, 21
    ctx->pc = 0x4e5454u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 21));
    // 0x4e5458: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x4E5458u;
    {
        const bool branch_taken_0x4e5458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E545Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5458u;
        // 0x4e545c: 0x30710007  andi        $s1, $v1, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5458) {
            ctx->pc = 0x4E5548u;
            goto label_4e5548;
        }
    }
    ctx->pc = 0x4E5460u;
label_4e5460:
    // 0x4e5460: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4E5460u;
    SET_GPR_U32(ctx, 31, 0x4E5468u);
    ctx->pc = 0x4E5464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5460u;
    // 0x4e5464: 0x92900001  lbu         $s0, 0x1($s4) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4E5460u, 0x4E5468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5468u;
label_4e5468:
    // 0x4e5468: 0x16020037  bne         $s0, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x4E5468u;
    {
        const bool branch_taken_0x4e5468 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x4e5468) {
            ctx->pc = 0x4E5548u;
            goto label_4e5548;
        }
    }
    ctx->pc = 0x4E5470u;
    // 0x4e5470: 0xc147480  jal         func_51D200
    ctx->pc = 0x4E5470u;
    SET_GPR_U32(ctx, 31, 0x4E5478u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4E5470u, 0x4E5478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5478u;
label_4e5478:
    // 0x4e5478: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4e5478u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e547c: 0x12400019  beqz        $s2, . + 4 + (0x19 << 2)
    ctx->pc = 0x4E547Cu;
    {
        const bool branch_taken_0x4e547c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E5480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E547Cu;
        // 0x4e5480: 0x265301d8  addiu       $s3, $s2, 0x1D8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 472));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e547c) {
            ctx->pc = 0x4E54E4u;
            goto label_4e54e4;
        }
    }
    ctx->pc = 0x4E5484u;
    // 0x4e5484: 0x265001b0  addiu       $s0, $s2, 0x1B0
    ctx->pc = 0x4e5484u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x4e5488: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4e5488u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e548c: 0xc1fcd76  jal         func_7F35D8
    ctx->pc = 0x4E548Cu;
    SET_GPR_U32(ctx, 31, 0x4E5494u);
    ctx->pc = 0x4E5490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E548Cu;
    // 0x4e5490: 0x269101b0  addiu       $s1, $s4, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35D8u, 0x4E548Cu, 0x4E5494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5494u;
label_4e5494:
    // 0x4e5494: 0xc64d01d8  lwc1        $f13, 0x1D8($s2)
    ctx->pc = 0x4e5494u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4e5498: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4e5498u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4e549c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4E549Cu;
    SET_GPR_U32(ctx, 31, 0x4E54A4u);
    ctx->pc = 0x4E54A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E549Cu;
    // 0x4e54a0: 0xc64c01dc  lwc1        $f12, 0x1DC($s2) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 476)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4E549Cu, 0x4E54A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E54A4u;
label_4e54a4:
    // 0x4e54a4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4e54a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e54a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4e54a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e54ac: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x4E54ACu;
    SET_GPR_U32(ctx, 31, 0x4E54B4u);
    ctx->pc = 0x4E54B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E54ACu;
    // 0x4e54b0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x4E54ACu, 0x4E54B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E54B4u;
label_4e54b4:
    // 0x4e54b4: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x4e54b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x4e54b8: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4e54b8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4e54bc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4e54bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4e54c0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4e54c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e54c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4e54c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e54c8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4e54c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e54cc: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x4e54ccu;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x4e54d0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x4e54d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e54d4: 0xc18a83a  jal         func_62A0E8
    ctx->pc = 0x4E54D4u;
    SET_GPR_U32(ctx, 31, 0x4E54DCu);
    ctx->pc = 0x4E54D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E54D4u;
    // 0x4e54d8: 0x46000386  mov.s       $f14, $f0 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x62A0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62A0E8u, 0x4E54D4u, 0x4E54DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E54DCu;
label_4e54dc:
    // 0x4e54dc: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x4E54DCu;
    {
        const bool branch_taken_0x4e54dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E54E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E54DCu;
        // 0x4e54e0: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e54dc) {
            ctx->pc = 0x4E5524u;
            goto label_4e5524;
        }
    }
    ctx->pc = 0x4E54E4u;
label_4e54e4:
    // 0x4e54e4: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x4e54e4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x4e54e8: 0xe7b40018  swc1        $f20, 0x18($sp)
    ctx->pc = 0x4e54e8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x4e54ec: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4E54ECu;
    SET_GPR_U32(ctx, 31, 0x4E54F4u);
    ctx->pc = 0x4E54F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E54ECu;
    // 0x4e54f0: 0xe7b40014  swc1        $f20, 0x14($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4E54ECu, 0x4E54F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E54F4u;
label_4e54f4:
    // 0x4e54f4: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x4e54f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4e54f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4e54f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e54fc: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4E54FCu;
    SET_GPR_U32(ctx, 31, 0x4E5504u);
    ctx->pc = 0x4E5500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E54FCu;
    // 0x4e5500: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4E54FCu, 0x4E5504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5504u;
label_4e5504:
    // 0x4e5504: 0x268601b0  addiu       $a2, $s4, 0x1B0
    ctx->pc = 0x4e5504u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    // 0x4e5508: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4e5508u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e550c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4E550Cu;
    SET_GPR_U32(ctx, 31, 0x4E5514u);
    ctx->pc = 0x4E5510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E550Cu;
    // 0x4e5510: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4E550Cu, 0x4E5514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5514u;
label_4e5514:
    // 0x4e5514: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x4e5514u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4e5518: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4E5518u;
    SET_GPR_U32(ctx, 31, 0x4E5520u);
    ctx->pc = 0x4E551Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5518u;
    // 0x4e551c: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4E5518u, 0x4E5520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5520u;
label_4e5520:
    // 0x4e5520: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4e5520u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4e5524:
    // 0x4e5524: 0x8e8401c8  lw          $a0, 0x1C8($s4)
    ctx->pc = 0x4e5524u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 456)));
    // 0x4e5528: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4e5528u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4e552c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4e552cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4e5530: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x4e5530u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x4e5534: 0xc42023  subu        $a0, $a2, $a0
    ctx->pc = 0x4e5534u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x4e5538: 0x833024  and         $a2, $a0, $v1
    ctx->pc = 0x4e5538u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x4e553c: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x4e553cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x4e5540: 0x21543  sra         $v0, $v0, 21
    ctx->pc = 0x4e5540u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 21));
    // 0x4e5544: 0x30510007  andi        $s1, $v0, 0x7
    ctx->pc = 0x4e5544u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
label_4e5548:
    // 0x4e5548: 0x27828c78  addiu       $v0, $gp, -0x7388
    ctx->pc = 0x4e5548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937720));
    // 0x4e554c: 0x12a00003  beqz        $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E554Cu;
    {
        const bool branch_taken_0x4e554c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E5550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E554Cu;
        // 0x4e5550: 0x2221021  addu        $v0, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e554c) {
            ctx->pc = 0x4E555Cu;
            goto label_4e555c;
        }
    }
    ctx->pc = 0x4E5554u;
    // 0x4e5554: 0x27828c80  addiu       $v0, $gp, -0x7380
    ctx->pc = 0x4e5554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937728));
    // 0x4e5558: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x4e5558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_4e555c:
    // 0x4e555c: 0x90510000  lbu         $s1, 0x0($v0)
    ctx->pc = 0x4e555cu;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4e5560: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4e5560u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5564: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4e5564u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4e5568: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4e5568u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4e556c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4e556cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4e5570: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4e5570u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4e5574: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4e5574u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4e5578: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x4e5578u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4e557c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4e557cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4e5580: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x4e5580u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4e5584: 0x3e00008  jr          $ra
    ctx->pc = 0x4E5584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E5588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5584u;
        // 0x4e5588: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E5584u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E558Cu;
    // 0x4e558c: 0x0  nop
    ctx->pc = 0x4e558cu;
    // NOP
}
