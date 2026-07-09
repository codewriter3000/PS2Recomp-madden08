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

// Function: sub_005FFE80
// Address: 0x5ffe80 - 0x600128
void sub_005FFE80_0x5ffe80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005FFE80_0x5ffe80");
#endif

    switch (ctx->pc) {
        case 0x5ffe90u: goto label_5ffe90;
        case 0x5ffea8u: goto label_5ffea8;
        case 0x5ffee0u: goto label_5ffee0;
        case 0x5fff48u: goto label_5fff48;
        case 0x5fffa4u: goto label_5fffa4;
        case 0x5ffff8u: goto label_5ffff8;
        case 0x600054u: goto label_600054;
        case 0x6000a8u: goto label_6000a8;
        default: break;
    }

    ctx->pc = 0x5ffe80u;

    // 0x5ffe80: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x5ffe80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x5ffe84: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x5ffe84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x5ffe88: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x5ffe88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x5ffe8c: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x5ffe8cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_5ffe90:
    // 0x5ffe90: 0x25090070  addiu       $t1, $t0, 0x70
    ctx->pc = 0x5ffe90u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), 112));
    // 0x5ffe94: 0x8d22005c  lw          $v0, 0x5C($t1)
    ctx->pc = 0x5ffe94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 92)));
    // 0x5ffe98: 0x1040009c  beqz        $v0, . + 4 + (0x9C << 2)
    ctx->pc = 0x5FFE98u;
    {
        const bool branch_taken_0x5ffe98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FFE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FFE98u;
        // 0x5ffe9c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ffe98) {
            ctx->pc = 0x60010Cu;
            goto label_60010c;
        }
    }
    ctx->pc = 0x5FFEA0u;
    // 0x5ffea0: 0xc5210064  lwc1        $f1, 0x64($t1)
    ctx->pc = 0x5ffea0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5ffea4: 0x0  nop
    ctx->pc = 0x5ffea4u;
    // NOP
