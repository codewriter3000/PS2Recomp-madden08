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

// Function: sub_005FFA50
// Address: 0x5ffa50 - 0x5ffbd8
void sub_005FFA50_0x5ffa50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005FFA50_0x5ffa50");
#endif

    switch (ctx->pc) {
        case 0x5ffa80u: goto label_5ffa80;
        case 0x5ffa98u: goto label_5ffa98;
        case 0x5ffaa0u: goto label_5ffaa0;
        case 0x5ffabcu: goto label_5ffabc;
        case 0x5ffadcu: goto label_5ffadc;
        case 0x5ffae8u: goto label_5ffae8;
        case 0x5ffb14u: goto label_5ffb14;
        case 0x5ffb2cu: goto label_5ffb2c;
        case 0x5ffb3cu: goto label_5ffb3c;
        case 0x5ffb48u: goto label_5ffb48;
        case 0x5ffb50u: goto label_5ffb50;
        default: break;
    }

    ctx->pc = 0x5ffa50u;

    // 0x5ffa50: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x5ffa50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x5ffa54: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5ffa54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5ffa58: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x5ffa58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x5ffa5c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5ffa5cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ffa60: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x5ffa60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x5ffa64: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x5ffa64u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x5ffa68: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5ffa68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5ffa6c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5ffa6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5ffa70: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5ffa70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5ffa74: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5ffa74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5ffa78: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5FFA78u;
    SET_GPR_U32(ctx, 31, 0x5FFA80u);
    ctx->pc = 0x5FFA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FFA78u;
    // 0x5ffa7c: 0x2414001e  addiu       $s4, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5FFA78u, 0x5FFA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FFA80u;
label_5ffa80:
    // 0x5ffa80: 0x3c01be05  lui         $at, 0xBE05
    ctx->pc = 0x5ffa80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48645 << 16));
    // 0x5ffa84: 0x34211eb8  ori         $at, $at, 0x1EB8
    ctx->pc = 0x5ffa84u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7864);
    // 0x5ffa88: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5ffa88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5ffa8c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x5ffa8cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ffa90: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x5ffa90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ffa94: 0x0  nop
    ctx->pc = 0x5ffa94u;
    // NOP
label_5ffa98:
    // 0x5ffa98: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5FFA98u;
    SET_GPR_U32(ctx, 31, 0x5FFAA0u);
    ctx->pc = 0x5FFA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FFA98u;
    // 0x5ffa9c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5FFA98u, 0x5FFAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FFAA0u;
label_5ffaa0:
    // 0x5ffaa0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5ffaa0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ffaa4: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x5ffaa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5ffaa8: 0x8e020400  lw          $v0, 0x400($s0)
    ctx->pc = 0x5ffaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1024)));
    // 0x5ffaac: 0x1443003a  bne         $v0, $v1, . + 4 + (0x3A << 2)
    ctx->pc = 0x5FFAACu;
    {
        const bool branch_taken_0x5ffaac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5FFAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FFAACu;
        // 0x5ffab0: 0x26110400  addiu       $s1, $s0, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ffaac) {
            ctx->pc = 0x5FFB98u;
            goto label_5ffb98;
        }
    }
    ctx->pc = 0x5FFAB4u;
    // 0x5ffab4: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5FFAB4u;
    SET_GPR_U32(ctx, 31, 0x5FFABCu);
    ctx->pc = 0x5FFAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FFAB4u;
    // 0x5ffab8: 0x26040404  addiu       $a0, $s0, 0x404 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5FFAB4u, 0x5FFABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FFABCu;
