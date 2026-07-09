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

// Function: FUN_0079be78
// Address: 0x79be78 - 0x79c248
void FUN_0079be78_0x79be78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0079be78_0x79be78");
#endif

    switch (ctx->pc) {
        case 0x79bf60u: goto label_79bf60;
        case 0x79bf7cu: goto label_79bf7c;
        case 0x79bfc8u: goto label_79bfc8;
        case 0x79bfe4u: goto label_79bfe4;
        case 0x79c040u: goto label_79c040;
        case 0x79c068u: goto label_79c068;
        case 0x79c080u: goto label_79c080;
        case 0x79c0e0u: goto label_79c0e0;
        case 0x79c100u: goto label_79c100;
        case 0x79c134u: goto label_79c134;
        case 0x79c1e8u: goto label_79c1e8;
        default: break;
    }

    ctx->pc = 0x79be78u;

    // 0x79be78: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x79be78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x79be7c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x79be7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79be80: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x79be80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x79be84: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x79be84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x79be88: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x79be88u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79be8c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x79be8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x79be90: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x79be90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79be94: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x79be94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x79be98: 0x2682fffd  addiu       $v0, $s4, -0x3
    ctx->pc = 0x79be98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967293));
    // 0x79be9c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x79be9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x79bea0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x79bea0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x79bea4: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x79bea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x79bea8: 0x24130004  addiu       $s3, $zero, 0x4
    ctx->pc = 0x79bea8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x79beac: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x79beacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x79beb0: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x79beb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x79beb4: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x79beb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x79beb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79beb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x79bebc: 0xe7b800c0  swc1        $f24, 0xC0($sp)
    ctx->pc = 0x79bebcu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x79bec0: 0xe7b700b8  swc1        $f23, 0xB8($sp)
    ctx->pc = 0x79bec0u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x79bec4: 0xe7b600b0  swc1        $f22, 0xB0($sp)
    ctx->pc = 0x79bec4u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x79bec8: 0xe7b500a8  swc1        $f21, 0xA8($sp)
    ctx->pc = 0x79bec8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x79becc: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x79beccu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x79bed0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x79BED0u;
    {
        const bool branch_taken_0x79bed0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79BED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BED0u;
        // 0x79bed4: 0xa24300fc  sb          $v1, 0xFC($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 252), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79bed0) {
            ctx->pc = 0x79BEF8u;
            goto label_79bef8;
        }
    }
    ctx->pc = 0x79BED8u;
    // 0x79bed8: 0xc64000f4  lwc1        $f0, 0xF4($s2)
    ctx->pc = 0x79bed8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x79bedc: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x79bedcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x79bee0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x79bee0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x79bee4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x79bee4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x79bee8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x79bee8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x79beec: 0x0  nop
    ctx->pc = 0x79beecu;
    // NOP
    // 0x79bef0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x79BEF0u;
    {
        const bool branch_taken_0x79bef0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x79bef0) {
            ctx->pc = 0x79BEF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79BEF0u;
            // 0x79bef4: 0xe64100f4  swc1        $f1, 0xF4($s2) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 244), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x79BEF8u;
            goto label_79bef8;
        }
    }
    ctx->pc = 0x79BEF8u;
label_79bef8:
    // 0x79bef8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x79bef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x79befc: 0x12820026  beq         $s4, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x79BEFCu;
    {
        const bool branch_taken_0x79befc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x79BF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BEFCu;
        // 0x79bf00: 0x2a820004  slti        $v0, $s4, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79befc) {
            ctx->pc = 0x79BF98u;
            goto label_79bf98;
        }
    }
    ctx->pc = 0x79BF04u;
    // 0x79bf04: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x79BF04u;
    {
        const bool branch_taken_0x79bf04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79BF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BF04u;
        // 0x79bf08: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79bf04) {
            ctx->pc = 0x79BF1Cu;
            goto label_79bf1c;
        }
    }
    ctx->pc = 0x79BF0Cu;
    // 0x79bf0c: 0x12820008  beq         $s4, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x79BF0Cu;
    {
        const bool branch_taken_0x79bf0c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x79BF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BF0Cu;
        // 0x79bf10: 0x2a750000  slti        $s5, $s3, 0x0 (Delay Slot)
        SET_GPR_U64(ctx, 21, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)0) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79bf0c) {
            ctx->pc = 0x79BF30u;
            goto label_79bf30;
        }
    }
    ctx->pc = 0x79BF14u;
    // 0x79bf14: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x79BF14u;
    {
        const bool branch_taken_0x79bf14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x79bf14) {
            ctx->pc = 0x79C09Cu;
            goto label_79c09c;
        }
    }
    ctx->pc = 0x79BF1Cu;