label_5ffea8:
    // 0x5ffea8: 0xc5000064  lwc1        $f0, 0x64($t0)
    ctx->pc = 0x5ffea8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ffeac: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5ffeacu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ffeb0: 0x0  nop
    ctx->pc = 0x5ffeb0u;
    // NOP
    // 0x5ffeb4: 0x45000090  bc1f        . + 4 + (0x90 << 2)
    ctx->pc = 0x5FFEB4u;
    {
        const bool branch_taken_0x5ffeb4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5FFEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FFEB4u;
        // 0x5ffeb8: 0x252d0070  addiu       $t5, $t1, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 9), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ffeb4) {
            ctx->pc = 0x6000F8u;
            goto label_6000f8;
        }
    }
    ctx->pc = 0x5FFEBCu;
    // 0x5ffebc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5ffebcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ffec0: 0x31220007  andi        $v0, $t1, 0x7
    ctx->pc = 0x5ffec0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)7);
    // 0x5ffec4: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x5FFEC4u;
    {
        const bool branch_taken_0x5ffec4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FFEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FFEC4u;
        // 0x5ffec8: 0x120182d  daddu       $v1, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ffec4) {
            ctx->pc = 0x5FFF34u;
            goto label_5fff34;
        }
    }
    ctx->pc = 0x5FFECCu;
    // 0x5ffecc: 0x25250060  addiu       $a1, $t1, 0x60
    ctx->pc = 0x5ffeccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), 96));
    // 0x5ffed0: 0x1091025  or          $v0, $t0, $t1
    ctx->pc = 0x5ffed0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) | GPR_U64(ctx, 9));
    // 0x5ffed4: 0x250a0060  addiu       $t2, $t0, 0x60
    ctx->pc = 0x5ffed4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 8), 96));
    // 0x5ffed8: 0x3a86025  or          $t4, $sp, $t0
    ctx->pc = 0x5ffed8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 29) | GPR_U64(ctx, 8));
    // 0x5ffedc: 0x27ab0060  addiu       $t3, $sp, 0x60
    ctx->pc = 0x5ffedcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_5ffee0:
    // 0x5ffee0: 0x68670007  ldl         $a3, 0x7($v1)
    ctx->pc = 0x5ffee0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x5ffee4: 0x6c670000  ldr         $a3, 0x0($v1)
    ctx->pc = 0x5ffee4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x5ffee8: 0x686e000f  ldl         $t6, 0xF($v1)
    ctx->pc = 0x5ffee8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem << shift)); }
    // 0x5ffeec: 0x6c6e0008  ldr         $t6, 0x8($v1)
    ctx->pc = 0x5ffeecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem >> shift)); }
    // 0x5ffef0: 0x686f0017  ldl         $t7, 0x17($v1)
    ctx->pc = 0x5ffef0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 15, (GPR_U64(ctx, 15) & keepMask) | (mem << shift)); }
    // 0x5ffef4: 0x6c6f0010  ldr         $t7, 0x10($v1)
    ctx->pc = 0x5ffef4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 15, (GPR_U64(ctx, 15) & keepMask) | (mem >> shift)); }
    // 0x5ffef8: 0x6870001f  ldl         $s0, 0x1F($v1)
    ctx->pc = 0x5ffef8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 16, (GPR_U64(ctx, 16) & keepMask) | (mem << shift)); }
    // 0x5ffefc: 0x6c700018  ldr         $s0, 0x18($v1)
    ctx->pc = 0x5ffefcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 16, (GPR_U64(ctx, 16) & keepMask) | (mem >> shift)); }
    // 0x5fff00: 0xb0c70007  sdl         $a3, 0x7($a2)
    ctx->pc = 0x5fff00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5fff04: 0xb4c70000  sdr         $a3, 0x0($a2)
    ctx->pc = 0x5fff04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5fff08: 0xb0ce000f  sdl         $t6, 0xF($a2)
    ctx->pc = 0x5fff08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5fff0c: 0xb4ce0008  sdr         $t6, 0x8($a2)
    ctx->pc = 0x5fff0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5fff10: 0xb0cf0017  sdl         $t7, 0x17($a2)
    ctx->pc = 0x5fff10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 15); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5fff14: 0xb4cf0010  sdr         $t7, 0x10($a2)
    ctx->pc = 0x5fff14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 15); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5fff18: 0xb0d0001f  sdl         $s0, 0x1F($a2)
    ctx->pc = 0x5fff18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 16); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5fff1c: 0xb4d00018  sdr         $s0, 0x18($a2)
    ctx->pc = 0x5fff1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 16); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5fff20: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x5fff20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x5fff24: 0x1465ffee  bne         $v1, $a1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x5FFF24u;
    {
        const bool branch_taken_0x5fff24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x5FFF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FFF24u;
        // 0x5fff28: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fff24) {
            ctx->pc = 0x5FFEE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ffee0;
        }
    }
    ctx->pc = 0x5FFF2Cu;
    // 0x5fff2c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x5FFF2Cu;
    {
        const bool branch_taken_0x5fff2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5fff2c) {
            ctx->pc = 0x5FFF74u;
            goto label_5fff74;
        }
    }
    ctx->pc = 0x5FFF34u;
label_5fff34:
    // 0x5fff34: 0x25250060  addiu       $a1, $t1, 0x60
    ctx->pc = 0x5fff34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), 96));
    // 0x5fff38: 0x1091025  or          $v0, $t0, $t1
    ctx->pc = 0x5fff38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) | GPR_U64(ctx, 9));
    // 0x5fff3c: 0x250a0060  addiu       $t2, $t0, 0x60
    ctx->pc = 0x5fff3cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 8), 96));
    // 0x5fff40: 0x3a86025  or          $t4, $sp, $t0
    ctx->pc = 0x5fff40u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 29) | GPR_U64(ctx, 8));
    // 0x5fff44: 0x27ab0060  addiu       $t3, $sp, 0x60
    ctx->pc = 0x5fff44u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_5fff48:
    // 0x5fff48: 0xdc710000  ld          $s1, 0x0($v1)
    ctx->pc = 0x5fff48u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5fff4c: 0xdc670008  ld          $a3, 0x8($v1)
    ctx->pc = 0x5fff4cu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x5fff50: 0xdc6e0010  ld          $t6, 0x10($v1)
    ctx->pc = 0x5fff50u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x5fff54: 0xdc6f0018  ld          $t7, 0x18($v1)
    ctx->pc = 0x5fff54u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x5fff58: 0xfcd10000  sd          $s1, 0x0($a2)
    ctx->pc = 0x5fff58u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 17));
    // 0x5fff5c: 0xfcc70008  sd          $a3, 0x8($a2)
    ctx->pc = 0x5fff5cu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 7));
    // 0x5fff60: 0xfcce0010  sd          $t6, 0x10($a2)
    ctx->pc = 0x5fff60u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 14));
    // 0x5fff64: 0xfccf0018  sd          $t7, 0x18($a2)
    ctx->pc = 0x5fff64u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 24), GPR_U64(ctx, 15));
    // 0x5fff68: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x5fff68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x5fff6c: 0x1465fff6  bne         $v1, $a1, . + 4 + (-0xA << 2)
    ctx->pc = 0x5FFF6Cu;
    {
        const bool branch_taken_0x5fff6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x5FFF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FFF6Cu;
        // 0x5fff70: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fff6c) {
            ctx->pc = 0x5FFF48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5fff48;
        }
    }
    ctx->pc = 0x5FFF74u;
