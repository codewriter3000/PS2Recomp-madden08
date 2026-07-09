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

// Function: sub_00201B10
// Address: 0x201b10 - 0x201db8
void sub_00201B10_0x201b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00201B10_0x201b10");
#endif

    switch (ctx->pc) {
        case 0x201b84u: goto label_201b84;
        case 0x201b9cu: goto label_201b9c;
        case 0x201bb8u: goto label_201bb8;
        case 0x201bd8u: goto label_201bd8;
        case 0x201bf8u: goto label_201bf8;
        case 0x201cc4u: goto label_201cc4;
        case 0x201d50u: goto label_201d50;
        case 0x201d6cu: goto label_201d6c;
        case 0x201d80u: goto label_201d80;
        default: break;
    }

    ctx->pc = 0x201b10u;

    // 0x201b10: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x201b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x201b14: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x201b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x201b18: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x201b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x201b1c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x201b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x201b20: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x201b20u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201b24: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x201b24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x201b28: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x201b28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201b2c: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x201b2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x201b30: 0x3c054143  lui         $a1, 0x4143
    ctx->pc = 0x201b30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16707 << 16));
    // 0x201b34: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x201b34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x201b38: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x201b38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201b3c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x201b3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x201b40: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x201b40u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201b44: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x201b44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x201b48: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x201b48u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201b4c: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x201b4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x201b50: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x201b50u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201b54: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x201b54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x201b58: 0x140b02d  daddu       $s6, $t2, $zero
    ctx->pc = 0x201b58u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201b5c: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x201b5cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x201b60: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x201b60u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201b64: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x201b64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x201b68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x201b68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201b6c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x201b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x201b70: 0x34a5524f  ori         $a1, $a1, 0x524F
    ctx->pc = 0x201b70u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21071);
    // 0x201b74: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x201b74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x201b78: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x201b78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x201b7c: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x201B7Cu;
    SET_GPR_U32(ctx, 31, 0x201B84u);
    ctx->pc = 0x201B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201B7Cu;
    // 0x201b80: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x201B7Cu, 0x201B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201B84u;
label_201b84:
    // 0x201b84: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x201B84u;
    {
        const bool branch_taken_0x201b84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x201B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201B84u;
        // 0x201b88: 0x3c054143  lui         $a1, 0x4143 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16707 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201b84) {
            ctx->pc = 0x201B9Cu;
            goto label_201b9c;
        }
    }
    ctx->pc = 0x201B8Cu;
    // 0x201b8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x201b8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201b90: 0x34a5524f  ori         $a1, $a1, 0x524F
    ctx->pc = 0x201b90u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21071);
    // 0x201b94: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x201B94u;
    SET_GPR_U32(ctx, 31, 0x201B9Cu);
    ctx->pc = 0x201B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201B94u;
    // 0x201b98: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x201B94u, 0x201B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201B9Cu;
label_201b9c:
    // 0x201b9c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x201b9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x201ba0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x201ba0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201ba4: 0x24a54b08  addiu       $a1, $a1, 0x4B08
    ctx->pc = 0x201ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19208));
    // 0x201ba8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x201ba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201bac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x201bacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201bb0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x201BB0u;
    SET_GPR_U32(ctx, 31, 0x201BB8u);
    ctx->pc = 0x201BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201BB0u;
    // 0x201bb4: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x201BB0u, 0x201BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201BB8u;
label_201bb8:
    // 0x201bb8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x201bb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201bbc: 0x1600005f  bnez        $s0, . + 4 + (0x5F << 2)
    ctx->pc = 0x201BBCu;
    {
        const bool branch_taken_0x201bbc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x201BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201BBCu;
        // 0x201bc0: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201bbc) {
            ctx->pc = 0x201D3Cu;
            goto label_201d3c;
        }
    }
    ctx->pc = 0x201BC4u;
    // 0x201bc4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x201bc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201bc8: 0x24a5cb00  addiu       $a1, $a1, -0x3500
    ctx->pc = 0x201bc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953728));
    // 0x201bcc: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x201bccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x201bd0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x201BD0u;
    SET_GPR_U32(ctx, 31, 0x201BD8u);
    ctx->pc = 0x201BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201BD0u;
    // 0x201bd4: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x201BD0u, 0x201BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201BD8u;
