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

// Function: sub_00539A18
// Address: 0x539a18 - 0x539b60
void sub_00539A18_0x539a18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00539A18_0x539a18");
#endif

    switch (ctx->pc) {
        case 0x539a48u: goto label_539a48;
        case 0x539a54u: goto label_539a54;
        case 0x539a70u: goto label_539a70;
        case 0x539a78u: goto label_539a78;
        case 0x539a8cu: goto label_539a8c;
        case 0x539adcu: goto label_539adc;
        case 0x539b3cu: goto label_539b3c;
        default: break;
    }

    ctx->pc = 0x539a18u;

    // 0x539a18: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x539a18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x539a1c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x539a1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x539a20: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x539a20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539a24: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x539a24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x539a28: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x539a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x539a2c: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x539a2cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x539a30: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x539a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x539a34: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x539a34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x539a38: 0x119880  sll         $s3, $s1, 2
    ctx->pc = 0x539a38u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x539a3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x539a3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x539a40: 0xc14df08  jal         func_537C20
    ctx->pc = 0x539A40u;
    SET_GPR_U32(ctx, 31, 0x539A48u);
    ctx->pc = 0x539A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x539A40u;
    // 0x539a44: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C20u, 0x539A40u, 0x539A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539A48u;
label_539a48:
    // 0x539a48: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x539a48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539a4c: 0xc14e722  jal         func_539C88
    ctx->pc = 0x539A4Cu;
    SET_GPR_U32(ctx, 31, 0x539A54u);
    ctx->pc = 0x539A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x539A4Cu;
    // 0x539a50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x539C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x539C88u, 0x539A4Cu, 0x539A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539A54u;
label_539a54:
    // 0x539a54: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x539a54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x539a58: 0x8c426b4c  lw          $v0, 0x6B4C($v0)
    ctx->pc = 0x539a58u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x906B4Cu));
    // 0x539a5c: 0x26040208  addiu       $a0, $s0, 0x208
    ctx->pc = 0x539a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 520));
    // 0x539a60: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x539a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x539a64: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x539a64u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x539a68: 0xc16e5ce  jal         func_5B9738
    ctx->pc = 0x539A68u;
    SET_GPR_U32(ctx, 31, 0x539A70u);
    ctx->pc = 0x539A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x539A68u;
    // 0x539a6c: 0xae120004  sw          $s2, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B9738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B9738u, 0x539A68u, 0x539A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539A70u;
label_539a70:
    // 0x539a70: 0xc16e5ce  jal         func_5B9738
    ctx->pc = 0x539A70u;
    SET_GPR_U32(ctx, 31, 0x539A78u);
    ctx->pc = 0x539A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x539A70u;
    // 0x539a74: 0x26040218  addiu       $a0, $s0, 0x218 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B9738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B9738u, 0x539A70u, 0x539A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539A78u;
label_539a78:
    // 0x539a78: 0x11302b  sltu        $a2, $zero, $s1
    ctx->pc = 0x539a78u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x539a7c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x539a7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539a80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x539a80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539a84: 0xc14df5c  jal         func_537D70
    ctx->pc = 0x539A84u;
    SET_GPR_U32(ctx, 31, 0x539A8Cu);
    ctx->pc = 0x539A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x539A84u;
    // 0x539a88: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D70u, 0x539A84u, 0x539A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539A8Cu;