label_5fff74:
    // 0x5fff74: 0x68700007  ldl         $s0, 0x7($v1)
    ctx->pc = 0x5fff74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 16, (GPR_U64(ctx, 16) & keepMask) | (mem << shift)); }
    // 0x5fff78: 0x6c700000  ldr         $s0, 0x0($v1)
    ctx->pc = 0x5fff78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 16, (GPR_U64(ctx, 16) & keepMask) | (mem >> shift)); }
    // 0x5fff7c: 0x6871000f  ldl         $s1, 0xF($v1)
    ctx->pc = 0x5fff7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 17, (GPR_U64(ctx, 17) & keepMask) | (mem << shift)); }
    // 0x5fff80: 0x6c710008  ldr         $s1, 0x8($v1)
    ctx->pc = 0x5fff80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 17, (GPR_U64(ctx, 17) & keepMask) | (mem >> shift)); }
    // 0x5fff84: 0xb0d00007  sdl         $s0, 0x7($a2)
    ctx->pc = 0x5fff84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 16); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5fff88: 0xb4d00000  sdr         $s0, 0x0($a2)
    ctx->pc = 0x5fff88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 16); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5fff8c: 0xb0d1000f  sdl         $s1, 0xF($a2)
    ctx->pc = 0x5fff8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 17); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5fff90: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x5fff90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x5fff94: 0x120382d  daddu       $a3, $t1, $zero
    ctx->pc = 0x5fff94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fff98: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x5fff98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fff9c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5FFF9Cu;
    {
        const bool branch_taken_0x5fff9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FFFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FFF9Cu;
        // 0x5fffa0: 0xb4d10008  sdr         $s1, 0x8($a2) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 17); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fff9c) {
            ctx->pc = 0x5FFFF8u;
            goto label_5ffff8;
        }
    }
    ctx->pc = 0x5FFFA4u;
