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

// Function: FUN_0050aae0
// Address: 0x50aae0 - 0x50af78
void FUN_0050aae0_0x50aae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0050aae0_0x50aae0");
#endif

    switch (ctx->pc) {
        case 0x50ab34u: goto label_50ab34;
        case 0x50ab74u: goto label_50ab74;
        case 0x50aba0u: goto label_50aba0;
        case 0x50ac14u: goto label_50ac14;
        case 0x50ac38u: goto label_50ac38;
        case 0x50ac84u: goto label_50ac84;
        case 0x50ac90u: goto label_50ac90;
        case 0x50aca4u: goto label_50aca4;
        case 0x50acb0u: goto label_50acb0;
        case 0x50ad20u: goto label_50ad20;
        case 0x50ad34u: goto label_50ad34;
        case 0x50ad4cu: goto label_50ad4c;
        case 0x50ad6cu: goto label_50ad6c;
        case 0x50ad78u: goto label_50ad78;
        case 0x50ad9cu: goto label_50ad9c;
        case 0x50ae24u: goto label_50ae24;
        case 0x50ae78u: goto label_50ae78;
        case 0x50ae8cu: goto label_50ae8c;
        case 0x50aeb8u: goto label_50aeb8;
        case 0x50af14u: goto label_50af14;
        default: break;
    }

    ctx->pc = 0x50aae0u;

    // 0x50aae0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x50aae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x50aae4: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x50aae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x50aae8: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x50aae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x50aaec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x50aaecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50aaf0: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x50aaf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x50aaf4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x50aaf4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50aaf8: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x50aaf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x50aafc: 0x26040404  addiu       $a0, $s0, 0x404
    ctx->pc = 0x50aafcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1028));
    // 0x50ab00: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x50ab00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x50ab04: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x50ab04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x50ab08: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x50ab08u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50ab0c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x50ab0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x50ab10: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x50ab10u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50ab14: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x50ab14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x50ab18: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x50ab18u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50ab1c: 0xe7b400d0  swc1        $f20, 0xD0($sp)
    ctx->pc = 0x50ab1cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x50ab20: 0x261701b0  addiu       $s7, $s0, 0x1B0
    ctx->pc = 0x50ab20u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x50ab24: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x50ab24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x50ab28: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x50ab28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x50ab2c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x50AB2Cu;
    SET_GPR_U32(ctx, 31, 0x50AB34u);
    ctx->pc = 0x50AB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50AB2Cu;
    // 0x50ab30: 0xe7b500d8  swc1        $f21, 0xD8($sp) (Delay Slot)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x50AB2Cu, 0x50AB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50AB34u;
label_50ab34:
    // 0x50ab34: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x50ab34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x50ab38: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x50ab38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x50ab3c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x50ab3cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50ab40: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x50ab40u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x50ab44: 0x8e670004  lw          $a3, 0x4($s3)
    ctx->pc = 0x50ab44u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x50ab48: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x50ab48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50ab4c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x50ab4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x50ab50: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x50ab50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x50ab54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x50ab54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50ab58: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x50ab58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x50ab5c: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x50ab5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x50ab60: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x50ab60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x50ab64: 0x34c6e38e  ori         $a2, $a2, 0xE38E
    ctx->pc = 0x50ab64u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)58254);
    // 0x50ab68: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x50ab68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x50ab6c: 0xc18bd94  jal         func_62F650
    ctx->pc = 0x50AB6Cu;
    SET_GPR_U32(ctx, 31, 0x50AB74u);
    ctx->pc = 0x50AB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50AB6Cu;
    // 0x50ab70: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x62F650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62F650u, 0x50AB6Cu, 0x50AB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50AB74u;