label_201bd8:
    // 0x201bd8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x201bd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201bdc: 0x16000057  bnez        $s0, . + 4 + (0x57 << 2)
    ctx->pc = 0x201BDCu;
    {
        const bool branch_taken_0x201bdc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x201BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201BDCu;
        // 0x201be0: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201bdc) {
            ctx->pc = 0x201D3Cu;
            goto label_201d3c;
        }
    }
    ctx->pc = 0x201BE4u;
    // 0x201be4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x201be4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201be8: 0x24a54b50  addiu       $a1, $a1, 0x4B50
    ctx->pc = 0x201be8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19280));
    // 0x201bec: 0x37a6000c  ori         $a2, $sp, 0xC
    ctx->pc = 0x201becu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x201bf0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x201BF0u;
    SET_GPR_U32(ctx, 31, 0x201BF8u);
    ctx->pc = 0x201BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201BF0u;
    // 0x201bf4: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x201BF0u, 0x201BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201BF8u;
label_201bf8:
    // 0x201bf8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x201bf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201bfc: 0x1600004f  bnez        $s0, . + 4 + (0x4F << 2)
    ctx->pc = 0x201BFCu;
    {
        const bool branch_taken_0x201bfc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x201C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201BFCu;
        // 0x201c00: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201bfc) {
            ctx->pc = 0x201D3Cu;
            goto label_201d3c;
        }
    }
    ctx->pc = 0x201C04u;
    // 0x201c04: 0x2931821  addu        $v1, $s4, $s3
    ctx->pc = 0x201c04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
    // 0x201c08: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x201c08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x201c0c: 0x753821  addu        $a3, $v1, $s5
    ctx->pc = 0x201c0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x201c10: 0x2421026  xor         $v0, $s2, $v0
    ctx->pc = 0x201c10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ GPR_U64(ctx, 2));
    // 0x201c14: 0x4982b  sltu        $s3, $zero, $a0
    ctx->pc = 0x201c14u;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x201c18: 0x4e00006  bltz        $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x201C18u;
    {
        const bool branch_taken_0x201c18 = (GPR_S32(ctx, 7) < 0);
        ctx->pc = 0x201C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201C18u;
        // 0x201c1c: 0x2c520001  sltiu       $s2, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x201c18) {
            ctx->pc = 0x201C34u;
            goto label_201c34;
        }
    }
    ctx->pc = 0x201C20u;
    // 0x201c20: 0x44870000  mtc1        $a3, $f0
    ctx->pc = 0x201c20u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x201c24: 0x0  nop
    ctx->pc = 0x201c24u;
    // NOP
    // 0x201c28: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x201c28u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x201c2c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x201C2Cu;
    {
        const bool branch_taken_0x201c2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x201c2c) {
            ctx->pc = 0x201C50u;
            goto label_201c50;
        }
    }
    ctx->pc = 0x201C34u;
label_201c34:
    // 0x201c34: 0x71842  srl         $v1, $a3, 1
    ctx->pc = 0x201c34u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 7), 1));
    // 0x201c38: 0x30e20001  andi        $v0, $a3, 0x1
    ctx->pc = 0x201c38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x201c3c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x201c3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x201c40: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x201c40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x201c44: 0x0  nop
    ctx->pc = 0x201c44u;
    // NOP
    // 0x201c48: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x201c48u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x201c4c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x201c4cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_201c50:
    // 0x201c50: 0x6200006  bltz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x201C50u;
    {
        const bool branch_taken_0x201c50 = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x201C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201C50u;
        // 0x201c54: 0x111842  srl         $v1, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201c50) {
            ctx->pc = 0x201C6Cu;
            goto label_201c6c;
        }
    }
    ctx->pc = 0x201C58u;
    // 0x201c58: 0x44910800  mtc1        $s1, $f1
    ctx->pc = 0x201c58u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x201c5c: 0x0  nop
    ctx->pc = 0x201c5cu;
    // NOP
    // 0x201c60: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x201c60u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x201c64: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x201C64u;
    {
        const bool branch_taken_0x201c64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x201c64) {
            ctx->pc = 0x201C84u;
            goto label_201c84;
        }
    }
    ctx->pc = 0x201C6Cu;