label_539a8c:
    // 0x539a8c: 0x26030e08  addiu       $v1, $s0, 0xE08
    ctx->pc = 0x539a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 3592));
    // 0x539a90: 0x260508e4  addiu       $a1, $s0, 0x8E4
    ctx->pc = 0x539a90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 2276));
    // 0x539a94: 0x26060400  addiu       $a2, $s0, 0x400
    ctx->pc = 0x539a94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1024));
    // 0x539a98: 0x2607040c  addiu       $a3, $s0, 0x40C
    ctx->pc = 0x539a98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 1036));
    // 0x539a9c: 0x26080c74  addiu       $t0, $s0, 0xC74
    ctx->pc = 0x539a9cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 3188));
    // 0x539aa0: 0x26090a78  addiu       $t1, $s0, 0xA78
    ctx->pc = 0x539aa0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 2680));
    // 0x539aa4: 0x260a0a84  addiu       $t2, $s0, 0xA84
    ctx->pc = 0x539aa4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 2692));
    // 0x539aa8: 0xa2140009  sb          $s4, 0x9($s0)
    ctx->pc = 0x539aa8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 20));
    // 0x539aac: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x539aacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x539ab0: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x539ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x539ab4: 0xa2020008  sb          $v0, 0x8($s0)
    ctx->pc = 0x539ab4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 2));
    // 0x539ab8: 0x2604033c  addiu       $a0, $s0, 0x33C
    ctx->pc = 0x539ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 828));
    // 0x539abc: 0xae03031c  sw          $v1, 0x31C($s0)
    ctx->pc = 0x539abcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 796), GPR_U32(ctx, 3));
    // 0x539ac0: 0xae050324  sw          $a1, 0x324($s0)
    ctx->pc = 0x539ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 804), GPR_U32(ctx, 5));
    // 0x539ac4: 0xae060328  sw          $a2, 0x328($s0)
    ctx->pc = 0x539ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 808), GPR_U32(ctx, 6));
    // 0x539ac8: 0xae07032c  sw          $a3, 0x32C($s0)
    ctx->pc = 0x539ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 812), GPR_U32(ctx, 7));
    // 0x539acc: 0xae080330  sw          $t0, 0x330($s0)
    ctx->pc = 0x539accu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 816), GPR_U32(ctx, 8));
    // 0x539ad0: 0xae090334  sw          $t1, 0x334($s0)
    ctx->pc = 0x539ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 820), GPR_U32(ctx, 9));
    // 0x539ad4: 0xc123bd8  jal         func_48EF60
    ctx->pc = 0x539AD4u;
    SET_GPR_U32(ctx, 31, 0x539ADCu);
    ctx->pc = 0x539AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x539AD4u;
    // 0x539ad8: 0xae0a0338  sw          $t2, 0x338($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 824), GPR_U32(ctx, 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48EF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48EF60u, 0x539AD4u, 0x539ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539ADCu;
label_539adc:
    // 0x539adc: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x539adcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x539ae0: 0x2652002c  addiu       $s2, $s2, 0x2C
    ctx->pc = 0x539ae0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
    // 0x539ae4: 0x2238818  mult        $s1, $s1, $v1
    ctx->pc = 0x539ae4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x539ae8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x539ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x539aec: 0xae1200f0  sw          $s2, 0xF0($s0)
    ctx->pc = 0x539aecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 240), GPR_U32(ctx, 18));
    // 0x539af0: 0x2442ced8  addiu       $v0, $v0, -0x3128
    ctx->pc = 0x539af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954712));
    // 0x539af4: 0xae120038  sw          $s2, 0x38($s0)
    ctx->pc = 0x539af4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 18));
    // 0x539af8: 0x27838df8  addiu       $v1, $gp, -0x7208
    ctx->pc = 0x539af8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938104));
    // 0x539afc: 0xae120094  sw          $s2, 0x94($s0)
    ctx->pc = 0x539afcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 148), GPR_U32(ctx, 18));
    // 0x539b00: 0x2639821  addu        $s3, $s3, $v1
    ctx->pc = 0x539b00u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x539b04: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x539b04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x539b08: 0x3c01432a  lui         $at, 0x432A
    ctx->pc = 0x539b08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17194 << 16));
    // 0x539b0c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x539b0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x539b10: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x539b10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x539b14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x539b14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539b18: 0xe60101b0  swc1        $f1, 0x1B0($s0)
    ctx->pc = 0x539b18u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 432), bits); }
    // 0x539b1c: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x539b1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x539b20: 0xe60001b4  swc1        $f0, 0x1B4($s0)
    ctx->pc = 0x539b20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 436), bits); }
    // 0x539b24: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x539b24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x539b28: 0xe6020204  swc1        $f2, 0x204($s0)
    ctx->pc = 0x539b28u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 516), bits); }
    // 0x539b2c: 0xe60101b8  swc1        $f1, 0x1B8($s0)
    ctx->pc = 0x539b2cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 440), bits); }
    // 0x539b30: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x539b30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x539b34: 0xc1544e0  jal         func_551380
    ctx->pc = 0x539B34u;
    SET_GPR_U32(ctx, 31, 0x539B3Cu);
    ctx->pc = 0x539B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x539B34u;
    // 0x539b38: 0xae0201c8  sw          $v0, 0x1C8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 456), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551380u, 0x539B34u, 0x539B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539B3Cu;
label_539b3c:
    // 0x539b3c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x539b3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x539b40: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x539b40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x539b44: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x539b44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x539b48: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x539b48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x539b4c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x539b4cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x539b50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x539b50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x539b54: 0x3e00008  jr          $ra
    ctx->pc = 0x539B54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x539B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539B54u;
        // 0x539b58: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x539B54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x539B5Cu;
    // 0x539b5c: 0x0  nop
    ctx->pc = 0x539b5cu;
    // NOP
}