label_50ab74:
    // 0x50ab74: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x50ab74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50ab78: 0x124000f1  beqz        $s2, . + 4 + (0xF1 << 2)
    ctx->pc = 0x50AB78u;
    {
        const bool branch_taken_0x50ab78 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x50AB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50AB78u;
        // 0x50ab7c: 0xc7a00020  lwc1        $f0, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50ab78) {
            ctx->pc = 0x50AF40u;
            goto label_50af40;
        }
    }
    ctx->pc = 0x50AB80u;
    // 0x50ab80: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x50ab80u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50ab84: 0x0  nop
    ctx->pc = 0x50ab84u;
    // NOP
    // 0x50ab88: 0x450200ee  bc1fl       . + 4 + (0xEE << 2)
    ctx->pc = 0x50AB88u;
    {
        const bool branch_taken_0x50ab88 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x50ab88) {
            ctx->pc = 0x50AB8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50AB88u;
            // 0x50ab8c: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50AF44u;
            goto label_50af44;
        }
    }
    ctx->pc = 0x50AB90u;
    // 0x50ab90: 0x525100ec  beql        $s2, $s1, . + 4 + (0xEC << 2)
    ctx->pc = 0x50AB90u;
    {
        const bool branch_taken_0x50ab90 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 17));
        if (branch_taken_0x50ab90) {
            ctx->pc = 0x50AB94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50AB90u;
            // 0x50ab94: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50AF44u;
            goto label_50af44;
        }
    }
    ctx->pc = 0x50AB98u;
    // 0x50ab98: 0xc147480  jal         func_51D200
    ctx->pc = 0x50AB98u;
    SET_GPR_U32(ctx, 31, 0x50ABA0u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x50AB98u, 0x50ABA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50ABA0u;
label_50aba0:
    // 0x50aba0: 0x124200e7  beq         $s2, $v0, . + 4 + (0xE7 << 2)
    ctx->pc = 0x50ABA0u;
    {
        const bool branch_taken_0x50aba0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x50ABA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50ABA0u;
        // 0x50aba4: 0x4600a546  mov.s       $f21, $f20 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50aba0) {
            ctx->pc = 0x50AF40u;
            goto label_50af40;
        }
    }
    ctx->pc = 0x50ABA8u;
    // 0x50aba8: 0x8e430400  lw          $v1, 0x400($s2)
    ctx->pc = 0x50aba8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1024)));
    // 0x50abac: 0x28620004  slti        $v0, $v1, 0x4
    ctx->pc = 0x50abacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x50abb0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x50ABB0u;
    {
        const bool branch_taken_0x50abb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50ABB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50ABB0u;
        // 0x50abb4: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50abb0) {
            ctx->pc = 0x50ABD8u;
            goto label_50abd8;
        }
    }
    ctx->pc = 0x50ABB8u;
    // 0x50abb8: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x50abb8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x50abbc: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x50ABBCu;
    {
        const bool branch_taken_0x50abbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50ABC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50ABBCu;
        // 0x50abc0: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50abbc) {
            ctx->pc = 0x50ABDCu;
            goto label_50abdc;
        }
    }
    ctx->pc = 0x50ABC4u;
    // 0x50abc4: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x50abc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x50abc8: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x50ABC8u;
    {
        const bool branch_taken_0x50abc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x50ABCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50ABC8u;
        // 0x50abcc: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50abc8) {
            ctx->pc = 0x50ABDCu;
            goto label_50abdc;
        }
    }
    ctx->pc = 0x50ABD0u;
    // 0x50abd0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x50ABD0u;
    {
        const bool branch_taken_0x50abd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50ABD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50ABD0u;
        // 0x50abd4: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50abd0) {
            ctx->pc = 0x50ABDCu;
            goto label_50abdc;
        }
    }
    ctx->pc = 0x50ABD8u;
label_50abd8:
    // 0x50abd8: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x50abd8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_50abdc:
    // 0x50abdc: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x50abdcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x50abe0: 0x92420001  lbu         $v0, 0x1($s2)
    ctx->pc = 0x50abe0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x50abe4: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x50ABE4u;
    {
        const bool branch_taken_0x50abe4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x50abe4) {
            ctx->pc = 0x50AC04u;
            goto label_50ac04;
        }
    }
    ctx->pc = 0x50ABECu;
    // 0x50abec: 0x17c00005  bnez        $fp, . + 4 + (0x5 << 2)
    ctx->pc = 0x50ABECu;
    {
        const bool branch_taken_0x50abec = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x50abec) {
            ctx->pc = 0x50AC04u;
            goto label_50ac04;
        }
    }
    ctx->pc = 0x50ABF4u;
    // 0x50abf4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x50abf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x50abf8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50abf8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50abfc: 0x0  nop
    ctx->pc = 0x50abfcu;
    // NOP
    // 0x50ac00: 0x4600a542  mul.s       $f21, $f20, $f0
    ctx->pc = 0x50ac00u;
    ctx->f[21] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_50ac04:
    // 0x50ac04: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x50AC04u;
    {
        const bool branch_taken_0x50ac04 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x50AC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50AC04u;
        // 0x50ac08: 0x262401b0  addiu       $a0, $s1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50ac04) {
            ctx->pc = 0x50AC14u;
            goto label_50ac14;
        }
    }
    ctx->pc = 0x50AC0Cu;
    // 0x50ac0c: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x50AC0Cu;
    SET_GPR_U32(ctx, 31, 0x50AC14u);
    ctx->pc = 0x50AC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50AC0Cu;
    // 0x50ac10: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x50AC0Cu, 0x50AC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50AC14u;
