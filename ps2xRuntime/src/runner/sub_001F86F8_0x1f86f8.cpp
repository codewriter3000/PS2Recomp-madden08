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

// Function: sub_001F86F8
// Address: 0x1f86f8 - 0x1f8a38
void sub_001F86F8_0x1f86f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F86F8_0x1f86f8");
#endif

    switch (ctx->pc) {
        case 0x1f8754u: goto label_1f8754;
        case 0x1f876cu: goto label_1f876c;
        case 0x1f87b8u: goto label_1f87b8;
        case 0x1f89b4u: goto label_1f89b4;
        case 0x1f89e0u: goto label_1f89e0;
        default: break;
    }

    ctx->pc = 0x1f86f8u;

    // 0x1f86f8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1f86f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1f86fc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1f86fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1f8700: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1f8700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x1f8704: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1f8704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1f8708: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1f8708u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f870c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1f870cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1f8710: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1f8710u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8714: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x1f8714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x1f8718: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1f8718u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f871c: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x1f871cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x1f8720: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1f8720u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8724: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f8724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f8728: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x1f8728u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x1f872c: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x1f872cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x1f8730: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1f8730u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1f8734: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1f8734u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x1f8738: 0x124000b5  beqz        $s2, . + 4 + (0xB5 << 2)
    ctx->pc = 0x1F8738u;
    {
        const bool branch_taken_0x1f8738 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F873Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8738u;
        // 0x1f873c: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8738) {
            ctx->pc = 0x1F8A10u;
            goto label_1f8a10;
        }
    }
    ctx->pc = 0x1F8740u;
    // 0x1f8740: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f8740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8744: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1f8744u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8748: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x1f8748u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1f874c: 0xc073b90  jal         func_1CEE40
    ctx->pc = 0x1F874Cu;
    SET_GPR_U32(ctx, 31, 0x1F8754u);
    ctx->pc = 0x1F8750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F874Cu;
    // 0x1f8750: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEE40u, 0x1F874Cu, 0x1F8754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8754u;
label_1f8754:
    // 0x1f8754: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1f8754u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8758: 0x166000ae  bnez        $s3, . + 4 + (0xAE << 2)
    ctx->pc = 0x1F8758u;
    {
        const bool branch_taken_0x1f8758 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F875Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8758u;
        // 0x1f875c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8758) {
            ctx->pc = 0x1F8A14u;
            goto label_1f8a14;
        }
    }
    ctx->pc = 0x1F8760u;
    // 0x1f8760: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1f8760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8764: 0xc07c918  jal         func_1F2460
    ctx->pc = 0x1F8764u;
    SET_GPR_U32(ctx, 31, 0x1F876Cu);
    ctx->pc = 0x1F8768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8764u;
    // 0x1f8768: 0x37a5000c  ori         $a1, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2460u, 0x1F8764u, 0x1F876Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F876Cu;
label_1f876c:
    // 0x1f876c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1f876cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8770: 0x166000a8  bnez        $s3, . + 4 + (0xA8 << 2)
    ctx->pc = 0x1F8770u;
    {
        const bool branch_taken_0x1f8770 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F8774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8770u;
        // 0x1f8774: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8770) {
            ctx->pc = 0x1F8A14u;
            goto label_1f8a14;
        }
    }
    ctx->pc = 0x1F8778u;
    // 0x1f8778: 0x8fb00008  lw          $s0, 0x8($sp)
    ctx->pc = 0x1f8778u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1f877c: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F877Cu;
    {
        const bool branch_taken_0x1f877c = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x1F8780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F877Cu;
        // 0x1f8780: 0x101842  srl         $v1, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f877c) {
            ctx->pc = 0x1F8798u;
            goto label_1f8798;
        }
    }
    ctx->pc = 0x1F8784u;
    // 0x1f8784: 0x44906000  mtc1        $s0, $f12
    ctx->pc = 0x1f8784u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f8788: 0x0  nop
    ctx->pc = 0x1f8788u;
    // NOP
    // 0x1f878c: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1f878cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1f8790: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1F8790u;
    {
        const bool branch_taken_0x1f8790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8790) {
            ctx->pc = 0x1F87B0u;
            goto label_1f87b0;
        }
    }
    ctx->pc = 0x1F8798u;
