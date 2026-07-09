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

// Function: sub_005FFBD8
// Address: 0x5ffbd8 - 0x5ffe80
void sub_005FFBD8_0x5ffbd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005FFBD8_0x5ffbd8");
#endif

    switch (ctx->pc) {
        case 0x5ffbe8u: goto label_5ffbe8;
        case 0x5ffc00u: goto label_5ffc00;
        case 0x5ffc38u: goto label_5ffc38;
        case 0x5ffca0u: goto label_5ffca0;
        case 0x5ffcfcu: goto label_5ffcfc;
        case 0x5ffd50u: goto label_5ffd50;
        case 0x5ffdacu: goto label_5ffdac;
        case 0x5ffe00u: goto label_5ffe00;
        default: break;
    }

    ctx->pc = 0x5ffbd8u;

    // 0x5ffbd8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x5ffbd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x5ffbdc: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x5ffbdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x5ffbe0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x5ffbe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x5ffbe4: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x5ffbe4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_5ffbe8:
    // 0x5ffbe8: 0x25090070  addiu       $t1, $t0, 0x70
    ctx->pc = 0x5ffbe8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), 112));
    // 0x5ffbec: 0x8d22005c  lw          $v0, 0x5C($t1)
    ctx->pc = 0x5ffbecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 92)));
    // 0x5ffbf0: 0x1040009c  beqz        $v0, . + 4 + (0x9C << 2)
    ctx->pc = 0x5FFBF0u;
    {
        const bool branch_taken_0x5ffbf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FFBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FFBF0u;
        // 0x5ffbf4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ffbf0) {
            ctx->pc = 0x5FFE64u;
            goto label_5ffe64;
        }
    }
    ctx->pc = 0x5FFBF8u;
    // 0x5ffbf8: 0xc5210064  lwc1        $f1, 0x64($t1)
    ctx->pc = 0x5ffbf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5ffbfc: 0x0  nop
    ctx->pc = 0x5ffbfcu;
    // NOP