label_5fffa4:
    // 0x5fffa4: 0x68b00007  ldl         $s0, 0x7($a1)
    ctx->pc = 0x5fffa4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 16, (GPR_U64(ctx, 16) & keepMask) | (mem << shift)); }
    // 0x5fffa8: 0x6cb00000  ldr         $s0, 0x0($a1)
    ctx->pc = 0x5fffa8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 16, (GPR_U64(ctx, 16) & keepMask) | (mem >> shift)); }
    // 0x5fffac: 0x68b1000f  ldl         $s1, 0xF($a1)
    ctx->pc = 0x5fffacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 17, (GPR_U64(ctx, 17) & keepMask) | (mem << shift)); }
    // 0x5fffb0: 0x6cb10008  ldr         $s1, 0x8($a1)
    ctx->pc = 0x5fffb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 17, (GPR_U64(ctx, 17) & keepMask) | (mem >> shift)); }
    // 0x5fffb4: 0x68a20017  ldl         $v0, 0x17($a1)
    ctx->pc = 0x5fffb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5fffb8: 0x6ca20010  ldr         $v0, 0x10($a1)
    ctx->pc = 0x5fffb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5fffbc: 0x68a3001f  ldl         $v1, 0x1F($a1)
    ctx->pc = 0x5fffbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5fffc0: 0x6ca30018  ldr         $v1, 0x18($a1)
    ctx->pc = 0x5fffc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5fffc4: 0xb0f00007  sdl         $s0, 0x7($a3)
    ctx->pc = 0x5fffc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 16); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5fffc8: 0xb4f00000  sdr         $s0, 0x0($a3)
    ctx->pc = 0x5fffc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 16); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5fffcc: 0xb0f1000f  sdl         $s1, 0xF($a3)
    ctx->pc = 0x5fffccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 17); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5fffd0: 0xb4f10008  sdr         $s1, 0x8($a3)
    ctx->pc = 0x5fffd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 17); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5fffd4: 0xb0e20017  sdl         $v0, 0x17($a3)
    ctx->pc = 0x5fffd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5fffd8: 0xb4e20010  sdr         $v0, 0x10($a3)
    ctx->pc = 0x5fffd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5fffdc: 0xb0e3001f  sdl         $v1, 0x1F($a3)
    ctx->pc = 0x5fffdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5fffe0: 0xb4e30018  sdr         $v1, 0x18($a3)
    ctx->pc = 0x5fffe0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5fffe4: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x5fffe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x5fffe8: 0x14aaffee  bne         $a1, $t2, . + 4 + (-0x12 << 2)
    ctx->pc = 0x5FFFE8u;
    {
        const bool branch_taken_0x5fffe8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 10));
        ctx->pc = 0x5FFFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FFFE8u;
        // 0x5fffec: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fffe8) {
            ctx->pc = 0x5FFFA4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5fffa4;
        }
    }
    ctx->pc = 0x5FFFF0u;
    // 0x5ffff0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x5FFFF0u;
    {
        const bool branch_taken_0x5ffff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FFFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FFFF0u;
        // 0x5ffff4: 0x100302d  daddu       $a2, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ffff0) {
            ctx->pc = 0x600028u;
            goto label_600028;
        }
    }
    ctx->pc = 0x5FFFF8u;
label_5ffff8:
    // 0x5ffff8: 0xdca60000  ld          $a2, 0x0($a1)
    ctx->pc = 0x5ffff8u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5ffffc: 0xdcae0008  ld          $t6, 0x8($a1)
    ctx->pc = 0x5ffffcu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x600000: 0xdcaf0010  ld          $t7, 0x10($a1)
    ctx->pc = 0x600000u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x600004: 0xdcb00018  ld          $s0, 0x18($a1)
    ctx->pc = 0x600004u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x600008: 0xfce60000  sd          $a2, 0x0($a3)
    ctx->pc = 0x600008u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 6));
    // 0x60000c: 0xfcee0008  sd          $t6, 0x8($a3)
    ctx->pc = 0x60000cu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 14));
    // 0x600010: 0xfcef0010  sd          $t7, 0x10($a3)
    ctx->pc = 0x600010u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 16), GPR_U64(ctx, 15));
    // 0x600014: 0xfcf00018  sd          $s0, 0x18($a3)
    ctx->pc = 0x600014u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 24), GPR_U64(ctx, 16));
    // 0x600018: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x600018u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x60001c: 0x14aafff6  bne         $a1, $t2, . + 4 + (-0xA << 2)
    ctx->pc = 0x60001Cu;
    {
        const bool branch_taken_0x60001c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 10));
        ctx->pc = 0x600020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60001Cu;
        // 0x600020: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60001c) {
            ctx->pc = 0x5FFFF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ffff8;
        }
    }
    ctx->pc = 0x600024u;
    // 0x600024: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x600024u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_600028:
    // 0x600028: 0x31820007  andi        $v0, $t4, 0x7
    ctx->pc = 0x600028u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)7);
    // 0x60002c: 0x68b10007  ldl         $s1, 0x7($a1)
    ctx->pc = 0x60002cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 17, (GPR_U64(ctx, 17) & keepMask) | (mem << shift)); }
    // 0x600030: 0x6cb10000  ldr         $s1, 0x0($a1)
    ctx->pc = 0x600030u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 17, (GPR_U64(ctx, 17) & keepMask) | (mem >> shift)); }
    // 0x600034: 0x68a8000f  ldl         $t0, 0xF($a1)
    ctx->pc = 0x600034u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x600038: 0x6ca80008  ldr         $t0, 0x8($a1)
    ctx->pc = 0x600038u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x60003c: 0xb0f10007  sdl         $s1, 0x7($a3)
    ctx->pc = 0x60003cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 17); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x600040: 0xb4f10000  sdr         $s1, 0x0($a3)
    ctx->pc = 0x600040u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 17); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x600044: 0xb0e8000f  sdl         $t0, 0xF($a3)
    ctx->pc = 0x600044u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x600048: 0x3a0182d  daddu       $v1, $sp, $zero
    ctx->pc = 0x600048u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60004c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x60004Cu;
    {
        const bool branch_taken_0x60004c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x600050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60004Cu;
        // 0x600050: 0xb4e80008  sdr         $t0, 0x8($a3) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60004c) {
            ctx->pc = 0x6000A8u;
            goto label_6000a8;
        }
    }
    ctx->pc = 0x600054u;
