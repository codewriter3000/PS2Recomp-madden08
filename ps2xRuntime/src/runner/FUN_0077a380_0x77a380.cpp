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

// Function: FUN_0077a380
// Address: 0x77a380 - 0x77a4b0
void FUN_0077a380_0x77a380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0077a380_0x77a380");
#endif

    switch (ctx->pc) {
        case 0x77a3f8u: goto label_77a3f8;
        case 0x77a408u: goto label_77a408;
        case 0x77a410u: goto label_77a410;
        case 0x77a41cu: goto label_77a41c;
        case 0x77a430u: goto label_77a430;
        case 0x77a454u: goto label_77a454;
        case 0x77a468u: goto label_77a468;
        case 0x77a474u: goto label_77a474;
        case 0x77a484u: goto label_77a484;
        default: break;
    }

    ctx->pc = 0x77a380u;

    // 0x77a380: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x77a380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x77a384: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x77a384u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x77a388: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x77a388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x77a38c: 0x519c0  sll         $v1, $a1, 7
    ctx->pc = 0x77a38cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 7));
    // 0x77a390: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x77a390u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a394: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x77a394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x77a398: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x77a398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x77a39c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x77a39cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x77a3a0: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x77a3a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x77a3a4: 0x24630050  addiu       $v1, $v1, 0x50
    ctx->pc = 0x77a3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 80));
    // 0x77a3a8: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x77a3a8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x77a3ac: 0x2439821  addu        $s3, $s2, $v1
    ctx->pc = 0x77a3acu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x77a3b0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x77a3b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x77a3b4: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x77a3b4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x77a3b8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x77a3b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x77a3bc: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x77a3bcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a3c0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x77a3c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x77a3c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x77a3c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x77a3c8: 0x8c4405d0  lw          $a0, 0x5D0($v0)
    ctx->pc = 0x77a3c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1488)));
    // 0x77a3cc: 0x1080002d  beqz        $a0, . + 4 + (0x2D << 2)
    ctx->pc = 0x77A3CCu;
    {
        const bool branch_taken_0x77a3cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x77A3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77A3CCu;
        // 0x77a3d0: 0xe0b02d  daddu       $s6, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77a3cc) {
            ctx->pc = 0x77A484u;
            goto label_77a484;
        }
    }
    ctx->pc = 0x77A3D4u;
    // 0x77a3d4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x77a3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x77a3d8: 0x58940  sll         $s1, $a1, 5
    ctx->pc = 0x77a3d8u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x77a3dc: 0x24542998  addiu       $s4, $v0, 0x2998
    ctx->pc = 0x77a3dcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 10648));
    // 0x77a3e0: 0x2341821  addu        $v1, $s1, $s4
    ctx->pc = 0x77a3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
    // 0x77a3e4: 0x9062001c  lbu         $v0, 0x1C($v1)
    ctx->pc = 0x77a3e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x77a3e8: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x77A3E8u;
    {
        const bool branch_taken_0x77a3e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x77A3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77A3E8u;
        // 0x77a3ec: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77a3e8) {
            ctx->pc = 0x77A488u;
            goto label_77a488;
        }
    }
    ctx->pc = 0x77A3F0u;
    // 0x77a3f0: 0xc1ecbda  jal         func_7B2F68
    ctx->pc = 0x77A3F0u;
    SET_GPR_U32(ctx, 31, 0x77A3F8u);
    ctx->pc = 0x7B2F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F68u, 0x77A3F0u, 0x77A3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77A3F8u;
label_77a3f8:
    // 0x77a3f8: 0x12a00005  beqz        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x77A3F8u;
    {
        const bool branch_taken_0x77a3f8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x77A3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77A3F8u;
        // 0x77a3fc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77a3f8) {
            ctx->pc = 0x77A410u;
            goto label_77a410;
        }
    }
    ctx->pc = 0x77A400u;
    // 0x77a400: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x77A400u;
    SET_GPR_U32(ctx, 31, 0x77A408u);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x77A400u, 0x77A408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77A408u;
label_77a408:
    // 0x77a408: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x77A408u;
    SET_GPR_U32(ctx, 31, 0x77A410u);
    ctx->pc = 0x77A40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77A408u;
    // 0x77a40c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x77A408u, 0x77A410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77A410u;