label_79bf1c:
    // 0x79bf1c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x79bf1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x79bf20: 0x12820037  beq         $s4, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x79BF20u;
    {
        const bool branch_taken_0x79bf20 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x79BF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BF20u;
        // 0x79bf24: 0x2a750000  slti        $s5, $s3, 0x0 (Delay Slot)
        SET_GPR_U64(ctx, 21, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)0) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79bf20) {
            ctx->pc = 0x79C000u;
            goto label_79c000;
        }
    }
    ctx->pc = 0x79BF28u;
    // 0x79bf28: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x79BF28u;
    {
        const bool branch_taken_0x79bf28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x79bf28) {
            ctx->pc = 0x79C09Cu;
            goto label_79c09c;
        }
    }
    ctx->pc = 0x79BF30u;
label_79bf30:
    // 0x79bf30: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x79bf30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x79bf34: 0x264300e0  addiu       $v1, $s2, 0xE0
    ctx->pc = 0x79bf34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 224));
    // 0x79bf38: 0xc64000f8  lwc1        $f0, 0xF8($s2)
    ctx->pc = 0x79bf38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x79bf3c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x79bf3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x79bf40: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x79bf40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79bf44: 0x12600055  beqz        $s3, . + 4 + (0x55 << 2)
    ctx->pc = 0x79BF44u;
    {
        const bool branch_taken_0x79bf44 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x79BF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BF44u;
        // 0x79bf48: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x79bf44) {
            ctx->pc = 0x79C09Cu;
            goto label_79c09c;
        }
    }
    ctx->pc = 0x79BF4Cu;
    // 0x79bf4c: 0x3c014049  lui         $at, 0x4049
    ctx->pc = 0x79bf4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16457 << 16));
    // 0x79bf50: 0x34210fdb  ori         $at, $at, 0xFDB
    ctx->pc = 0x79bf50u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x79bf54: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x79bf54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x79bf58: 0x2470fffc  addiu       $s0, $v1, -0x4
    ctx->pc = 0x79bf58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x79bf5c: 0x0  nop
    ctx->pc = 0x79bf5cu;
    // NOP
label_79bf60:
    // 0x79bf60: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x79bf60u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x79bf64: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x79bf64u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x79bf68: 0xc64c00f8  lwc1        $f12, 0xF8($s2)
    ctx->pc = 0x79bf68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x79bf6c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x79bf6cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x79bf70: 0x46140582  mul.s       $f22, $f0, $f20
    ctx->pc = 0x79bf70u;
    ctx->f[22] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x79bf74: 0xc1e4d20  jal         func_793480
    ctx->pc = 0x79BF74u;
    SET_GPR_U32(ctx, 31, 0x79BF7Cu);
    ctx->pc = 0x79BF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79BF74u;
    // 0x79bf78: 0x46166302  mul.s       $f12, $f12, $f22 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x793480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x793480u, 0x79BF74u, 0x79BF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79BF7Cu;
label_79bf7c:
    // 0x79bf7c: 0x46160003  div.s       $f0, $f0, $f22
    ctx->pc = 0x79bf7cu;
    if (ctx->f[22] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[22];
    // 0x79bf80: 0x271102a  slt         $v0, $s3, $s1
    ctx->pc = 0x79bf80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x79bf84: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x79bf84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x79bf88: 0x1040fff5  beqz        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x79BF88u;
    {
        const bool branch_taken_0x79bf88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79BF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BF88u;
        // 0x79bf8c: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79bf88) {
            ctx->pc = 0x79BF60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79bf60;
        }
    }
    ctx->pc = 0x79BF90u;
    // 0x79bf90: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x79BF90u;
    {
        const bool branch_taken_0x79bf90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x79bf90) {
            ctx->pc = 0x79C09Cu;
            goto label_79c09c;
        }
    }
    ctx->pc = 0x79BF98u;