label_201c6c:
    // 0x201c6c: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x201c6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x201c70: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x201c70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x201c74: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x201c74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x201c78: 0x0  nop
    ctx->pc = 0x201c78u;
    // NOP
    // 0x201c7c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x201c7cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x201c80: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x201c80u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_201c84:
    // 0x201c84: 0x0  nop
    ctx->pc = 0x201c84u;
    // NOP
    // 0x201c88: 0x0  nop
    ctx->pc = 0x201c88u;
    // NOP
    // 0x201c8c: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x201c8cu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[1] = ctx->f[0] / ctx->f[1];
    // 0x201c90: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x201c90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x201c94: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x201c94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x201c98: 0x16000028  bnez        $s0, . + 4 + (0x28 << 2)
    ctx->pc = 0x201C98u;
    {
        const bool branch_taken_0x201c98 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x201C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201C98u;
        // 0x201c9c: 0x46010501  sub.s       $f20, $f0, $f1 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x201c98) {
            ctx->pc = 0x201D3Cu;
            goto label_201d3c;
        }
    }
    ctx->pc = 0x201CA0u;
    // 0x201ca0: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x201ca0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x201ca4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x201ca4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x201ca8: 0x8fa90004  lw          $t1, 0x4($sp)
    ctx->pc = 0x201ca8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x201cac: 0x24a54b88  addiu       $a1, $a1, 0x4B88
    ctx->pc = 0x201cacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19336));
    // 0x201cb0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x201cb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201cb4: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x201cb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x201cb8: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x201cb8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201cbc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x201CBCu;
    SET_GPR_U32(ctx, 31, 0x201CC4u);
    ctx->pc = 0x201CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201CBCu;
    // 0x201cc0: 0x120502d  daddu       $t2, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x201CBCu, 0x201CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201CC4u;
label_201cc4:
    // 0x201cc4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x201cc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201cc8: 0x1600001c  bnez        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x201CC8u;
    {
        const bool branch_taken_0x201cc8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x201CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201CC8u;
        // 0x201ccc: 0xc781d8b0  lwc1        $f1, -0x2750($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294957232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x201cc8) {
            ctx->pc = 0x201D3Cu;
            goto label_201d3c;
        }
    }
    ctx->pc = 0x201CD0u;
    // 0x201cd0: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x201cd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x201cd4: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x201CD4u;
    {
        const bool branch_taken_0x201cd4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x201CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201CD4u;
        // 0x201cd8: 0x46000840  add.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x201cd4) {
            ctx->pc = 0x201CE4u;
            goto label_201ce4;
        }
    }
    ctx->pc = 0x201CDCu;
    // 0x201cdc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x201CDCu;
    {
        const bool branch_taken_0x201cdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201CDCu;
        // 0x201ce0: 0xc780d8b4  lwc1        $f0, -0x274C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294957236)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x201cdc) {
            ctx->pc = 0x201CECu;
            goto label_201cec;
        }
    }
    ctx->pc = 0x201CE4u;
label_201ce4:
    // 0x201ce4: 0x12600002  beqz        $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x201CE4u;
    {
        const bool branch_taken_0x201ce4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x201CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201CE4u;
        // 0x201ce8: 0xc780d8b8  lwc1        $f0, -0x2748($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294957240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x201ce4) {
            ctx->pc = 0x201CF0u;
            goto label_201cf0;
        }
    }
    ctx->pc = 0x201CECu;