label_1f8798:
    // 0x1f8798: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x1f8798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x1f879c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f879cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f87a0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1f87a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f87a4: 0x0  nop
    ctx->pc = 0x1f87a4u;
    // NOP
    // 0x1f87a8: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1f87a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1f87ac: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x1f87acu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_1f87b0:
    // 0x1f87b0: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x1F87B0u;
    SET_GPR_U32(ctx, 31, 0x1F87B8u);
    ctx->pc = 0x1F87B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F87B0u;
    // 0x1f87b4: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x1F87B0u, 0x1F87B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F87B8u;
label_1f87b8:
    // 0x1f87b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f87b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f87bc: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F87BCu;
    {
        const bool branch_taken_0x1f87bc = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x1F87C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F87BCu;
        // 0x1f87c0: 0x32020001  andi        $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f87bc) {
            ctx->pc = 0x1F87D8u;
            goto label_1f87d8;
        }
    }
    ctx->pc = 0x1F87C4u;
    // 0x1f87c4: 0x44906000  mtc1        $s0, $f12
    ctx->pc = 0x1f87c4u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f87c8: 0x0  nop
    ctx->pc = 0x1f87c8u;
    // NOP
    // 0x1f87cc: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1f87ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1f87d0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1F87D0u;
    {
        const bool branch_taken_0x1f87d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f87d0) {
            ctx->pc = 0x1F87F0u;
            goto label_1f87f0;
        }
    }
    ctx->pc = 0x1F87D8u;
label_1f87d8:
    // 0x1f87d8: 0x101842  srl         $v1, $s0, 1
    ctx->pc = 0x1f87d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x1f87dc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f87dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f87e0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1f87e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f87e4: 0x0  nop
    ctx->pc = 0x1f87e4u;
    // NOP
    // 0x1f87e8: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1f87e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1f87ec: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x1f87ecu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_1f87f0:
    // 0x1f87f0: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x1f87f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x1f87f4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x1f87f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x1f87f8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f87f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f87fc: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F87FCu;
    {
        const bool branch_taken_0x1f87fc = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x1F8800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F87FCu;
        // 0x1f8800: 0x46006102  mul.s       $f4, $f12, $f0 (Delay Slot)
        ctx->f[4] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f87fc) {
            ctx->pc = 0x1F8818u;
            goto label_1f8818;
        }
    }
    ctx->pc = 0x1F8804u;
    // 0x1f8804: 0x44906000  mtc1        $s0, $f12
    ctx->pc = 0x1f8804u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f8808: 0x0  nop
    ctx->pc = 0x1f8808u;
    // NOP
    // 0x1f880c: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1f880cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1f8810: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1F8810u;
    {
        const bool branch_taken_0x1f8810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8810) {
            ctx->pc = 0x1F8834u;
            goto label_1f8834;
        }
    }
    ctx->pc = 0x1F8818u;
label_1f8818:
    // 0x1f8818: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x1f8818u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x1f881c: 0x101842  srl         $v1, $s0, 1
    ctx->pc = 0x1f881cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x1f8820: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f8820u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f8824: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1f8824u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f8828: 0x0  nop
    ctx->pc = 0x1f8828u;
    // NOP
    // 0x1f882c: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1f882cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1f8830: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x1f8830u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_1f8834:
    // 0x1f8834: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x1f8834u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x1f8838: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x1f8838u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x1f883c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f883cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f8840: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F8840u;
    {
        const bool branch_taken_0x1f8840 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x1F8844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8840u;
        // 0x1f8844: 0x46006082  mul.s       $f2, $f12, $f0 (Delay Slot)
        ctx->f[2] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8840) {
            ctx->pc = 0x1F885Cu;
            goto label_1f885c;
        }
    }
    ctx->pc = 0x1F8848u;
    // 0x1f8848: 0x44906000  mtc1        $s0, $f12
    ctx->pc = 0x1f8848u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f884c: 0x0  nop
    ctx->pc = 0x1f884cu;
    // NOP
    // 0x1f8850: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1f8850u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1f8854: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1F8854u;
    {
        const bool branch_taken_0x1f8854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8854) {
            ctx->pc = 0x1F8878u;
            goto label_1f8878;
        }
    }
    ctx->pc = 0x1F885Cu;
