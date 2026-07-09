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

// Function: FUN_0075bc48
// Address: 0x75bc48 - 0x75bfb0
void FUN_0075bc48_0x75bc48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0075bc48_0x75bc48");
#endif

    switch (ctx->pc) {
        case 0x75bd04u: goto label_75bd04;
        case 0x75bd28u: goto label_75bd28;
        case 0x75bd78u: goto label_75bd78;
        case 0x75bda8u: goto label_75bda8;
        case 0x75bdecu: goto label_75bdec;
        case 0x75be10u: goto label_75be10;
        case 0x75be2cu: goto label_75be2c;
        case 0x75be3cu: goto label_75be3c;
        case 0x75be98u: goto label_75be98;
        case 0x75beacu: goto label_75beac;
        case 0x75bec0u: goto label_75bec0;
        case 0x75bedcu: goto label_75bedc;
        case 0x75befcu: goto label_75befc;
        case 0x75bf24u: goto label_75bf24;
        default: break;
    }

    ctx->pc = 0x75bc48u;

    // 0x75bc48: 0x27bdfd70  addiu       $sp, $sp, -0x290
    ctx->pc = 0x75bc48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966640));
    // 0x75bc4c: 0x7fb10250  sq          $s1, 0x250($sp)
    ctx->pc = 0x75bc4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 17));
    // 0x75bc50: 0x7fb50210  sq          $s5, 0x210($sp)
    ctx->pc = 0x75bc50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 21));
    // 0x75bc54: 0x7fb00260  sq          $s0, 0x260($sp)
    ctx->pc = 0x75bc54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 16));
    // 0x75bc58: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x75bc58u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75bc5c: 0x7fb20240  sq          $s2, 0x240($sp)
    ctx->pc = 0x75bc5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 18));
    // 0x75bc60: 0x26b1002c  addiu       $s1, $s5, 0x2C
    ctx->pc = 0x75bc60u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), 44));
    // 0x75bc64: 0x7fb30230  sq          $s3, 0x230($sp)
    ctx->pc = 0x75bc64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 19));
    // 0x75bc68: 0x7fb40220  sq          $s4, 0x220($sp)
    ctx->pc = 0x75bc68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 20));
    // 0x75bc6c: 0x7fb60200  sq          $s6, 0x200($sp)
    ctx->pc = 0x75bc6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 22));
    // 0x75bc70: 0x7fb701f0  sq          $s7, 0x1F0($sp)
    ctx->pc = 0x75bc70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 23));
    // 0x75bc74: 0x7fbe01e0  sq          $fp, 0x1E0($sp)
    ctx->pc = 0x75bc74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 30));
    // 0x75bc78: 0xffbf01d0  sd          $ra, 0x1D0($sp)
    ctx->pc = 0x75bc78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 464), GPR_U64(ctx, 31));
    // 0x75bc7c: 0xe7b60280  swc1        $f22, 0x280($sp)
    ctx->pc = 0x75bc7cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 640), bits); }
    // 0x75bc80: 0xe7b50278  swc1        $f21, 0x278($sp)
    ctx->pc = 0x75bc80u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 632), bits); }
    // 0x75bc84: 0xe7b40270  swc1        $f20, 0x270($sp)
    ctx->pc = 0x75bc84u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 624), bits); }
    // 0x75bc88: 0xafa501c0  sw          $a1, 0x1C0($sp)
    ctx->pc = 0x75bc88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 448), GPR_U32(ctx, 5));
    // 0x75bc8c: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x75bc8cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x75bc90: 0xafa201c4  sw          $v0, 0x1C4($sp)
    ctx->pc = 0x75bc90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 2));
    // 0x75bc94: 0x27a20040  addiu       $v0, $sp, 0x40
    ctx->pc = 0x75bc94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x75bc98: 0x8fa301c4  lw          $v1, 0x1C4($sp)
    ctx->pc = 0x75bc98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
    // 0x75bc9c: 0x106000b5  beqz        $v1, . + 4 + (0xB5 << 2)
    ctx->pc = 0x75BC9Cu;
    {
        const bool branch_taken_0x75bc9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x75BCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75BC9Cu;
        // 0x75bca0: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75bc9c) {
            ctx->pc = 0x75BF74u;
            goto label_75bf74;
        }
    }
    ctx->pc = 0x75BCA4u;
    // 0x75bca4: 0x96240004  lhu         $a0, 0x4($s1)
    ctx->pc = 0x75bca4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x75bca8: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x75bca8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75bcac: 0x24540004  addiu       $s4, $v0, 0x4
    ctx->pc = 0x75bcacu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x75bcb0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x75bcb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x75bcb4: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x75bcb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x75bcb8: 0x92850008  lbu         $a1, 0x8($s4)
    ctx->pc = 0x75bcb8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x75bcbc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x75bcbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x75bcc0: 0xc6b5001c  lwc1        $f21, 0x1C($s5)
    ctx->pc = 0x75bcc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x75bcc4: 0x24440007  addiu       $a0, $v0, 0x7
    ctx->pc = 0x75bcc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 7));
    // 0x75bcc8: 0x8e920024  lw          $s2, 0x24($s4)
    ctx->pc = 0x75bcc8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
    // 0x75bccc: 0x2442000e  addiu       $v0, $v0, 0xE
    ctx->pc = 0x75bcccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14));
    // 0x75bcd0: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x75bcd0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x75bcd4: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x75bcd4u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x75bcd8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x75bcd8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x75bcdc: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x75bcdcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x75bce0: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x75BCE0u;
    {
        const bool branch_taken_0x75bce0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x75BCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75BCE0u;
        // 0x75bce4: 0xafa201c8  sw          $v0, 0x1C8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 456), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75bce0) {
            ctx->pc = 0x75BD0Cu;
            goto label_75bd0c;
        }
    }
    ctx->pc = 0x75BCE8u;
    // 0x75bce8: 0x8ea60020  lw          $a2, 0x20($s5)
    ctx->pc = 0x75bce8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
    // 0x75bcec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x75bcecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75bcf0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x75bcf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75bcf4: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x75bcf4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x75bcf8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x75bcf8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75bcfc: 0xc1d691c  jal         func_75A470
    ctx->pc = 0x75BCFCu;
    SET_GPR_U32(ctx, 31, 0x75BD04u);
    ctx->pc = 0x75BD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75BCFCu;
    // 0x75bd00: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75A470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75A470u, 0x75BCFCu, 0x75BD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75BD04u;
