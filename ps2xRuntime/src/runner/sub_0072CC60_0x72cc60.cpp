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

// Function: sub_0072CC60
// Address: 0x72cc60 - 0x72ce00
void sub_0072CC60_0x72cc60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0072CC60_0x72cc60");
#endif

    switch (ctx->pc) {
        case 0x72cc80u: goto label_72cc80;
        case 0x72cc88u: goto label_72cc88;
        case 0x72ccb8u: goto label_72ccb8;
        case 0x72ccd0u: goto label_72ccd0;
        case 0x72cd40u: goto label_72cd40;
        case 0x72cd64u: goto label_72cd64;
        case 0x72cdb0u: goto label_72cdb0;
        default: break;
    }

    ctx->pc = 0x72cc60u;

    // 0x72cc60: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x72cc60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x72cc64: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x72cc64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x72cc68: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x72cc68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x72cc6c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x72cc6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72cc70: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x72cc70u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x72cc74: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x72cc74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x72cc78: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x72CC78u;
    SET_GPR_U32(ctx, 31, 0x72CC80u);
    ctx->pc = 0x72CC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72CC78u;
    // 0x72cc7c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x72CC78u, 0x72CC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72CC80u;
label_72cc80:
    // 0x72cc80: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x72CC80u;
    SET_GPR_U32(ctx, 31, 0x72CC88u);
    ctx->pc = 0x72CC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72CC80u;
    // 0x72cc84: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x72CC80u, 0x72CC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72CC88u;
label_72cc88:
    // 0x72cc88: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x72cc88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x72cc8c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x72cc8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x72cc90: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x72cc90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x72cc94: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x72cc94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x72cc98: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x72cc98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x72cc9c: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x72cc9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x72cca0: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x72cca0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x72cca4: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x72cca4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x72cca8: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x72cca8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x72ccac: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x72ccacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x72ccb0: 0xc178460  jal         func_5E1180
    ctx->pc = 0x72CCB0u;
    SET_GPR_U32(ctx, 31, 0x72CCB8u);
    ctx->pc = 0x72CCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72CCB0u;
    // 0x72ccb4: 0x460ca301  sub.s       $f12, $f20, $f12 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[20], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1180u, 0x72CCB0u, 0x72CCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72CCB8u;
label_72ccb8:
    // 0x72ccb8: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x72ccb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x72ccbc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x72ccbcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72ccc0: 0x23603  sra         $a2, $v0, 24
    ctx->pc = 0x72ccc0u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 24));
    // 0x72ccc4: 0x3c080087  lui         $t0, 0x87
    ctx->pc = 0x72ccc4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)135 << 16));
    // 0x72ccc8: 0x25050bf0  addiu       $a1, $t0, 0xBF0
    ctx->pc = 0x72ccc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 3056));
    // 0x72cccc: 0x0  nop
    ctx->pc = 0x72ccccu;
    // NOP
label_72ccd0:
    // 0x72ccd0: 0x718c0  sll         $v1, $a3, 3
    ctx->pc = 0x72ccd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x72ccd4: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x72ccd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x72ccd8: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x72ccd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x72ccdc: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x72CCDCu;
    {
        const bool branch_taken_0x72ccdc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x72CCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CCDCu;
        // 0x72cce0: 0x651821  addu        $v1, $v1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ccdc) {
            ctx->pc = 0x72CCF8u;
            goto label_72ccf8;
        }
    }
    ctx->pc = 0x72CCE4u;
    // 0x72cce4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x72cce4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x72cce8: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x72cce8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x72ccec: 0x5040fff8  beql        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x72CCECu;
    {
        const bool branch_taken_0x72ccec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x72ccec) {
            ctx->pc = 0x72CCF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72CCECu;
            // 0x72ccf0: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72CCD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_72ccd0;
        }
    }
    ctx->pc = 0x72CCF4u;
    // 0x72ccf4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x72ccf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_72ccf8:
    // 0x72ccf8: 0x30c200ff  andi        $v0, $a2, 0xFF
    ctx->pc = 0x72ccf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x72ccfc: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x72ccfcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x72cd00: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x72CD00u;
    {
        const bool branch_taken_0x72cd00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72CD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CD00u;
        // 0x72cd04: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72cd00) {
            ctx->pc = 0x72CD34u;
            goto label_72cd34;
        }
    }
    ctx->pc = 0x72CD08u;
    // 0x72cd08: 0x24c2fffc  addiu       $v0, $a2, -0x4
    ctx->pc = 0x72cd08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967292));
    // 0x72cd0c: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x72cd0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x72cd10: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x72CD10u;
    {
        const bool branch_taken_0x72cd10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72CD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CD10u;
        // 0x72cd14: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72cd10) {
            ctx->pc = 0x72CD34u;
            goto label_72cd34;
        }
    }
    ctx->pc = 0x72CD18u;
    // 0x72cd18: 0x24c2fff8  addiu       $v0, $a2, -0x8
    ctx->pc = 0x72cd18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967288));
    // 0x72cd1c: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x72cd1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x72cd20: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72CD20u;
    {
        const bool branch_taken_0x72cd20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72CD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CD20u;
        // 0x72cd24: 0x3c020004  lui         $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72cd20) {
            ctx->pc = 0x72CD34u;
            goto label_72cd34;
        }
    }
    ctx->pc = 0x72CD28u;
    // 0x72cd28: 0x28c20010  slti        $v0, $a2, 0x10
    ctx->pc = 0x72cd28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x72cd2c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x72CD2Cu;
    {
        const bool branch_taken_0x72cd2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72CD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CD2Cu;
        // 0x72cd30: 0x3c020008  lui         $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72cd2c) {
            ctx->pc = 0x72CD38u;
            goto label_72cd38;
        }
    }
    ctx->pc = 0x72CD34u;
