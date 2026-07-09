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

// Function: sub_005C99B8
// Address: 0x5c99b8 - 0x5c9c68
void sub_005C99B8_0x5c99b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C99B8_0x5c99b8");
#endif

    switch (ctx->pc) {
        case 0x5c99ecu: goto label_5c99ec;
        case 0x5c99f4u: goto label_5c99f4;
        case 0x5c9a20u: goto label_5c9a20;
        case 0x5c9a38u: goto label_5c9a38;
        case 0x5c9a44u: goto label_5c9a44;
        case 0x5c9ae0u: goto label_5c9ae0;
        case 0x5c9b20u: goto label_5c9b20;
        case 0x5c9b4cu: goto label_5c9b4c;
        case 0x5c9b68u: goto label_5c9b68;
        case 0x5c9b78u: goto label_5c9b78;
        case 0x5c9bc8u: goto label_5c9bc8;
        case 0x5c9bd0u: goto label_5c9bd0;
        case 0x5c9bd8u: goto label_5c9bd8;
        case 0x5c9bfcu: goto label_5c9bfc;
        case 0x5c9c10u: goto label_5c9c10;
        default: break;
    }

    ctx->pc = 0x5c99b8u;

    // 0x5c99b8: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x5c99b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
    // 0x5c99bc: 0x7fb30150  sq          $s3, 0x150($sp)
    ctx->pc = 0x5c99bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 19));
    // 0x5c99c0: 0x7fb40140  sq          $s4, 0x140($sp)
    ctx->pc = 0x5c99c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 20));
    // 0x5c99c4: 0x7fb50130  sq          $s5, 0x130($sp)
    ctx->pc = 0x5c99c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 21));
    // 0x5c99c8: 0x7fb60120  sq          $s6, 0x120($sp)
    ctx->pc = 0x5c99c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 22));
    // 0x5c99cc: 0x7fb70110  sq          $s7, 0x110($sp)
    ctx->pc = 0x5c99ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 23));
    // 0x5c99d0: 0x7fbe0100  sq          $fp, 0x100($sp)
    ctx->pc = 0x5c99d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 30));
    // 0x5c99d4: 0x7fb00180  sq          $s0, 0x180($sp)
    ctx->pc = 0x5c99d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 16));
    // 0x5c99d8: 0x7fb10170  sq          $s1, 0x170($sp)
    ctx->pc = 0x5c99d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 17));
    // 0x5c99dc: 0x7fb20160  sq          $s2, 0x160($sp)
    ctx->pc = 0x5c99dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 18));
    // 0x5c99e0: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x5c99e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
    // 0x5c99e4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5C99E4u;
    SET_GPR_U32(ctx, 31, 0x5C99ECu);
    ctx->pc = 0x5C99E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C99E4u;
    // 0x5c99e8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5C99E4u, 0x5C99ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C99ECu;
label_5c99ec:
    // 0x5c99ec: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5C99ECu;
    SET_GPR_U32(ctx, 31, 0x5C99F4u);
    ctx->pc = 0x5C99F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C99ECu;
    // 0x5c99f0: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5C99ECu, 0x5C99F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C99F4u;
label_5c99f4:
    // 0x5c99f4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5c99f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5c99f8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5c99f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5c99fc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5c99fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5c9a00: 0xafa300d0  sw          $v1, 0xD0($sp)
    ctx->pc = 0x5c9a00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 3));
    // 0x5c9a04: 0xafa200d4  sw          $v0, 0xD4($sp)
    ctx->pc = 0x5c9a04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 2));
    // 0x5c9a08: 0x6ba200d7  ldl         $v0, 0xD7($sp)
    ctx->pc = 0x5c9a08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 215); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5c9a0c: 0x6fa200d0  ldr         $v0, 0xD0($sp)
    ctx->pc = 0x5c9a0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 208); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5c9a10: 0xb3a200c7  sdl         $v0, 0xC7($sp)
    ctx->pc = 0x5c9a10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 199); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c9a14: 0xb7a200c0  sdr         $v0, 0xC0($sp)
    ctx->pc = 0x5c9a14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 192); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c9a18: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C9A18u;
    SET_GPR_U32(ctx, 31, 0x5C9A20u);
    ctx->pc = 0x5C9A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9A18u;
    // 0x5c9a1c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C9A18u, 0x5C9A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9A20u;
