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

// Function: sub_004F23A8
// Address: 0x4f23a8 - 0x4f25b0
void sub_004F23A8_0x4f23a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004F23A8_0x4f23a8");
#endif

    switch (ctx->pc) {
        case 0x4f2418u: goto label_4f2418;
        case 0x4f242cu: goto label_4f242c;
        case 0x4f2450u: goto label_4f2450;
        case 0x4f2470u: goto label_4f2470;
        case 0x4f249cu: goto label_4f249c;
        case 0x4f24c4u: goto label_4f24c4;
        case 0x4f24ccu: goto label_4f24cc;
        case 0x4f2524u: goto label_4f2524;
        case 0x4f2568u: goto label_4f2568;
        default: break;
    }

    ctx->pc = 0x4f23a8u;

    // 0x4f23a8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4f23a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4f23ac: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4f23acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4f23b0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x4f23b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x4f23b4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x4f23b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f23b8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x4f23b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x4f23bc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4f23bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f23c0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x4f23c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x4f23c4: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x4f23c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f23c8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x4f23c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x4f23cc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x4f23ccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f23d0: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x4f23d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x4f23d4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4f23d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4f23d8: 0xe7b50098  swc1        $f21, 0x98($sp)
    ctx->pc = 0x4f23d8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x4f23dc: 0x12200068  beqz        $s1, . + 4 + (0x68 << 2)
    ctx->pc = 0x4F23DCu;
    {
        const bool branch_taken_0x4f23dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F23E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F23DCu;
        // 0x4f23e0: 0xe7b40090  swc1        $f20, 0x90($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f23dc) {
            ctx->pc = 0x4F2580u;
            goto label_4f2580;
        }
    }
    ctx->pc = 0x4F23E4u;
    // 0x4f23e4: 0x52000067  beql        $s0, $zero, . + 4 + (0x67 << 2)
    ctx->pc = 0x4F23E4u;
    {
        const bool branch_taken_0x4f23e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f23e4) {
            ctx->pc = 0x4F23E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F23E4u;
            // 0x4f23e8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F2584u;
            goto label_4f2584;
        }
    }
    ctx->pc = 0x4F23ECu;
    // 0x4f23ec: 0x52600065  beql        $s3, $zero, . + 4 + (0x65 << 2)
    ctx->pc = 0x4F23ECu;
    {
        const bool branch_taken_0x4f23ec = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f23ec) {
            ctx->pc = 0x4F23F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F23ECu;
            // 0x4f23f0: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F2584u;
            goto label_4f2584;
        }
    }
    ctx->pc = 0x4F23F4u;
    // 0x4f23f4: 0x92620010  lbu         $v0, 0x10($s3)
    ctx->pc = 0x4f23f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x4f23f8: 0x54400057  bnel        $v0, $zero, . + 4 + (0x57 << 2)
    ctx->pc = 0x4F23F8u;
    {
        const bool branch_taken_0x4f23f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f23f8) {
            ctx->pc = 0x4F23FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F23F8u;
            // 0x4f23fc: 0xc66d0004  lwc1        $f13, 0x4($s3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F2558u;
            goto label_4f2558;
        }
    }
    ctx->pc = 0x4F2400u;
    // 0x4f2400: 0x9282000d  lbu         $v0, 0xD($s4)
    ctx->pc = 0x4f2400u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 13)));
    // 0x4f2404: 0x211fa  dsrl        $v0, $v0, 7
    ctx->pc = 0x4f2404u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 7);
    // 0x4f2408: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x4F2408u;
    {
        const bool branch_taken_0x4f2408 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F240Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2408u;
        // 0x4f240c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2408) {
            ctx->pc = 0x4F2484u;
            goto label_4f2484;
        }
    }
    ctx->pc = 0x4F2410u;
    // 0x4f2410: 0xc13c88a  jal         func_4F2228
    ctx->pc = 0x4F2410u;
    SET_GPR_U32(ctx, 31, 0x4F2418u);
    ctx->pc = 0x4F2414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F2410u;
    // 0x4f2414: 0x241500ff  addiu       $s5, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F2228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F2228u, 0x4F2410u, 0x4F2418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F2418u;
