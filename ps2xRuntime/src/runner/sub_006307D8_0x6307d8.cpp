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

// Function: sub_006307D8
// Address: 0x6307d8 - 0x630980
void sub_006307D8_0x6307d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006307D8_0x6307d8");
#endif

    switch (ctx->pc) {
        case 0x630814u: goto label_630814;
        case 0x630824u: goto label_630824;
        case 0x630834u: goto label_630834;
        case 0x630848u: goto label_630848;
        case 0x63085cu: goto label_63085c;
        case 0x630874u: goto label_630874;
        case 0x630880u: goto label_630880;
        case 0x630890u: goto label_630890;
        case 0x6308dcu: goto label_6308dc;
        default: break;
    }

    ctx->pc = 0x6307d8u;

    // 0x6307d8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x6307d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x6307dc: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x6307dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x6307e0: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x6307e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x6307e4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x6307e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6307e8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x6307e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x6307ec: 0x30be00ff  andi        $fp, $a1, 0xFF
    ctx->pc = 0x6307ecu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6307f0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x6307f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x6307f4: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x6307f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x6307f8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x6307f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x6307fc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x6307fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x630800: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x630800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x630804: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x630804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x630808: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x630808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x63080c: 0xc1548a6  jal         func_552298
    ctx->pc = 0x63080Cu;
    SET_GPR_U32(ctx, 31, 0x630814u);
    ctx->pc = 0x630810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63080Cu;
    // 0x630810: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552298u, 0x63080Cu, 0x630814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630814u;
label_630814:
    // 0x630814: 0x10500005  beq         $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x630814u;
    {
        const bool branch_taken_0x630814 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x630814) {
            ctx->pc = 0x63082Cu;
            goto label_63082c;
        }
    }
    ctx->pc = 0x63081Cu;
    // 0x63081c: 0xc15499e  jal         func_552678
    ctx->pc = 0x63081Cu;
    SET_GPR_U32(ctx, 31, 0x630824u);
    ctx->pc = 0x552678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552678u, 0x63081Cu, 0x630824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630824u;
label_630824:
    // 0x630824: 0x1450004a  bne         $v0, $s0, . + 4 + (0x4A << 2)
    ctx->pc = 0x630824u;
    {
        const bool branch_taken_0x630824 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x630828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x630824u;
        // 0x630828: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x630824) {
            ctx->pc = 0x630950u;
            goto label_630950;
        }
    }
    ctx->pc = 0x63082Cu;
label_63082c:
    // 0x63082c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x63082Cu;
    SET_GPR_U32(ctx, 31, 0x630834u);
    ctx->pc = 0x630830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63082Cu;
    // 0x630830: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x63082Cu, 0x630834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630834u;
label_630834:
    // 0x630834: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x630834u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x630838: 0x3c161000  lui         $s6, 0x1000
    ctx->pc = 0x630838u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)4096 << 16));
    // 0x63083c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x63083cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x630840: 0x2671004c  addiu       $s1, $s3, 0x4C
    ctx->pc = 0x630840u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 76));
    // 0x630844: 0x0  nop
    ctx->pc = 0x630844u;
    // NOP
label_630848:
    // 0x630848: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x630848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63084c: 0x328500ff  andi        $a1, $s4, 0xFF
    ctx->pc = 0x63084cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x630850: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x630850u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x630854: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x630854u;
    SET_GPR_U32(ctx, 31, 0x63085Cu);
    ctx->pc = 0x630858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x630854u;
    // 0x630858: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x630854u, 0x63085Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63085Cu;
label_63085c:
    // 0x63085c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x63085cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x630860: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x630860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x630864: 0x52020035  beql        $s0, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x630864u;
    {
        const bool branch_taken_0x630864 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x630864) {
            ctx->pc = 0x630868u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x630864u;
            // 0x630868: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63093Cu;
            goto label_63093c;
        }
    }
    ctx->pc = 0x63086Cu;
    // 0x63086c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x63086Cu;
    SET_GPR_U32(ctx, 31, 0x630874u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x63086Cu, 0x630874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630874u;
label_630874:
    // 0x630874: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x630874u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x630878: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x630878u;
    SET_GPR_U32(ctx, 31, 0x630880u);
    ctx->pc = 0x63087Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x630878u;
    // 0x63087c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x630878u, 0x630880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630880u;
label_630880:
    // 0x630880: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x630880u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x630884: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x630884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x630888: 0xc18c8ea  jal         func_6323A8
    ctx->pc = 0x630888u;
    SET_GPR_U32(ctx, 31, 0x630890u);
    ctx->pc = 0x63088Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x630888u;
    // 0x63088c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6323A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6323A8u, 0x630888u, 0x630890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630890u;
label_630890:
    // 0x630890: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x630890u;
    {
        const bool branch_taken_0x630890 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x630890) {
            ctx->pc = 0x6308A8u;
            goto label_6308a8;
        }
    }
    ctx->pc = 0x630898u;
    // 0x630898: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x630898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x63089c: 0x561024  and         $v0, $v0, $s6
    ctx->pc = 0x63089cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 22));
    // 0x6308a0: 0x50560006  beql        $v0, $s6, . + 4 + (0x6 << 2)
    ctx->pc = 0x6308A0u;
    {
        const bool branch_taken_0x6308a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        if (branch_taken_0x6308a0) {
            ctx->pc = 0x6308A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6308A0u;
            // 0x6308a4: 0xc6210000  lwc1        $f1, 0x0($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x6308BCu;
            goto label_6308bc;
        }
    }
    ctx->pc = 0x6308A8u;