label_50ac14:
    // 0x50ac14: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x50ac14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50ac18: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x50ac18u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50ac1c: 0x0  nop
    ctx->pc = 0x50ac1cu;
    // NOP
    // 0x50ac20: 0x450000c8  bc1f        . + 4 + (0xC8 << 2)
    ctx->pc = 0x50AC20u;
    {
        const bool branch_taken_0x50ac20 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50AC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50AC20u;
        // 0x50ac24: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50ac20) {
            ctx->pc = 0x50AF44u;
            goto label_50af44;
        }
    }
    ctx->pc = 0x50AC28u;
    // 0x50ac28: 0x13c00045  beqz        $fp, . + 4 + (0x45 << 2)
    ctx->pc = 0x50AC28u;
    {
        const bool branch_taken_0x50ac28 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x50AC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50AC28u;
        // 0x50ac2c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50ac28) {
            ctx->pc = 0x50AD40u;
            goto label_50ad40;
        }
    }
    ctx->pc = 0x50AC30u;
    // 0x50ac30: 0xc14df20  jal         func_537C80
    ctx->pc = 0x50AC30u;
    SET_GPR_U32(ctx, 31, 0x50AC38u);
    ctx->pc = 0x50AC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50AC30u;
    // 0x50ac34: 0x26440404  addiu       $a0, $s2, 0x404 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x50AC30u, 0x50AC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50AC38u;
label_50ac38:
    // 0x50ac38: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x50ac38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50ac3c: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x50ac3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50ac40: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x50ac40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50ac44: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x50ac44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x50ac48: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x50ac48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x50ac4c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x50ac4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x50ac50: 0x264501b0  addiu       $a1, $s2, 0x1B0
    ctx->pc = 0x50ac50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x50ac54: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x50ac54u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x50ac58: 0xafb00028  sw          $s0, 0x28($sp)
    ctx->pc = 0x50ac58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 16));
    // 0x50ac5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x50ac5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50ac60: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x50ac60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50ac64: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x50ac64u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x50ac68: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x50ac68u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x50ac6c: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x50ac6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50ac70: 0xc64001b4  lwc1        $f0, 0x1B4($s2)
    ctx->pc = 0x50ac70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50ac74: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x50ac74u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x50ac78: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x50ac78u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x50ac7c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x50AC7Cu;
    SET_GPR_U32(ctx, 31, 0x50AC84u);
    ctx->pc = 0x50AC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50AC7Cu;
    // 0x50ac80: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x50AC7Cu, 0x50AC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50AC84u;
label_50ac84:
    // 0x50ac84: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x50ac84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x50ac88: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x50AC88u;
    SET_GPR_U32(ctx, 31, 0x50AC90u);
    ctx->pc = 0x50AC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50AC88u;
    // 0x50ac8c: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x50AC88u, 0x50AC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50AC90u;
label_50ac90:
    // 0x50ac90: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x50ac90u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50ac94: 0x262501b0  addiu       $a1, $s1, 0x1B0
    ctx->pc = 0x50ac94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x50ac98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x50ac98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50ac9c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x50AC9Cu;
    SET_GPR_U32(ctx, 31, 0x50ACA4u);
    ctx->pc = 0x50ACA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50AC9Cu;
    // 0x50aca0: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x50AC9Cu, 0x50ACA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50ACA4u;
label_50aca4:
    // 0x50aca4: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x50aca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x50aca8: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x50ACA8u;
    SET_GPR_U32(ctx, 31, 0x50ACB0u);
    ctx->pc = 0x50ACACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50ACA8u;
    // 0x50acac: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x50ACA8u, 0x50ACB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50ACB0u;
