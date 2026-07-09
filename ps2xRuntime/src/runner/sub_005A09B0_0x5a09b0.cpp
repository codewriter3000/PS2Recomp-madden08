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

// Function: sub_005A09B0
// Address: 0x5a09b0 - 0x5a0c28
void sub_005A09B0_0x5a09b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A09B0_0x5a09b0");
#endif

    switch (ctx->pc) {
        case 0x5a0a14u: goto label_5a0a14;
        case 0x5a0a1cu: goto label_5a0a1c;
        case 0x5a0a5cu: goto label_5a0a5c;
        case 0x5a0a6cu: goto label_5a0a6c;
        case 0x5a0a74u: goto label_5a0a74;
        case 0x5a0aa4u: goto label_5a0aa4;
        case 0x5a0ac0u: goto label_5a0ac0;
        case 0x5a0ad0u: goto label_5a0ad0;
        case 0x5a0b10u: goto label_5a0b10;
        case 0x5a0b2cu: goto label_5a0b2c;
        case 0x5a0b4cu: goto label_5a0b4c;
        case 0x5a0b90u: goto label_5a0b90;
        case 0x5a0b98u: goto label_5a0b98;
        case 0x5a0ba8u: goto label_5a0ba8;
        case 0x5a0be8u: goto label_5a0be8;
        case 0x5a0bf0u: goto label_5a0bf0;
        case 0x5a0c00u: goto label_5a0c00;
        default: break;
    }

    ctx->pc = 0x5a09b0u;

    // 0x5a09b0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x5a09b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x5a09b4: 0x2403002a  addiu       $v1, $zero, 0x2A
    ctx->pc = 0x5a09b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x5a09b8: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x5a09b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x5a09bc: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x5a09bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x5a09c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5a09c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a09c4: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x5a09c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x5a09c8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x5a09c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a09cc: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x5a09ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x5a09d0: 0x30d300ff  andi        $s3, $a2, 0xFF
    ctx->pc = 0x5a09d0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x5a09d4: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x5a09d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x5a09d8: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x5a09d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x5a09dc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5a09dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5a09e0: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5a09e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5a09e4: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x5a09e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5a09e8: 0x10430083  beq         $v0, $v1, . + 4 + (0x83 << 2)
    ctx->pc = 0x5A09E8u;
    {
        const bool branch_taken_0x5a09e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5A09ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A09E8u;
        // 0x5a09ec: 0x30f400ff  andi        $s4, $a3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a09e8) {
            ctx->pc = 0x5A0BF8u;
            goto label_5a0bf8;
        }
    }
    ctx->pc = 0x5A09F0u;
    // 0x5a09f0: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x5a09f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5a09f4: 0x3c02fffb  lui         $v0, 0xFFFB
    ctx->pc = 0x5a09f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65531 << 16));
    // 0x5a09f8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5a09f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5a09fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5a09fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0a00: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x5a0a00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x5a0a04: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5a0a04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0a08: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x5a0a08u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x5a0a0c: 0xc12e0e2  jal         func_4B8388
    ctx->pc = 0x5A0A0Cu;
    SET_GPR_U32(ctx, 31, 0x5A0A14u);
    ctx->pc = 0x5A0A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A0A0Cu;
    // 0x5a0a10: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8388u, 0x5A0A0Cu, 0x5A0A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0A14u;
label_5a0a14:
    // 0x5a0a14: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5A0A14u;
    SET_GPR_U32(ctx, 31, 0x5A0A1Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5A0A14u, 0x5A0A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0A1Cu;
label_5a0a1c:
    // 0x5a0a1c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5a0a1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5a0a20: 0x26450008  addiu       $a1, $s2, 0x8
    ctx->pc = 0x5a0a20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x5a0a24: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5a0a24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5a0a28: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5a0a28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5a0a2c: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x5a0a2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x5a0a30: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x5a0a30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5a0a34: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x5a0a34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x5a0a38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5a0a38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0a3c: 0x3a620001  xori        $v0, $s3, 0x1
    ctx->pc = 0x5a0a3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)1);
    // 0x5a0a40: 0x242280b  movn        $a1, $s2, $v0
    ctx->pc = 0x5a0a40u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 18));
    // 0x5a0a44: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x5a0a44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5a0a48: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x5a0a48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5a0a4c: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x5a0a4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a0a50: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x5a0a50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a0a54: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x5A0A54u;
    SET_GPR_U32(ctx, 31, 0x5A0A5Cu);
    ctx->pc = 0x5A0A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A0A54u;
    // 0x5a0a58: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x5A0A54u, 0x5A0A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0A5Cu;
