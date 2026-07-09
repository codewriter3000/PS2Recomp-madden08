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

// Function: FUN_0060bef0
// Address: 0x60bef0 - 0x60c098
void FUN_0060bef0_0x60bef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0060bef0_0x60bef0");
#endif

    switch (ctx->pc) {
        case 0x60bf28u: goto label_60bf28;
        case 0x60bf30u: goto label_60bf30;
        case 0x60bf38u: goto label_60bf38;
        case 0x60bf44u: goto label_60bf44;
        case 0x60bff0u: goto label_60bff0;
        case 0x60c00cu: goto label_60c00c;
        case 0x60c020u: goto label_60c020;
        case 0x60c03cu: goto label_60c03c;
        default: break;
    }

    ctx->pc = 0x60bef0u;

    // 0x60bef0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x60bef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x60bef4: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x60bef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x60bef8: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x60bef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x60befc: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x60befcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x60bf00: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x60bf00u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60bf04: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x60bf04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x60bf08: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x60bf08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x60bf0c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x60bf0cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60bf10: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x60bf10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x60bf14: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x60bf14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x60bf18: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x60bf18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x60bf1c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x60bf1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x60bf20: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x60BF20u;
    SET_GPR_U32(ctx, 31, 0x60BF28u);
    ctx->pc = 0x60BF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60BF20u;
    // 0x60bf24: 0x2416002d  addiu       $s6, $zero, 0x2D (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x60BF20u, 0x60BF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60BF28u;
label_60bf28:
    // 0x60bf28: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x60BF28u;
    SET_GPR_U32(ctx, 31, 0x60BF30u);
    ctx->pc = 0x60BF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60BF28u;
    // 0x60bf2c: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x60BF28u, 0x60BF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60BF30u;
label_60bf30:
    // 0x60bf30: 0x26910126  addiu       $s1, $s4, 0x126
    ctx->pc = 0x60bf30u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 294));
    // 0x60bf34: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x60bf34u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_60bf38:
    // 0x60bf38: 0x32e400ff  andi        $a0, $s7, 0xFF
    ctx->pc = 0x60bf38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x60bf3c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x60BF3Cu;
    SET_GPR_U32(ctx, 31, 0x60BF44u);
    ctx->pc = 0x60BF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60BF3Cu;
    // 0x60bf40: 0x3265ffff  andi        $a1, $s3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x60BF3Cu, 0x60BF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60BF44u;
label_60bf44:
    // 0x60bf44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x60bf44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60bf48: 0x24030027  addiu       $v1, $zero, 0x27
    ctx->pc = 0x60bf48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x60bf4c: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x60bf4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x60bf50: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x60bf50u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x60bf54: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x60BF54u;
    {
        const bool branch_taken_0x60bf54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x60BF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60BF54u;
        // 0x60bf58: 0x28820028  slti        $v0, $a0, 0x28 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)40) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60bf54) {
            ctx->pc = 0x60BF88u;
            goto label_60bf88;
        }
    }
    ctx->pc = 0x60BF5Cu;
    // 0x60bf5c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x60BF5Cu;
    {
        const bool branch_taken_0x60bf5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60BF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60BF5Cu;
        // 0x60bf60: 0x24020025  addiu       $v0, $zero, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60bf5c) {
            ctx->pc = 0x60BF74u;
            goto label_60bf74;
        }
    }
    ctx->pc = 0x60BF64u;
    // 0x60bf64: 0x50820009  beql        $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x60BF64u;
    {
        const bool branch_taken_0x60bf64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x60bf64) {
            ctx->pc = 0x60BF68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60BF64u;
            // 0x60bf68: 0x96220000  lhu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60BF8Cu;
            goto label_60bf8c;
        }
    }
    ctx->pc = 0x60BF6Cu;
    // 0x60bf6c: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x60BF6Cu;
    {
        const bool branch_taken_0x60bf6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60BF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60BF6Cu;
        // 0x60bf70: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60bf6c) {
            ctx->pc = 0x60C05Cu;
            goto label_60c05c;
        }
    }
    ctx->pc = 0x60BF74u;