label_75bd04:
    // 0x75bd04: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x75BD04u;
    {
        const bool branch_taken_0x75bd04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75BD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75BD04u;
        // 0x75bd08: 0x2653000c  addiu       $s3, $s2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75bd04) {
            ctx->pc = 0x75BD2Cu;
            goto label_75bd2c;
        }
    }
    ctx->pc = 0x75BD0Cu;
label_75bd0c:
    // 0x75bd0c: 0x8ea60020  lw          $a2, 0x20($s5)
    ctx->pc = 0x75bd0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
    // 0x75bd10: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x75bd10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75bd14: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x75bd14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75bd18: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x75bd18u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x75bd1c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x75bd1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75bd20: 0xc1d6ab0  jal         func_75AAC0
    ctx->pc = 0x75BD20u;
    SET_GPR_U32(ctx, 31, 0x75BD28u);
    ctx->pc = 0x75BD24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75BD20u;
    // 0x75bd24: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75AAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75AAC0u, 0x75BD20u, 0x75BD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75BD28u;
label_75bd28:
    // 0x75bd28: 0x26530004  addiu       $s3, $s2, 0x4
    ctx->pc = 0x75bd28u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
label_75bd2c:
    // 0x75bd2c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x75bd2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75bd30: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x75BD30u;
    {
        const bool branch_taken_0x75bd30 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x75BD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75BD30u;
        // 0x75bd34: 0x26220014  addiu       $v0, $s1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75bd30) {
            ctx->pc = 0x75BD58u;
            goto label_75bd58;
        }
    }
    ctx->pc = 0x75BD38u;
    // 0x75bd38: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x75bd38u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x75bd3c: 0x26230024  addiu       $v1, $s1, 0x24
    ctx->pc = 0x75bd3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x75bd40: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x75bd40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x75bd44: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x75bd44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x75bd48: 0xe6200014  swc1        $f0, 0x14($s1)
    ctx->pc = 0x75bd48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x75bd4c: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x75bd4cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x75bd50: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x75bd50u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x75bd54: 0xae200024  sw          $zero, 0x24($s1)
    ctx->pc = 0x75bd54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 0));
