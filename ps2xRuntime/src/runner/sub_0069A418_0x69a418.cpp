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

// Function: sub_0069A418
// Address: 0x69a418 - 0x69a580
void sub_0069A418_0x69a418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069A418_0x69a418");
#endif

    switch (ctx->pc) {
        case 0x69a44cu: goto label_69a44c;
        case 0x69a460u: goto label_69a460;
        case 0x69a468u: goto label_69a468;
        case 0x69a53cu: goto label_69a53c;
        case 0x69a558u: goto label_69a558;
        default: break;
    }

    ctx->pc = 0x69a418u;

    // 0x69a418: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x69a418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x69a41c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x69a41cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x69a420: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x69a420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x69a424: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x69a424u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a428: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x69a428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x69a42c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x69a42cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a430: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x69a430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x69a434: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x69a434u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a438: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x69a438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x69a43c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x69a43cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x69a440: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69a440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69a444: 0xc1760e0  jal         func_5D8380
    ctx->pc = 0x69A444u;
    SET_GPR_U32(ctx, 31, 0x69A44Cu);
    ctx->pc = 0x69A448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69A444u;
    // 0x69a448: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8380u, 0x69A444u, 0x69A44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69A44Cu;
label_69a44c:
    // 0x69a44c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x69a44cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a450: 0x1240000e  beqz        $s2, . + 4 + (0xE << 2)
    ctx->pc = 0x69A450u;
    {
        const bool branch_taken_0x69a450 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x69A454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69A450u;
        // 0x69a454: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69a450) {
            ctx->pc = 0x69A48Cu;
            goto label_69a48c;
        }
    }
    ctx->pc = 0x69A458u;
    // 0x69a458: 0x2413000c  addiu       $s3, $zero, 0xC
    ctx->pc = 0x69a458u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x69a45c: 0x0  nop
    ctx->pc = 0x69a45cu;
    // NOP
label_69a460:
    // 0x69a460: 0xc176450  jal         func_5D9140
    ctx->pc = 0x69A460u;
    SET_GPR_U32(ctx, 31, 0x69A468u);
    ctx->pc = 0x69A464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69A460u;
    // 0x69a464: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x69A460u, 0x69A468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69A468u;
label_69a468:
    // 0x69a468: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x69A468u;
    {
        const bool branch_taken_0x69a468 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x69a468) {
            ctx->pc = 0x69A46Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69A468u;
            // 0x69a46c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69A47Cu;
            goto label_69a47c;
        }
    }
    ctx->pc = 0x69A470u;
    // 0x69a470: 0x54530003  bnel        $v0, $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x69A470u;
    {
        const bool branch_taken_0x69a470 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x69a470) {
            ctx->pc = 0x69A474u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69A470u;
            // 0x69a474: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69A480u;
            goto label_69a480;
        }
    }
    ctx->pc = 0x69A478u;
    // 0x69a478: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x69a478u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_69a47c:
    // 0x69a47c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x69a47cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_69a480:
    // 0x69a480: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x69a480u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x69a484: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x69A484u;
    {
        const bool branch_taken_0x69a484 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x69A488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69A484u;
        // 0x69a488: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69a484) {
            ctx->pc = 0x69A460u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_69a460;
        }
    }
    ctx->pc = 0x69A48Cu;
label_69a48c:
    // 0x69a48c: 0x1240002d  beqz        $s2, . + 4 + (0x2D << 2)
    ctx->pc = 0x69A48Cu;
    {
        const bool branch_taken_0x69a48c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x69A490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69A48Cu;
        // 0x69a490: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69a48c) {
            ctx->pc = 0x69A544u;
            goto label_69a544;
        }
    }
    ctx->pc = 0x69A494u;
    // 0x69a494: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x69A494u;
    {
        const bool branch_taken_0x69a494 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x69A498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69A494u;
        // 0x69a498: 0x244689a0  addiu       $a2, $v0, -0x7660 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936992));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69a494) {
            ctx->pc = 0x69A4B0u;
            goto label_69a4b0;
        }
    }
    ctx->pc = 0x69A49Cu;
    // 0x69a49c: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x69a49cu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x69a4a0: 0x0  nop
    ctx->pc = 0x69a4a0u;
    // NOP
    // 0x69a4a4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x69a4a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x69a4a8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x69A4A8u;
    {
        const bool branch_taken_0x69a4a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x69a4a8) {
            ctx->pc = 0x69A4CCu;
            goto label_69a4cc;
        }
    }
    ctx->pc = 0x69A4B0u;