label_79bf98:
    // 0x79bf98: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x79bf98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x79bf9c: 0x264300e0  addiu       $v1, $s2, 0xE0
    ctx->pc = 0x79bf9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 224));
    // 0x79bfa0: 0xc64000f4  lwc1        $f0, 0xF4($s2)
    ctx->pc = 0x79bfa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x79bfa4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x79bfa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x79bfa8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x79bfa8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79bfac: 0x2a750000  slti        $s5, $s3, 0x0
    ctx->pc = 0x79bfacu;
    SET_GPR_U64(ctx, 21, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x79bfb0: 0x1260003a  beqz        $s3, . + 4 + (0x3A << 2)
    ctx->pc = 0x79BFB0u;
    {
        const bool branch_taken_0x79bfb0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x79BFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BFB0u;
        // 0x79bfb4: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x79bfb0) {
            ctx->pc = 0x79C09Cu;
            goto label_79c09c;
        }
    }
    ctx->pc = 0x79BFB8u;
    // 0x79bfb8: 0x3c014049  lui         $at, 0x4049
    ctx->pc = 0x79bfb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16457 << 16));
    // 0x79bfbc: 0x34210fdb  ori         $at, $at, 0xFDB
    ctx->pc = 0x79bfbcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x79bfc0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x79bfc0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x79bfc4: 0x2470fffc  addiu       $s0, $v1, -0x4
    ctx->pc = 0x79bfc4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_79bfc8:
    // 0x79bfc8: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x79bfc8u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x79bfcc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x79bfccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x79bfd0: 0xc64c00f4  lwc1        $f12, 0xF4($s2)
    ctx->pc = 0x79bfd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x79bfd4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x79bfd4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x79bfd8: 0x46140582  mul.s       $f22, $f0, $f20
    ctx->pc = 0x79bfd8u;
    ctx->f[22] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x79bfdc: 0xc1e4d20  jal         func_793480
    ctx->pc = 0x79BFDCu;
    SET_GPR_U32(ctx, 31, 0x79BFE4u);
    ctx->pc = 0x79BFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79BFDCu;
    // 0x79bfe0: 0x46166302  mul.s       $f12, $f12, $f22 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x793480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x793480u, 0x79BFDCu, 0x79BFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79BFE4u;
label_79bfe4:
    // 0x79bfe4: 0x46160003  div.s       $f0, $f0, $f22
    ctx->pc = 0x79bfe4u;
    if (ctx->f[22] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[22];
    // 0x79bfe8: 0x271102a  slt         $v0, $s3, $s1
    ctx->pc = 0x79bfe8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x79bfec: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x79bfecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x79bff0: 0x1040fff5  beqz        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x79BFF0u;
    {
        const bool branch_taken_0x79bff0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79BFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BFF0u;
        // 0x79bff4: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79bff0) {
            ctx->pc = 0x79BFC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79bfc8;
        }
    }
    ctx->pc = 0x79BFF8u;
    // 0x79bff8: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x79BFF8u;
    {
        const bool branch_taken_0x79bff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x79bff8) {
            ctx->pc = 0x79C09Cu;
            goto label_79c09c;
        }
    }
    ctx->pc = 0x79C000u;
