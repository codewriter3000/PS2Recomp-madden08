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

// Function: FUN_0051c768
// Address: 0x51c768 - 0x51c970
void FUN_0051c768_0x51c768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0051c768_0x51c768");
#endif

    switch (ctx->pc) {
        case 0x51c7d0u: goto label_51c7d0;
        case 0x51c7dcu: goto label_51c7dc;
        case 0x51c818u: goto label_51c818;
        case 0x51c85cu: goto label_51c85c;
        case 0x51c8c8u: goto label_51c8c8;
        case 0x51c908u: goto label_51c908;
        case 0x51c93cu: goto label_51c93c;
        default: break;
    }

    ctx->pc = 0x51c768u;

    // 0x51c768: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x51c768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x51c76c: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x51c76cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x51c770: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x51c770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x51c774: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x51c774u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c778: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x51c778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x51c77c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x51c77cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c780: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x51c780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x51c784: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x51c784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x51c788: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x51c788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x51c78c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x51c78cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x51c790: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x51c790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x51c794: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x51c794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x51c798: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x51c798u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x51c79c: 0xe7b400d0  swc1        $f20, 0xD0($sp)
    ctx->pc = 0x51c79cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x51c7a0: 0x9282002e  lbu         $v0, 0x2E($s4)
    ctx->pc = 0x51c7a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 46)));
    // 0x51c7a4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x51C7A4u;
    {
        const bool branch_taken_0x51c7a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x51C7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C7A4u;
        // 0x51c7a8: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c7a4) {
            ctx->pc = 0x51C7C4u;
            goto label_51c7c4;
        }
    }
    ctx->pc = 0x51C7ACu;
    // 0x51c7ac: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x51c7acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c7b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x51c7b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51c7b4: 0x2a0a02d  daddu       $s4, $s5, $zero
    ctx->pc = 0x51c7b4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c7b8: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x51c7b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x51c7bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x51C7BCu;
    {
        const bool branch_taken_0x51c7bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51C7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C7BCu;
        // 0x51c7c0: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c7bc) {
            ctx->pc = 0x51C7C8u;
            goto label_51c7c8;
        }
    }
    ctx->pc = 0x51C7C4u;
label_51c7c4:
    // 0x51c7c4: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x51c7c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
label_51c7c8:
    // 0x51c7c8: 0xc14745a  jal         func_51D168
    ctx->pc = 0x51C7C8u;
    SET_GPR_U32(ctx, 31, 0x51C7D0u);
    ctx->pc = 0x51C7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51C7C8u;
    // 0x51c7cc: 0x8e840028  lw          $a0, 0x28($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D168u, 0x51C7C8u, 0x51C7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51C7D0u;
label_51c7d0:
    // 0x51c7d0: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x51c7d0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c7d4: 0xc14df20  jal         func_537C80
    ctx->pc = 0x51C7D4u;
    SET_GPR_U32(ctx, 31, 0x51C7DCu);
    ctx->pc = 0x51C7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51C7D4u;
    // 0x51c7d8: 0x26a40028  addiu       $a0, $s5, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x51C7D4u, 0x51C7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51C7DCu;