label_69a4b0:
    // 0x69a4b0: 0x101842  srl         $v1, $s0, 1
    ctx->pc = 0x69a4b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x69a4b4: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x69a4b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x69a4b8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x69a4b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x69a4bc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x69a4bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x69a4c0: 0x0  nop
    ctx->pc = 0x69a4c0u;
    // NOP
    // 0x69a4c4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x69a4c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x69a4c8: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x69a4c8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_69a4cc:
    // 0x69a4cc: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x69a4ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x69a4d0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x69a4d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x69a4d4: 0x6400006  bltz        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x69A4D4u;
    {
        const bool branch_taken_0x69a4d4 = (GPR_S32(ctx, 18) < 0);
        ctx->pc = 0x69A4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69A4D4u;
        // 0x69a4d8: 0x46000842  mul.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x69a4d4) {
            ctx->pc = 0x69A4F0u;
            goto label_69a4f0;
        }
    }
    ctx->pc = 0x69A4DCu;
    // 0x69a4dc: 0x44920000  mtc1        $s2, $f0
    ctx->pc = 0x69a4dcu;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x69a4e0: 0x0  nop
    ctx->pc = 0x69a4e0u;
    // NOP
    // 0x69a4e4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x69a4e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x69a4e8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x69A4E8u;
    {
        const bool branch_taken_0x69a4e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x69a4e8) {
            ctx->pc = 0x69A50Cu;
            goto label_69a50c;
        }
    }
    ctx->pc = 0x69A4F0u;
label_69a4f0:
    // 0x69a4f0: 0x121842  srl         $v1, $s2, 1
    ctx->pc = 0x69a4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 18), 1));
    // 0x69a4f4: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x69a4f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
    // 0x69a4f8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x69a4f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x69a4fc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x69a4fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x69a500: 0x0  nop
    ctx->pc = 0x69a500u;
    // NOP
    // 0x69a504: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x69a504u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x69a508: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x69a508u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_69a50c:
    // 0x69a50c: 0x0  nop
    ctx->pc = 0x69a50cu;
    // NOP
    // 0x69a510: 0x0  nop
    ctx->pc = 0x69a510u;
    // NOP
    // 0x69a514: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x69a514u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[0] = ctx->f[1] / ctx->f[0];
    // 0x69a518: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x69a518u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x69a51c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x69a51cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x69a520: 0x0  nop
    ctx->pc = 0x69a520u;
    // NOP
    // 0x69a524: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x69a524u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x69a528: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x69a528u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x69a52c: 0x44072000  mfc1        $a3, $f4
    ctx->pc = 0x69a52cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x69a530: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x69a530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a534: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x69A534u;
    SET_GPR_U32(ctx, 31, 0x69A53Cu);
    ctx->pc = 0x69A538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69A534u;
    // 0x69a538: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x69A534u, 0x69A53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69A53Cu;
label_69a53c:
    // 0x69a53c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x69A53Cu;
    {
        const bool branch_taken_0x69a53c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69A540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69A53Cu;
        // 0x69a540: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69a53c) {
            ctx->pc = 0x69A55Cu;
            goto label_69a55c;
        }
    }
    ctx->pc = 0x69A544u;
label_69a544:
    // 0x69a544: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x69a544u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x69a548: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x69a548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a54c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x69a54cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a550: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x69A550u;
    SET_GPR_U32(ctx, 31, 0x69A558u);
    ctx->pc = 0x69A554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69A550u;
    // 0x69a554: 0x24c689a8  addiu       $a2, $a2, -0x7658 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294937000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x69A550u, 0x69A558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69A558u;
label_69a558:
    // 0x69a558: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x69a558u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_69a55c:
    // 0x69a55c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x69a55cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x69a560: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x69a560u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x69a564: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x69a564u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x69a568: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x69a568u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x69a56c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x69a56cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69a570: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69a570u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69a574: 0x3e00008  jr          $ra
    ctx->pc = 0x69A574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69A578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69A574u;
        // 0x69a578: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69A574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69A57Cu;
    // 0x69a57c: 0x0  nop
    ctx->pc = 0x69a57cu;
    // NOP
}