label_5ffc00:
    // 0x5ffc00: 0xc5000064  lwc1        $f0, 0x64($t0)
    ctx->pc = 0x5ffc00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ffc04: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5ffc04u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ffc08: 0x0  nop
    ctx->pc = 0x5ffc08u;
    // NOP
    // 0x5ffc0c: 0x45000090  bc1f        . + 4 + (0x90 << 2)
    ctx->pc = 0x5FFC0Cu;
    {
        const bool branch_taken_0x5ffc0c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5FFC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FFC0Cu;
        // 0x5ffc10: 0x252d0070  addiu       $t5, $t1, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 9), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ffc0c) {
            ctx->pc = 0x5FFE50u;
            goto label_5ffe50;
        }
    }
    ctx->pc = 0x5FFC14u;
    // 0x5ffc14: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5ffc14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ffc18: 0x31220007  andi        $v0, $t1, 0x7
    ctx->pc = 0x5ffc18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)7);
    // 0x5ffc1c: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x5FFC1Cu;
    {
        const bool branch_taken_0x5ffc1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FFC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FFC1Cu;
        // 0x5ffc20: 0x120182d  daddu       $v1, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ffc1c) {
            ctx->pc = 0x5FFC8Cu;
            goto label_5ffc8c;
        }
    }
    ctx->pc = 0x5FFC24u;
    // 0x5ffc24: 0x25250060  addiu       $a1, $t1, 0x60
    ctx->pc = 0x5ffc24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), 96));
    // 0x5ffc28: 0x1091025  or          $v0, $t0, $t1
    ctx->pc = 0x5ffc28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) | GPR_U64(ctx, 9));
    // 0x5ffc2c: 0x250a0060  addiu       $t2, $t0, 0x60
    ctx->pc = 0x5ffc2cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 8), 96));
    // 0x5ffc30: 0x3a86025  or          $t4, $sp, $t0
    ctx->pc = 0x5ffc30u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 29) | GPR_U64(ctx, 8));
    // 0x5ffc34: 0x27ab0060  addiu       $t3, $sp, 0x60
    ctx->pc = 0x5ffc34u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_5ffc38:
    // 0x5ffc38: 0x68670007  ldl         $a3, 0x7($v1)
    ctx->pc = 0x5ffc38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x5ffc3c: 0x6c670000  ldr         $a3, 0x0($v1)
    ctx->pc = 0x5ffc3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x5ffc40: 0x686e000f  ldl         $t6, 0xF($v1)
    ctx->pc = 0x5ffc40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem << shift)); }
    // 0x5ffc44: 0x6c6e0008  ldr         $t6, 0x8($v1)
    ctx->pc = 0x5ffc44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem >> shift)); }
    // 0x5ffc48: 0x686f0017  ldl         $t7, 0x17($v1)
    ctx->pc = 0x5ffc48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 15, (GPR_U64(ctx, 15) & keepMask) | (mem << shift)); }
    // 0x5ffc4c: 0x6c6f0010  ldr         $t7, 0x10($v1)
    ctx->pc = 0x5ffc4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 15, (GPR_U64(ctx, 15) & keepMask) | (mem >> shift)); }
    // 0x5ffc50: 0x6870001f  ldl         $s0, 0x1F($v1)
    ctx->pc = 0x5ffc50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 16, (GPR_U64(ctx, 16) & keepMask) | (mem << shift)); }
    // 0x5ffc54: 0x6c700018  ldr         $s0, 0x18($v1)
    ctx->pc = 0x5ffc54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 16, (GPR_U64(ctx, 16) & keepMask) | (mem >> shift)); }
    // 0x5ffc58: 0xb0c70007  sdl         $a3, 0x7($a2)
    ctx->pc = 0x5ffc58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ffc5c: 0xb4c70000  sdr         $a3, 0x0($a2)
    ctx->pc = 0x5ffc5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ffc60: 0xb0ce000f  sdl         $t6, 0xF($a2)
    ctx->pc = 0x5ffc60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ffc64: 0xb4ce0008  sdr         $t6, 0x8($a2)
    ctx->pc = 0x5ffc64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ffc68: 0xb0cf0017  sdl         $t7, 0x17($a2)
    ctx->pc = 0x5ffc68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 15); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ffc6c: 0xb4cf0010  sdr         $t7, 0x10($a2)
    ctx->pc = 0x5ffc6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 15); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ffc70: 0xb0d0001f  sdl         $s0, 0x1F($a2)
    ctx->pc = 0x5ffc70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 16); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ffc74: 0xb4d00018  sdr         $s0, 0x18($a2)
    ctx->pc = 0x5ffc74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 16); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ffc78: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x5ffc78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x5ffc7c: 0x1465ffee  bne         $v1, $a1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x5FFC7Cu;
    {
        const bool branch_taken_0x5ffc7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x5FFC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FFC7Cu;
        // 0x5ffc80: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ffc7c) {
            ctx->pc = 0x5FFC38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ffc38;
        }
    }
    ctx->pc = 0x5FFC84u;
    // 0x5ffc84: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x5FFC84u;
    {
        const bool branch_taken_0x5ffc84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ffc84) {
            ctx->pc = 0x5FFCCCu;
            goto label_5ffccc;
        }
    }
    ctx->pc = 0x5FFC8Cu;
label_5ffc8c:
    // 0x5ffc8c: 0x25250060  addiu       $a1, $t1, 0x60
    ctx->pc = 0x5ffc8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), 96));
    // 0x5ffc90: 0x1091025  or          $v0, $t0, $t1
    ctx->pc = 0x5ffc90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) | GPR_U64(ctx, 9));
    // 0x5ffc94: 0x250a0060  addiu       $t2, $t0, 0x60
    ctx->pc = 0x5ffc94u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 8), 96));
    // 0x5ffc98: 0x3a86025  or          $t4, $sp, $t0
    ctx->pc = 0x5ffc98u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 29) | GPR_U64(ctx, 8));
    // 0x5ffc9c: 0x27ab0060  addiu       $t3, $sp, 0x60
    ctx->pc = 0x5ffc9cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_5ffca0:
    // 0x5ffca0: 0xdc710000  ld          $s1, 0x0($v1)
    ctx->pc = 0x5ffca0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5ffca4: 0xdc670008  ld          $a3, 0x8($v1)
    ctx->pc = 0x5ffca4u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x5ffca8: 0xdc6e0010  ld          $t6, 0x10($v1)
    ctx->pc = 0x5ffca8u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x5ffcac: 0xdc6f0018  ld          $t7, 0x18($v1)
    ctx->pc = 0x5ffcacu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x5ffcb0: 0xfcd10000  sd          $s1, 0x0($a2)
    ctx->pc = 0x5ffcb0u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 17));
    // 0x5ffcb4: 0xfcc70008  sd          $a3, 0x8($a2)
    ctx->pc = 0x5ffcb4u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 7));
    // 0x5ffcb8: 0xfcce0010  sd          $t6, 0x10($a2)
    ctx->pc = 0x5ffcb8u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 14));
    // 0x5ffcbc: 0xfccf0018  sd          $t7, 0x18($a2)
    ctx->pc = 0x5ffcbcu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 24), GPR_U64(ctx, 15));
    // 0x5ffcc0: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x5ffcc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x5ffcc4: 0x1465fff6  bne         $v1, $a1, . + 4 + (-0xA << 2)
    ctx->pc = 0x5FFCC4u;
    {
        const bool branch_taken_0x5ffcc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x5FFCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FFCC4u;
        // 0x5ffcc8: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ffcc4) {
            ctx->pc = 0x5FFCA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ffca0;
        }
    }
    ctx->pc = 0x5FFCCCu;