label_79c000:
    // 0x79c000: 0xc64000f8  lwc1        $f0, 0xF8($s2)
    ctx->pc = 0x79c000u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x79c004: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x79c004u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x79c008: 0xc64100f4  lwc1        $f1, 0xF4($s2)
    ctx->pc = 0x79c008u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x79c00c: 0x264200e0  addiu       $v0, $s2, 0xE0
    ctx->pc = 0x79c00cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 224));
    // 0x79c010: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x79c010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x79c014: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x79c014u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79c018: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x79c018u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x79c01c: 0x1260001f  beqz        $s3, . + 4 + (0x1F << 2)
    ctx->pc = 0x79C01Cu;
    {
        const bool branch_taken_0x79c01c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x79C020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C01Cu;
        // 0x79c020: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x79c01c) {
            ctx->pc = 0x79C09Cu;
            goto label_79c09c;
        }
    }
    ctx->pc = 0x79C024u;
    // 0x79c024: 0x3c014049  lui         $at, 0x4049
    ctx->pc = 0x79c024u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16457 << 16));
    // 0x79c028: 0x34210fdb  ori         $at, $at, 0xFDB
    ctx->pc = 0x79c028u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x79c02c: 0x4481c000  mtc1        $at, $f24
    ctx->pc = 0x79c02cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x79c030: 0x2450fffc  addiu       $s0, $v0, -0x4
    ctx->pc = 0x79c030u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x79c034: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x79c034u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x79c038: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x79c038u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x79c03c: 0x0  nop
    ctx->pc = 0x79c03cu;
    // NOP
label_79c040:
    // 0x79c040: 0x44910800  mtc1        $s1, $f1
    ctx->pc = 0x79c040u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x79c044: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x79c044u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x79c048: 0xc64c00f8  lwc1        $f12, 0xF8($s2)
    ctx->pc = 0x79c048u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x79c04c: 0xc64000f4  lwc1        $f0, 0xF4($s2)
    ctx->pc = 0x79c04cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x79c050: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x79c050u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x79c054: 0x46180d82  mul.s       $f22, $f1, $f24
    ctx->pc = 0x79c054u;
    ctx->f[22] = FPU_MUL_S(ctx->f[1], ctx->f[24]);
    // 0x79c058: 0x46006301  sub.s       $f12, $f12, $f0
    ctx->pc = 0x79c058u;
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x79c05c: 0x4617b542  mul.s       $f21, $f22, $f23
    ctx->pc = 0x79c05cu;
    ctx->f[21] = FPU_MUL_S(ctx->f[22], ctx->f[23]);
    // 0x79c060: 0xc1e4d20  jal         func_793480
    ctx->pc = 0x79C060u;
    SET_GPR_U32(ctx, 31, 0x79C068u);
    ctx->pc = 0x79C064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79C060u;
    // 0x79c064: 0x46156302  mul.s       $f12, $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x793480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x793480u, 0x79C060u, 0x79C068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79C068u;
label_79c068:
    // 0x79c068: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x79c068u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x79c06c: 0xc64c00f8  lwc1        $f12, 0xF8($s2)
    ctx->pc = 0x79c06cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x79c070: 0xc64000f4  lwc1        $f0, 0xF4($s2)
    ctx->pc = 0x79c070u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x79c074: 0x46006300  add.s       $f12, $f12, $f0
    ctx->pc = 0x79c074u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x79c078: 0xc1e4cec  jal         func_7933B0
    ctx->pc = 0x79C078u;
    SET_GPR_U32(ctx, 31, 0x79C080u);
    ctx->pc = 0x79C07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79C078u;
    // 0x79c07c: 0x46156302  mul.s       $f12, $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7933B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7933B0u, 0x79C078u, 0x79C080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79C080u;
label_79c080:
    // 0x79c080: 0x4614a500  add.s       $f20, $f20, $f20
    ctx->pc = 0x79c080u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[20]);
    // 0x79c084: 0x271102a  slt         $v0, $s3, $s1
    ctx->pc = 0x79c084u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x79c088: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x79c088u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x79c08c: 0x4616a503  div.s       $f20, $f20, $f22
    ctx->pc = 0x79c08cu;
    if (ctx->f[22] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[20] = ctx->f[20] / ctx->f[22];
    // 0x79c090: 0xe6140000  swc1        $f20, 0x0($s0)
    ctx->pc = 0x79c090u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x79c094: 0x1040ffea  beqz        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x79C094u;
    {
        const bool branch_taken_0x79c094 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79C098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C094u;
        // 0x79c098: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79c094) {
            ctx->pc = 0x79C040u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79c040;
        }
    }
    ctx->pc = 0x79C09Cu;
