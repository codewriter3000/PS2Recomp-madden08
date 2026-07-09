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

// Function: sub_001972A0
// Address: 0x1972a0 - 0x197478
void sub_001972A0_0x1972a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001972A0_0x1972a0");
#endif

    switch (ctx->pc) {
        case 0x1972f0u: goto label_1972f0;
        case 0x197308u: goto label_197308;
        case 0x197324u: goto label_197324;
        case 0x197348u: goto label_197348;
        case 0x19736cu: goto label_19736c;
        case 0x1973f8u: goto label_1973f8;
        case 0x197434u: goto label_197434;
        default: break;
    }

    ctx->pc = 0x1972a0u;

    // 0x1972a0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1972a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1972a4: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x1972a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x1972a8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x1972a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x1972ac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1972acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1972b0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x1972b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x1972b4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1972b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1972b8: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x1972b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x1972bc: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x1972bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x1972c0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1972c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1972c4: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x1972c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x1972c8: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x1972c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x1972cc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1972ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1972d0: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x1972d0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x1972d4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1972d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1972d8: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1972d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1972dc: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x1972dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x1972e0: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1972e0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1972e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1972e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1972e8: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1972E8u;
    SET_GPR_U32(ctx, 31, 0x1972F0u);
    ctx->pc = 0x1972ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1972E8u;
    // 0x1972ec: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1972E8u, 0x1972F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1972F0u;
label_1972f0:
    // 0x1972f0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1972F0u;
    {
        const bool branch_taken_0x1972f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1972F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1972F0u;
        // 0x1972f4: 0x3c05464e  lui         $a1, 0x464E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1972f0) {
            ctx->pc = 0x197308u;
            goto label_197308;
        }
    }
    ctx->pc = 0x1972F8u;
    // 0x1972f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1972f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1972fc: 0x34a54952  ori         $a1, $a1, 0x4952
    ctx->pc = 0x1972fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    // 0x197300: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x197300u;
    SET_GPR_U32(ctx, 31, 0x197308u);
    ctx->pc = 0x197304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197300u;
    // 0x197304: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x197300u, 0x197308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197308u;
label_197308:
    // 0x197308: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x197308u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19730c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x19730cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197310: 0x24a55b98  addiu       $a1, $a1, 0x5B98
    ctx->pc = 0x197310u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23448));
    // 0x197314: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x197314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197318: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x197318u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19731c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19731Cu;
    SET_GPR_U32(ctx, 31, 0x197324u);
    ctx->pc = 0x197320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19731Cu;
    // 0x197320: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19731Cu, 0x197324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197324u;
label_197324:
    // 0x197324: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x197324u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x197328: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x197328u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x19732c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x19732cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x197330: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x197330u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197334: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x197334u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197338: 0x2416002d  addiu       $s6, $zero, 0x2D
    ctx->pc = 0x197338u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x19733c: 0x3c150011  lui         $s5, 0x11
    ctx->pc = 0x19733cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)17 << 16));
    // 0x197340: 0x2414007e  addiu       $s4, $zero, 0x7E
    ctx->pc = 0x197340u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 126));
    // 0x197344: 0x3a0882d  daddu       $s1, $sp, $zero
    ctx->pc = 0x197344u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_197348:
    // 0x197348: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x197348u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x19734c: 0x50f60031  beql        $a3, $s6, . + 4 + (0x31 << 2)
    ctx->pc = 0x19734Cu;
    {
        const bool branch_taken_0x19734c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 22));
        if (branch_taken_0x19734c) {
            ctx->pc = 0x197350u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19734Cu;
            // 0x197350: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x197414u;
            goto label_197414;
        }
    }
    ctx->pc = 0x197354u;
    // 0x197354: 0x5640002f  bnel        $s2, $zero, . + 4 + (0x2F << 2)
    ctx->pc = 0x197354u;
    {
        const bool branch_taken_0x197354 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x197354) {
            ctx->pc = 0x197358u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x197354u;
            // 0x197358: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x197414u;
            goto label_197414;
        }
    }
    ctx->pc = 0x19735Cu;
    // 0x19735c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19735cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197360: 0x26a566f0  addiu       $a1, $s5, 0x66F0
    ctx->pc = 0x197360u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 26352));
    // 0x197364: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x197364u;
    SET_GPR_U32(ctx, 31, 0x19736Cu);
    ctx->pc = 0x197368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197364u;
    // 0x197368: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x197364u, 0x19736Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19736Cu;