label_6308a8:
    // 0x6308a8: 0x13c00003  beqz        $fp, . + 4 + (0x3 << 2)
    ctx->pc = 0x6308A8u;
    {
        const bool branch_taken_0x6308a8 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x6308ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6308A8u;
        // 0x6308ac: 0x2672004c  addiu       $s2, $s3, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6308a8) {
            ctx->pc = 0x6308B8u;
            goto label_6308b8;
        }
    }
    ctx->pc = 0x6308B0u;
    // 0x6308b0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6308B0u;
    {
        const bool branch_taken_0x6308b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6308B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6308B0u;
        // 0x6308b4: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6308b0) {
            ctx->pc = 0x6308D4u;
            goto label_6308d4;
        }
    }
    ctx->pc = 0x6308B8u;
label_6308b8:
    // 0x6308b8: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x6308b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_6308bc:
    // 0x6308bc: 0x2672004c  addiu       $s2, $s3, 0x4C
    ctx->pc = 0x6308bcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 76));
    // 0x6308c0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6308c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6308c4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6308c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6308c8: 0x0  nop
    ctx->pc = 0x6308c8u;
    // NOP
    // 0x6308cc: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x6308ccu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x6308d0: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x6308d0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
label_6308d4:
    // 0x6308d4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x6308D4u;
    SET_GPR_U32(ctx, 31, 0x6308DCu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x6308D4u, 0x6308DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6308DCu;
label_6308dc:
    // 0x6308dc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x6308dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x6308e0: 0x260401b0  addiu       $a0, $s0, 0x1B0
    ctx->pc = 0x6308e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x6308e4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x6308e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x6308e8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x6308e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x6308ec: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x6308ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x6308f0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x6308f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x6308f4: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x6308f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x6308f8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x6308f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6308fc: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x6308fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x630900: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x630900u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x630904: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x630904u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x630908: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x630908u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x63090c: 0x0  nop
    ctx->pc = 0x63090cu;
    // NOP
    // 0x630910: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x630910u;
    {
        const bool branch_taken_0x630910 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x630914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x630910u;
        // 0x630914: 0x26650060  addiu       $a1, $s3, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x630910) {
            ctx->pc = 0x630924u;
            goto label_630924;
        }
    }
    ctx->pc = 0x630918u;
    // 0x630918: 0xb41821  addu        $v1, $a1, $s4
    ctx->pc = 0x630918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 20)));
    // 0x63091c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x63091cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x630920: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x630920u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_630924:
    // 0x630924: 0xb41021  addu        $v0, $a1, $s4
    ctx->pc = 0x630924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 20)));
    // 0x630928: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x630928u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x63092c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x63092Cu;
    {
        const bool branch_taken_0x63092c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x630930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63092Cu;
        // 0x630930: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63092c) {
            ctx->pc = 0x63093Cu;
            goto label_63093c;
        }
    }
    ctx->pc = 0x630934u;
    // 0x630934: 0x2551021  addu        $v0, $s2, $s5
    ctx->pc = 0x630934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 21)));
    // 0x630938: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x630938u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_63093c:
    // 0x63093c: 0x26b50004  addiu       $s5, $s5, 0x4
    ctx->pc = 0x63093cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x630940: 0x2e820005  sltiu       $v0, $s4, 0x5
    ctx->pc = 0x630940u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x630944: 0x1440ffc0  bnez        $v0, . + 4 + (-0x40 << 2)
    ctx->pc = 0x630944u;
    {
        const bool branch_taken_0x630944 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x630948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x630944u;
        // 0x630948: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x630944) {
            ctx->pc = 0x630848u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_630848;
        }
    }
    ctx->pc = 0x63094Cu;
    // 0x63094c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x63094cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_630950:
    // 0x630950: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x630950u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x630954: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x630954u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x630958: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x630958u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x63095c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x63095cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x630960: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x630960u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x630964: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x630964u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x630968: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x630968u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x63096c: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x63096cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x630970: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x630970u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x630974: 0x3e00008  jr          $ra
    ctx->pc = 0x630974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x630978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x630974u;
        // 0x630978: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x630974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63097Cu;
    // 0x63097c: 0x0  nop
    ctx->pc = 0x63097cu;
    // NOP
}