label_60bf74:
    // 0x60bf74: 0x2402005d  addiu       $v0, $zero, 0x5D
    ctx->pc = 0x60bf74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 93));
    // 0x60bf78: 0x50820037  beql        $a0, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x60BF78u;
    {
        const bool branch_taken_0x60bf78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x60bf78) {
            ctx->pc = 0x60BF7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60BF78u;
            // 0x60bf7c: 0xa6360000  sh          $s6, 0x0($s1) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 22));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60C058u;
            goto label_60c058;
        }
    }
    ctx->pc = 0x60BF80u;
    // 0x60bf80: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x60BF80u;
    {
        const bool branch_taken_0x60bf80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60BF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60BF80u;
        // 0x60bf84: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60bf80) {
            ctx->pc = 0x60C05Cu;
            goto label_60c05c;
        }
    }
    ctx->pc = 0x60BF88u;
label_60bf88:
    // 0x60bf88: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x60bf88u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_60bf8c:
    // 0x60bf8c: 0x14400032  bnez        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x60BF8Cu;
    {
        const bool branch_taken_0x60bf8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60BF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60BF8Cu;
        // 0x60bf90: 0x26920126  addiu       $s2, $s4, 0x126 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60bf8c) {
            ctx->pc = 0x60C058u;
            goto label_60c058;
        }
    }
    ctx->pc = 0x60BF94u;
    // 0x60bf94: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x60bf94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x60bf98: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x60bf98u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x60bf9c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x60bf9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x60bfa0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x60bfa0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x60bfa4: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x60bfa4u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60bfa8: 0xc60101cc  lwc1        $f1, 0x1CC($s0)
    ctx->pc = 0x60bfa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60bfac: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x60bfacu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x60bfb0: 0x3c013e16  lui         $at, 0x3E16
    ctx->pc = 0x60bfb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15894 << 16));
    // 0x60bfb4: 0x34214fda  ori         $at, $at, 0x4FDA
    ctx->pc = 0x60bfb4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20442);
    // 0x60bfb8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x60bfb8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x60bfbc: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x60bfbcu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x60bfc0: 0x46020836  c.le.s      $f1, $f2
    ctx->pc = 0x60bfc0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60bfc4: 0x0  nop
    ctx->pc = 0x60bfc4u;
    // NOP
    // 0x60bfc8: 0x4500001e  bc1f        . + 4 + (0x1E << 2)
    ctx->pc = 0x60BFC8u;
    {
        const bool branch_taken_0x60bfc8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60BFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60BFC8u;
        // 0x60bfcc: 0x2551821  addu        $v1, $s2, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60bfc8) {
            ctx->pc = 0x60C044u;
            goto label_60c044;
        }
    }
    ctx->pc = 0x60BFD0u;
    // 0x60bfd0: 0xc6000208  lwc1        $f0, 0x208($s0)
    ctx->pc = 0x60bfd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60bfd4: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x60bfd4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60bfd8: 0x0  nop
    ctx->pc = 0x60bfd8u;
    // NOP
    // 0x60bfdc: 0x4502001a  bc1fl       . + 4 + (0x1A << 2)
    ctx->pc = 0x60BFDCu;
    {
        const bool branch_taken_0x60bfdc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x60bfdc) {
            ctx->pc = 0x60BFE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60BFDCu;
            // 0x60bfe0: 0x94620000  lhu         $v0, 0x0($v1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60C048u;
            goto label_60c048;
        }
    }
    ctx->pc = 0x60BFE4u;
    // 0x60bfe4: 0x8e0401c8  lw          $a0, 0x1C8($s0)
    ctx->pc = 0x60bfe4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x60bfe8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x60BFE8u;
    SET_GPR_U32(ctx, 31, 0x60BFF0u);
    ctx->pc = 0x60BFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60BFE8u;
    // 0x60bfec: 0x3c0500c0  lui         $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x60BFE8u, 0x60BFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60BFF0u;