label_5c9a20:
    // 0x5c9a20: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x5c9a20u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9a24: 0x27b6000c  addiu       $s6, $sp, 0xC
    ctx->pc = 0x5c9a24u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x5c9a28: 0x27a20060  addiu       $v0, $sp, 0x60
    ctx->pc = 0x5c9a28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x5c9a2c: 0x27be00c0  addiu       $fp, $sp, 0xC0
    ctx->pc = 0x5c9a2cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x5c9a30: 0xafa200e0  sw          $v0, 0xE0($sp)
    ctx->pc = 0x5c9a30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
    // 0x5c9a34: 0x27b7006c  addiu       $s7, $sp, 0x6C
    ctx->pc = 0x5c9a34u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
label_5c9a38:
    // 0x5c9a38: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5c9a38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9a3c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5C9A3Cu;
    SET_GPR_U32(ctx, 31, 0x5C9A44u);
    ctx->pc = 0x5C9A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9A3Cu;
    // 0x5c9a40: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5C9A3Cu, 0x5C9A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9A44u;
label_5c9a44:
    // 0x5c9a44: 0x138100  sll         $s0, $s3, 4
    ctx->pc = 0x5c9a44u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x5c9a48: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5c9a48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9a4c: 0x3b04821  addu        $t1, $sp, $s0
    ctx->pc = 0x5c9a4cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 16)));
    // 0x5c9a50: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x5c9a50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5c9a54: 0x252a0004  addiu       $t2, $t1, 0x4
    ctx->pc = 0x5c9a54u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x5c9a58: 0x2404002c  addiu       $a0, $zero, 0x2C
    ctx->pc = 0x5c9a58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5c9a5c: 0x2d06021  addu        $t4, $s6, $s0
    ctx->pc = 0x5c9a5cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
    // 0x5c9a60: 0xad220000  sw          $v0, 0x0($t1)
    ctx->pc = 0x5c9a60u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 2));
    // 0x5c9a64: 0x2641818  mult        $v1, $s3, $a0
    ctx->pc = 0x5c9a64u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5c9a68: 0x26020060  addiu       $v0, $s0, 0x60
    ctx->pc = 0x5c9a68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x5c9a6c: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x5c9a6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9a70: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x5c9a70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c9a74: 0x3a22021  addu        $a0, $sp, $v0
    ctx->pc = 0x5c9a74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x5c9a78: 0x8fa500e0  lw          $a1, 0xE0($sp)
    ctx->pc = 0x5c9a78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x5c9a7c: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x5c9a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x5c9a80: 0xe5200004  swc1        $f0, 0x4($t1)
    ctx->pc = 0x5c9a80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 4), bits); }
    // 0x5c9a84: 0x24630084  addiu       $v1, $v1, 0x84
    ctx->pc = 0x5c9a84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 132));
    // 0x5c9a88: 0x2839021  addu        $s2, $s4, $v1
    ctx->pc = 0x5c9a88u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x5c9a8c: 0xb05821  addu        $t3, $a1, $s0
    ctx->pc = 0x5c9a8cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x5c9a90: 0xc62001b4  lwc1        $f0, 0x1B4($s1)
    ctx->pc = 0x5c9a90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c9a94: 0x26480008  addiu       $t0, $s2, 0x8
    ctx->pc = 0x5c9a94u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x5c9a98: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x5c9a98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9a9c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x5c9a9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9aa0: 0xe5400004  swc1        $f0, 0x4($t2)
    ctx->pc = 0x5c9aa0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 4), bits); }
    // 0x5c9aa4: 0x8e2201c8  lw          $v0, 0x1C8($s1)
    ctx->pc = 0x5c9aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x5c9aa8: 0xad820000  sw          $v0, 0x0($t4)
    ctx->pc = 0x5c9aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 2));
    // 0x5c9aac: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x5c9aacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5c9ab0: 0xad630000  sw          $v1, 0x0($t3)
    ctx->pc = 0x5c9ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 3));
    // 0x5c9ab4: 0x9282156b  lbu         $v0, 0x156B($s4)
    ctx->pc = 0x5c9ab4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5483)));
    // 0x5c9ab8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x5c9ab8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x5c9abc: 0x242380b  movn        $a3, $s2, $v0
    ctx->pc = 0x5c9abcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 18));
    // 0x5c9ac0: 0xc4e00000  lwc1        $f0, 0x0($a3)
    ctx->pc = 0x5c9ac0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c9ac4: 0xe5200064  swc1        $f0, 0x64($t1)
    ctx->pc = 0x5c9ac4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 100), bits); }
    // 0x5c9ac8: 0x9282156b  lbu         $v0, 0x156B($s4)
    ctx->pc = 0x5c9ac8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5483)));
    // 0x5c9acc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x5c9accu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x5c9ad0: 0x242400b  movn        $t0, $s2, $v0
    ctx->pc = 0x5c9ad0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 18));
    // 0x5c9ad4: 0xc5000004  lwc1        $f0, 0x4($t0)
    ctx->pc = 0x5c9ad4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c9ad8: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x5C9AD8u;
    SET_GPR_U32(ctx, 31, 0x5C9AE0u);
    ctx->pc = 0x5C9ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9AD8u;
    // 0x5c9adc: 0xe5200068  swc1        $f0, 0x68($t1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 104), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x5C9AD8u, 0x5C9AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9AE0u;