label_1f885c:
    // 0x1f885c: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x1f885cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x1f8860: 0x101842  srl         $v1, $s0, 1
    ctx->pc = 0x1f8860u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x1f8864: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f8864u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f8868: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1f8868u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f886c: 0x0  nop
    ctx->pc = 0x1f886cu;
    // NOP
    // 0x1f8870: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1f8870u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1f8874: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x1f8874u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_1f8878:
    // 0x1f8878: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x1f8878u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x1f887c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x1f887cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x1f8880: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f8880u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f8884: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F8884u;
    {
        const bool branch_taken_0x1f8884 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x1F8888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8884u;
        // 0x1f8888: 0x46006042  mul.s       $f1, $f12, $f0 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8884) {
            ctx->pc = 0x1F88A0u;
            goto label_1f88a0;
        }
    }
    ctx->pc = 0x1F888Cu;
    // 0x1f888c: 0x44906000  mtc1        $s0, $f12
    ctx->pc = 0x1f888cu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f8890: 0x0  nop
    ctx->pc = 0x1f8890u;
    // NOP
    // 0x1f8894: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1f8894u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1f8898: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1F8898u;
    {
        const bool branch_taken_0x1f8898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8898) {
            ctx->pc = 0x1F88BCu;
            goto label_1f88bc;
        }
    }
    ctx->pc = 0x1F88A0u;
label_1f88a0:
    // 0x1f88a0: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x1f88a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x1f88a4: 0x101842  srl         $v1, $s0, 1
    ctx->pc = 0x1f88a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x1f88a8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f88a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f88ac: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1f88acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f88b0: 0x0  nop
    ctx->pc = 0x1f88b0u;
    // NOP
    // 0x1f88b4: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1f88b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1f88b8: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x1f88b8u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_1f88bc:
    // 0x1f88bc: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x1f88bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x1f88c0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x1f88c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x1f88c4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f88c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f88c8: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F88C8u;
    {
        const bool branch_taken_0x1f88c8 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x1F88CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F88C8u;
        // 0x1f88cc: 0x460060c2  mul.s       $f3, $f12, $f0 (Delay Slot)
        ctx->f[3] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f88c8) {
            ctx->pc = 0x1F88E4u;
            goto label_1f88e4;
        }
    }
    ctx->pc = 0x1F88D0u;
    // 0x1f88d0: 0x44906000  mtc1        $s0, $f12
    ctx->pc = 0x1f88d0u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f88d4: 0x0  nop
    ctx->pc = 0x1f88d4u;
    // NOP
    // 0x1f88d8: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1f88d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1f88dc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1F88DCu;
    {
        const bool branch_taken_0x1f88dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f88dc) {
            ctx->pc = 0x1F8900u;
            goto label_1f8900;
        }
    }
    ctx->pc = 0x1F88E4u;
label_1f88e4:
    // 0x1f88e4: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x1f88e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x1f88e8: 0x101842  srl         $v1, $s0, 1
    ctx->pc = 0x1f88e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x1f88ec: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f88ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f88f0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1f88f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f88f4: 0x0  nop
    ctx->pc = 0x1f88f4u;
    // NOP
    // 0x1f88f8: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1f88f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1f88fc: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x1f88fcu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_1f8900:
    // 0x1f8900: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x1f8900u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x1f8904: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f8904u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f8908: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f8908u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f890c: 0x12240016  beq         $s1, $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1F890Cu;
    {
        const bool branch_taken_0x1f890c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 4));
        ctx->pc = 0x1F8910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F890Cu;
        // 0x1f8910: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f890c) {
            ctx->pc = 0x1F8968u;
            goto label_1f8968;
        }
    }
    ctx->pc = 0x1F8914u;
    // 0x1f8914: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x1f8914u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1f8918: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F8918u;
    {
        const bool branch_taken_0x1f8918 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F891Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8918u;
        // 0x1f891c: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8918) {
            ctx->pc = 0x1F8930u;
            goto label_1f8930;
        }
    }
    ctx->pc = 0x1F8920u;
    // 0x1f8920: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F8920u;
    {
        const bool branch_taken_0x1f8920 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8920u;
        // 0x1f8924: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8920) {
            ctx->pc = 0x1F8948u;
            goto label_1f8948;
        }
    }
    ctx->pc = 0x1F8928u;
    // 0x1f8928: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x1F8928u;
    {
        const bool branch_taken_0x1f8928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F892Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8928u;
        // 0x1f892c: 0x203102b  sltu        $v0, $s0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8928) {
            ctx->pc = 0x1F89ECu;
            goto label_1f89ec;
        }
    }
    ctx->pc = 0x1F8930u;