label_79c09c:
    // 0x79c09c: 0x3c013f49  lui         $at, 0x3F49
    ctx->pc = 0x79c09cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16201 << 16));
    // 0x79c0a0: 0x34210fdb  ori         $at, $at, 0xFDB
    ctx->pc = 0x79c0a0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x79c0a4: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x79c0a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x79c0a8: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x79c0a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x79c0ac: 0x16a0002f  bnez        $s5, . + 4 + (0x2F << 2)
    ctx->pc = 0x79C0ACu;
    {
        const bool branch_taken_0x79c0ac = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x79C0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C0ACu;
        // 0x79c0b0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79c0ac) {
            ctx->pc = 0x79C16Cu;
            goto label_79c16c;
        }
    }
    ctx->pc = 0x79C0B4u;
    // 0x79c0b4: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x79c0b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x79c0b8: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x79c0b8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x79c0bc: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x79c0bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x79c0c0: 0x241e0002  addiu       $fp, $zero, 0x2
    ctx->pc = 0x79c0c0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x79c0c4: 0x3c013f0a  lui         $at, 0x3F0A
    ctx->pc = 0x79c0c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16138 << 16));
    // 0x79c0c8: 0x34213d71  ori         $at, $at, 0x3D71
    ctx->pc = 0x79c0c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)15729);
    // 0x79c0cc: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x79c0ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x79c0d0: 0x24170004  addiu       $s7, $zero, 0x4
    ctx->pc = 0x79c0d0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x79c0d4: 0x24160003  addiu       $s6, $zero, 0x3
    ctx->pc = 0x79c0d4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x79c0d8: 0x265000e0  addiu       $s0, $s2, 0xE0
    ctx->pc = 0x79c0d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 224));
    // 0x79c0dc: 0x0  nop
    ctx->pc = 0x79c0dcu;
    // NOP
label_79c0e0:
    // 0x79c0e0: 0x129e0003  beq         $s4, $fp, . + 4 + (0x3 << 2)
    ctx->pc = 0x79C0E0u;
    {
        const bool branch_taken_0x79c0e0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 30));
        if (branch_taken_0x79c0e0) {
            ctx->pc = 0x79C0F0u;
            goto label_79c0f0;
        }
    }
    ctx->pc = 0x79C0E8u;
    // 0x79c0e8: 0x1697000c  bne         $s4, $s7, . + 4 + (0xC << 2)
    ctx->pc = 0x79C0E8u;
    {
        const bool branch_taken_0x79c0e8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 23));
        if (branch_taken_0x79c0e8) {
            ctx->pc = 0x79C11Cu;
            goto label_79c11c;
        }
    }
    ctx->pc = 0x79C0F0u;
label_79c0f0:
    // 0x79c0f0: 0x44916000  mtc1        $s1, $f12
    ctx->pc = 0x79c0f0u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x79c0f4: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x79c0f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x79c0f8: 0xc1e4cec  jal         func_7933B0
    ctx->pc = 0x79C0F8u;
    SET_GPR_U32(ctx, 31, 0x79C100u);
    ctx->pc = 0x79C0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79C0F8u;
    // 0x79c0fc: 0x460cb302  mul.s       $f12, $f22, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[22], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7933B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7933B0u, 0x79C0F8u, 0x79C100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79C100u;
label_79c100:
    // 0x79c100: 0x46170002  mul.s       $f0, $f0, $f23
    ctx->pc = 0x79c100u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[23]);
    // 0x79c104: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x79c104u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x79c108: 0x4600a801  sub.s       $f0, $f21, $f0
    ctx->pc = 0x79c108u;
    ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
    // 0x79c10c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x79c10cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x79c110: 0x4601a500  add.s       $f20, $f20, $f1
    ctx->pc = 0x79c110u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[1]);
    // 0x79c114: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x79C114u;
    {
        const bool branch_taken_0x79c114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79C118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C114u;
        // 0x79c118: 0xe6010000  swc1        $f1, 0x0($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x79c114) {
            ctx->pc = 0x79C15Cu;
            goto label_79c15c;
        }
    }
    ctx->pc = 0x79C11Cu;