label_600054:
    // 0x600054: 0x686e0007  ldl         $t6, 0x7($v1)
    ctx->pc = 0x600054u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem << shift)); }
    // 0x600058: 0x6c6e0000  ldr         $t6, 0x0($v1)
    ctx->pc = 0x600058u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem >> shift)); }
    // 0x60005c: 0x686f000f  ldl         $t7, 0xF($v1)
    ctx->pc = 0x60005cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 15, (GPR_U64(ctx, 15) & keepMask) | (mem << shift)); }
    // 0x600060: 0x6c6f0008  ldr         $t7, 0x8($v1)
    ctx->pc = 0x600060u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 15, (GPR_U64(ctx, 15) & keepMask) | (mem >> shift)); }
    // 0x600064: 0x68700017  ldl         $s0, 0x17($v1)
    ctx->pc = 0x600064u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 16, (GPR_U64(ctx, 16) & keepMask) | (mem << shift)); }
    // 0x600068: 0x6c700010  ldr         $s0, 0x10($v1)
    ctx->pc = 0x600068u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 16, (GPR_U64(ctx, 16) & keepMask) | (mem >> shift)); }
    // 0x60006c: 0x6871001f  ldl         $s1, 0x1F($v1)
    ctx->pc = 0x60006cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 17, (GPR_U64(ctx, 17) & keepMask) | (mem << shift)); }
    // 0x600070: 0x6c710018  ldr         $s1, 0x18($v1)
    ctx->pc = 0x600070u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 17, (GPR_U64(ctx, 17) & keepMask) | (mem >> shift)); }
    // 0x600074: 0xb0ce0007  sdl         $t6, 0x7($a2)
    ctx->pc = 0x600074u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x600078: 0xb4ce0000  sdr         $t6, 0x0($a2)
    ctx->pc = 0x600078u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x60007c: 0xb0cf000f  sdl         $t7, 0xF($a2)
    ctx->pc = 0x60007cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 15); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x600080: 0xb4cf0008  sdr         $t7, 0x8($a2)
    ctx->pc = 0x600080u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 15); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x600084: 0xb0d00017  sdl         $s0, 0x17($a2)
    ctx->pc = 0x600084u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 16); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x600088: 0xb4d00010  sdr         $s0, 0x10($a2)
    ctx->pc = 0x600088u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 16); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x60008c: 0xb0d1001f  sdl         $s1, 0x1F($a2)
    ctx->pc = 0x60008cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 17); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x600090: 0xb4d10018  sdr         $s1, 0x18($a2)
    ctx->pc = 0x600090u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 17); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x600094: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x600094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x600098: 0x146bffee  bne         $v1, $t3, . + 4 + (-0x12 << 2)
    ctx->pc = 0x600098u;
    {
        const bool branch_taken_0x600098 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 11));
        ctx->pc = 0x60009Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x600098u;
        // 0x60009c: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x600098) {
            ctx->pc = 0x600054u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_600054;
        }
    }
    ctx->pc = 0x6000A0u;
    // 0x6000a0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6000A0u;
    {
        const bool branch_taken_0x6000a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6000a0) {
            ctx->pc = 0x6000D4u;
            goto label_6000d4;
        }
    }
    ctx->pc = 0x6000A8u;