label_51c7dc:
    // 0x51c7dc: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x51c7dcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c7e0: 0x8ee2000c  lw          $v0, 0xC($s7)
    ctx->pc = 0x51c7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
    // 0x51c7e4: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x51c7e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x51c7e8: 0x14400055  bnez        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x51C7E8u;
    {
        const bool branch_taken_0x51c7e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x51C7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C7E8u;
        // 0x51c7ec: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c7e8) {
            ctx->pc = 0x51C940u;
            goto label_51c940;
        }
    }
    ctx->pc = 0x51C7F0u;
    // 0x51c7f0: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x51c7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x51c7f4: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x51c7f4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c7f8: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x51c7f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x51c7fc: 0x3c01461c  lui         $at, 0x461C
    ctx->pc = 0x51c7fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17948 << 16));
    // 0x51c800: 0x34214000  ori         $at, $at, 0x4000
    ctx->pc = 0x51c800u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)16384);
    // 0x51c804: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x51c804u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x51c808: 0x2450ffff  addiu       $s0, $v0, -0x1
    ctx->pc = 0x51c808u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x51c80c: 0x6000024  bltz        $s0, . + 4 + (0x24 << 2)
    ctx->pc = 0x51C80Cu;
    {
        const bool branch_taken_0x51c80c = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x51C810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C80Cu;
        // 0x51c810: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c80c) {
            ctx->pc = 0x51C8A0u;
            goto label_51c8a0;
        }
    }
    ctx->pc = 0x51C814u;
    // 0x51c814: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x51c814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_51c818:
    // 0x51c818: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x51c818u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51c81c: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x51C81Cu;
    {
        const bool branch_taken_0x51c81c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x51C820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C81Cu;
        // 0x51c820: 0x8e630008  lw          $v1, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c81c) {
            ctx->pc = 0x51C834u;
            goto label_51c834;
        }
    }
    ctx->pc = 0x51C824u;
    // 0x51c824: 0x101100  sll         $v0, $s0, 4
    ctx->pc = 0x51c824u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x51c828: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x51c828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x51c82c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x51C82Cu;
    {
        const bool branch_taken_0x51c82c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51C830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C82Cu;
        // 0x51c830: 0x9051000c  lbu         $s1, 0xC($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c82c) {
            ctx->pc = 0x51C840u;
            goto label_51c840;
        }
    }
    ctx->pc = 0x51C834u;
label_51c834:
    // 0x51c834: 0x101100  sll         $v0, $s0, 4
    ctx->pc = 0x51c834u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x51c838: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x51c838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x51c83c: 0x9051000d  lbu         $s1, 0xD($v0)
    ctx->pc = 0x51c83cu;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 13)));
label_51c840:
    // 0x51c840: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x51c840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c844: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x51c844u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c848: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x51c848u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c84c: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x51c84cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c850: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x51c850u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x51c854: 0xc1479b8  jal         func_51E6E0
    ctx->pc = 0x51C854u;
    SET_GPR_U32(ctx, 31, 0x51C85Cu);
    ctx->pc = 0x51C858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51C854u;
    // 0x51c858: 0x27a90020  addiu       $t1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51E6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51E6E0u, 0x51C854u, 0x51C85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51C85Cu;
label_51c85c:
    // 0x51c85c: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x51c85cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51c860: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x51c860u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51c864: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x51c864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x51c868: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x51C868u;
    {
        const bool branch_taken_0x51c868 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x51C86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C868u;
        // 0x51c86c: 0x43900b  movn        $s2, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c868) {
            ctx->pc = 0x51C894u;
            goto label_51c894;
        }
    }
    ctx->pc = 0x51C870u;
    // 0x51c870: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x51c870u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x51c874: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x51c874u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x51c878: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x51c878u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51c87c: 0x200f02d  daddu       $fp, $s0, $zero
    ctx->pc = 0x51c87cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c880: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x51c880u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51c884: 0xafb10024  sw          $s1, 0x24($sp)
    ctx->pc = 0x51c884u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 17));
    // 0x51c888: 0xe7a20000  swc1        $f2, 0x0($sp)
    ctx->pc = 0x51c888u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x51c88c: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x51c88cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x51c890: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x51c890u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_51c894:
    // 0x51c894: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x51c894u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x51c898: 0x601ffdf  bgez        $s0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x51C898u;
    {
        const bool branch_taken_0x51c898 = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x51C89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C898u;
        // 0x51c89c: 0x8fa20028  lw          $v0, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c898) {
            ctx->pc = 0x51C818u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_51c818;
        }
    }
    ctx->pc = 0x51C8A0u;
label_51c8a0:
    // 0x51c8a0: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x51c8a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x51c8a4: 0x5440001d  bnel        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x51C8A4u;
    {
        const bool branch_taken_0x51c8a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x51c8a4) {
            ctx->pc = 0x51C8A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51C8A4u;
            // 0x51c8a8: 0x8e620008  lw          $v0, 0x8($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51C91Cu;
            goto label_51c91c;
        }
    }
    ctx->pc = 0x51C8ACu;
    // 0x51c8ac: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x51c8acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x51c8b0: 0x2450ffff  addiu       $s0, $v0, -0x1
    ctx->pc = 0x51c8b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x51c8b4: 0x6000021  bltz        $s0, . + 4 + (0x21 << 2)
    ctx->pc = 0x51C8B4u;
    {
        const bool branch_taken_0x51c8b4 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x51C8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C8B4u;
        // 0x51c8b8: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c8b4) {
            ctx->pc = 0x51C93Cu;
            goto label_51c93c;
        }
    }
    ctx->pc = 0x51C8BCu;
    // 0x51c8bc: 0x109100  sll         $s2, $s0, 4
    ctx->pc = 0x51c8bcu;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x51c8c0: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x51c8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x51c8c4: 0x0  nop
    ctx->pc = 0x51c8c4u;
    // NOP