label_79c11c:
    // 0x79c11c: 0x56960010  bnel        $s4, $s6, . + 4 + (0x10 << 2)
    ctx->pc = 0x79C11Cu;
    {
        const bool branch_taken_0x79c11c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 22));
        if (branch_taken_0x79c11c) {
            ctx->pc = 0x79C120u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79C11Cu;
            // 0x79c120: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79C160u;
            goto label_79c160;
        }
    }
    ctx->pc = 0x79C124u;
    // 0x79c124: 0x44916000  mtc1        $s1, $f12
    ctx->pc = 0x79c124u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x79c128: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x79c128u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x79c12c: 0xc1e4cec  jal         func_7933B0
    ctx->pc = 0x79C12Cu;
    SET_GPR_U32(ctx, 31, 0x79C134u);
    ctx->pc = 0x79C130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79C12Cu;
    // 0x79c130: 0x460cb302  mul.s       $f12, $f22, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[22], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7933B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7933B0u, 0x79C12Cu, 0x79C134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79C134u;
label_79c134:
    // 0x79c134: 0x46170002  mul.s       $f0, $f0, $f23
    ctx->pc = 0x79c134u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[23]);
    // 0x79c138: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x79c138u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x79c13c: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x79c13cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x79c140: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x79c140u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x79c144: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x79c144u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x79c148: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x79C148u;
    {
        const bool branch_taken_0x79c148 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79C14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C148u;
        // 0x79c14c: 0xe6010000  swc1        $f1, 0x0($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x79c148) {
            ctx->pc = 0x79C158u;
            goto label_79c158;
        }
    }
    ctx->pc = 0x79C150u;
    // 0x79c150: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x79C150u;
    {
        const bool branch_taken_0x79c150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79C154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C150u;
        // 0x79c154: 0x4601a500  add.s       $f20, $f20, $f1 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79c150) {
            ctx->pc = 0x79C15Cu;
            goto label_79c15c;
        }
    }
    ctx->pc = 0x79C158u;
label_79c158:
    // 0x79c158: 0x4601a501  sub.s       $f20, $f20, $f1
    ctx->pc = 0x79c158u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[1]);
label_79c15c:
    // 0x79c15c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x79c15cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_79c160:
    // 0x79c160: 0x271102a  slt         $v0, $s3, $s1
    ctx->pc = 0x79c160u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x79c164: 0x1040ffde  beqz        $v0, . + 4 + (-0x22 << 2)
    ctx->pc = 0x79C164u;
    {
        const bool branch_taken_0x79c164 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79C168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C164u;
        // 0x79c168: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79c164) {
            ctx->pc = 0x79C0E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79c0e0;
        }
    }
    ctx->pc = 0x79C16Cu;
label_79c16c:
    // 0x79c16c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x79c16cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x79c170: 0x1682000b  bne         $s4, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x79C170u;
    {
        const bool branch_taken_0x79c170 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x79C174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C170u;
        // 0x79c174: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79c170) {
            ctx->pc = 0x79C1A0u;
            goto label_79c1a0;
        }
    }
    ctx->pc = 0x79C178u;
    // 0x79c178: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x79c178u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x79c17c: 0x264200e0  addiu       $v0, $s2, 0xE0
    ctx->pc = 0x79c17cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 224));
    // 0x79c180: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x79c180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x79c184: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x79c184u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x79c188: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x79c188u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x79c18c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x79c18cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x79c190: 0x4601a500  add.s       $f20, $f20, $f1
    ctx->pc = 0x79c190u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[1]);
    // 0x79c194: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x79c194u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x79c198: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x79c198u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x79c19c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x79c19cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_79c1a0:
    // 0x79c1a0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x79C1A0u;
    {
        const bool branch_taken_0x79c1a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79C1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C1A0u;
        // 0x79c1a4: 0x131880  sll         $v1, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79c1a0) {
            ctx->pc = 0x79C1B0u;
            goto label_79c1b0;
        }
    }
    ctx->pc = 0x79C1A8u;
    // 0x79c1a8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x79C1A8u;
    {
        const bool branch_taken_0x79c1a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79C1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C1A8u;
        // 0x79c1ac: 0x4614a500  add.s       $f20, $f20, $f20 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79c1a8) {
            ctx->pc = 0x79C1C4u;
            goto label_79c1c4;
        }
    }
    ctx->pc = 0x79C1B0u;