label_5ffccc:
    // 0x5ffccc: 0x68700007  ldl         $s0, 0x7($v1)
    ctx->pc = 0x5ffcccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 16, (GPR_U64(ctx, 16) & keepMask) | (mem << shift)); }
    // 0x5ffcd0: 0x6c700000  ldr         $s0, 0x0($v1)
    ctx->pc = 0x5ffcd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 16, (GPR_U64(ctx, 16) & keepMask) | (mem >> shift)); }
    // 0x5ffcd4: 0x6871000f  ldl         $s1, 0xF($v1)
    ctx->pc = 0x5ffcd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 17, (GPR_U64(ctx, 17) & keepMask) | (mem << shift)); }
    // 0x5ffcd8: 0x6c710008  ldr         $s1, 0x8($v1)
    ctx->pc = 0x5ffcd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 17, (GPR_U64(ctx, 17) & keepMask) | (mem >> shift)); }
    // 0x5ffcdc: 0xb0d00007  sdl         $s0, 0x7($a2)
    ctx->pc = 0x5ffcdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 16); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ffce0: 0xb4d00000  sdr         $s0, 0x0($a2)
    ctx->pc = 0x5ffce0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 16); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ffce4: 0xb0d1000f  sdl         $s1, 0xF($a2)
    ctx->pc = 0x5ffce4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 17); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ffce8: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x5ffce8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x5ffcec: 0x120382d  daddu       $a3, $t1, $zero
    ctx->pc = 0x5ffcecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ffcf0: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x5ffcf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ffcf4: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5FFCF4u;
    {
        const bool branch_taken_0x5ffcf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FFCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FFCF4u;
        // 0x5ffcf8: 0xb4d10008  sdr         $s1, 0x8($a2) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 17); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ffcf4) {
            ctx->pc = 0x5FFD50u;
            goto label_5ffd50;
        }
    }
    ctx->pc = 0x5FFCFCu;