label_5c9ae0:
    // 0x5c9ae0: 0x9282156b  lbu         $v0, 0x156B($s4)
    ctx->pc = 0x5c9ae0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5483)));
    // 0x5c9ae4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5c9ae4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c9ae8: 0x14460003  bne         $v0, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x5C9AE8u;
    {
        const bool branch_taken_0x5c9ae8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x5C9AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C9AE8u;
        // 0x5c9aec: 0x2f02021  addu        $a0, $s7, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c9ae8) {
            ctx->pc = 0x5C9AF8u;
            goto label_5c9af8;
        }
    }
    ctx->pc = 0x5C9AF0u;
    // 0x5c9af0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5C9AF0u;
    {
        const bool branch_taken_0x5c9af0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C9AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C9AF0u;
        // 0x5c9af4: 0x8e480014  lw          $t0, 0x14($s2) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c9af0) {
            ctx->pc = 0x5C9AFCu;
            goto label_5c9afc;
        }
    }
    ctx->pc = 0x5C9AF8u;
label_5c9af8:
    // 0x5c9af8: 0x8e480010  lw          $t0, 0x10($s2)
    ctx->pc = 0x5c9af8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_5c9afc:
    // 0x5c9afc: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x5c9afcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x5c9b00: 0x3073ffff  andi        $s3, $v1, 0xFFFF
    ctx->pc = 0x5c9b00u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x5c9b04: 0x2e620006  sltiu       $v0, $s3, 0x6
    ctx->pc = 0x5c9b04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x5c9b08: 0x1440ffcb  bnez        $v0, . + 4 + (-0x35 << 2)
    ctx->pc = 0x5C9B08u;
    {
        const bool branch_taken_0x5c9b08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C9B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C9B08u;
        // 0x5c9b0c: 0xac880000  sw          $t0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c9b08) {
            ctx->pc = 0x5C9A38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c9a38;
        }
    }
    ctx->pc = 0x5C9B10u;
    // 0x5c9b10: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5c9b10u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9b14: 0x24100060  addiu       $s0, $zero, 0x60
    ctx->pc = 0x5c9b14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x5c9b18: 0x2701018  mult        $v0, $s3, $s0
    ctx->pc = 0x5c9b18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5c9b1c: 0x0  nop
    ctx->pc = 0x5c9b1cu;
    // NOP