label_75bd58:
    // 0x75bd58: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x75BD58u;
    {
        const bool branch_taken_0x75bd58 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x75BD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75BD58u;
        // 0x75bd5c: 0x8fa301c4  lw          $v1, 0x1C4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75bd58) {
            ctx->pc = 0x75BD7Cu;
            goto label_75bd7c;
        }
    }
    ctx->pc = 0x75BD60u;
    // 0x75bd60: 0x8e240030  lw          $a0, 0x30($s1)
    ctx->pc = 0x75bd60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x75bd64: 0x8e680004  lw          $t0, 0x4($s3)
    ctx->pc = 0x75bd64u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x75bd68: 0x96260004  lhu         $a2, 0x4($s1)
    ctx->pc = 0x75bd68u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x75bd6c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x75bd6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75bd70: 0xc1d6c10  jal         func_75B040
    ctx->pc = 0x75BD70u;
    SET_GPR_U32(ctx, 31, 0x75BD78u);
    ctx->pc = 0x75BD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75BD70u;
    // 0x75bd74: 0x8e670000  lw          $a3, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75B040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75B040u, 0x75BD70u, 0x75BD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75BD78u;
label_75bd78:
    // 0x75bd78: 0x8fa301c4  lw          $v1, 0x1C4($sp)
    ctx->pc = 0x75bd78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
label_75bd7c:
    // 0x75bd7c: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x75bd7cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75bd80: 0x2c3102b  sltu        $v0, $s6, $v1
    ctx->pc = 0x75bd80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x75bd84: 0x1040006d  beqz        $v0, . + 4 + (0x6D << 2)
    ctx->pc = 0x75BD84u;
    {
        const bool branch_taken_0x75bd84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x75BD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75BD84u;
        // 0x75bd88: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75bd84) {
            ctx->pc = 0x75BF3Cu;
            goto label_75bf3c;
        }
    }
    ctx->pc = 0x75BD8Cu;
    // 0x75bd8c: 0x3c01457f  lui         $at, 0x457F
    ctx->pc = 0x75bd8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17791 << 16));
    // 0x75bd90: 0x3421f000  ori         $at, $at, 0xF000
    ctx->pc = 0x75bd90u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)61440);
    // 0x75bd94: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x75bd94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x75bd98: 0x263e0008  addiu       $fp, $s1, 0x8
    ctx->pc = 0x75bd98u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x75bd9c: 0x26370024  addiu       $s7, $s1, 0x24
    ctx->pc = 0x75bd9cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x75bda0: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x75bda0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x75bda4: 0x0  nop
    ctx->pc = 0x75bda4u;
    // NOP