label_50acb0:
    // 0x50acb0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x50acb0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50acb4: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x50acb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x50acb8: 0x2d41023  subu        $v0, $s6, $s4
    ctx->pc = 0x50acb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 20)));
    // 0x50acbc: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x50acbcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x50acc0: 0x3c03007f  lui         $v1, 0x7F
    ctx->pc = 0x50acc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)127 << 16));
    // 0x50acc4: 0x442824  and         $a1, $v0, $a0
    ctx->pc = 0x50acc4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x50acc8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x50acc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x50accc: 0x65102a  slt         $v0, $v1, $a1
    ctx->pc = 0x50acccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x50acd0: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x50ACD0u;
    {
        const bool branch_taken_0x50acd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x50acd0) {
            ctx->pc = 0x50ACD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50ACD0u;
            // 0x50acd4: 0x3c030080  lui         $v1, 0x80 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50ACF0u;
            goto label_50acf0;
        }
    }
    ctx->pc = 0x50ACD8u;
    // 0x50acd8: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x50acd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x50acdc: 0x541023  subu        $v0, $v0, $s4
    ctx->pc = 0x50acdcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x50ace0: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x50ace0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x50ace4: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x50ace4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50ace8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x50ACE8u;
    {
        const bool branch_taken_0x50ace8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50ACECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50ACE8u;
        // 0x50acec: 0x3c030080  lui         $v1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50ace8) {
            ctx->pc = 0x50AD14u;
            goto label_50ad14;
        }
    }
    ctx->pc = 0x50ACF0u;
label_50acf0:
    // 0x50acf0: 0x65102a  slt         $v0, $v1, $a1
    ctx->pc = 0x50acf0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x50acf4: 0x50400018  beql        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x50ACF4u;
    {
        const bool branch_taken_0x50acf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x50acf4) {
            ctx->pc = 0x50ACF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50ACF4u;
            // 0x50acf8: 0x8fa40028  lw          $a0, 0x28($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50AD58u;
            goto label_50ad58;
        }
    }
    ctx->pc = 0x50ACFCu;
    // 0x50acfc: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x50acfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x50ad00: 0x541023  subu        $v0, $v0, $s4
    ctx->pc = 0x50ad00u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x50ad04: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x50ad04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x50ad08: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x50ad08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50ad0c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x50AD0Cu;
    {
        const bool branch_taken_0x50ad0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50AD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50AD0Cu;
        // 0x50ad10: 0x8fa40028  lw          $a0, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50ad0c) {
            ctx->pc = 0x50AD58u;
            goto label_50ad58;
        }
    }
    ctx->pc = 0x50AD14u;
label_50ad14:
    // 0x50ad14: 0x2d42023  subu        $a0, $s6, $s4
    ctx->pc = 0x50ad14u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 20)));
    // 0x50ad18: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50AD18u;
    SET_GPR_U32(ctx, 31, 0x50AD20u);
    ctx->pc = 0x50AD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50AD18u;
    // 0x50ad1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50AD18u, 0x50AD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50AD20u;
label_50ad20:
    // 0x50ad20: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x50ad20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x50ad24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x50ad24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50ad28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x50ad28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50ad2c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50AD2Cu;
    SET_GPR_U32(ctx, 31, 0x50AD34u);
    ctx->pc = 0x50AD30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50AD2Cu;
    // 0x50ad30: 0x942023  subu        $a0, $a0, $s4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50AD2Cu, 0x50AD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50AD34u;
label_50ad34:
    // 0x50ad34: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x50ad34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x50ad38: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x50AD38u;
    {
        const bool branch_taken_0x50ad38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50AD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50AD38u;
        // 0x50ad3c: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50ad38) {
            ctx->pc = 0x50AD54u;
            goto label_50ad54;
        }
    }
    ctx->pc = 0x50AD40u;
label_50ad40:
    // 0x50ad40: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x50ad40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50ad44: 0xc184082  jal         func_610208
    ctx->pc = 0x50AD44u;
    SET_GPR_U32(ctx, 31, 0x50AD4Cu);
    ctx->pc = 0x50AD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50AD44u;
    // 0x50ad48: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610208u, 0x50AD44u, 0x50AD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50AD4Cu;
label_50ad4c:
    // 0x50ad4c: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x50ad4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x50ad50: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x50ad50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