label_1f8930:
    // 0x1f8930: 0x12230014  beq         $s1, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1F8930u;
    {
        const bool branch_taken_0x1f8930 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x1F8934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8930u;
        // 0x1f8934: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8930) {
            ctx->pc = 0x1F8984u;
            goto label_1f8984;
        }
    }
    ctx->pc = 0x1F8938u;
    // 0x1f8938: 0x12220020  beq         $s1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1F8938u;
    {
        const bool branch_taken_0x1f8938 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F893Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8938u;
        // 0x1f893c: 0x8fa2000c  lw          $v0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8938) {
            ctx->pc = 0x1F89BCu;
            goto label_1f89bc;
        }
    }
    ctx->pc = 0x1F8940u;
    // 0x1f8940: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x1F8940u;
    {
        const bool branch_taken_0x1f8940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8940u;
        // 0x1f8944: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8940) {
            ctx->pc = 0x1F89E8u;
            goto label_1f89e8;
        }
    }
    ctx->pc = 0x1F8948u;
label_1f8948:
    // 0x1f8948: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x1f8948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1f894c: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1F894Cu;
    {
        const bool branch_taken_0x1f894c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F894Cu;
        // 0x1f8950: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f894c) {
            ctx->pc = 0x1F89E4u;
            goto label_1f89e4;
        }
    }
    ctx->pc = 0x1F8954u;
    // 0x1f8954: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1f8954u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1f8958: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1F8958u;
    {
        const bool branch_taken_0x1f8958 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F895Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8958u;
        // 0x1f895c: 0x46001306  mov.s       $f12, $f2 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8958) {
            ctx->pc = 0x1F89ACu;
            goto label_1f89ac;
        }
    }
    ctx->pc = 0x1F8960u;
    // 0x1f8960: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1F8960u;
    {
        const bool branch_taken_0x1f8960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8960u;
        // 0x1f8964: 0x46001b06  mov.s       $f12, $f3 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8960) {
            ctx->pc = 0x1F89ACu;
            goto label_1f89ac;
        }
    }
    ctx->pc = 0x1F8968u;
label_1f8968:
    // 0x1f8968: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x1f8968u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1f896c: 0x10600019  beqz        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1F896Cu;
    {
        const bool branch_taken_0x1f896c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F896Cu;
        // 0x1f8970: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f896c) {
            ctx->pc = 0x1F89D4u;
            goto label_1f89d4;
        }
    }
    ctx->pc = 0x1F8974u;
    // 0x1f8974: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1F8974u;
    {
        const bool branch_taken_0x1f8974 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F8978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8974u;
        // 0x1f8978: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8974) {
            ctx->pc = 0x1F89A0u;
            goto label_1f89a0;
        }
    }
    ctx->pc = 0x1F897Cu;
    // 0x1f897c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1F897Cu;
    {
        const bool branch_taken_0x1f897c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F897Cu;
        // 0x1f8980: 0x46002306  mov.s       $f12, $f4 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[4]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f897c) {
            ctx->pc = 0x1F89D8u;
            goto label_1f89d8;
        }
    }
    ctx->pc = 0x1F8984u;
label_1f8984:
    // 0x1f8984: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x1f8984u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1f8988: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1F8988u;
    {
        const bool branch_taken_0x1f8988 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F898Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8988u;
        // 0x1f898c: 0x46000b06  mov.s       $f12, $f1 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8988) {
            ctx->pc = 0x1F89D8u;
            goto label_1f89d8;
        }
    }
    ctx->pc = 0x1F8990u;
    // 0x1f8990: 0x14640003  bne         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F8990u;
    {
        const bool branch_taken_0x1f8990 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x1F8994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8990u;
        // 0x1f8994: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8990) {
            ctx->pc = 0x1F89A0u;
            goto label_1f89a0;
        }
    }
    ctx->pc = 0x1F8998u;
    // 0x1f8998: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1F8998u;
    {
        const bool branch_taken_0x1f8998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F899Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8998u;
        // 0x1f899c: 0x46002306  mov.s       $f12, $f4 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[4]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8998) {
            ctx->pc = 0x1F89D8u;
            goto label_1f89d8;
        }
    }
    ctx->pc = 0x1F89A0u;