label_75bda8:
    // 0x75bda8: 0x8fa401c0  lw          $a0, 0x1C0($sp)
    ctx->pc = 0x75bda8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x75bdac: 0x2c21018  mult        $v0, $s6, $v0
    ctx->pc = 0x75bdacu;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x75bdb0: 0x24430004  addiu       $v1, $v0, 0x4
    ctx->pc = 0x75bdb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x75bdb4: 0x83a021  addu        $s4, $a0, $v1
    ctx->pc = 0x75bdb4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x75bdb8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x75bdb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x75bdbc: 0x92830008  lbu         $v1, 0x8($s4)
    ctx->pc = 0x75bdbcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x75bdc0: 0xc4540008  lwc1        $f20, 0x8($v0)
    ctx->pc = 0x75bdc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x75bdc4: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x75bdc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x75bdc8: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x75BDC8u;
    {
        const bool branch_taken_0x75bdc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x75BDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75BDC8u;
        // 0x75bdcc: 0x8e920024  lw          $s2, 0x24($s4) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75bdc8) {
            ctx->pc = 0x75BDF4u;
            goto label_75bdf4;
        }
    }
    ctx->pc = 0x75BDD0u;
    // 0x75bdd0: 0x8ea60020  lw          $a2, 0x20($s5)
    ctx->pc = 0x75bdd0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
    // 0x75bdd4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x75bdd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75bdd8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x75bdd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75bddc: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x75bddcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x75bde0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x75bde0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75bde4: 0xc1d691c  jal         func_75A470
    ctx->pc = 0x75BDE4u;
    SET_GPR_U32(ctx, 31, 0x75BDECu);
    ctx->pc = 0x75BDE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75BDE4u;
    // 0x75bde8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75A470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75A470u, 0x75BDE4u, 0x75BDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75BDECu;
label_75bdec:
    // 0x75bdec: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x75BDECu;
    {
        const bool branch_taken_0x75bdec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75BDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75BDECu;
        // 0x75bdf0: 0x2653000c  addiu       $s3, $s2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75bdec) {
            ctx->pc = 0x75BE14u;
            goto label_75be14;
        }
    }
    ctx->pc = 0x75BDF4u;
label_75bdf4:
    // 0x75bdf4: 0x8ea60020  lw          $a2, 0x20($s5)
    ctx->pc = 0x75bdf4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
    // 0x75bdf8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x75bdf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75bdfc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x75bdfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75be00: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x75be00u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x75be04: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x75be04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75be08: 0xc1d6ab0  jal         func_75AAC0
    ctx->pc = 0x75BE08u;
    SET_GPR_U32(ctx, 31, 0x75BE10u);
    ctx->pc = 0x75BE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75BE08u;
    // 0x75be0c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75AAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75AAC0u, 0x75BE08u, 0x75BE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75BE10u;
label_75be10:
    // 0x75be10: 0x26530004  addiu       $s3, $s2, 0x4
    ctx->pc = 0x75be10u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
label_75be14:
    // 0x75be14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x75be14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75be18: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x75be18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75be1c: 0x27a50008  addiu       $a1, $sp, 0x8
    ctx->pc = 0x75be1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x75be20: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x75be20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75be24: 0xc1fcfa4  jal         func_7F3E90
    ctx->pc = 0x75BE24u;
    SET_GPR_U32(ctx, 31, 0x75BE2Cu);
    ctx->pc = 0x75BE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75BE24u;
    // 0x75be28: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E90u, 0x75BE24u, 0x75BE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75BE2Cu;
label_75be2c:
    // 0x75be2c: 0x1200001f  beqz        $s0, . + 4 + (0x1F << 2)
    ctx->pc = 0x75BE2Cu;
    {
        const bool branch_taken_0x75be2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x75BE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75BE2Cu;
        // 0x75be30: 0x26300014  addiu       $s0, $s1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75be2c) {
            ctx->pc = 0x75BEACu;
            goto label_75beac;
        }
    }
    ctx->pc = 0x75BE34u;
    // 0x75be34: 0xc1fcd88  jal         func_7F3620
    ctx->pc = 0x75BE34u;
    SET_GPR_U32(ctx, 31, 0x75BE3Cu);
    ctx->pc = 0x75BE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75BE34u;
    // 0x75be38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3620u, 0x75BE34u, 0x75BE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75BE3Cu;