label_50ad54:
    // 0x50ad54: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x50ad54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_50ad58:
    // 0x50ad58: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x50ad58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50ad5c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x50ad5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x50ad60: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x50ad60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x50ad64: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x50AD64u;
    SET_GPR_U32(ctx, 31, 0x50AD6Cu);
    ctx->pc = 0x50AD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50AD64u;
    // 0x50ad68: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x50AD64u, 0x50AD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50AD6Cu;
label_50ad6c:
    // 0x50ad6c: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x50ad6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x50ad70: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x50AD70u;
    SET_GPR_U32(ctx, 31, 0x50AD78u);
    ctx->pc = 0x50AD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50AD70u;
    // 0x50ad74: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x50AD70u, 0x50AD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50AD78u;
label_50ad78:
    // 0x50ad78: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x50ad78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50ad7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x50ad7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50ad80: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x50ad80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x50ad84: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x50ad84u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x50ad88: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50ad88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50ad8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x50ad8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50ad90: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x50ad90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x50ad94: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50AD94u;
    SET_GPR_U32(ctx, 31, 0x50AD9Cu);
    ctx->pc = 0x50AD98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50AD94u;
    // 0x50ad98: 0x46000d02  mul.s       $f20, $f1, $f0 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50AD94u, 0x50AD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50AD9Cu;
label_50ad9c:
    // 0x50ad9c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x50ad9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x50ada0: 0x34631c70  ori         $v1, $v1, 0x1C70
    ctx->pc = 0x50ada0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7280);
    // 0x50ada4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x50ada4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50ada8: 0x1460005f  bnez        $v1, . + 4 + (0x5F << 2)
    ctx->pc = 0x50ADA8u;
    {
        const bool branch_taken_0x50ada8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x50ADACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50ADA8u;
        // 0x50adac: 0x4615a529  min.s       $f20, $f20, $f21 (Delay Slot)
        ctx->f[20] = std::min(ctx->f[20], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50ada8) {
            ctx->pc = 0x50AF28u;
            goto label_50af28;
        }
    }
    ctx->pc = 0x50ADB0u;
    // 0x50adb0: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x50adb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x50adb4: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x50adb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x50adb8: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x50adb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x50adbc: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x50adbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x50adc0: 0x2051023  subu        $v0, $s0, $a1
    ctx->pc = 0x50adc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x50adc4: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x50adc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x50adc8: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x50adc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50adcc: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x50ADCCu;
    {
        const bool branch_taken_0x50adcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50ADD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50ADCCu;
        // 0x50add0: 0x4614a801  sub.s       $f0, $f21, $f20 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50adcc) {
            ctx->pc = 0x50AE2Cu;
            goto label_50ae2c;
        }
    }
    ctx->pc = 0x50ADD4u;
    // 0x50add4: 0x3c014a63  lui         $at, 0x4A63
    ctx->pc = 0x50add4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19043 << 16));
    // 0x50add8: 0x34218e38  ori         $at, $at, 0x8E38
    ctx->pc = 0x50add8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)36408);
    // 0x50addc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x50addcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50ade0: 0x0  nop
    ctx->pc = 0x50ade0u;
    // NOP
    // 0x50ade4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x50ade4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x50ade8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x50ade8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x50adec: 0x44150800  mfc1        $s5, $f1
    ctx->pc = 0x50adecu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 21, bits); }
    // 0x50adf0: 0x13c00022  beqz        $fp, . + 4 + (0x22 << 2)
    ctx->pc = 0x50ADF0u;
    {
        const bool branch_taken_0x50adf0 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x50ADF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50ADF0u;
        // 0x50adf4: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50adf0) {
            ctx->pc = 0x50AE7Cu;
            goto label_50ae7c;
        }
    }
    ctx->pc = 0x50ADF8u;
    // 0x50adf8: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x50ADF8u;
    {
        const bool branch_taken_0x50adf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50ADFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50ADF8u;
        // 0x50adfc: 0x2d01823  subu        $v1, $s6, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50adf8) {
            ctx->pc = 0x50AE7Cu;
            goto label_50ae7c;
        }
    }
    ctx->pc = 0x50AE00u;
    // 0x50ae00: 0x3c02007f  lui         $v0, 0x7F
    ctx->pc = 0x50ae00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
    // 0x50ae04: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x50ae04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x50ae08: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x50ae08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x50ae0c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x50ae0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x50ae10: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x50AE10u;
    {
        const bool branch_taken_0x50ae10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x50ae10) {
            ctx->pc = 0x50AE14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50AE10u;
            // 0x50ae14: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50AE1Cu;
            goto label_50ae1c;
        }
    }
    ctx->pc = 0x50AE18u;
    // 0x50ae18: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x50ae18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_50ae1c:
    // 0x50ae1c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50AE1Cu;
    SET_GPR_U32(ctx, 31, 0x50AE24u);
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50AE1Cu, 0x50AE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50AE24u;
label_50ae24:
    // 0x50ae24: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x50AE24u;
    {
        const bool branch_taken_0x50ae24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50AE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50AE24u;
        // 0x50ae28: 0x2a2a821  addu        $s5, $s5, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50ae24) {
            ctx->pc = 0x50AE7Cu;
            goto label_50ae7c;
        }
    }
    ctx->pc = 0x50AE2Cu;