label_5ffcfc:
    // 0x5ffcfc: 0x68b00007  ldl         $s0, 0x7($a1)
    ctx->pc = 0x5ffcfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 16, (GPR_U64(ctx, 16) & keepMask) | (mem << shift)); }
    // 0x5ffd00: 0x6cb00000  ldr         $s0, 0x0($a1)
    ctx->pc = 0x5ffd00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 16, (GPR_U64(ctx, 16) & keepMask) | (mem >> shift)); }
    // 0x5ffd04: 0x68b1000f  ldl         $s1, 0xF($a1)
    ctx->pc = 0x5ffd04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 17, (GPR_U64(ctx, 17) & keepMask) | (mem << shift)); }
    // 0x5ffd08: 0x6cb10008  ldr         $s1, 0x8($a1)
    ctx->pc = 0x5ffd08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 17, (GPR_U64(ctx, 17) & keepMask) | (mem >> shift)); }
    // 0x5ffd0c: 0x68a20017  ldl         $v0, 0x17($a1)
    ctx->pc = 0x5ffd0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5ffd10: 0x6ca20010  ldr         $v0, 0x10($a1)
    ctx->pc = 0x5ffd10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5ffd14: 0x68a3001f  ldl         $v1, 0x1F($a1)
    ctx->pc = 0x5ffd14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5ffd18: 0x6ca30018  ldr         $v1, 0x18($a1)
    ctx->pc = 0x5ffd18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5ffd1c: 0xb0f00007  sdl         $s0, 0x7($a3)
    ctx->pc = 0x5ffd1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 16); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ffd20: 0xb4f00000  sdr         $s0, 0x0($a3)
    ctx->pc = 0x5ffd20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 16); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ffd24: 0xb0f1000f  sdl         $s1, 0xF($a3)
    ctx->pc = 0x5ffd24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 17); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ffd28: 0xb4f10008  sdr         $s1, 0x8($a3)
    ctx->pc = 0x5ffd28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 17); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ffd2c: 0xb0e20017  sdl         $v0, 0x17($a3)
    ctx->pc = 0x5ffd2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ffd30: 0xb4e20010  sdr         $v0, 0x10($a3)
    ctx->pc = 0x5ffd30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ffd34: 0xb0e3001f  sdl         $v1, 0x1F($a3)
    ctx->pc = 0x5ffd34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ffd38: 0xb4e30018  sdr         $v1, 0x18($a3)
    ctx->pc = 0x5ffd38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ffd3c: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x5ffd3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x5ffd40: 0x14aaffee  bne         $a1, $t2, . + 4 + (-0x12 << 2)
    ctx->pc = 0x5FFD40u;
    {
        const bool branch_taken_0x5ffd40 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 10));
        ctx->pc = 0x5FFD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FFD40u;
        // 0x5ffd44: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ffd40) {
            ctx->pc = 0x5FFCFCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ffcfc;
        }
    }
    ctx->pc = 0x5FFD48u;
    // 0x5ffd48: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x5FFD48u;
    {
        const bool branch_taken_0x5ffd48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FFD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FFD48u;
        // 0x5ffd4c: 0x100302d  daddu       $a2, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ffd48) {
            ctx->pc = 0x5FFD80u;
            goto label_5ffd80;
        }
    }
    ctx->pc = 0x5FFD50u;
label_5ffd50:
    // 0x5ffd50: 0xdca60000  ld          $a2, 0x0($a1)
    ctx->pc = 0x5ffd50u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5ffd54: 0xdcae0008  ld          $t6, 0x8($a1)
    ctx->pc = 0x5ffd54u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x5ffd58: 0xdcaf0010  ld          $t7, 0x10($a1)
    ctx->pc = 0x5ffd58u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x5ffd5c: 0xdcb00018  ld          $s0, 0x18($a1)
    ctx->pc = 0x5ffd5cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x5ffd60: 0xfce60000  sd          $a2, 0x0($a3)
    ctx->pc = 0x5ffd60u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 6));
    // 0x5ffd64: 0xfcee0008  sd          $t6, 0x8($a3)
    ctx->pc = 0x5ffd64u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 14));
    // 0x5ffd68: 0xfcef0010  sd          $t7, 0x10($a3)
    ctx->pc = 0x5ffd68u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 16), GPR_U64(ctx, 15));
    // 0x5ffd6c: 0xfcf00018  sd          $s0, 0x18($a3)
    ctx->pc = 0x5ffd6cu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 24), GPR_U64(ctx, 16));
    // 0x5ffd70: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x5ffd70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x5ffd74: 0x14aafff6  bne         $a1, $t2, . + 4 + (-0xA << 2)
    ctx->pc = 0x5FFD74u;
    {
        const bool branch_taken_0x5ffd74 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 10));
        ctx->pc = 0x5FFD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FFD74u;
        // 0x5ffd78: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ffd74) {
            ctx->pc = 0x5FFD50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ffd50;
        }
    }
    ctx->pc = 0x5FFD7Cu;
    // 0x5ffd7c: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x5ffd7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_5ffd80:
    // 0x5ffd80: 0x31820007  andi        $v0, $t4, 0x7
    ctx->pc = 0x5ffd80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)7);
    // 0x5ffd84: 0x68b10007  ldl         $s1, 0x7($a1)
    ctx->pc = 0x5ffd84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 17, (GPR_U64(ctx, 17) & keepMask) | (mem << shift)); }
    // 0x5ffd88: 0x6cb10000  ldr         $s1, 0x0($a1)
    ctx->pc = 0x5ffd88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 17, (GPR_U64(ctx, 17) & keepMask) | (mem >> shift)); }
    // 0x5ffd8c: 0x68a8000f  ldl         $t0, 0xF($a1)
    ctx->pc = 0x5ffd8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x5ffd90: 0x6ca80008  ldr         $t0, 0x8($a1)
    ctx->pc = 0x5ffd90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x5ffd94: 0xb0f10007  sdl         $s1, 0x7($a3)
    ctx->pc = 0x5ffd94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 17); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ffd98: 0xb4f10000  sdr         $s1, 0x0($a3)
    ctx->pc = 0x5ffd98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 17); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ffd9c: 0xb0e8000f  sdl         $t0, 0xF($a3)
    ctx->pc = 0x5ffd9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ffda0: 0x3a0182d  daddu       $v1, $sp, $zero
    ctx->pc = 0x5ffda0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ffda4: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5FFDA4u;
    {
        const bool branch_taken_0x5ffda4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FFDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FFDA4u;
        // 0x5ffda8: 0xb4e80008  sdr         $t0, 0x8($a3) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ffda4) {
            ctx->pc = 0x5FFE00u;
            goto label_5ffe00;
        }
    }
    ctx->pc = 0x5FFDACu;