label_5ffabc:
    // 0x5ffabc: 0xae200028  sw          $zero, 0x28($s1)
    ctx->pc = 0x5ffabcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
    // 0x5ffac0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5ffac0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ffac4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5ffac4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ffac8: 0x260601b0  addiu       $a2, $s0, 0x1B0
    ctx->pc = 0x5ffac8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x5ffacc: 0x8e02020c  lw          $v0, 0x20C($s0)
    ctx->pc = 0x5ffaccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 524)));
    // 0x5ffad0: 0x264501b0  addiu       $a1, $s2, 0x1B0
    ctx->pc = 0x5ffad0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x5ffad4: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5FFAD4u;
    SET_GPR_U32(ctx, 31, 0x5FFADCu);
    ctx->pc = 0x5FFAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FFAD4u;
    // 0x5ffad8: 0xae220030  sw          $v0, 0x30($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5FFAD4u, 0x5FFADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FFADCu;
label_5ffadc:
    // 0x5ffadc: 0xc7ad0000  lwc1        $f13, 0x0($sp)
    ctx->pc = 0x5ffadcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5ffae0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5FFAE0u;
    SET_GPR_U32(ctx, 31, 0x5FFAE8u);
    ctx->pc = 0x5FFAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FFAE0u;
    // 0x5ffae4: 0xc7ac0004  lwc1        $f12, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5FFAE0u, 0x5FFAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FFAE8u;
label_5ffae8:
    // 0x5ffae8: 0xae220034  sw          $v0, 0x34($s1)
    ctx->pc = 0x5ffae8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 2));
    // 0x5ffaec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5ffaecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ffaf0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x5ffaf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5ffaf4: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x5ffaf4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x5ffaf8: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x5ffaf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x5ffafc: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x5ffafcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x5ffb00: 0x8e230034  lw          $v1, 0x34($s1)
    ctx->pc = 0x5ffb00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x5ffb04: 0xae030210  sw          $v1, 0x210($s0)
    ctx->pc = 0x5ffb04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
    // 0x5ffb08: 0xc6200028  lwc1        $f0, 0x28($s1)
    ctx->pc = 0x5ffb08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ffb0c: 0xc181832  jal         func_6060C8
    ctx->pc = 0x5FFB0Cu;
    SET_GPR_U32(ctx, 31, 0x5FFB14u);
    ctx->pc = 0x5FFB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FFB0Cu;
    // 0x5ffb10: 0xe6000208  swc1        $f0, 0x208($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x6060C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6060C8u, 0x5FFB0Cu, 0x5FFB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FFB14u;
label_5ffb14:
    // 0x5ffb14: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x5FFB14u;
    {
        const bool branch_taken_0x5ffb14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FFB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FFB14u;
        // 0x5ffb18: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ffb14) {
            ctx->pc = 0x5FFB9Cu;
            goto label_5ffb9c;
        }
    }
    ctx->pc = 0x5FFB1Cu;
    // 0x5ffb1c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5ffb1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ffb20: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5ffb20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ffb24: 0xc181810  jal         func_606040
    ctx->pc = 0x5FFB24u;
    SET_GPR_U32(ctx, 31, 0x5FFB2Cu);
    ctx->pc = 0x5FFB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FFB24u;
    // 0x5ffb28: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x606040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606040u, 0x5FFB24u, 0x5FFB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FFB2Cu;
label_5ffb2c:
    // 0x5ffb2c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5ffb2cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x5ffb30: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5ffb30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ffb34: 0xc181810  jal         func_606040
    ctx->pc = 0x5FFB34u;
    SET_GPR_U32(ctx, 31, 0x5FFB3Cu);
    ctx->pc = 0x5FFB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FFB34u;
    // 0x5ffb38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606040u, 0x5FFB34u, 0x5FFB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FFB3Cu;
label_5ffb3c:
    // 0x5ffb3c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x5ffb3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x5ffb40: 0xc18182e  jal         func_6060B8
    ctx->pc = 0x5FFB40u;
    SET_GPR_U32(ctx, 31, 0x5FFB48u);
    ctx->pc = 0x5FFB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FFB40u;
    // 0x5ffb44: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6060B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6060B8u, 0x5FFB40u, 0x5FFB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FFB48u;
label_5ffb48:
    // 0x5ffb48: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5FFB48u;
    SET_GPR_U32(ctx, 31, 0x5FFB50u);
    ctx->pc = 0x5FFB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FFB48u;
    // 0x5ffb4c: 0x26440404  addiu       $a0, $s2, 0x404 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5FFB48u, 0x5FFB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FFB50u;