label_5a0a5c:
    // 0x5a0a5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5a0a5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0a60: 0x262501b0  addiu       $a1, $s1, 0x1B0
    ctx->pc = 0x5a0a60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x5a0a64: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5A0A64u;
    SET_GPR_U32(ctx, 31, 0x5A0A6Cu);
    ctx->pc = 0x5A0A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A0A64u;
    // 0x5a0a68: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5A0A64u, 0x5A0A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0A6Cu;
label_5a0a6c:
    // 0x5a0a6c: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x5A0A6Cu;
    SET_GPR_U32(ctx, 31, 0x5A0A74u);
    ctx->pc = 0x5A0A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A0A6Cu;
    // 0x5a0a70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x5A0A6Cu, 0x5A0A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0A74u;
label_5a0a74:
    // 0x5a0a74: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x5a0a74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x5a0a78: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5a0a78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5a0a7c: 0x0  nop
    ctx->pc = 0x5a0a7cu;
    // NOP
    // 0x5a0a80: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5a0a80u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5a0a84: 0x0  nop
    ctx->pc = 0x5a0a84u;
    // NOP
    // 0x5a0a88: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x5A0A88u;
    {
        const bool branch_taken_0x5a0a88 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5A0A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A0A88u;
        // 0x5a0a8c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a0a88) {
            ctx->pc = 0x5A0A98u;
            goto label_5a0a98;
        }
    }
    ctx->pc = 0x5A0A90u;
    // 0x5a0a90: 0x12800021  beqz        $s4, . + 4 + (0x21 << 2)
    ctx->pc = 0x5A0A90u;
    {
        const bool branch_taken_0x5a0a90 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x5a0a90) {
            ctx->pc = 0x5A0B18u;
            goto label_5a0b18;
        }
    }
    ctx->pc = 0x5A0A98u;
label_5a0a98:
    // 0x5a0a98: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a0a98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0a9c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5A0A9Cu;
    SET_GPR_U32(ctx, 31, 0x5A0AA4u);
    ctx->pc = 0x5A0AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A0A9Cu;
    // 0x5a0aa0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5A0A9Cu, 0x5A0AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0AA4u;
label_5a0aa4:
    // 0x5a0aa4: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5a0aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5a0aa8: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x5a0aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5a0aac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5a0aacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0ab0: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x5a0ab0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x5a0ab4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5a0ab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0ab8: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x5A0AB8u;
    SET_GPR_U32(ctx, 31, 0x5A0AC0u);
    ctx->pc = 0x5A0ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A0AB8u;
    // 0x5a0abc: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x5A0AB8u, 0x5A0AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0AC0u;
label_5a0ac0:
    // 0x5a0ac0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5a0ac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0ac4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a0ac4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0ac8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5A0AC8u;
    SET_GPR_U32(ctx, 31, 0x5A0AD0u);
    ctx->pc = 0x5A0ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A0AC8u;
    // 0x5a0acc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5A0AC8u, 0x5A0AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0AD0u;
label_5a0ad0:
    // 0x5a0ad0: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x5a0ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5a0ad4: 0x16750003  bne         $s3, $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x5A0AD4u;
    {
        const bool branch_taken_0x5a0ad4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 21));
        ctx->pc = 0x5A0AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A0AD4u;
        // 0x5a0ad8: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a0ad4) {
            ctx->pc = 0x5A0AE4u;
            goto label_5a0ae4;
        }
    }
    ctx->pc = 0x5A0ADCu;
    // 0x5a0adc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5A0ADCu;
    {
        const bool branch_taken_0x5a0adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A0AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A0ADCu;
        // 0x5a0ae0: 0x86420016  lh          $v0, 0x16($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a0adc) {
            ctx->pc = 0x5A0AE8u;
            goto label_5a0ae8;
        }
    }
    ctx->pc = 0x5A0AE4u;
label_5a0ae4:
    // 0x5a0ae4: 0x86420012  lh          $v0, 0x12($s2)
    ctx->pc = 0x5a0ae4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 18)));