label_75be3c:
    // 0x75be3c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x75be3cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x75be40: 0x0  nop
    ctx->pc = 0x75be40u;
    // NOP
    // 0x75be44: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x75be44u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x75be48: 0x0  nop
    ctx->pc = 0x75be48u;
    // NOP
    // 0x75be4c: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x75BE4Cu;
    {
        const bool branch_taken_0x75be4c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x75BE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75BE4Cu;
        // 0x75be50: 0xc7a00014  lwc1        $f0, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x75be4c) {
            ctx->pc = 0x75BE84u;
            goto label_75be84;
        }
    }
    ctx->pc = 0x75BE54u;
    // 0x75be54: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x75be54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x75be58: 0xc7a2001c  lwc1        $f2, 0x1C($sp)
    ctx->pc = 0x75be58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x75be5c: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x75be5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x75be60: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x75be60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x75be64: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x75be64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x75be68: 0xe6200014  swc1        $f0, 0x14($s1)
    ctx->pc = 0x75be68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x75be6c: 0xe6210018  swc1        $f1, 0x18($s1)
    ctx->pc = 0x75be6cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x75be70: 0xe622001c  swc1        $f2, 0x1C($s1)
    ctx->pc = 0x75be70u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
    // 0x75be74: 0xae220024  sw          $v0, 0x24($s1)
    ctx->pc = 0x75be74u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
    // 0x75be78: 0xae230028  sw          $v1, 0x28($s1)
    ctx->pc = 0x75be78u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 3));
    // 0x75be7c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x75BE7Cu;
    {
        const bool branch_taken_0x75be7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75BE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75BE7Cu;
        // 0x75be80: 0xae24002c  sw          $a0, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75be7c) {
            ctx->pc = 0x75BEACu;
            goto label_75beac;
        }
    }
    ctx->pc = 0x75BE84u;
label_75be84:
    // 0x75be84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75be84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75be88: 0x27a50014  addiu       $a1, $sp, 0x14
    ctx->pc = 0x75be88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x75be8c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x75be8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75be90: 0xc1fcfa4  jal         func_7F3E90
    ctx->pc = 0x75BE90u;
    SET_GPR_U32(ctx, 31, 0x75BE98u);
    ctx->pc = 0x75BE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75BE90u;
    // 0x75be94: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E90u, 0x75BE90u, 0x75BE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75BE98u;
label_75be98:
    // 0x75be98: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x75be98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75be9c: 0x27a50024  addiu       $a1, $sp, 0x24
    ctx->pc = 0x75be9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x75bea0: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x75bea0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75bea4: 0xc1f0b4a  jal         func_7C2D28
    ctx->pc = 0x75BEA4u;
    SET_GPR_U32(ctx, 31, 0x75BEACu);
    ctx->pc = 0x75BEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75BEA4u;
    // 0x75bea8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2D28u, 0x75BEA4u, 0x75BEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75BEACu;
label_75beac:
    // 0x75beac: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x75beacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x75beb0: 0x26240020  addiu       $a0, $s1, 0x20
    ctx->pc = 0x75beb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x75beb4: 0x8e260020  lw          $a2, 0x20($s1)
    ctx->pc = 0x75beb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x75beb8: 0xc1f0b70  jal         func_7C2DC0
    ctx->pc = 0x75BEB8u;
    SET_GPR_U32(ctx, 31, 0x75BEC0u);
    ctx->pc = 0x75BEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75BEB8u;
    // 0x75bebc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2DC0u, 0x75BEB8u, 0x75BEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75BEC0u;
