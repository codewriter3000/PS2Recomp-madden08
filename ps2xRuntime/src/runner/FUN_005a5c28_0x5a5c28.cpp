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

// Function: FUN_005a5c28
// Address: 0x5a5c28 - 0x5a5d78
void FUN_005a5c28_0x5a5c28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a5c28_0x5a5c28");
#endif

    switch (ctx->pc) {
        case 0x5a5c9cu: goto label_5a5c9c;
        case 0x5a5cacu: goto label_5a5cac;
        case 0x5a5cbcu: goto label_5a5cbc;
        default: break;
    }

    ctx->pc = 0x5a5c28u;

    // 0x5a5c28: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5a5c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5a5c2c: 0x3c013e00  lui         $at, 0x3E00
    ctx->pc = 0x5a5c2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15872 << 16));
    // 0x5a5c30: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5a5c30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5a5c34: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5a5c34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5a5c38: 0x3c0600ff  lui         $a2, 0xFF
    ctx->pc = 0x5a5c38u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)255 << 16));
    // 0x5a5c3c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5a5c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5a5c40: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5a5c40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5c44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5a5c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5a5c48: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x5a5c48u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x5a5c4c: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x5a5c4cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x5a5c50: 0x261200f4  addiu       $s2, $s0, 0xF4
    ctx->pc = 0x5a5c50u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 244));
    // 0x5a5c54: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5a5c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5a5c58: 0x90910001  lbu         $s1, 0x1($a0)
    ctx->pc = 0x5a5c58u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x5a5c5c: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x5a5c5cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5a5c60: 0x118c40  sll         $s1, $s1, 17
    ctx->pc = 0x5a5c60u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 17));
    // 0x5a5c64: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5a5c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5c68: 0x30430007  andi        $v1, $v0, 0x7
    ctx->pc = 0x5a5c68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x5a5c6c: 0x2268824  and         $s1, $s1, $a2
    ctx->pc = 0x5a5c6cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 6));
    // 0x5a5c70: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x5a5c70u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5a5c74: 0x0  nop
    ctx->pc = 0x5a5c74u;
    // NOP
    // 0x5a5c78: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5a5c78u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5a5c7c: 0x210c2  srl         $v0, $v0, 3
    ctx->pc = 0x5a5c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x5a5c80: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x5a5c80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5a5c84: 0x0  nop
    ctx->pc = 0x5a5c84u;
    // NOP
    // 0x5a5c88: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x5a5c88u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x5a5c8c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5a5c8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5c90: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5a5c90u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5a5c94: 0xc1696cc  jal         func_5A5B30
    ctx->pc = 0x5A5C94u;
    SET_GPR_U32(ctx, 31, 0x5A5C9Cu);
    ctx->pc = 0x5A5C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A5C94u;
    // 0x5a5c98: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A5B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5B30u, 0x5A5C94u, 0x5A5C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A5C9Cu;
label_5a5c9c:
    // 0x5a5c9c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5a5c9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5ca0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5a5ca0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5ca4: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x5A5CA4u;
    SET_GPR_U32(ctx, 31, 0x5A5CACu);
    ctx->pc = 0x5A5CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A5CA4u;
    // 0x5a5ca8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x5A5CA4u, 0x5A5CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A5CACu;
label_5a5cac:
    // 0x5a5cac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5a5cacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5cb0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5a5cb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5cb4: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x5A5CB4u;
    SET_GPR_U32(ctx, 31, 0x5A5CBCu);
    ctx->pc = 0x5A5CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A5CB4u;
    // 0x5a5cb8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x5A5CB4u, 0x5A5CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A5CBCu;
label_5a5cbc:
    // 0x5a5cbc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x5a5cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5a5cc0: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x5a5cc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5a5cc4: 0x3c04f0ff  lui         $a0, 0xF0FF
    ctx->pc = 0x5a5cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61695 << 16));
    // 0x5a5cc8: 0x3c050fff  lui         $a1, 0xFFF
    ctx->pc = 0x5a5cc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4095 << 16));
    // 0x5a5ccc: 0x461818  mult        $v1, $v0, $a2
    ctx->pc = 0x5a5cccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5a5cd0: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x5a5cd0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x5a5cd4: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x5a5cd4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x5a5cd8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5a5cd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a5cdc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5a5cdcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a5ce0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5a5ce0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a5ce4: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x5a5ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x5a5ce8: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x5a5ce8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5a5cec: 0xa0400014  sb          $zero, 0x14($v0)
    ctx->pc = 0x5a5cecu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x5a5cf0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x5a5cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5a5cf4: 0x661018  mult        $v0, $v1, $a2
    ctx->pc = 0x5a5cf4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5a5cf8: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x5a5cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x5a5cfc: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x5a5cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x5a5d00: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x5a5d00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x5a5d04: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x5a5d04u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    // 0x5a5d08: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x5a5d08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5a5d0c: 0x861018  mult        $v0, $a0, $a2
    ctx->pc = 0x5a5d0cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5a5d10: 0x502021  addu        $a0, $v0, $s0
    ctx->pc = 0x5a5d10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x5a5d14: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x5a5d14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x5a5d18: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x5a5d18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x5a5d1c: 0xac820014  sw          $v0, 0x14($a0)
    ctx->pc = 0x5a5d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2));
    // 0x5a5d20: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x5a5d20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5a5d24: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x5a5d24u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5a5d28: 0x661018  mult        $v0, $v1, $a2
    ctx->pc = 0x5a5d28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5a5d2c: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x5a5d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x5a5d30: 0xa0640016  sb          $a0, 0x16($v1)
    ctx->pc = 0x5a5d30u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 22), (uint8_t)GPR_U32(ctx, 4));
    // 0x5a5d34: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x5a5d34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5a5d38: 0x461818  mult        $v1, $v0, $a2
    ctx->pc = 0x5a5d38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5a5d3c: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x5a5d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x5a5d40: 0x6a0400fb  ldl         $a0, 0xFB($s0)
    ctx->pc = 0x5a5d40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 251); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x5a5d44: 0x6e0400f4  ldr         $a0, 0xF4($s0)
    ctx->pc = 0x5a5d44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 244); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x5a5d48: 0xb044000b  sdl         $a0, 0xB($v0)
    ctx->pc = 0x5a5d48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 11); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a5d4c: 0xb4440004  sdr         $a0, 0x4($v0)
    ctx->pc = 0x5a5d4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 4); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a5d50: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x5a5d50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5a5d54: 0x661018  mult        $v0, $v1, $a2
    ctx->pc = 0x5a5d54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5a5d58: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x5a5d58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x5a5d5c: 0xa0600015  sb          $zero, 0x15($v1)
    ctx->pc = 0x5a5d5cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 21), (uint8_t)GPR_U32(ctx, 0));
    // 0x5a5d60: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x5a5d60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5a5d64: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5a5d64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5a5d68: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x5a5d68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x5a5d6c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5a5d6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5a5d70: 0x3e00008  jr          $ra
    ctx->pc = 0x5A5D70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A5D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A5D70u;
        // 0x5a5d74: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A5D70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A5D78u;
}