label_50ae2c:
    // 0x50ae2c: 0x3c014a63  lui         $at, 0x4A63
    ctx->pc = 0x50ae2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19043 << 16));
    // 0x50ae30: 0x34218e38  ori         $at, $at, 0x8E38
    ctx->pc = 0x50ae30u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)36408);
    // 0x50ae34: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x50ae34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50ae38: 0x0  nop
    ctx->pc = 0x50ae38u;
    // NOP
    // 0x50ae3c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x50ae3cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x50ae40: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x50ae40u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x50ae44: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x50ae44u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x50ae48: 0x44150800  mfc1        $s5, $f1
    ctx->pc = 0x50ae48u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 21, bits); }
    // 0x50ae4c: 0x13c0000b  beqz        $fp, . + 4 + (0xB << 2)
    ctx->pc = 0x50AE4Cu;
    {
        const bool branch_taken_0x50ae4c = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x50AE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50AE4Cu;
        // 0x50ae50: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50ae4c) {
            ctx->pc = 0x50AE7Cu;
            goto label_50ae7c;
        }
    }
    ctx->pc = 0x50AE54u;
    // 0x50ae54: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x50AE54u;
    {
        const bool branch_taken_0x50ae54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50AE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50AE54u;
        // 0x50ae58: 0x2d01023  subu        $v0, $s6, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50ae54) {
            ctx->pc = 0x50AE7Cu;
            goto label_50ae7c;
        }
    }
    ctx->pc = 0x50AE5Cu;
    // 0x50ae5c: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x50ae5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x50ae60: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x50ae60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50ae64: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x50AE64u;
    {
        const bool branch_taken_0x50ae64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x50ae64) {
            ctx->pc = 0x50AE68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50AE64u;
            // 0x50ae68: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50AE70u;
            goto label_50ae70;
        }
    }
    ctx->pc = 0x50AE6Cu;
    // 0x50ae6c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x50ae6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_50ae70:
    // 0x50ae70: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50AE70u;
    SET_GPR_U32(ctx, 31, 0x50AE78u);
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50AE70u, 0x50AE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50AE78u;
label_50ae78:
    // 0x50ae78: 0x2a2a823  subu        $s5, $s5, $v0
    ctx->pc = 0x50ae78u;
    SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
label_50ae7c:
    // 0x50ae7c: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x50ae7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x50ae80: 0x8ee50018  lw          $a1, 0x18($s7)
    ctx->pc = 0x50ae80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 24)));
    // 0x50ae84: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50AE84u;
    SET_GPR_U32(ctx, 31, 0x50AE8Cu);
    ctx->pc = 0x50AE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50AE84u;
    // 0x50ae88: 0x952021  addu        $a0, $a0, $s5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 21)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50AE84u, 0x50AE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50AE8Cu;
label_50ae8c:
    // 0x50ae8c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x50ae8cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50ae90: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x50ae90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x50ae94: 0x3442c71c  ori         $v0, $v0, 0xC71C
    ctx->pc = 0x50ae94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50972);
    // 0x50ae98: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x50ae98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x50ae9c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x50AE9Cu;
    {
        const bool branch_taken_0x50ae9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50AEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50AE9Cu;
        // 0x50aea0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50ae9c) {
            ctx->pc = 0x50AEE4u;
            goto label_50aee4;
        }
    }
    ctx->pc = 0x50AEA4u;
    // 0x50aea4: 0x24640003  addiu       $a0, $v1, 0x3
    ctx->pc = 0x50aea4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x50aea8: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x50aea8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x50aeac: 0x62200b  movn        $a0, $v1, $v0
    ctx->pc = 0x50aeacu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x50aeb0: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x50AEB0u;
    SET_GPR_U32(ctx, 31, 0x50AEB8u);
    ctx->pc = 0x50AEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50AEB0u;
    // 0x50aeb4: 0x42083  sra         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x50AEB0u, 0x50AEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50AEB8u;