label_19736c:
    // 0x19736c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x19736cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x197370: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x197370u;
    {
        const bool branch_taken_0x197370 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x197374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197370u;
        // 0x197374: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197370) {
            ctx->pc = 0x19738Cu;
            goto label_19738c;
        }
    }
    ctx->pc = 0x197378u;
    // 0x197378: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x197378u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19737c: 0x0  nop
    ctx->pc = 0x19737cu;
    // NOP
    // 0x197380: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x197380u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x197384: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x197384u;
    {
        const bool branch_taken_0x197384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x197388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197384u;
        // 0x197388: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197384) {
            ctx->pc = 0x1973ACu;
            goto label_1973ac;
        }
    }
    ctx->pc = 0x19738Cu;
label_19738c:
    // 0x19738c: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x19738cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x197390: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x197390u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x197394: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x197394u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x197398: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x197398u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19739c: 0x0  nop
    ctx->pc = 0x19739cu;
    // NOP
    // 0x1973a0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1973a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1973a4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1973a4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x1973a8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1973a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1973ac:
    // 0x1973ac: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x1973acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1973b0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1973b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1973b4: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1973B4u;
    {
        const bool branch_taken_0x1973b4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1973B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1973B4u;
        // 0x1973b8: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1973b4) {
            ctx->pc = 0x1973D0u;
            goto label_1973d0;
        }
    }
    ctx->pc = 0x1973BCu;
    // 0x1973bc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1973bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1973c0: 0x0  nop
    ctx->pc = 0x1973c0u;
    // NOP
    // 0x1973c4: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1973c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1973c8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1973C8u;
    {
        const bool branch_taken_0x1973c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1973CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1973C8u;
        // 0x1973cc: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1973c8) {
            ctx->pc = 0x1973ECu;
            goto label_1973ec;
        }
    }
    ctx->pc = 0x1973D0u;
label_1973d0:
    // 0x1973d0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1973d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1973d4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1973d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1973d8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1973d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1973dc: 0x0  nop
    ctx->pc = 0x1973dcu;
    // NOP
    // 0x1973e0: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1973e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1973e4: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x1973e4u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
    // 0x1973e8: 0x46146302  mul.s       $f12, $f12, $f20
    ctx->pc = 0x1973e8u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
label_1973ec:
    // 0x1973ec: 0x460c0b02  mul.s       $f12, $f1, $f12
    ctx->pc = 0x1973ecu;
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
    // 0x1973f0: 0xc1e1f4a  jal         func_787D28
    ctx->pc = 0x1973F0u;
    SET_GPR_U32(ctx, 31, 0x1973F8u);
    ctx->pc = 0x1973F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1973F0u;
    // 0x1973f4: 0x460c0300  add.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x787D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x787D28u, 0x1973F0u, 0x1973F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1973F8u;
label_1973f8:
    // 0x1973f8: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1973f8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x1973fc: 0x44032000  mfc1        $v1, $f4
    ctx->pc = 0x1973fcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x197400: 0x2c64007f  sltiu       $a0, $v1, 0x7F
    ctx->pc = 0x197400u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)127) ? 1 : 0);
    // 0x197404: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x197404u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197408: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x197408u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x19740c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x19740cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x197410: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x197410u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_197414:
    // 0x197414: 0x2e620002  sltiu       $v0, $s3, 0x2
    ctx->pc = 0x197414u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x197418: 0x1440ffcb  bnez        $v0, . + 4 + (-0x35 << 2)
    ctx->pc = 0x197418u;
    {
        const bool branch_taken_0x197418 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19741Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197418u;
        // 0x19741c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197418) {
            ctx->pc = 0x197348u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_197348;
        }
    }
    ctx->pc = 0x197420u;
    // 0x197420: 0x12e00005  beqz        $s7, . + 4 + (0x5 << 2)
    ctx->pc = 0x197420u;
    {
        const bool branch_taken_0x197420 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x197424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197420u;
        // 0x197424: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197420) {
            ctx->pc = 0x197438u;
            goto label_197438;
        }
    }
    ctx->pc = 0x197428u;
    // 0x197428: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x197428u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x19742c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x19742Cu;
    SET_GPR_U32(ctx, 31, 0x197434u);
    ctx->pc = 0x197430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19742Cu;
    // 0x197430: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x19742Cu, 0x197434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197434u;
label_197434:
    // 0x197434: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x197434u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_197438:
    // 0x197438: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x197438u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19743c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x19743cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x197440: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x197440u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x197444: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x197444u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x197448: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x197448u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x19744c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x19744cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x197450: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x197450u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x197454: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x197454u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x197458: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x197458u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19745c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x19745cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x197460: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x197460u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x197464: 0x3e00008  jr          $ra
    ctx->pc = 0x197464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x197468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197464u;
        // 0x197468: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19746Cu;
    // 0x19746c: 0x0  nop
    ctx->pc = 0x19746cu;
    // NOP
    // 0x197470: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x197470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x197474: 0x0  nop
    ctx->pc = 0x197474u;
    // NOP
}