label_75bec0:
    // 0x75bec0: 0x12400010  beqz        $s2, . + 4 + (0x10 << 2)
    ctx->pc = 0x75BEC0u;
    {
        const bool branch_taken_0x75bec0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x75BEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75BEC0u;
        // 0x75bec4: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75bec0) {
            ctx->pc = 0x75BF04u;
            goto label_75bf04;
        }
    }
    ctx->pc = 0x75BEC8u;
    // 0x75bec8: 0x8e680004  lw          $t0, 0x4($s3)
    ctx->pc = 0x75bec8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x75becc: 0x96260004  lhu         $a2, 0x4($s1)
    ctx->pc = 0x75beccu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x75bed0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x75bed0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75bed4: 0xc1d6c10  jal         func_75B040
    ctx->pc = 0x75BED4u;
    SET_GPR_U32(ctx, 31, 0x75BEDCu);
    ctx->pc = 0x75BED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75BED4u;
    // 0x75bed8: 0x8e670000  lw          $a3, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75B040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75B040u, 0x75BED4u, 0x75BEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75BEDCu;
label_75bedc:
    // 0x75bedc: 0x4616a002  mul.s       $f0, $f20, $f22
    ctx->pc = 0x75bedcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[22]);
    // 0x75bee0: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x75bee0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x75bee4: 0x44072000  mfc1        $a3, $f4
    ctx->pc = 0x75bee4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x75bee8: 0x8e240030  lw          $a0, 0x30($s1)
    ctx->pc = 0x75bee8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x75beec: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x75beecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x75bef0: 0x8fa801c8  lw          $t0, 0x1C8($sp)
    ctx->pc = 0x75bef0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
    // 0x75bef4: 0xc1d593a  jal         func_7564E8
    ctx->pc = 0x75BEF4u;
    SET_GPR_U32(ctx, 31, 0x75BEFCu);
    ctx->pc = 0x75BEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75BEF4u;
    // 0x75bef8: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7564E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7564E8u, 0x75BEF4u, 0x75BEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75BEFCu;
label_75befc:
    // 0x75befc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x75BEFCu;
    {
        const bool branch_taken_0x75befc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75BF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75BEFCu;
        // 0x75bf00: 0x8fa301c4  lw          $v1, 0x1C4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75befc) {
            ctx->pc = 0x75BF28u;
            goto label_75bf28;
        }
    }
    ctx->pc = 0x75BF04u;
label_75bf04:
    // 0x75bf04: 0x4616a002  mul.s       $f0, $f20, $f22
    ctx->pc = 0x75bf04u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[22]);
    // 0x75bf08: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x75bf08u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x75bf0c: 0x44072000  mfc1        $a3, $f4
    ctx->pc = 0x75bf0cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x75bf10: 0x8e240030  lw          $a0, 0x30($s1)
    ctx->pc = 0x75bf10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x75bf14: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x75bf14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x75bf18: 0x8fa801c8  lw          $t0, 0x1C8($sp)
    ctx->pc = 0x75bf18u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
    // 0x75bf1c: 0xc1d593a  jal         func_7564E8
    ctx->pc = 0x75BF1Cu;
    SET_GPR_U32(ctx, 31, 0x75BF24u);
    ctx->pc = 0x75BF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75BF1Cu;
    // 0x75bf20: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7564E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7564E8u, 0x75BF1Cu, 0x75BF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75BF24u;
label_75bf24:
    // 0x75bf24: 0x8fa301c4  lw          $v1, 0x1C4($sp)
    ctx->pc = 0x75bf24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