label_4f2418:
    // 0x4f2418: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4f2418u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f241c: 0x12550019  beq         $s2, $s5, . + 4 + (0x19 << 2)
    ctx->pc = 0x4F241Cu;
    {
        const bool branch_taken_0x4f241c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 21));
        if (branch_taken_0x4f241c) {
            ctx->pc = 0x4F2484u;
            goto label_4f2484;
        }
    }
    ctx->pc = 0x4F2424u;
    // 0x4f2424: 0xc16dc1a  jal         func_5B7068
    ctx->pc = 0x4F2424u;
    SET_GPR_U32(ctx, 31, 0x4F242Cu);
    ctx->pc = 0x5B7068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7068u, 0x4F2424u, 0x4F242Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F242Cu;
label_4f242c:
    // 0x4f242c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4f242cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f2430: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4f2430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4f2434: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4f2434u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f2438: 0xa3a30010  sb          $v1, 0x10($sp)
    ctx->pc = 0x4f2438u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 3));
    // 0x4f243c: 0xa2120014  sb          $s2, 0x14($s0)
    ctx->pc = 0x4f243cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 18));
    // 0x4f2440: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x4f2440u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4f2444: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4f2444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f2448: 0xc13c98e  jal         func_4F2638
    ctx->pc = 0x4F2448u;
    SET_GPR_U32(ctx, 31, 0x4F2450u);
    ctx->pc = 0x4F244Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F2448u;
    // 0x4f244c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F2638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F2638u, 0x4F2448u, 0x4F2450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F2450u;
label_4f2450:
    // 0x4f2450: 0xa2150014  sb          $s5, 0x14($s0)
    ctx->pc = 0x4f2450u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 21));
    // 0x4f2454: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4f2454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f2458: 0xa2620011  sb          $v0, 0x11($s3)
    ctx->pc = 0x4f2458u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 17), (uint8_t)GPR_U32(ctx, 2));
    // 0x4f245c: 0x268601b0  addiu       $a2, $s4, 0x1B0
    ctx->pc = 0x4f245cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    // 0x4f2460: 0xa2620010  sb          $v0, 0x10($s3)
    ctx->pc = 0x4f2460u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x4f2464: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4f2464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f2468: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4F2468u;
    SET_GPR_U32(ctx, 31, 0x4F2470u);
    ctx->pc = 0x4F246Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F2468u;
    // 0x4f246c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4F2468u, 0x4F2470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F2470u;
label_4f2470:
    // 0x4f2470: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x4f2470u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f2474: 0xe6600004  swc1        $f0, 0x4($s3)
    ctx->pc = 0x4f2474u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
    // 0x4f2478: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x4f2478u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f247c: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x4F247Cu;
    {
        const bool branch_taken_0x4f247c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F2480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F247Cu;
        // 0x4f2480: 0xe6610008  swc1        $f1, 0x8($s3) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f247c) {
            ctx->pc = 0x4F2580u;
            goto label_4f2580;
        }
    }
    ctx->pc = 0x4F2484u;
label_4f2484:
    // 0x4f2484: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x4f2484u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4f2488: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4f2488u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f248c: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4f248cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4f2490: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x4f2490u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4f2494: 0xc1d0824  jal         func_742090
    ctx->pc = 0x4F2494u;
    SET_GPR_U32(ctx, 31, 0x4F249Cu);
    ctx->pc = 0x4F2498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F2494u;
    // 0x4f2498: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x742090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742090u, 0x4F2494u, 0x4F249Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F249Cu;
label_4f249c:
    // 0x4f249c: 0x3c01420e  lui         $at, 0x420E
    ctx->pc = 0x4f249cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16910 << 16));
    // 0x4f24a0: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x4f24a0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x4f24a4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f24a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f24a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4f24a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f24ac: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x4f24acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x4f24b0: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x4f24b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4f24b4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4f24b4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4f24b8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4f24b8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4f24bc: 0xc1d0824  jal         func_742090
    ctx->pc = 0x4F24BCu;
    SET_GPR_U32(ctx, 31, 0x4F24C4u);
    ctx->pc = 0x4F24C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F24BCu;
    // 0x4f24c0: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x742090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742090u, 0x4F24BCu, 0x4F24C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F24C4u;
label_4f24c4:
    // 0x4f24c4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4F24C4u;
    SET_GPR_U32(ctx, 31, 0x4F24CCu);
    ctx->pc = 0x4F24C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F24C4u;
    // 0x4f24c8: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4F24C4u, 0x4F24CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F24CCu;