label_5ffb50:
    // 0x5ffb50: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5ffb50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ffb54: 0x10a00010  beqz        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x5FFB54u;
    {
        const bool branch_taken_0x5ffb54 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FFB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FFB54u;
        // 0x5ffb58: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ffb54) {
            ctx->pc = 0x5FFB98u;
            goto label_5ffb98;
        }
    }
    ctx->pc = 0x5FFB5Cu;
    // 0x5ffb5c: 0x8ca30400  lw          $v1, 0x400($a1)
    ctx->pc = 0x5ffb5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1024)));
    // 0x5ffb60: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5FFB60u;
    {
        const bool branch_taken_0x5ffb60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5FFB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FFB60u;
        // 0x5ffb64: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ffb60) {
            ctx->pc = 0x5FFB9Cu;
            goto label_5ffb9c;
        }
    }
    ctx->pc = 0x5FFB68u;
    // 0x5ffb68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5ffb68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ffb6c: 0x8ca40414  lw          $a0, 0x414($a1)
    ctx->pc = 0x5ffb6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1044)));
    // 0x5ffb70: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5ffb70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ffb74: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5FFB74u;
    {
        const bool branch_taken_0x5ffb74 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x5FFB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FFB74u;
        // 0x5ffb78: 0xa0a20452  sb          $v0, 0x452($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 1106), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ffb74) {
            ctx->pc = 0x5FFB84u;
            goto label_5ffb84;
        }
    }
    ctx->pc = 0x5FFB7Cu;
    // 0x5ffb7c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5FFB7Cu;
    {
        const bool branch_taken_0x5ffb7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FFB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FFB7Cu;
        // 0x5ffb80: 0x94a20bb2  lhu         $v0, 0xBB2($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2994)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ffb7c) {
            ctx->pc = 0x5FFB88u;
            goto label_5ffb88;
        }
    }
    ctx->pc = 0x5FFB84u;
label_5ffb84:
    // 0x5ffb84: 0x94a20bb4  lhu         $v0, 0xBB4($a1)
    ctx->pc = 0x5ffb84u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2996)));
label_5ffb88:
    // 0x5ffb88: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x5ffb88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x5ffb8c: 0x21503  sra         $v0, $v0, 20
    ctx->pc = 0x5ffb8cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 20));
    // 0x5ffb90: 0x2821023  subu        $v0, $s4, $v0
    ctx->pc = 0x5ffb90u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x5ffb94: 0xa4a20456  sh          $v0, 0x456($a1)
    ctx->pc = 0x5ffb94u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 1110), (uint16_t)GPR_U32(ctx, 2));
label_5ffb98:
    // 0x5ffb98: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x5ffb98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_5ffb9c:
    // 0x5ffb9c: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x5ffb9cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5ffba0: 0x2e63000b  sltiu       $v1, $s3, 0xB
    ctx->pc = 0x5ffba0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5ffba4: 0x1460ffbc  bnez        $v1, . + 4 + (-0x44 << 2)
    ctx->pc = 0x5FFBA4u;
    {
        const bool branch_taken_0x5ffba4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FFBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FFBA4u;
        // 0x5ffba8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ffba4) {
            ctx->pc = 0x5FFA98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ffa98;
        }
    }
    ctx->pc = 0x5FFBACu;
    // 0x5ffbac: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5ffbacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5ffbb0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5ffbb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5ffbb4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5ffbb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5ffbb8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5ffbb8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5ffbbc: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x5ffbbcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5ffbc0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x5ffbc0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5ffbc4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5ffbc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5ffbc8: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x5ffbc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5ffbcc: 0x3e00008  jr          $ra
    ctx->pc = 0x5FFBCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5FFBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FFBCCu;
        // 0x5ffbd0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5FFBCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5FFBD4u;
    // 0x5ffbd4: 0x0  nop
    ctx->pc = 0x5ffbd4u;
    // NOP
}