label_79c1b0:
    // 0x79c1b0: 0x264200e0  addiu       $v0, $s2, 0xE0
    ctx->pc = 0x79c1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 224));
    // 0x79c1b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x79c1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x79c1b8: 0x4614a040  add.s       $f1, $f20, $f20
    ctx->pc = 0x79c1b8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[20], ctx->f[20]);
    // 0x79c1bc: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x79c1bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x79c1c0: 0x46000d01  sub.s       $f20, $f1, $f0
    ctx->pc = 0x79c1c0u;
    ctx->f[20] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_79c1c4:
    // 0x79c1c4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x79c1c4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x79c1c8: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x79c1c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x79c1cc: 0x0  nop
    ctx->pc = 0x79c1ccu;
    // NOP
    // 0x79c1d0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x79C1D0u;
    {
        const bool branch_taken_0x79c1d0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x79c1d0) {
            ctx->pc = 0x79C1D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79C1D0u;
            // 0x79c1d4: 0x4600a507  neg.s       $f20, $f20 (Delay Slot)
            ctx->f[20] = FPU_NEG_S(ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x79C1D8u;
            goto label_79c1d8;
        }
    }
    ctx->pc = 0x79C1D8u;
label_79c1d8:
    // 0x79c1d8: 0x16a0000b  bnez        $s5, . + 4 + (0xB << 2)
    ctx->pc = 0x79C1D8u;
    {
        const bool branch_taken_0x79c1d8 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x79C1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C1D8u;
        // 0x79c1dc: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79c1d8) {
            ctx->pc = 0x79C208u;
            goto label_79c208;
        }
    }
    ctx->pc = 0x79C1E0u;
    // 0x79c1e0: 0x264200e0  addiu       $v0, $s2, 0xE0
    ctx->pc = 0x79c1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 224));
    // 0x79c1e4: 0x26710001  addiu       $s1, $s3, 0x1
    ctx->pc = 0x79c1e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_79c1e8:
    // 0x79c1e8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x79c1e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x79c1ec: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x79c1ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x79c1f0: 0x46140003  div.s       $f0, $f0, $f20
    ctx->pc = 0x79c1f0u;
    if (ctx->f[20] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[20];
    // 0x79c1f4: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x79c1f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x79c1f8: 0x0  nop
    ctx->pc = 0x79c1f8u;
    // NOP
    // 0x79c1fc: 0x1620fffa  bnez        $s1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x79C1FCu;
    {
        const bool branch_taken_0x79c1fc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x79C200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C1FCu;
        // 0x79c200: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79c1fc) {
            ctx->pc = 0x79C1E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79c1e8;
        }
    }
    ctx->pc = 0x79C204u;
    // 0x79c204: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x79c204u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_79c208:
    // 0x79c208: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x79c208u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x79c20c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x79c20cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x79c210: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x79c210u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x79c214: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x79c214u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x79c218: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x79c218u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x79c21c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x79c21cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x79c220: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x79c220u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x79c224: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x79c224u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x79c228: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79c228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x79c22c: 0xc7b800c0  lwc1        $f24, 0xC0($sp)
    ctx->pc = 0x79c22cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x79c230: 0xc7b700b8  lwc1        $f23, 0xB8($sp)
    ctx->pc = 0x79c230u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x79c234: 0xc7b600b0  lwc1        $f22, 0xB0($sp)
    ctx->pc = 0x79c234u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x79c238: 0xc7b500a8  lwc1        $f21, 0xA8($sp)
    ctx->pc = 0x79c238u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x79c23c: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x79c23cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x79c240: 0x3e00008  jr          $ra
    ctx->pc = 0x79C240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79C244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C240u;
        // 0x79c244: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79C240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79C248u;
}