label_5ffdac:
    // 0x5ffdac: 0x686e0007  ldl         $t6, 0x7($v1)
    ctx->pc = 0x5ffdacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem << shift)); }
    // 0x5ffdb0: 0x6c6e0000  ldr         $t6, 0x0($v1)
    ctx->pc = 0x5ffdb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem >> shift)); }
    // 0x5ffdb4: 0x686f000f  ldl         $t7, 0xF($v1)
    ctx->pc = 0x5ffdb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 15, (GPR_U64(ctx, 15) & keepMask) | (mem << shift)); }
    // 0x5ffdb8: 0x6c6f0008  ldr         $t7, 0x8($v1)
    ctx->pc = 0x5ffdb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 15, (GPR_U64(ctx, 15) & keepMask) | (mem >> shift)); }
    // 0x5ffdbc: 0x68700017  ldl         $s0, 0x17($v1)
    ctx->pc = 0x5ffdbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 16, (GPR_U64(ctx, 16) & keepMask) | (mem << shift)); }
    // 0x5ffdc0: 0x6c700010  ldr         $s0, 0x10($v1)
    ctx->pc = 0x5ffdc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 16, (GPR_U64(ctx, 16) & keepMask) | (mem >> shift)); }
    // 0x5ffdc4: 0x6871001f  ldl         $s1, 0x1F($v1)
    ctx->pc = 0x5ffdc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 17, (GPR_U64(ctx, 17) & keepMask) | (mem << shift)); }
    // 0x5ffdc8: 0x6c710018  ldr         $s1, 0x18($v1)
    ctx->pc = 0x5ffdc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 17, (GPR_U64(ctx, 17) & keepMask) | (mem >> shift)); }
    // 0x5ffdcc: 0xb0ce0007  sdl         $t6, 0x7($a2)
    ctx->pc = 0x5ffdccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ffdd0: 0xb4ce0000  sdr         $t6, 0x0($a2)
    ctx->pc = 0x5ffdd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ffdd4: 0xb0cf000f  sdl         $t7, 0xF($a2)
    ctx->pc = 0x5ffdd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 15); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ffdd8: 0xb4cf0008  sdr         $t7, 0x8($a2)
    ctx->pc = 0x5ffdd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 15); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ffddc: 0xb0d00017  sdl         $s0, 0x17($a2)
    ctx->pc = 0x5ffddcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 16); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ffde0: 0xb4d00010  sdr         $s0, 0x10($a2)
    ctx->pc = 0x5ffde0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 16); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ffde4: 0xb0d1001f  sdl         $s1, 0x1F($a2)
    ctx->pc = 0x5ffde4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 17); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ffde8: 0xb4d10018  sdr         $s1, 0x18($a2)
    ctx->pc = 0x5ffde8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 17); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ffdec: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x5ffdecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x5ffdf0: 0x146bffee  bne         $v1, $t3, . + 4 + (-0x12 << 2)
    ctx->pc = 0x5FFDF0u;
    {
        const bool branch_taken_0x5ffdf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 11));
        ctx->pc = 0x5FFDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FFDF0u;
        // 0x5ffdf4: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ffdf0) {
            ctx->pc = 0x5FFDACu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ffdac;
        }
    }
    ctx->pc = 0x5FFDF8u;
    // 0x5ffdf8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5FFDF8u;
    {
        const bool branch_taken_0x5ffdf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ffdf8) {
            ctx->pc = 0x5FFE2Cu;
            goto label_5ffe2c;
        }
    }
    ctx->pc = 0x5FFE00u;