label_60bff0:
    // 0x60bff0: 0x3c03000a  lui         $v1, 0xA
    ctx->pc = 0x60bff0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10 << 16));
    // 0x60bff4: 0x3463aaa9  ori         $v1, $v1, 0xAAA9
    ctx->pc = 0x60bff4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43689);
    // 0x60bff8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x60bff8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x60bffc: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x60BFFCu;
    {
        const bool branch_taken_0x60bffc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x60C000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60BFFCu;
        // 0x60c000: 0x2551821  addu        $v1, $s2, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60bffc) {
            ctx->pc = 0x60C044u;
            goto label_60c044;
        }
    }
    ctx->pc = 0x60C004u;
    // 0x60c004: 0xc136f9a  jal         func_4DBE68
    ctx->pc = 0x60C004u;
    SET_GPR_U32(ctx, 31, 0x60C00Cu);
    ctx->pc = 0x60C008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60C004u;
    // 0x60c008: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4DBE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4DBE68u, 0x60C004u, 0x60C00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C00Cu;
label_60c00c:
    // 0x60c00c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x60C00Cu;
    {
        const bool branch_taken_0x60c00c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60C010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60C00Cu;
        // 0x60c010: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60c00c) {
            ctx->pc = 0x60C040u;
            goto label_60c040;
        }
    }
    ctx->pc = 0x60C014u;
    // 0x60c014: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x60c014u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60c018: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x60C018u;
    SET_GPR_U32(ctx, 31, 0x60C020u);
    ctx->pc = 0x60C01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60C018u;
    // 0x60c01c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x60C018u, 0x60C020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C020u;
label_60c020:
    // 0x60c020: 0x2403005d  addiu       $v1, $zero, 0x5D
    ctx->pc = 0x60c020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 93));
    // 0x60c024: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x60c024u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60c028: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x60c028u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x60c02c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x60c02cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60c030: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x60c030u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60c034: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x60C034u;
    SET_GPR_U32(ctx, 31, 0x60C03Cu);
    ctx->pc = 0x60C038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60C034u;
    // 0x60c038: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x60C034u, 0x60C03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C03Cu;
label_60c03c:
    // 0x60c03c: 0xa6360000  sh          $s6, 0x0($s1)
    ctx->pc = 0x60c03cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 22));
label_60c040:
    // 0x60c040: 0x2551821  addu        $v1, $s2, $s5
    ctx->pc = 0x60c040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 21)));
label_60c044:
    // 0x60c044: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x60c044u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_60c048:
    // 0x60c048: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x60C048u;
    {
        const bool branch_taken_0x60c048 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x60c048) {
            ctx->pc = 0x60C04Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60C048u;
            // 0x60c04c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60C05Cu;
            goto label_60c05c;
        }
    }
    ctx->pc = 0x60C050u;
    // 0x60c050: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x60c050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x60c054: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x60c054u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_60c058:
    // 0x60c058: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x60c058u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_60c05c:
    // 0x60c05c: 0x26b50002  addiu       $s5, $s5, 0x2
    ctx->pc = 0x60c05cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 2));
    // 0x60c060: 0x2e62000b  sltiu       $v0, $s3, 0xB
    ctx->pc = 0x60c060u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x60c064: 0x1440ffb4  bnez        $v0, . + 4 + (-0x4C << 2)
    ctx->pc = 0x60C064u;
    {
        const bool branch_taken_0x60c064 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60C068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60C064u;
        // 0x60c068: 0x26310002  addiu       $s1, $s1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60c064) {
            ctx->pc = 0x60BF38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_60bf38;
        }
    }
    ctx->pc = 0x60C06Cu;
    // 0x60c06c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x60c06cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x60c070: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x60c070u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x60c074: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x60c074u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x60c078: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x60c078u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x60c07c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x60c07cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x60c080: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x60c080u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x60c084: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x60c084u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x60c088: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x60c088u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x60c08c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x60c08cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x60c090: 0x3e00008  jr          $ra
    ctx->pc = 0x60C090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60C094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60C090u;
        // 0x60c094: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60C090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60C098u;
}