label_201cec:
    // 0x201cec: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x201cecu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_201cf0:
    // 0x201cf0: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x201cf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x201cf4: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x201cf4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x201cf8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x201cf8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x201cfc: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x201CFCu;
    {
        const bool branch_taken_0x201cfc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x201D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201CFCu;
        // 0x201d00: 0x46000868  max.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = std::max(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x201cfc) {
            ctx->pc = 0x201D3Cu;
            goto label_201d3c;
        }
    }
    ctx->pc = 0x201D04u;
    // 0x201d04: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x201d04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x201d08: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x201d08u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x201d0c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x201d0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x201d10: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x201d10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x201d14: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x201d14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x201d18: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x201d18u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x201d1c: 0x0  nop
    ctx->pc = 0x201d1cu;
    // NOP
    // 0x201d20: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x201D20u;
    {
        const bool branch_taken_0x201d20 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x201d20) {
            ctx->pc = 0x201D34u;
            goto label_201d34;
        }
    }
    ctx->pc = 0x201D28u;
    // 0x201d28: 0x0  nop
    ctx->pc = 0x201d28u;
    // NOP
    // 0x201d2c: 0x0  nop
    ctx->pc = 0x201d2cu;
    // NOP
    // 0x201d30: 0x46140883  div.s       $f2, $f1, $f20
    ctx->pc = 0x201d30u;
    if (ctx->f[20] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[2] = ctx->f[1] / ctx->f[20];
label_201d34:
    // 0x201d34: 0x56c00001  bnel        $s6, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x201D34u;
    {
        const bool branch_taken_0x201d34 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x201d34) {
            ctx->pc = 0x201D38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x201D34u;
            // 0x201d38: 0xe6c20000  swc1        $f2, 0x0($s6) (Delay Slot)
            { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x201D3Cu;
            goto label_201d3c;
        }
    }
    ctx->pc = 0x201D3Cu;
label_201d3c:
    // 0x201d3c: 0x12e00010  beqz        $s7, . + 4 + (0x10 << 2)
    ctx->pc = 0x201D3Cu;
    {
        const bool branch_taken_0x201d3c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x201D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201D3Cu;
        // 0x201d40: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201d3c) {
            ctx->pc = 0x201D80u;
            goto label_201d80;
        }
    }
    ctx->pc = 0x201D44u;
    // 0x201d44: 0x3c054143  lui         $a1, 0x4143
    ctx->pc = 0x201d44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16707 << 16));
    // 0x201d48: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x201D48u;
    SET_GPR_U32(ctx, 31, 0x201D50u);
    ctx->pc = 0x201D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201D48u;
    // 0x201d4c: 0x34a5524f  ori         $a1, $a1, 0x524F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21071);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x201D48u, 0x201D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201D50u;
label_201d50:
    // 0x201d50: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x201D50u;
    {
        const bool branch_taken_0x201d50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x201D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201D50u;
        // 0x201d54: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201d50) {
            ctx->pc = 0x201D84u;
            goto label_201d84;
        }
    }
    ctx->pc = 0x201D58u;
    // 0x201d58: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x201D58u;
    {
        const bool branch_taken_0x201d58 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x201D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201D58u;
        // 0x201d5c: 0x3c054143  lui         $a1, 0x4143 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16707 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201d58) {
            ctx->pc = 0x201D74u;
            goto label_201d74;
        }
    }
    ctx->pc = 0x201D60u;
    // 0x201d60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x201d60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201d64: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x201D64u;
    SET_GPR_U32(ctx, 31, 0x201D6Cu);
    ctx->pc = 0x201D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201D64u;
    // 0x201d68: 0x34a5524f  ori         $a1, $a1, 0x524F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21071);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x201D64u, 0x201D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201D6Cu;
label_201d6c:
    // 0x201d6c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x201D6Cu;
    {
        const bool branch_taken_0x201d6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201D6Cu;
        // 0x201d70: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201d6c) {
            ctx->pc = 0x201D80u;
            goto label_201d80;
        }
    }
    ctx->pc = 0x201D74u;
label_201d74:
    // 0x201d74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x201d74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201d78: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x201D78u;
    SET_GPR_U32(ctx, 31, 0x201D80u);
    ctx->pc = 0x201D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201D78u;
    // 0x201d7c: 0x34a5524f  ori         $a1, $a1, 0x524F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21071);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x201D78u, 0x201D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201D80u;
label_201d80:
    // 0x201d80: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x201d80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_201d84:
    // 0x201d84: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x201d84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x201d88: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x201d88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x201d8c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x201d8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x201d90: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x201d90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x201d94: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x201d94u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x201d98: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x201d98u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x201d9c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x201d9cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x201da0: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x201da0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x201da4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x201da4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x201da8: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x201da8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x201dac: 0x3e00008  jr          $ra
    ctx->pc = 0x201DACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x201DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201DACu;
        // 0x201db0: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x201DACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x201DB4u;
    // 0x201db4: 0x0  nop
    ctx->pc = 0x201db4u;
    // NOP
}