label_5ffe00:
    // 0x5ffe00: 0xdc620000  ld          $v0, 0x0($v1)
    ctx->pc = 0x5ffe00u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5ffe04: 0xdc650008  ld          $a1, 0x8($v1)
    ctx->pc = 0x5ffe04u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x5ffe08: 0xdc670010  ld          $a3, 0x10($v1)
    ctx->pc = 0x5ffe08u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x5ffe0c: 0xdc680018  ld          $t0, 0x18($v1)
    ctx->pc = 0x5ffe0cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x5ffe10: 0xfcc20000  sd          $v0, 0x0($a2)
    ctx->pc = 0x5ffe10u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 2));
    // 0x5ffe14: 0xfcc50008  sd          $a1, 0x8($a2)
    ctx->pc = 0x5ffe14u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 5));
    // 0x5ffe18: 0xfcc70010  sd          $a3, 0x10($a2)
    ctx->pc = 0x5ffe18u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 7));
    // 0x5ffe1c: 0xfcc80018  sd          $t0, 0x18($a2)
    ctx->pc = 0x5ffe1cu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 24), GPR_U64(ctx, 8));
    // 0x5ffe20: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x5ffe20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x5ffe24: 0x146bfff6  bne         $v1, $t3, . + 4 + (-0xA << 2)
    ctx->pc = 0x5FFE24u;
    {
        const bool branch_taken_0x5ffe24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 11));
        ctx->pc = 0x5FFE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FFE24u;
        // 0x5ffe28: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ffe24) {
            ctx->pc = 0x5FFE00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ffe00;
        }
    }
    ctx->pc = 0x5FFE2Cu;
label_5ffe2c:
    // 0x5ffe2c: 0x686a0007  ldl         $t2, 0x7($v1)
    ctx->pc = 0x5ffe2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x5ffe30: 0x6c6a0000  ldr         $t2, 0x0($v1)
    ctx->pc = 0x5ffe30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x5ffe34: 0x686c000f  ldl         $t4, 0xF($v1)
    ctx->pc = 0x5ffe34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x5ffe38: 0x6c6c0008  ldr         $t4, 0x8($v1)
    ctx->pc = 0x5ffe38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x5ffe3c: 0xb0ca0007  sdl         $t2, 0x7($a2)
    ctx->pc = 0x5ffe3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ffe40: 0xb4ca0000  sdr         $t2, 0x0($a2)
    ctx->pc = 0x5ffe40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ffe44: 0xb0cc000f  sdl         $t4, 0xF($a2)
    ctx->pc = 0x5ffe44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ffe48: 0xb4cc0008  sdr         $t4, 0x8($a2)
    ctx->pc = 0x5ffe48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ffe4c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5ffe4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5ffe50:
    // 0x5ffe50: 0x120402d  daddu       $t0, $t1, $zero
    ctx->pc = 0x5ffe50u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ffe54: 0x1a0482d  daddu       $t1, $t5, $zero
    ctx->pc = 0x5ffe54u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ffe58: 0x8d22005c  lw          $v0, 0x5C($t1)
    ctx->pc = 0x5ffe58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 92)));
    // 0x5ffe5c: 0x5440ff68  bnel        $v0, $zero, . + 4 + (-0x98 << 2)
    ctx->pc = 0x5FFE5Cu;
    {
        const bool branch_taken_0x5ffe5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ffe5c) {
            ctx->pc = 0x5FFE60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FFE5Cu;
            // 0x5ffe60: 0xc5210064  lwc1        $f1, 0x64($t1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FFC00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ffc00;
        }
    }
    ctx->pc = 0x5FFE64u;
label_5ffe64:
    // 0x5ffe64: 0x5460ff60  bnel        $v1, $zero, . + 4 + (-0xA0 << 2)
    ctx->pc = 0x5FFE64u;
    {
        const bool branch_taken_0x5ffe64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ffe64) {
            ctx->pc = 0x5FFE68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FFE64u;
            // 0x5ffe68: 0x80402d  daddu       $t0, $a0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FFBE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ffbe8;
        }
    }
    ctx->pc = 0x5FFE6Cu;
    // 0x5ffe6c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5ffe6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5ffe70: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5ffe70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5ffe74: 0x3e00008  jr          $ra
    ctx->pc = 0x5FFE74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5FFE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FFE74u;
        // 0x5ffe78: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5FFE74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5FFE7Cu;
    // 0x5ffe7c: 0x0  nop
    ctx->pc = 0x5ffe7cu;
    // NOP
}