label_1f89a0:
    // 0x1f89a0: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1F89A0u;
    {
        const bool branch_taken_0x1f89a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F89A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F89A0u;
        // 0x1f89a4: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f89a0) {
            ctx->pc = 0x1F89E8u;
            goto label_1f89e8;
        }
    }
    ctx->pc = 0x1F89A8u;
    // 0x1f89a8: 0x46001306  mov.s       $f12, $f2
    ctx->pc = 0x1f89a8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[2]);
label_1f89ac:
    // 0x1f89ac: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x1F89ACu;
    SET_GPR_U32(ctx, 31, 0x1F89B4u);
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x1F89ACu, 0x1F89B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F89B4u;
label_1f89b4:
    // 0x1f89b4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1F89B4u;
    {
        const bool branch_taken_0x1f89b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F89B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F89B4u;
        // 0x1f89b8: 0x2028023  subu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f89b4) {
            ctx->pc = 0x1F89E4u;
            goto label_1f89e4;
        }
    }
    ctx->pc = 0x1F89BCu;
label_1f89bc:
    // 0x1f89bc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F89BCu;
    {
        const bool branch_taken_0x1f89bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f89bc) {
            ctx->pc = 0x1F89D8u;
            goto label_1f89d8;
        }
    }
    ctx->pc = 0x1F89C4u;
    // 0x1f89c4: 0x50440004  beql        $v0, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F89C4u;
    {
        const bool branch_taken_0x1f89c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x1f89c4) {
            ctx->pc = 0x1F89C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F89C4u;
            // 0x1f89c8: 0x46000b06  mov.s       $f12, $f1 (Delay Slot)
            ctx->f[12] = FPU_MOV_S(ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F89D8u;
            goto label_1f89d8;
        }
    }
    ctx->pc = 0x1F89CCu;
    // 0x1f89cc: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F89CCu;
    {
        const bool branch_taken_0x1f89cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1F89D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F89CCu;
        // 0x1f89d0: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f89cc) {
            ctx->pc = 0x1F89E8u;
            goto label_1f89e8;
        }
    }
    ctx->pc = 0x1F89D4u;
label_1f89d4:
    // 0x1f89d4: 0x46000b06  mov.s       $f12, $f1
    ctx->pc = 0x1f89d4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[1]);
label_1f89d8:
    // 0x1f89d8: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x1F89D8u;
    SET_GPR_U32(ctx, 31, 0x1F89E0u);
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x1F89D8u, 0x1F89E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F89E0u;
label_1f89e0:
    // 0x1f89e0: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x1f89e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_1f89e4:
    // 0x1f89e4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1f89e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1f89e8:
    // 0x1f89e8: 0x203102b  sltu        $v0, $s0, $v1
    ctx->pc = 0x1f89e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_1f89ec:
    // 0x1f89ec: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F89ECu;
    {
        const bool branch_taken_0x1f89ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f89ec) {
            ctx->pc = 0x1F89F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F89ECu;
            // 0x1f89f0: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F8A04u;
            goto label_1f8a04;
        }
    }
    ctx->pc = 0x1F89F4u;
    // 0x1f89f4: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1f89f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1f89f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1f89f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f89fc: 0x64102b  sltu        $v0, $v1, $a0
    ctx->pc = 0x1f89fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1f8a00: 0x62200b  movn        $a0, $v1, $v0
    ctx->pc = 0x1f8a00u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_1f8a04:
    // 0x1f8a04: 0x56600002  bnel        $s3, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1F8A04u;
    {
        const bool branch_taken_0x1f8a04 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f8a04) {
            ctx->pc = 0x1F8A08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F8A04u;
            // 0x1f8a08: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F8A10u;
            goto label_1f8a10;
        }
    }
    ctx->pc = 0x1F8A0Cu;
    // 0x1f8a0c: 0xae440000  sw          $a0, 0x0($s2)
    ctx->pc = 0x1f8a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 4));
label_1f8a10:
    // 0x1f8a10: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x1f8a10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1f8a14:
    // 0x1f8a14: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1f8a14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f8a18: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1f8a18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f8a1c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1f8a1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f8a20: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x1f8a20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f8a24: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f8a24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f8a28: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x1f8a28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1f8a2c: 0x3e00008  jr          $ra
    ctx->pc = 0x1F8A2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F8A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8A2Cu;
        // 0x1f8a30: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F8A2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F8A34u;
    // 0x1f8a34: 0x0  nop
    ctx->pc = 0x1f8a34u;
    // NOP
}