label_5c9b20:
    // 0x5c9b20: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x5c9b20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
    // 0x5c9b24: 0x246898f8  addiu       $t0, $v1, -0x6708
    ctx->pc = 0x5c9b24u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940920));
    // 0x5c9b28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c9b28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9b2c: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x5c9b2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5c9b30: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x5c9b30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x5c9b34: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x5c9b34u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9b38: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x5c9b38u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9b3c: 0x5d2821  addu        $a1, $v0, $sp
    ctx->pc = 0x5c9b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x5c9b40: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x5c9b40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x5c9b44: 0xc1f6ba2  jal         func_7DAE88
    ctx->pc = 0x5C9B44u;
    SET_GPR_U32(ctx, 31, 0x5C9B4Cu);
    ctx->pc = 0x5C9B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9B44u;
    // 0x5c9b48: 0x24499948  addiu       $t1, $v0, -0x66B8 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DAE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DAE88u, 0x5C9B44u, 0x5C9B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9B4Cu;
label_5c9b4c:
    // 0x5c9b4c: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x5c9b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x5c9b50: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x5c9b50u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5c9b54: 0x2e630002  sltiu       $v1, $s3, 0x2
    ctx->pc = 0x5c9b54u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5c9b58: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x5C9B58u;
    {
        const bool branch_taken_0x5c9b58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C9B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C9B58u;
        // 0x5c9b5c: 0x2701018  mult        $v0, $s3, $s0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c9b58) {
            ctx->pc = 0x5C9B20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c9b20;
        }
    }
    ctx->pc = 0x5C9B60u;
    // 0x5c9b60: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5c9b60u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9b64: 0x0  nop
    ctx->pc = 0x5c9b64u;
    // NOP
label_5c9b68:
    // 0x5c9b68: 0x138100  sll         $s0, $s3, 4
    ctx->pc = 0x5c9b68u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x5c9b6c: 0x26040060  addiu       $a0, $s0, 0x60
    ctx->pc = 0x5c9b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x5c9b70: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5C9B70u;
    SET_GPR_U32(ctx, 31, 0x5C9B78u);
    ctx->pc = 0x5C9B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9B70u;
    // 0x5c9b74: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5C9B70u, 0x5C9B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9B78u;
label_5c9b78:
    // 0x5c9b78: 0x21d1821  addu        $v1, $s0, $sp
    ctx->pc = 0x5c9b78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 29)));
    // 0x5c9b7c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5c9b7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9b80: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x5c9b80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c9b84: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x5c9b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x5c9b88: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x5c9b88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x5c9b8c: 0x2d08021  addu        $s0, $s6, $s0
    ctx->pc = 0x5c9b8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
    // 0x5c9b90: 0xe62001b0  swc1        $f0, 0x1B0($s1)
    ctx->pc = 0x5c9b90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 432), bits); }
    // 0x5c9b94: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x5c9b94u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5c9b98: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x5c9b98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x5c9b9c: 0x2e640006  sltiu       $a0, $s3, 0x6
    ctx->pc = 0x5c9b9cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x5c9ba0: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x5c9ba0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c9ba4: 0xe62001b4  swc1        $f0, 0x1B4($s1)
    ctx->pc = 0x5c9ba4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 436), bits); }
    // 0x5c9ba8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x5c9ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5c9bac: 0xae2201c8  sw          $v0, 0x1C8($s1)
    ctx->pc = 0x5c9bacu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 456), GPR_U32(ctx, 2));
    // 0x5c9bb0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x5c9bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5c9bb4: 0x1480ffec  bnez        $a0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x5C9BB4u;
    {
        const bool branch_taken_0x5c9bb4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C9BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C9BB4u;
        // 0x5c9bb8: 0xaca30008  sw          $v1, 0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c9bb4) {
            ctx->pc = 0x5C9B68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c9b68;
        }
    }
    ctx->pc = 0x5C9BBCu;
    // 0x5c9bbc: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x5c9bbcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9bc0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5c9bc0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9bc4: 0x0  nop
    ctx->pc = 0x5c9bc4u;
    // NOP