label_4f24cc:
    // 0x4f24cc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4f24ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4f24d0: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4f24d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4f24d4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f24d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f24d8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4f24d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4f24dc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4f24dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4f24e0: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x4f24e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x4f24e4: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x4f24e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x4f24e8: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4f24e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f24ec: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4f24ecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4f24f0: 0x46150000  add.s       $f0, $f0, $f21
    ctx->pc = 0x4f24f0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
    // 0x4f24f4: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x4f24f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x4f24f8: 0xc68101b0  lwc1        $f1, 0x1B0($s4)
    ctx->pc = 0x4f24f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f24fc: 0x46140834  c.lt.s      $f1, $f20
    ctx->pc = 0x4f24fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f2500: 0x0  nop
    ctx->pc = 0x4f2500u;
    // NOP
    // 0x4f2504: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x4F2504u;
    {
        const bool branch_taken_0x4f2504 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f2504) {
            ctx->pc = 0x4F2508u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F2504u;
            // 0x4f2508: 0xc62c0004  lwc1        $f12, 0x4($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F251Cu;
            goto label_4f251c;
        }
    }
    ctx->pc = 0x4F250Cu;
    // 0x4f250c: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x4f250cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f2510: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x4f2510u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x4f2514: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x4f2514u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x4f2518: 0xc62c0004  lwc1        $f12, 0x4($s1)
    ctx->pc = 0x4f2518u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_4f251c:
    // 0x4f251c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4F251Cu;
    SET_GPR_U32(ctx, 31, 0x4F2524u);
    ctx->pc = 0x4F2520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F251Cu;
    // 0x4f2520: 0xc62d0000  lwc1        $f13, 0x0($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4F251Cu, 0x4F2524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F2524u;
label_4f2524:
    // 0x4f2524: 0x8e8401c8  lw          $a0, 0x1C8($s4)
    ctx->pc = 0x4f2524u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 456)));
    // 0x4f2528: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4f2528u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4f252c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4f252cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4f2530: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4f2530u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f2534: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x4f2534u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4f2538: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4f2538u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4f253c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x4f253cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x4f2540: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x4f2540u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f2544: 0xe6600004  swc1        $f0, 0x4($s3)
    ctx->pc = 0x4f2544u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
    // 0x4f2548: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x4f2548u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f254c: 0xa2650010  sb          $a1, 0x10($s3)
    ctx->pc = 0x4f254cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 16), (uint8_t)GPR_U32(ctx, 5));
    // 0x4f2550: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x4F2550u;
    {
        const bool branch_taken_0x4f2550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F2554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2550u;
        // 0x4f2554: 0xe6610008  swc1        $f1, 0x8($s3) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2550) {
            ctx->pc = 0x4F2580u;
            goto label_4f2580;
        }
    }
    ctx->pc = 0x4F2558u;
label_4f2558:
    // 0x4f2558: 0xe62d0000  swc1        $f13, 0x0($s1)
    ctx->pc = 0x4f2558u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x4f255c: 0xc66c0008  lwc1        $f12, 0x8($s3)
    ctx->pc = 0x4f255cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4f2560: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4F2560u;
    SET_GPR_U32(ctx, 31, 0x4F2568u);
    ctx->pc = 0x4F2564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F2560u;
    // 0x4f2564: 0xe62c0004  swc1        $f12, 0x4($s1) (Delay Slot)
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4F2560u, 0x4F2568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F2568u;
label_4f2568:
    // 0x4f2568: 0x8e8401c8  lw          $a0, 0x1C8($s4)
    ctx->pc = 0x4f2568u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 456)));
    // 0x4f256c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4f256cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4f2570: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4f2570u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4f2574: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x4f2574u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4f2578: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4f2578u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4f257c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x4f257cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_4f2580:
    // 0x4f2580: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4f2580u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_4f2584:
    // 0x4f2584: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4f2584u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4f2588: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4f2588u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4f258c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4f258cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4f2590: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x4f2590u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4f2594: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x4f2594u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4f2598: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4f2598u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4f259c: 0xc7b50098  lwc1        $f21, 0x98($sp)
    ctx->pc = 0x4f259cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4f25a0: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x4f25a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4f25a4: 0x3e00008  jr          $ra
    ctx->pc = 0x4F25A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F25A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F25A4u;
        // 0x4f25a8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F25A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F25ACu;
    // 0x4f25ac: 0x0  nop
    ctx->pc = 0x4f25acu;
    // NOP
}