label_5a0ae8:
    // 0x5a0ae8: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x5a0ae8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x5a0aec: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5a0aecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5a0af0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5a0af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a0af4: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x5a0af4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5a0af8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5a0af8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0afc: 0xa3a20002  sb          $v0, 0x2($sp)
    ctx->pc = 0x5a0afcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x5a0b00: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5a0b00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0b04: 0xa3a30003  sb          $v1, 0x3($sp)
    ctx->pc = 0x5a0b04u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x5a0b08: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x5A0B08u;
    SET_GPR_U32(ctx, 31, 0x5A0B10u);
    ctx->pc = 0x5A0B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A0B08u;
    // 0x5a0b0c: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x5A0B08u, 0x5A0B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0B10u;
label_5a0b10:
    // 0x5a0b10: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x5A0B10u;
    {
        const bool branch_taken_0x5a0b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5a0b10) {
            ctx->pc = 0x5A0B90u;
            goto label_5a0b90;
        }
    }
    ctx->pc = 0x5A0B18u;
label_5a0b18:
    // 0x5a0b18: 0x56750002  bnel        $s3, $s5, . + 4 + (0x2 << 2)
    ctx->pc = 0x5A0B18u;
    {
        const bool branch_taken_0x5a0b18 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 21));
        if (branch_taken_0x5a0b18) {
            ctx->pc = 0x5A0B1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A0B18u;
            // 0x5a0b1c: 0x8e440010  lw          $a0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A0B24u;
            goto label_5a0b24;
        }
    }
    ctx->pc = 0x5A0B20u;
    // 0x5a0b20: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x5a0b20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_5a0b24:
    // 0x5a0b24: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5A0B24u;
    SET_GPR_U32(ctx, 31, 0x5A0B2Cu);
    ctx->pc = 0x5A0B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A0B24u;
    // 0x5a0b28: 0x8e2501c8  lw          $a1, 0x1C8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5A0B24u, 0x5A0B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0B2Cu;
label_5a0b2c:
    // 0x5a0b2c: 0x3c03000a  lui         $v1, 0xA
    ctx->pc = 0x5a0b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10 << 16));
    // 0x5a0b30: 0x3463aaaa  ori         $v1, $v1, 0xAAAA
    ctx->pc = 0x5a0b30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43690);
    // 0x5a0b34: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5a0b34u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5a0b38: 0x10600015  beqz        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x5A0B38u;
    {
        const bool branch_taken_0x5a0b38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A0B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A0B38u;
        // 0x5a0b3c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a0b38) {
            ctx->pc = 0x5A0B90u;
            goto label_5a0b90;
        }
    }
    ctx->pc = 0x5A0B40u;
    // 0x5a0b40: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a0b40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0b44: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5A0B44u;
    SET_GPR_U32(ctx, 31, 0x5A0B4Cu);
    ctx->pc = 0x5A0B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A0B44u;
    // 0x5a0b48: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5A0B44u, 0x5A0B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0B4Cu;
label_5a0b4c:
    // 0x5a0b4c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x5a0b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5a0b50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5a0b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a0b54: 0x16620003  bne         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5A0B54u;
    {
        const bool branch_taken_0x5a0b54 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x5A0B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A0B54u;
        // 0x5a0b58: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a0b54) {
            ctx->pc = 0x5A0B64u;
            goto label_5a0b64;
        }
    }
    ctx->pc = 0x5A0B5Cu;
    // 0x5a0b5c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5A0B5Cu;
    {
        const bool branch_taken_0x5a0b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A0B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A0B5Cu;
        // 0x5a0b60: 0x86420016  lh          $v0, 0x16($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a0b5c) {
            ctx->pc = 0x5A0B68u;
            goto label_5a0b68;
        }
    }
    ctx->pc = 0x5A0B64u;
label_5a0b64:
    // 0x5a0b64: 0x86420012  lh          $v0, 0x12($s2)
    ctx->pc = 0x5a0b64u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 18)));
label_5a0b68:
    // 0x5a0b68: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x5a0b68u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x5a0b6c: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5a0b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5a0b70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5a0b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a0b74: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x5a0b74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5a0b78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5a0b78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0b7c: 0xa3a20002  sb          $v0, 0x2($sp)
    ctx->pc = 0x5a0b7cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x5a0b80: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5a0b80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0b84: 0xa3a30003  sb          $v1, 0x3($sp)
    ctx->pc = 0x5a0b84u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x5a0b88: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x5A0B88u;
    SET_GPR_U32(ctx, 31, 0x5A0B90u);
    ctx->pc = 0x5A0B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A0B88u;
    // 0x5a0b8c: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x5A0B88u, 0x5A0B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0B90u;