label_50aeb8:
    // 0x50aeb8: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x50aeb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x50aebc: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x50aebcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x50aec0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x50aec0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50aec4: 0x3c013e16  lui         $at, 0x3E16
    ctx->pc = 0x50aec4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15894 << 16));
    // 0x50aec8: 0x34214fda  ori         $at, $at, 0x4FDA
    ctx->pc = 0x50aec8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20442);
    // 0x50aecc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x50aeccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x50aed0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x50aed0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x50aed4: 0xa2600016  sb          $zero, 0x16($s3)
    ctx->pc = 0x50aed4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 22), (uint8_t)GPR_U32(ctx, 0));
    // 0x50aed8: 0x46020028  max.s       $f0, $f0, $f2
    ctx->pc = 0x50aed8u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[2]);
    // 0x50aedc: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x50AEDCu;
    {
        const bool branch_taken_0x50aedc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50AEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50AEDCu;
        // 0x50aee0: 0xe6600000  swc1        $f0, 0x0($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50aedc) {
            ctx->pc = 0x50AF28u;
            goto label_50af28;
        }
    }
    ctx->pc = 0x50AEE4u;
label_50aee4:
    // 0x50aee4: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x50aee4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50aee8: 0x3c014006  lui         $at, 0x4006
    ctx->pc = 0x50aee8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16390 << 16));
    // 0x50aeec: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x50aeecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x50aef0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50aef0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50aef4: 0x0  nop
    ctx->pc = 0x50aef4u;
    // NOP
    // 0x50aef8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x50aef8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50aefc: 0x0  nop
    ctx->pc = 0x50aefcu;
    // NOP
    // 0x50af00: 0x4502000a  bc1fl       . + 4 + (0xA << 2)
    ctx->pc = 0x50AF00u;
    {
        const bool branch_taken_0x50af00 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x50af00) {
            ctx->pc = 0x50AF04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50AF00u;
            // 0x50af04: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50AF2Cu;
            goto label_50af2c;
        }
    }
    ctx->pc = 0x50AF08u;
    // 0x50af08: 0x8ee50018  lw          $a1, 0x18($s7)
    ctx->pc = 0x50af08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 24)));
    // 0x50af0c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50AF0Cu;
    SET_GPR_U32(ctx, 31, 0x50AF14u);
    ctx->pc = 0x50AF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50AF0Cu;
    // 0x50af10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50AF0Cu, 0x50AF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50AF14u;
label_50af14:
    // 0x50af14: 0x3c03001f  lui         $v1, 0x1F
    ctx->pc = 0x50af14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31 << 16));
    // 0x50af18: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x50af18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x50af1c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x50af1cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50af20: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x50AF20u;
    {
        const bool branch_taken_0x50af20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x50af20) {
            ctx->pc = 0x50AF24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50AF20u;
            // 0x50af24: 0xa2600016  sb          $zero, 0x16($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 22), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50AF28u;
            goto label_50af28;
        }
    }
    ctx->pc = 0x50AF28u;
label_50af28:
    // 0x50af28: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x50af28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_50af2c:
    // 0x50af2c: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x50af2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x50af30: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x50af30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x50af34: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x50af34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x50af38: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x50af38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x50af3c: 0xae630004  sw          $v1, 0x4($s3)
    ctx->pc = 0x50af3cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 3));
label_50af40:
    // 0x50af40: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x50af40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_50af44:
    // 0x50af44: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x50af44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x50af48: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x50af48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x50af4c: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x50af4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x50af50: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x50af50u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x50af54: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x50af54u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x50af58: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x50af58u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x50af5c: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x50af5cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x50af60: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x50af60u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x50af64: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x50af64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x50af68: 0xc7b500d8  lwc1        $f21, 0xD8($sp)
    ctx->pc = 0x50af68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x50af6c: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x50af6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x50af70: 0x3e00008  jr          $ra
    ctx->pc = 0x50AF70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50AF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50AF70u;
        // 0x50af74: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50AF70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x50AF78u;
}