label_72cd34:
    // 0x72cd34: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x72cd34u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
label_72cd38:
    // 0x72cd38: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x72CD38u;
    SET_GPR_U32(ctx, 31, 0x72CD40u);
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x72CD38u, 0x72CD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72CD40u;
label_72cd40:
    // 0x72cd40: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x72cd40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x72cd44: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x72cd44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x72cd48: 0x0  nop
    ctx->pc = 0x72cd48u;
    // NOP
    // 0x72cd4c: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x72cd4cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72cd50: 0x0  nop
    ctx->pc = 0x72cd50u;
    // NOP
    // 0x72cd54: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x72CD54u;
    {
        const bool branch_taken_0x72cd54 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x72cd54) {
            ctx->pc = 0x72CD58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72CD54u;
            // 0x72cd58: 0x3c100010  lui         $s0, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72CD5Cu;
            goto label_72cd5c;
        }
    }
    ctx->pc = 0x72CD5Cu;
label_72cd5c:
    // 0x72cd5c: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x72CD5Cu;
    SET_GPR_U32(ctx, 31, 0x72CD64u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x72CD5Cu, 0x72CD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72CD64u;
label_72cd64:
    // 0x72cd64: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x72cd64u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72cd68: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x72CD68u;
    {
        const bool branch_taken_0x72cd68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x72CD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CD68u;
        // 0x72cd6c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72cd68) {
            ctx->pc = 0x72CD78u;
            goto label_72cd78;
        }
    }
    ctx->pc = 0x72CD70u;
    // 0x72cd70: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72CD70u;
    {
        const bool branch_taken_0x72cd70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x72cd70) {
            ctx->pc = 0x72CD74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72CD70u;
            // 0x72cd74: 0xae300000  sw          $s0, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72CD80u;
            goto label_72cd80;
        }
    }
    ctx->pc = 0x72CD78u;
label_72cd78:
    // 0x72cd78: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x72cd78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72cd7c: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x72cd7cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
label_72cd80:
    // 0x72cd80: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x72cd80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x72cd84: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x72cd84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x72cd88: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x72cd88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x72cd8c: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x72cd8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x72cd90: 0x3e00008  jr          $ra
    ctx->pc = 0x72CD90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72CD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CD90u;
        // 0x72cd94: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72CD90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72CD98u;
    // 0x72cd98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x72cd98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x72cd9c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x72cd9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x72cda0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x72cda0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x72cda4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x72cda4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72cda8: 0xc187750  jal         func_61DD40
    ctx->pc = 0x72CDA8u;
    SET_GPR_U32(ctx, 31, 0x72CDB0u);
    ctx->pc = 0x72CDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72CDA8u;
    // 0x72cdac: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x72CDA8u, 0x72CDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72CDB0u;
label_72cdb0:
    // 0x72cdb0: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x72cdb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x72cdb4: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x72cdb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x72cdb8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x72CDB8u;
    {
        const bool branch_taken_0x72cdb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72CDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CDB8u;
        // 0x72cdbc: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72cdb8) {
            ctx->pc = 0x72CDF0u;
            goto label_72cdf0;
        }
    }
    ctx->pc = 0x72CDC0u;
    // 0x72cdc0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x72cdc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x72cdc4: 0x24428fb0  addiu       $v0, $v0, -0x7050
    ctx->pc = 0x72cdc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938544));
    // 0x72cdc8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x72cdc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x72cdcc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x72cdccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x72cdd0: 0x800008  jr          $a0
    ctx->pc = 0x72CDD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x72CDD8u: goto label_72cdd8;
            case 0x72CDE0u: goto label_72cde0;
            case 0x72CDE8u: goto label_72cde8;
            case 0x72CDF0u: goto label_72cdf0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72CDD0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x72CDD8u;
label_72cdd8:
    // 0x72cdd8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x72CDD8u;
    {
        const bool branch_taken_0x72cdd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72CDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CDD8u;
        // 0x72cddc: 0x24020130  addiu       $v0, $zero, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72cdd8) {
            ctx->pc = 0x72CDECu;
            goto label_72cdec;
        }
    }
    ctx->pc = 0x72CDE0u;
label_72cde0:
    // 0x72cde0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x72CDE0u;
    {
        const bool branch_taken_0x72cde0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72CDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CDE0u;
        // 0x72cde4: 0x24020180  addiu       $v0, $zero, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72cde0) {
            ctx->pc = 0x72CDECu;
            goto label_72cdec;
        }
    }
    ctx->pc = 0x72CDE8u;
label_72cde8:
    // 0x72cde8: 0x24020083  addiu       $v0, $zero, 0x83
    ctx->pc = 0x72cde8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
label_72cdec:
    // 0x72cdec: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x72cdecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_72cdf0:
    // 0x72cdf0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x72cdf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72cdf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x72cdf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72cdf8: 0x3e00008  jr          $ra
    ctx->pc = 0x72CDF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72CDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CDF8u;
        // 0x72cdfc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72CDF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72CE00u;
}