label_5a0b90:
    // 0x5a0b90: 0xc168226  jal         func_5A0898
    ctx->pc = 0x5A0B90u;
    SET_GPR_U32(ctx, 31, 0x5A0B98u);
    ctx->pc = 0x5A0B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A0B90u;
    // 0x5a0b94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0898u, 0x5A0B90u, 0x5A0B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0B98u;
label_5a0b98:
    // 0x5a0b98: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5a0b98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0b9c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a0b9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0ba0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5A0BA0u;
    SET_GPR_U32(ctx, 31, 0x5A0BA8u);
    ctx->pc = 0x5A0BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A0BA0u;
    // 0x5a0ba4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5A0BA0u, 0x5A0BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0BA8u;
label_5a0ba8:
    // 0x5a0ba8: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x5a0ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5a0bac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5a0bacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a0bb0: 0x16620003  bne         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5A0BB0u;
    {
        const bool branch_taken_0x5a0bb0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x5A0BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A0BB0u;
        // 0x5a0bb4: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a0bb0) {
            ctx->pc = 0x5A0BC0u;
            goto label_5a0bc0;
        }
    }
    ctx->pc = 0x5A0BB8u;
    // 0x5a0bb8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5A0BB8u;
    {
        const bool branch_taken_0x5a0bb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A0BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A0BB8u;
        // 0x5a0bbc: 0x92420026  lbu         $v0, 0x26($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 38)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a0bb8) {
            ctx->pc = 0x5A0BC4u;
            goto label_5a0bc4;
        }
    }
    ctx->pc = 0x5A0BC0u;
label_5a0bc0:
    // 0x5a0bc0: 0x92420025  lbu         $v0, 0x25($s2)
    ctx->pc = 0x5a0bc0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 37)));
label_5a0bc4:
    // 0x5a0bc4: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x5a0bc4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x5a0bc8: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5a0bc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5a0bcc: 0x24020092  addiu       $v0, $zero, 0x92
    ctx->pc = 0x5a0bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 146));
    // 0x5a0bd0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5a0bd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0bd4: 0xa3a20003  sb          $v0, 0x3($sp)
    ctx->pc = 0x5a0bd4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x5a0bd8: 0xa3a00002  sb          $zero, 0x2($sp)
    ctx->pc = 0x5a0bd8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x5a0bdc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5a0bdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0be0: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x5A0BE0u;
    SET_GPR_U32(ctx, 31, 0x5A0BE8u);
    ctx->pc = 0x5A0BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A0BE0u;
    // 0x5a0be4: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x5A0BE0u, 0x5A0BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0BE8u;
label_5a0be8:
    // 0x5a0be8: 0xc1730b4  jal         func_5CC2D0
    ctx->pc = 0x5A0BE8u;
    SET_GPR_U32(ctx, 31, 0x5A0BF0u);
    ctx->pc = 0x5A0BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A0BE8u;
    // 0x5a0bec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CC2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CC2D0u, 0x5A0BE8u, 0x5A0BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0BF0u;
label_5a0bf0:
    // 0x5a0bf0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5A0BF0u;
    {
        const bool branch_taken_0x5a0bf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A0BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A0BF0u;
        // 0x5a0bf4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a0bf0) {
            ctx->pc = 0x5A0C04u;
            goto label_5a0c04;
        }
    }
    ctx->pc = 0x5A0BF8u;
label_5a0bf8:
    // 0x5a0bf8: 0xc1336ea  jal         func_4CDBA8
    ctx->pc = 0x5A0BF8u;
    SET_GPR_U32(ctx, 31, 0x5A0C00u);
    ctx->pc = 0x5A0BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A0BF8u;
    // 0x5a0bfc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CDBA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CDBA8u, 0x5A0BF8u, 0x5A0C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0C00u;
label_5a0c00:
    // 0x5a0c00: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x5a0c00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_5a0c04:
    // 0x5a0c04: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x5a0c04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5a0c08: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x5a0c08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5a0c0c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x5a0c0cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5a0c10: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x5a0c10u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5a0c14: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x5a0c14u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5a0c18: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x5a0c18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a0c1c: 0x3e00008  jr          $ra
    ctx->pc = 0x5A0C1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A0C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A0C1Cu;
        // 0x5a0c20: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A0C1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A0C24u;
    // 0x5a0c24: 0x0  nop
    ctx->pc = 0x5a0c24u;
    // NOP
}