label_75bf28:
    // 0x75bf28: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x75bf28u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x75bf2c: 0x2c3102b  sltu        $v0, $s6, $v1
    ctx->pc = 0x75bf2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x75bf30: 0x1440ff9d  bnez        $v0, . + 4 + (-0x63 << 2)
    ctx->pc = 0x75BF30u;
    {
        const bool branch_taken_0x75bf30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x75BF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75BF30u;
        // 0x75bf34: 0x2402002c  addiu       $v0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75bf30) {
            ctx->pc = 0x75BDA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_75bda8;
        }
    }
    ctx->pc = 0x75BF38u;
    // 0x75bf38: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x75bf38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_75bf3c:
    // 0x75bf3c: 0xa6220006  sh          $v0, 0x6($s1)
    ctx->pc = 0x75bf3cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x75bf40: 0x8ea40020  lw          $a0, 0x20($s5)
    ctx->pc = 0x75bf40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
    // 0x75bf44: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x75BF44u;
    {
        const bool branch_taken_0x75bf44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x75BF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75BF44u;
        // 0x75bf48: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75bf44) {
            ctx->pc = 0x75BF5Cu;
            goto label_75bf5c;
        }
    }
    ctx->pc = 0x75BF4Cu;
    // 0x75bf4c: 0x14820008  bne         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x75BF4Cu;
    {
        const bool branch_taken_0x75bf4c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x75BF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75BF4Cu;
        // 0x75bf50: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75bf4c) {
            ctx->pc = 0x75BF70u;
            goto label_75bf70;
        }
    }
    ctx->pc = 0x75BF54u;
    // 0x75bf54: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x75BF54u;
    {
        const bool branch_taken_0x75bf54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75BF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75BF54u;
        // 0x75bf58: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75bf54) {
            ctx->pc = 0x75BF70u;
            goto label_75bf70;
        }
    }
    ctx->pc = 0x75BF5Cu;
label_75bf5c:
    // 0x75bf5c: 0x92820008  lbu         $v0, 0x8($s4)
    ctx->pc = 0x75bf5cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x75bf60: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x75bf60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x75bf64: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x75BF64u;
    {
        const bool branch_taken_0x75bf64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x75BF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75BF64u;
        // 0x75bf68: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75bf64) {
            ctx->pc = 0x75BF70u;
            goto label_75bf70;
        }
    }
    ctx->pc = 0x75BF6Cu;
    // 0x75bf6c: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x75bf6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_75bf70:
    // 0x75bf70: 0xa6220006  sh          $v0, 0x6($s1)
    ctx->pc = 0x75bf70u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 6), (uint16_t)GPR_U32(ctx, 2));
label_75bf74:
    // 0x75bf74: 0x7bb00260  lq          $s0, 0x260($sp)
    ctx->pc = 0x75bf74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x75bf78: 0x7bb10250  lq          $s1, 0x250($sp)
    ctx->pc = 0x75bf78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x75bf7c: 0x7bb20240  lq          $s2, 0x240($sp)
    ctx->pc = 0x75bf7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x75bf80: 0x7bb30230  lq          $s3, 0x230($sp)
    ctx->pc = 0x75bf80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x75bf84: 0x7bb40220  lq          $s4, 0x220($sp)
    ctx->pc = 0x75bf84u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x75bf88: 0x7bb50210  lq          $s5, 0x210($sp)
    ctx->pc = 0x75bf88u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x75bf8c: 0x7bb60200  lq          $s6, 0x200($sp)
    ctx->pc = 0x75bf8cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x75bf90: 0x7bb701f0  lq          $s7, 0x1F0($sp)
    ctx->pc = 0x75bf90u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x75bf94: 0x7bbe01e0  lq          $fp, 0x1E0($sp)
    ctx->pc = 0x75bf94u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x75bf98: 0xdfbf01d0  ld          $ra, 0x1D0($sp)
    ctx->pc = 0x75bf98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x75bf9c: 0xc7b60280  lwc1        $f22, 0x280($sp)
    ctx->pc = 0x75bf9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 640)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x75bfa0: 0xc7b50278  lwc1        $f21, 0x278($sp)
    ctx->pc = 0x75bfa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 632)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x75bfa4: 0xc7b40270  lwc1        $f20, 0x270($sp)
    ctx->pc = 0x75bfa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 624)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x75bfa8: 0x3e00008  jr          $ra
    ctx->pc = 0x75BFA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75BFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75BFA8u;
        // 0x75bfac: 0x27bd0290  addiu       $sp, $sp, 0x290 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 656));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75BFA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75BFB0u;
}