label_6000a8:
    // 0x6000a8: 0xdc620000  ld          $v0, 0x0($v1)
    ctx->pc = 0x6000a8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6000ac: 0xdc650008  ld          $a1, 0x8($v1)
    ctx->pc = 0x6000acu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6000b0: 0xdc670010  ld          $a3, 0x10($v1)
    ctx->pc = 0x6000b0u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x6000b4: 0xdc680018  ld          $t0, 0x18($v1)
    ctx->pc = 0x6000b4u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x6000b8: 0xfcc20000  sd          $v0, 0x0($a2)
    ctx->pc = 0x6000b8u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 2));
    // 0x6000bc: 0xfcc50008  sd          $a1, 0x8($a2)
    ctx->pc = 0x6000bcu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 5));
    // 0x6000c0: 0xfcc70010  sd          $a3, 0x10($a2)
    ctx->pc = 0x6000c0u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 7));
    // 0x6000c4: 0xfcc80018  sd          $t0, 0x18($a2)
    ctx->pc = 0x6000c4u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 24), GPR_U64(ctx, 8));
    // 0x6000c8: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x6000c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x6000cc: 0x146bfff6  bne         $v1, $t3, . + 4 + (-0xA << 2)
    ctx->pc = 0x6000CCu;
    {
        const bool branch_taken_0x6000cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 11));
        ctx->pc = 0x6000D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6000CCu;
        // 0x6000d0: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6000cc) {
            ctx->pc = 0x6000A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6000a8;
        }
    }
    ctx->pc = 0x6000D4u;
label_6000d4:
    // 0x6000d4: 0x686a0007  ldl         $t2, 0x7($v1)
    ctx->pc = 0x6000d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x6000d8: 0x6c6a0000  ldr         $t2, 0x0($v1)
    ctx->pc = 0x6000d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x6000dc: 0x686c000f  ldl         $t4, 0xF($v1)
    ctx->pc = 0x6000dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x6000e0: 0x6c6c0008  ldr         $t4, 0x8($v1)
    ctx->pc = 0x6000e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x6000e4: 0xb0ca0007  sdl         $t2, 0x7($a2)
    ctx->pc = 0x6000e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6000e8: 0xb4ca0000  sdr         $t2, 0x0($a2)
    ctx->pc = 0x6000e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6000ec: 0xb0cc000f  sdl         $t4, 0xF($a2)
    ctx->pc = 0x6000ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6000f0: 0xb4cc0008  sdr         $t4, 0x8($a2)
    ctx->pc = 0x6000f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6000f4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6000f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6000f8:
    // 0x6000f8: 0x120402d  daddu       $t0, $t1, $zero
    ctx->pc = 0x6000f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6000fc: 0x1a0482d  daddu       $t1, $t5, $zero
    ctx->pc = 0x6000fcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x600100: 0x8d22005c  lw          $v0, 0x5C($t1)
    ctx->pc = 0x600100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 92)));
    // 0x600104: 0x5440ff68  bnel        $v0, $zero, . + 4 + (-0x98 << 2)
    ctx->pc = 0x600104u;
    {
        const bool branch_taken_0x600104 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x600104) {
            ctx->pc = 0x600108u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x600104u;
            // 0x600108: 0xc5210064  lwc1        $f1, 0x64($t1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FFEA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ffea8;
        }
    }
    ctx->pc = 0x60010Cu;
label_60010c:
    // 0x60010c: 0x5460ff60  bnel        $v1, $zero, . + 4 + (-0xA0 << 2)
    ctx->pc = 0x60010Cu;
    {
        const bool branch_taken_0x60010c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x60010c) {
            ctx->pc = 0x600110u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60010Cu;
            // 0x600110: 0x80402d  daddu       $t0, $a0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FFE90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ffe90;
        }
    }
    ctx->pc = 0x600114u;
    // 0x600114: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x600114u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x600118: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x600118u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x60011c: 0x3e00008  jr          $ra
    ctx->pc = 0x60011Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x600120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60011Cu;
        // 0x600120: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60011Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x600124u;
    // 0x600124: 0x0  nop
    ctx->pc = 0x600124u;
    // NOP
}