label_5c9bc8:
    // 0x5c9bc8: 0x26b00001  addiu       $s0, $s5, 0x1
    ctx->pc = 0x5c9bc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x5c9bcc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5c9bccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5c9bd0:
    // 0x5c9bd0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5C9BD0u;
    SET_GPR_U32(ctx, 31, 0x5C9BD8u);
    ctx->pc = 0x5C9BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9BD0u;
    // 0x5c9bd4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5C9BD0u, 0x5C9BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9BD8u;
label_5c9bd8:
    // 0x5c9bd8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5c9bd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9bdc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5c9bdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5c9be0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5c9be0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5c9be4: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x5c9be4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x5c9be8: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x5c9be8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x5c9bec: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x5c9becu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x5c9bf0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x5c9bf0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9bf4: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x5C9BF4u;
    SET_GPR_U32(ctx, 31, 0x5C9BFCu);
    ctx->pc = 0x5C9BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9BF4u;
    // 0x5c9bf8: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x5C9BF4u, 0x5C9BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9BFCu;
label_5c9bfc:
    // 0x5c9bfc: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x5c9bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x5c9c00: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5c9c00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9c04: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x5c9c04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x5c9c08: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x5C9C08u;
    SET_GPR_U32(ctx, 31, 0x5C9C10u);
    ctx->pc = 0x5C9C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9C08u;
    // 0x5c9c0c: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x5C9C08u, 0x5C9C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9C10u;
label_5c9c10:
    // 0x5c9c10: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x5c9c10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x5c9c14: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x5c9c14u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5c9c18: 0x2e63000b  sltiu       $v1, $s3, 0xB
    ctx->pc = 0x5c9c18u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5c9c1c: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x5C9C1Cu;
    {
        const bool branch_taken_0x5c9c1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C9C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C9C1Cu;
        // 0x5c9c20: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c9c1c) {
            ctx->pc = 0x5C9BD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c9bd0;
        }
    }
    ctx->pc = 0x5C9C24u;
    // 0x5c9c24: 0x321500ff  andi        $s5, $s0, 0xFF
    ctx->pc = 0x5c9c24u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x5c9c28: 0x2ea20002  sltiu       $v0, $s5, 0x2
    ctx->pc = 0x5c9c28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5c9c2c: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x5C9C2Cu;
    {
        const bool branch_taken_0x5c9c2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C9C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C9C2Cu;
        // 0x5c9c30: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c9c2c) {
            ctx->pc = 0x5C9BC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c9bc8;
        }
    }
    ctx->pc = 0x5C9C34u;
    // 0x5c9c34: 0x7bb00180  lq          $s0, 0x180($sp)
    ctx->pc = 0x5c9c34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x5c9c38: 0x7bb10170  lq          $s1, 0x170($sp)
    ctx->pc = 0x5c9c38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x5c9c3c: 0x7bb20160  lq          $s2, 0x160($sp)
    ctx->pc = 0x5c9c3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x5c9c40: 0x7bb30150  lq          $s3, 0x150($sp)
    ctx->pc = 0x5c9c40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x5c9c44: 0x7bb40140  lq          $s4, 0x140($sp)
    ctx->pc = 0x5c9c44u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x5c9c48: 0x7bb50130  lq          $s5, 0x130($sp)
    ctx->pc = 0x5c9c48u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x5c9c4c: 0x7bb60120  lq          $s6, 0x120($sp)
    ctx->pc = 0x5c9c4cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x5c9c50: 0x7bb70110  lq          $s7, 0x110($sp)
    ctx->pc = 0x5c9c50u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x5c9c54: 0x7bbe0100  lq          $fp, 0x100($sp)
    ctx->pc = 0x5c9c54u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x5c9c58: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x5c9c58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x5c9c5c: 0x3e00008  jr          $ra
    ctx->pc = 0x5C9C5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C9C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C9C5Cu;
        // 0x5c9c60: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C9C5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C9C64u;
    // 0x5c9c64: 0x0  nop
    ctx->pc = 0x5c9c64u;
    // NOP
}