label_77a410:
    // 0x77a410: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x77a410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a414: 0xc206010  jal         func_818040
    ctx->pc = 0x77A414u;
    SET_GPR_U32(ctx, 31, 0x77A41Cu);
    ctx->pc = 0x77A418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77A414u;
    // 0x77a418: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818040u, 0x77A414u, 0x77A41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77A41Cu;
label_77a41c:
    // 0x77a41c: 0x2911021  addu        $v0, $s4, $s1
    ctx->pc = 0x77a41cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    // 0x77a420: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x77a420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a424: 0xc44c000c  lwc1        $f12, 0xC($v0)
    ctx->pc = 0x77a424u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x77a428: 0xc2061e8  jal         func_8187A0
    ctx->pc = 0x77A428u;
    SET_GPR_U32(ctx, 31, 0x77A430u);
    ctx->pc = 0x77A42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77A428u;
    // 0x77a42c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187A0u, 0x77A428u, 0x77A430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77A430u;
label_77a430:
    // 0x77a430: 0x2911021  addu        $v0, $s4, $s1
    ctx->pc = 0x77a430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    // 0x77a434: 0xc64e070c  lwc1        $f14, 0x70C($s2)
    ctx->pc = 0x77a434u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 1804)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x77a438: 0xc44f0018  lwc1        $f15, 0x18($v0)
    ctx->pc = 0x77a438u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x77a43c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x77a43cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a440: 0xc64c0704  lwc1        $f12, 0x704($s2)
    ctx->pc = 0x77a440u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 1796)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x77a444: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x77a444u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a448: 0x460fa3c2  mul.s       $f15, $f20, $f15
    ctx->pc = 0x77a448u;
    ctx->f[15] = FPU_MUL_S(ctx->f[20], ctx->f[15]);
    // 0x77a44c: 0xc2061f2  jal         func_8187C8
    ctx->pc = 0x77A44Cu;
    SET_GPR_U32(ctx, 31, 0x77A454u);
    ctx->pc = 0x77A450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77A44Cu;
    // 0x77a450: 0xc64d0708  lwc1        $f13, 0x708($s2) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 1800)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187C8u, 0x77A44Cu, 0x77A454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77A454u;
label_77a454:
    // 0x77a454: 0x12c00004  beqz        $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x77A454u;
    {
        const bool branch_taken_0x77a454 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x77A458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77A454u;
        // 0x77a458: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77a454) {
            ctx->pc = 0x77A468u;
            goto label_77a468;
        }
    }
    ctx->pc = 0x77A45Cu;
    // 0x77a45c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x77a45cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a460: 0xc20600a  jal         func_818028
    ctx->pc = 0x77A460u;
    SET_GPR_U32(ctx, 31, 0x77A468u);
    ctx->pc = 0x77A464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77A460u;
    // 0x77a464: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818028u, 0x77A460u, 0x77A468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77A468u;
label_77a468:
    // 0x77a468: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x77a468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a46c: 0xc20612c  jal         func_8184B0
    ctx->pc = 0x77A46Cu;
    SET_GPR_U32(ctx, 31, 0x77A474u);
    ctx->pc = 0x77A470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77A46Cu;
    // 0x77a470: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8184B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8184B0u, 0x77A46Cu, 0x77A474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77A474u;
label_77a474:
    // 0x77a474: 0x12a00004  beqz        $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x77A474u;
    {
        const bool branch_taken_0x77a474 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x77A478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77A474u;
        // 0x77a478: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77a474) {
            ctx->pc = 0x77A488u;
            goto label_77a488;
        }
    }
    ctx->pc = 0x77A47Cu;
    // 0x77a47c: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x77A47Cu;
    SET_GPR_U32(ctx, 31, 0x77A484u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x77A47Cu, 0x77A484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77A484u;
label_77a484:
    // 0x77a484: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x77a484u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_77a488:
    // 0x77a488: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x77a488u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x77a48c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x77a48cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x77a490: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x77a490u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x77a494: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x77a494u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x77a498: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x77a498u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77a49c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x77a49cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77a4a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x77a4a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77a4a4: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x77a4a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x77a4a8: 0x3e00008  jr          $ra
    ctx->pc = 0x77A4A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77A4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77A4A8u;
        // 0x77a4ac: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77A4A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77A4B0u;
}