label_51c8c8:
    // 0x51c8c8: 0x14540005  bne         $v0, $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x51C8C8u;
    {
        const bool branch_taken_0x51c8c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x51C8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C8C8u;
        // 0x51c8cc: 0x8e630008  lw          $v1, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c8c8) {
            ctx->pc = 0x51C8E0u;
            goto label_51c8e0;
        }
    }
    ctx->pc = 0x51C8D0u;
    // 0x51c8d0: 0x101100  sll         $v0, $s0, 4
    ctx->pc = 0x51c8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x51c8d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x51c8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x51c8d8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x51C8D8u;
    {
        const bool branch_taken_0x51c8d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51C8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C8D8u;
        // 0x51c8dc: 0x9051000c  lbu         $s1, 0xC($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c8d8) {
            ctx->pc = 0x51C8ECu;
            goto label_51c8ec;
        }
    }
    ctx->pc = 0x51C8E0u;
label_51c8e0:
    // 0x51c8e0: 0x101100  sll         $v0, $s0, 4
    ctx->pc = 0x51c8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x51c8e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x51c8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x51c8e8: 0x9051000d  lbu         $s1, 0xD($v0)
    ctx->pc = 0x51c8e8u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 13)));
label_51c8ec:
    // 0x51c8ec: 0x723021  addu        $a2, $v1, $s2
    ctx->pc = 0x51c8ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x51c8f0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x51c8f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c8f4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x51c8f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c8f8: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x51c8f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c8fc: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x51c8fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c900: 0xc14781c  jal         func_51E070
    ctx->pc = 0x51C900u;
    SET_GPR_U32(ctx, 31, 0x51C908u);
    ctx->pc = 0x51C904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51C900u;
    // 0x51c904: 0x2652fff0  addiu       $s2, $s2, -0x10 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51E070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51E070u, 0x51C900u, 0x51C908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51C908u;
label_51c908:
    // 0x51c908: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x51c908u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x51c90c: 0x601ffee  bgez        $s0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x51C90Cu;
    {
        const bool branch_taken_0x51c90c = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x51C910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C90Cu;
        // 0x51c910: 0x8fa20028  lw          $v0, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c90c) {
            ctx->pc = 0x51C8C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_51c8c8;
        }
    }
    ctx->pc = 0x51C914u;
    // 0x51c914: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x51C914u;
    {
        const bool branch_taken_0x51c914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51C918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C914u;
        // 0x51c918: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c914) {
            ctx->pc = 0x51C940u;
            goto label_51c940;
        }
    }
    ctx->pc = 0x51C91Cu;
label_51c91c:
    // 0x51c91c: 0x1e3100  sll         $a2, $fp, 4
    ctx->pc = 0x51c91cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 30), 4));
    // 0x51c920: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x51c920u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x51c924: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x51c924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c928: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x51c928u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c92c: 0x463021  addu        $a2, $v0, $a2
    ctx->pc = 0x51c92cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x51c930: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x51c930u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x51c934: 0xc14781c  jal         func_51E070
    ctx->pc = 0x51C934u;
    SET_GPR_U32(ctx, 31, 0x51C93Cu);
    ctx->pc = 0x51C938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51C934u;
    // 0x51c938: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51E070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51E070u, 0x51C934u, 0x51C93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51C93Cu;
label_51c93c:
    // 0x51c93c: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x51c93cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_51c940:
    // 0x51c940: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x51c940u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x51c944: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x51c944u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x51c948: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x51c948u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x51c94c: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x51c94cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x51c950: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x51c950u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x51c954: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x51c954u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x51c958: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x51c958u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x51c95c: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x51c95cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51c960: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x51c960u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51c964: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x51c964u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x51c968: 0x3e00008  jr          $ra
    ctx->pc = 0x51C968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51C96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C968u;
        // 0x51c96c: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51C968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51C970u;
}
