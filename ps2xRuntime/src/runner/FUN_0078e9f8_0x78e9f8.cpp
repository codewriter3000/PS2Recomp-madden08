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

// Function: FUN_0078e9f8
// Address: 0x78e9f8 - 0x78ee98
void FUN_0078e9f8_0x78e9f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0078e9f8_0x78e9f8");
#endif

    switch (ctx->pc) {
        case 0x78ea24u: goto label_78ea24;
        case 0x78ea80u: goto label_78ea80;
        case 0x78eb08u: goto label_78eb08;
        case 0x78eb5cu: goto label_78eb5c;
        case 0x78ed38u: goto label_78ed38;
        case 0x78edc4u: goto label_78edc4;
        case 0x78ee1cu: goto label_78ee1c;
        default: break;
    }

    ctx->pc = 0x78e9f8u;

    // 0x78e9f8: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x78e9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x78e9fc: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x78e9fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x78ea00: 0x24630214  addiu       $v1, $v1, 0x214
    ctx->pc = 0x78ea00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 532));
    // 0x78ea04: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x78ea04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x78ea08: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x78ea08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x78ea0c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x78ea0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78ea10: 0x30620007  andi        $v0, $v1, 0x7
    ctx->pc = 0x78ea10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x78ea14: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x78EA14u;
    {
        const bool branch_taken_0x78ea14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78EA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78EA14u;
        // 0x78ea18: 0xffbf00a0  sd          $ra, 0xA0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78ea14) {
            ctx->pc = 0x78EA78u;
            goto label_78ea78;
        }
    }
    ctx->pc = 0x78EA1Cu;
    // 0x78ea1c: 0x24620080  addiu       $v0, $v1, 0x80
    ctx->pc = 0x78ea1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x78ea20: 0x3c110095  lui         $s1, 0x95
    ctx->pc = 0x78ea20u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)149 << 16));
label_78ea24:
    // 0x78ea24: 0x68650007  ldl         $a1, 0x7($v1)
    ctx->pc = 0x78ea24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x78ea28: 0x6c650000  ldr         $a1, 0x0($v1)
    ctx->pc = 0x78ea28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x78ea2c: 0x6866000f  ldl         $a2, 0xF($v1)
    ctx->pc = 0x78ea2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x78ea30: 0x6c660008  ldr         $a2, 0x8($v1)
    ctx->pc = 0x78ea30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x78ea34: 0x68670017  ldl         $a3, 0x17($v1)
    ctx->pc = 0x78ea34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x78ea38: 0x6c670010  ldr         $a3, 0x10($v1)
    ctx->pc = 0x78ea38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x78ea3c: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x78ea3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x78ea40: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x78ea40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x78ea44: 0xb0850007  sdl         $a1, 0x7($a0)
    ctx->pc = 0x78ea44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78ea48: 0xb4850000  sdr         $a1, 0x0($a0)
    ctx->pc = 0x78ea48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78ea4c: 0xb086000f  sdl         $a2, 0xF($a0)
    ctx->pc = 0x78ea4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78ea50: 0xb4860008  sdr         $a2, 0x8($a0)
    ctx->pc = 0x78ea50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78ea54: 0xb0870017  sdl         $a3, 0x17($a0)
    ctx->pc = 0x78ea54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78ea58: 0xb4870010  sdr         $a3, 0x10($a0)
    ctx->pc = 0x78ea58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78ea5c: 0xb088001f  sdl         $t0, 0x1F($a0)
    ctx->pc = 0x78ea5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78ea60: 0xb4880018  sdr         $t0, 0x18($a0)
    ctx->pc = 0x78ea60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78ea64: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x78ea64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x78ea68: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x78EA68u;
    {
        const bool branch_taken_0x78ea68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x78EA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78EA68u;
        // 0x78ea6c: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78ea68) {
            ctx->pc = 0x78EA24u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78ea24;
        }
    }
    ctx->pc = 0x78EA70u;
    // 0x78ea70: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x78EA70u;
    {
        const bool branch_taken_0x78ea70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x78ea70) {
            ctx->pc = 0x78EAACu;
            goto label_78eaac;
        }
    }
    ctx->pc = 0x78EA78u;
label_78ea78:
    // 0x78ea78: 0x24620080  addiu       $v0, $v1, 0x80
    ctx->pc = 0x78ea78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x78ea7c: 0x3c110095  lui         $s1, 0x95
    ctx->pc = 0x78ea7cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)149 << 16));
label_78ea80:
    // 0x78ea80: 0xdc650000  ld          $a1, 0x0($v1)
    ctx->pc = 0x78ea80u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x78ea84: 0xdc660008  ld          $a2, 0x8($v1)
    ctx->pc = 0x78ea84u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x78ea88: 0xdc670010  ld          $a3, 0x10($v1)
    ctx->pc = 0x78ea88u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x78ea8c: 0xdc680018  ld          $t0, 0x18($v1)
    ctx->pc = 0x78ea8cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x78ea90: 0xfc850000  sd          $a1, 0x0($a0)
    ctx->pc = 0x78ea90u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 5));
    // 0x78ea94: 0xfc860008  sd          $a2, 0x8($a0)
    ctx->pc = 0x78ea94u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 6));
    // 0x78ea98: 0xfc870010  sd          $a3, 0x10($a0)
    ctx->pc = 0x78ea98u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 7));
    // 0x78ea9c: 0xfc880018  sd          $t0, 0x18($a0)
    ctx->pc = 0x78ea9cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 8));
    // 0x78eaa0: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x78eaa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x78eaa4: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x78EAA4u;
    {
        const bool branch_taken_0x78eaa4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x78EAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78EAA4u;
        // 0x78eaa8: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78eaa4) {
            ctx->pc = 0x78EA80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78ea80;
        }
    }
    ctx->pc = 0x78EAACu;
label_78eaac:
    // 0x78eaac: 0x68620007  ldl         $v0, 0x7($v1)
    ctx->pc = 0x78eaacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x78eab0: 0x6c620000  ldr         $v0, 0x0($v1)
    ctx->pc = 0x78eab0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x78eab4: 0x6866000f  ldl         $a2, 0xF($v1)
    ctx->pc = 0x78eab4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x78eab8: 0x6c660008  ldr         $a2, 0x8($v1)
    ctx->pc = 0x78eab8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x78eabc: 0x68670017  ldl         $a3, 0x17($v1)
    ctx->pc = 0x78eabcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x78eac0: 0x6c670010  ldr         $a3, 0x10($v1)
    ctx->pc = 0x78eac0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x78eac4: 0x8c680018  lw          $t0, 0x18($v1)
    ctx->pc = 0x78eac4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x78eac8: 0xb0820007  sdl         $v0, 0x7($a0)
    ctx->pc = 0x78eac8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78eacc: 0xb4820000  sdr         $v0, 0x0($a0)
    ctx->pc = 0x78eaccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78ead0: 0xb086000f  sdl         $a2, 0xF($a0)
    ctx->pc = 0x78ead0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78ead4: 0xb4860008  sdr         $a2, 0x8($a0)
    ctx->pc = 0x78ead4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78ead8: 0xb0870017  sdl         $a3, 0x17($a0)
    ctx->pc = 0x78ead8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78eadc: 0xb4870010  sdr         $a3, 0x10($a0)
    ctx->pc = 0x78eadcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78eae0: 0x262501f8  addiu       $a1, $s1, 0x1F8
    ctx->pc = 0x78eae0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 504));
    // 0x78eae4: 0xac880018  sw          $t0, 0x18($a0)
    ctx->pc = 0x78eae4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 8));
    // 0x78eae8: 0x80a20168  lb          $v0, 0x168($a1)
    ctx->pc = 0x78eae8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 360)));
    // 0x78eaec: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x78EAECu;
    {
        const bool branch_taken_0x78eaec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78EAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78EAECu;
        // 0x78eaf0: 0x24a4001c  addiu       $a0, $a1, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78eaec) {
            ctx->pc = 0x78EBD4u;
            goto label_78ebd4;
        }
    }
    ctx->pc = 0x78EAF4u;
    // 0x78eaf4: 0x24a300cc  addiu       $v1, $a1, 0xCC
    ctx->pc = 0x78eaf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 204));
    // 0x78eaf8: 0x641025  or          $v0, $v1, $a0
    ctx->pc = 0x78eaf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x78eafc: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x78eafcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x78eb00: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x78EB00u;
    {
        const bool branch_taken_0x78eb00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78EB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78EB00u;
        // 0x78eb04: 0x24a2014c  addiu       $v0, $a1, 0x14C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 332));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78eb00) {
            ctx->pc = 0x78EB5Cu;
            goto label_78eb5c;
        }
    }
    ctx->pc = 0x78EB08u;
label_78eb08:
    // 0x78eb08: 0x68650007  ldl         $a1, 0x7($v1)
    ctx->pc = 0x78eb08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x78eb0c: 0x6c650000  ldr         $a1, 0x0($v1)
    ctx->pc = 0x78eb0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x78eb10: 0x6866000f  ldl         $a2, 0xF($v1)
    ctx->pc = 0x78eb10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x78eb14: 0x6c660008  ldr         $a2, 0x8($v1)
    ctx->pc = 0x78eb14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x78eb18: 0x68670017  ldl         $a3, 0x17($v1)
    ctx->pc = 0x78eb18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x78eb1c: 0x6c670010  ldr         $a3, 0x10($v1)
    ctx->pc = 0x78eb1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x78eb20: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x78eb20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x78eb24: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x78eb24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x78eb28: 0xb0850007  sdl         $a1, 0x7($a0)
    ctx->pc = 0x78eb28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78eb2c: 0xb4850000  sdr         $a1, 0x0($a0)
    ctx->pc = 0x78eb2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78eb30: 0xb086000f  sdl         $a2, 0xF($a0)
    ctx->pc = 0x78eb30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78eb34: 0xb4860008  sdr         $a2, 0x8($a0)
    ctx->pc = 0x78eb34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78eb38: 0xb0870017  sdl         $a3, 0x17($a0)
    ctx->pc = 0x78eb38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78eb3c: 0xb4870010  sdr         $a3, 0x10($a0)
    ctx->pc = 0x78eb3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78eb40: 0xb088001f  sdl         $t0, 0x1F($a0)
    ctx->pc = 0x78eb40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78eb44: 0xb4880018  sdr         $t0, 0x18($a0)
    ctx->pc = 0x78eb44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78eb48: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x78eb48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x78eb4c: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x78EB4Cu;
    {
        const bool branch_taken_0x78eb4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x78EB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78EB4Cu;
        // 0x78eb50: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78eb4c) {
            ctx->pc = 0x78EB08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78eb08;
        }
    }
    ctx->pc = 0x78EB54u;
    // 0x78eb54: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x78EB54u;
    {
        const bool branch_taken_0x78eb54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x78eb54) {
            ctx->pc = 0x78EB88u;
            goto label_78eb88;
        }
    }
    ctx->pc = 0x78EB5Cu;
label_78eb5c:
    // 0x78eb5c: 0xdc650000  ld          $a1, 0x0($v1)
    ctx->pc = 0x78eb5cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x78eb60: 0xdc660008  ld          $a2, 0x8($v1)
    ctx->pc = 0x78eb60u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x78eb64: 0xdc670010  ld          $a3, 0x10($v1)
    ctx->pc = 0x78eb64u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x78eb68: 0xdc680018  ld          $t0, 0x18($v1)
    ctx->pc = 0x78eb68u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x78eb6c: 0xfc850000  sd          $a1, 0x0($a0)
    ctx->pc = 0x78eb6cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 5));
    // 0x78eb70: 0xfc860008  sd          $a2, 0x8($a0)
    ctx->pc = 0x78eb70u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 6));
    // 0x78eb74: 0xfc870010  sd          $a3, 0x10($a0)
    ctx->pc = 0x78eb74u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 7));
    // 0x78eb78: 0xfc880018  sd          $t0, 0x18($a0)
    ctx->pc = 0x78eb78u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 8));
    // 0x78eb7c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x78eb7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x78eb80: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x78EB80u;
    {
        const bool branch_taken_0x78eb80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x78EB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78EB80u;
        // 0x78eb84: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78eb80) {
            ctx->pc = 0x78EB5Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78eb5c;
        }
    }
    ctx->pc = 0x78EB88u;
label_78eb88:
    // 0x78eb88: 0x68620007  ldl         $v0, 0x7($v1)
    ctx->pc = 0x78eb88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x78eb8c: 0x6c620000  ldr         $v0, 0x0($v1)
    ctx->pc = 0x78eb8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x78eb90: 0x6865000f  ldl         $a1, 0xF($v1)
    ctx->pc = 0x78eb90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x78eb94: 0x6c650008  ldr         $a1, 0x8($v1)
    ctx->pc = 0x78eb94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x78eb98: 0x68660017  ldl         $a2, 0x17($v1)
    ctx->pc = 0x78eb98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x78eb9c: 0x6c660010  ldr         $a2, 0x10($v1)
    ctx->pc = 0x78eb9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x78eba0: 0x8c670018  lw          $a3, 0x18($v1)
    ctx->pc = 0x78eba0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x78eba4: 0xb0820007  sdl         $v0, 0x7($a0)
    ctx->pc = 0x78eba4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78eba8: 0xb4820000  sdr         $v0, 0x0($a0)
    ctx->pc = 0x78eba8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78ebac: 0xb085000f  sdl         $a1, 0xF($a0)
    ctx->pc = 0x78ebacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78ebb0: 0xb4850008  sdr         $a1, 0x8($a0)
    ctx->pc = 0x78ebb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78ebb4: 0xb0860017  sdl         $a2, 0x17($a0)
    ctx->pc = 0x78ebb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78ebb8: 0xb4860010  sdr         $a2, 0x10($a0)
    ctx->pc = 0x78ebb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78ebbc: 0xac870018  sw          $a3, 0x18($a0)
    ctx->pc = 0x78ebbcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 7));
    // 0x78ebc0: 0x262201f8  addiu       $v0, $s1, 0x1F8
    ctx->pc = 0x78ebc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 504));
    // 0x78ebc4: 0x93a40025  lbu         $a0, 0x25($sp)
    ctx->pc = 0x78ebc4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 37)));
    // 0x78ebc8: 0x904300f1  lbu         $v1, 0xF1($v0)
    ctx->pc = 0x78ebc8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 241)));
    // 0x78ebcc: 0x146400ad  bne         $v1, $a0, . + 4 + (0xAD << 2)
    ctx->pc = 0x78EBCCu;
    {
        const bool branch_taken_0x78ebcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x78EBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78EBCCu;
        // 0x78ebd0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78ebcc) {
            ctx->pc = 0x78EE84u;
            goto label_78ee84;
        }
    }
    ctx->pc = 0x78EBD4u;
label_78ebd4:
    // 0x78ebd4: 0x97a2000a  lhu         $v0, 0xA($sp)
    ctx->pc = 0x78ebd4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 10)));
    // 0x78ebd8: 0x2c435dc1  sltiu       $v1, $v0, 0x5DC1
    ctx->pc = 0x78ebd8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)24001) ? 1 : 0);
    // 0x78ebdc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x78EBDCu;
    {
        const bool branch_taken_0x78ebdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x78EBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78EBDCu;
        // 0x78ebe0: 0x34038ca0  ori         $v1, $zero, 0x8CA0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)36000);
        ctx->in_delay_slot = false;
        if (branch_taken_0x78ebdc) {
            ctx->pc = 0x78EBECu;
            goto label_78ebec;
        }
    }
    ctx->pc = 0x78EBE4u;
    // 0x78ebe4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x78EBE4u;
    {
        const bool branch_taken_0x78ebe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78EBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78EBE4u;
        // 0x78ebe8: 0x24025dc0  addiu       $v0, $zero, 0x5DC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78ebe4) {
            ctx->pc = 0x78EC00u;
            goto label_78ec00;
        }
    }
    ctx->pc = 0x78EBECu;
label_78ebec:
    // 0x78ebec: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x78ebecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x78ebf0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x78EBF0u;
    {
        const bool branch_taken_0x78ebf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78EBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78EBF0u;
        // 0x78ebf4: 0x3402bb80  ori         $v0, $zero, 0xBB80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48000);
        ctx->in_delay_slot = false;
        if (branch_taken_0x78ebf0) {
            ctx->pc = 0x78EC00u;
            goto label_78ec00;
        }
    }
    ctx->pc = 0x78EBF8u;
    // 0x78ebf8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x78EBF8u;
    {
        const bool branch_taken_0x78ebf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78EBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78EBF8u;
        // 0x78ebfc: 0xa7a3000a  sh          $v1, 0xA($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 10), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78ebf8) {
            ctx->pc = 0x78EC04u;
            goto label_78ec04;
        }
    }
    ctx->pc = 0x78EC00u;
label_78ec00:
    // 0x78ec00: 0xa7a2000a  sh          $v0, 0xA($sp)
    ctx->pc = 0x78ec00u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 10), (uint16_t)GPR_U32(ctx, 2));
label_78ec04:
    // 0x78ec04: 0x97a2000c  lhu         $v0, 0xC($sp)
    ctx->pc = 0x78ec04u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x78ec08: 0x2c435dc1  sltiu       $v1, $v0, 0x5DC1
    ctx->pc = 0x78ec08u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)24001) ? 1 : 0);
    // 0x78ec0c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x78EC0Cu;
    {
        const bool branch_taken_0x78ec0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x78EC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78EC0Cu;
        // 0x78ec10: 0x34038ca0  ori         $v1, $zero, 0x8CA0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)36000);
        ctx->in_delay_slot = false;
        if (branch_taken_0x78ec0c) {
            ctx->pc = 0x78EC1Cu;
            goto label_78ec1c;
        }
    }
    ctx->pc = 0x78EC14u;
    // 0x78ec14: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x78EC14u;
    {
        const bool branch_taken_0x78ec14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78EC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78EC14u;
        // 0x78ec18: 0x24025dc0  addiu       $v0, $zero, 0x5DC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78ec14) {
            ctx->pc = 0x78EC30u;
            goto label_78ec30;
        }
    }
    ctx->pc = 0x78EC1Cu;
label_78ec1c:
    // 0x78ec1c: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x78ec1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x78ec20: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x78EC20u;
    {
        const bool branch_taken_0x78ec20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78EC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78EC20u;
        // 0x78ec24: 0x3402bb80  ori         $v0, $zero, 0xBB80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48000);
        ctx->in_delay_slot = false;
        if (branch_taken_0x78ec20) {
            ctx->pc = 0x78EC30u;
            goto label_78ec30;
        }
    }
    ctx->pc = 0x78EC28u;
    // 0x78ec28: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x78EC28u;
    {
        const bool branch_taken_0x78ec28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78EC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78EC28u;
        // 0x78ec2c: 0xa7a3000c  sh          $v1, 0xC($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 12), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78ec28) {
            ctx->pc = 0x78EC34u;
            goto label_78ec34;
        }
    }
    ctx->pc = 0x78EC30u;
label_78ec30:
    // 0x78ec30: 0xa7a2000c  sh          $v0, 0xC($sp)
    ctx->pc = 0x78ec30u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 12), (uint16_t)GPR_U32(ctx, 2));
label_78ec34:
    // 0x78ec34: 0x93a20025  lbu         $v0, 0x25($sp)
    ctx->pc = 0x78ec34u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 37)));
    // 0x78ec38: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x78ec38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x78ec3c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x78EC3Cu;
    {
        const bool branch_taken_0x78ec3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78EC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78EC3Cu;
        // 0x78ec40: 0x93a20023  lbu         $v0, 0x23($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 35)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78ec3c) {
            ctx->pc = 0x78EC5Cu;
            goto label_78ec5c;
        }
    }
    ctx->pc = 0x78EC44u;
    // 0x78ec44: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x78ec44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x78ec48: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x78ec48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x78ec4c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x78EC4Cu;
    {
        const bool branch_taken_0x78ec4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78EC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78EC4Cu;
        // 0x78ec50: 0xa3a30010  sb          $v1, 0x10($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78ec4c) {
            ctx->pc = 0x78EC5Cu;
            goto label_78ec5c;
        }
    }
    ctx->pc = 0x78EC54u;
    // 0x78ec54: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x78ec54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x78ec58: 0xa3a20023  sb          $v0, 0x23($sp)
    ctx->pc = 0x78ec58u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 35), (uint8_t)GPR_U32(ctx, 2));
label_78ec5c:
    // 0x78ec5c: 0x93a20025  lbu         $v0, 0x25($sp)
    ctx->pc = 0x78ec5cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 37)));
    // 0x78ec60: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x78ec60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x78ec64: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x78EC64u;
    {
        const bool branch_taken_0x78ec64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78EC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78EC64u;
        // 0x78ec68: 0x93a20023  lbu         $v0, 0x23($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 35)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78ec64) {
            ctx->pc = 0x78EC84u;
            goto label_78ec84;
        }
    }
    ctx->pc = 0x78EC6Cu;
    // 0x78ec6c: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x78ec6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x78ec70: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x78EC70u;
    {
        const bool branch_taken_0x78ec70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x78ec70) {
            ctx->pc = 0x78EC74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78EC70u;
            // 0x78ec74: 0xa3a00024  sb          $zero, 0x24($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 36), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78EC84u;
            goto label_78ec84;
        }
    }
    ctx->pc = 0x78EC78u;
    // 0x78ec78: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x78ec78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x78ec7c: 0xa3a20023  sb          $v0, 0x23($sp)
    ctx->pc = 0x78ec7cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 35), (uint8_t)GPR_U32(ctx, 2));
    // 0x78ec80: 0xa3a00024  sb          $zero, 0x24($sp)
    ctx->pc = 0x78ec80u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 36), (uint8_t)GPR_U32(ctx, 0));
label_78ec84:
    // 0x78ec84: 0x93a20026  lbu         $v0, 0x26($sp)
    ctx->pc = 0x78ec84u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 38)));
    // 0x78ec88: 0x2c420065  sltiu       $v0, $v0, 0x65
    ctx->pc = 0x78ec88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)101) ? 1 : 0);
    // 0x78ec8c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x78EC8Cu;
    {
        const bool branch_taken_0x78ec8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78EC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78EC8Cu;
        // 0x78ec90: 0x262501f8  addiu       $a1, $s1, 0x1F8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 504));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78ec8c) {
            ctx->pc = 0x78EC9Cu;
            goto label_78ec9c;
        }
    }
    ctx->pc = 0x78EC94u;
    // 0x78ec94: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x78ec94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x78ec98: 0xa3a20026  sb          $v0, 0x26($sp)
    ctx->pc = 0x78ec98u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 38), (uint8_t)GPR_U32(ctx, 2));
label_78ec9c:
    // 0x78ec9c: 0x93a40023  lbu         $a0, 0x23($sp)
    ctx->pc = 0x78ec9cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 35)));
    // 0x78eca0: 0x90a30004  lbu         $v1, 0x4($a1)
    ctx->pc = 0x78eca0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x78eca4: 0x83102b  sltu        $v0, $a0, $v1
    ctx->pc = 0x78eca4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x78eca8: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x78ECA8u;
    {
        const bool branch_taken_0x78eca8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x78eca8) {
            ctx->pc = 0x78ECACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78ECA8u;
            // 0x78ecac: 0xa3a30023  sb          $v1, 0x23($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 35), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78ECC4u;
            goto label_78ecc4;
        }
    }
    ctx->pc = 0x78ECB0u;
    // 0x78ecb0: 0x90a30005  lbu         $v1, 0x5($a1)
    ctx->pc = 0x78ecb0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x78ecb4: 0x64102b  sltu        $v0, $v1, $a0
    ctx->pc = 0x78ecb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x78ecb8: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x78ECB8u;
    {
        const bool branch_taken_0x78ecb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x78ecb8) {
            ctx->pc = 0x78ECBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78ECB8u;
            // 0x78ecbc: 0x93a30023  lbu         $v1, 0x23($sp) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 35)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78ECC8u;
            goto label_78ecc8;
        }
    }
    ctx->pc = 0x78ECC0u;
    // 0x78ecc0: 0xa3a30023  sb          $v1, 0x23($sp)
    ctx->pc = 0x78ecc0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 35), (uint8_t)GPR_U32(ctx, 3));
label_78ecc4:
    // 0x78ecc4: 0x93a30023  lbu         $v1, 0x23($sp)
    ctx->pc = 0x78ecc4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 35)));
label_78ecc8:
    // 0x78ecc8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x78ecc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x78eccc: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x78ECCCu;
    {
        const bool branch_taken_0x78eccc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x78eccc) {
            ctx->pc = 0x78ECD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78ECCCu;
            // 0x78ecd0: 0xa3a00024  sb          $zero, 0x24($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 36), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78ECDCu;
            goto label_78ecdc;
        }
    }
    ctx->pc = 0x78ECD4u;
    // 0x78ecd4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x78ecd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x78ecd8: 0xa3a20024  sb          $v0, 0x24($sp)
    ctx->pc = 0x78ecd8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 36), (uint8_t)GPR_U32(ctx, 2));
label_78ecdc:
    // 0x78ecdc: 0x263001f8  addiu       $s0, $s1, 0x1F8
    ctx->pc = 0x78ecdcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 504));
    // 0x78ece0: 0x93a2000e  lbu         $v0, 0xE($sp)
    ctx->pc = 0x78ece0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 14)));
    // 0x78ece4: 0x92030006  lbu         $v1, 0x6($s0)
    ctx->pc = 0x78ece4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x78ece8: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x78ece8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x78ecec: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x78ECECu;
    {
        const bool branch_taken_0x78ecec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x78ecec) {
            ctx->pc = 0x78ECF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78ECECu;
            // 0x78ecf0: 0xa3a3000e  sb          $v1, 0xE($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 14), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78ECF4u;
            goto label_78ecf4;
        }
    }
    ctx->pc = 0x78ECF4u;
label_78ecf4:
    // 0x78ecf4: 0x93a2000f  lbu         $v0, 0xF($sp)
    ctx->pc = 0x78ecf4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 15)));
    // 0x78ecf8: 0x92030007  lbu         $v1, 0x7($s0)
    ctx->pc = 0x78ecf8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x78ecfc: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x78ecfcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x78ed00: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x78ED00u;
    {
        const bool branch_taken_0x78ed00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x78ed00) {
            ctx->pc = 0x78ED04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78ED00u;
            // 0x78ed04: 0xa3a3000f  sb          $v1, 0xF($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 15), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78ED08u;
            goto label_78ed08;
        }
    }
    ctx->pc = 0x78ED08u;
label_78ed08:
    // 0x78ed08: 0x92030008  lbu         $v1, 0x8($s0)
    ctx->pc = 0x78ed08u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x78ed0c: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x78ed0cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78ed10: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x78ed10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x78ed14: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x78ED14u;
    {
        const bool branch_taken_0x78ed14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x78ed14) {
            ctx->pc = 0x78ED18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78ED14u;
            // 0x78ed18: 0xa3a30010  sb          $v1, 0x10($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78ED1Cu;
            goto label_78ed1c;
        }
    }
    ctx->pc = 0x78ED1Cu;
label_78ed1c:
    // 0x78ed1c: 0x93a20022  lbu         $v0, 0x22($sp)
    ctx->pc = 0x78ed1cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 34)));
    // 0x78ed20: 0x2c420021  sltiu       $v0, $v0, 0x21
    ctx->pc = 0x78ed20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
    // 0x78ed24: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x78ED24u;
    {
        const bool branch_taken_0x78ed24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78ED28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78ED24u;
        // 0x78ed28: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78ed24) {
            ctx->pc = 0x78ED30u;
            goto label_78ed30;
        }
    }
    ctx->pc = 0x78ED2Cu;
    // 0x78ed2c: 0xa3a20022  sb          $v0, 0x22($sp)
    ctx->pc = 0x78ed2cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 34), (uint8_t)GPR_U32(ctx, 2));
label_78ed30:
    // 0x78ed30: 0xc1e6084  jal         func_798210
    ctx->pc = 0x78ED30u;
    SET_GPR_U32(ctx, 31, 0x78ED38u);
    ctx->pc = 0x78ED34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78ED30u;
    // 0x78ed34: 0x93a4001c  lbu         $a0, 0x1C($sp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x798210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x798210u, 0x78ED30u, 0x78ED38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78ED38u;
label_78ed38:
    // 0x78ed38: 0x8e02005c  lw          $v0, 0x5C($s0)
    ctx->pc = 0x78ed38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x78ed3c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x78ED3Cu;
    {
        const bool branch_taken_0x78ed3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78ED40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78ED3Cu;
        // 0x78ed40: 0x8fa30040  lw          $v1, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78ed3c) {
            ctx->pc = 0x78ED68u;
            goto label_78ed68;
        }
    }
    ctx->pc = 0x78ED44u;
    // 0x78ed44: 0x3062000f  andi        $v0, $v1, 0xF
    ctx->pc = 0x78ed44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x78ed48: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x78ED48u;
    {
        const bool branch_taken_0x78ed48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78ED4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78ED48u;
        // 0x78ed4c: 0x2462000f  addiu       $v0, $v1, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78ed48) {
            ctx->pc = 0x78ED68u;
            goto label_78ed68;
        }
    }
    ctx->pc = 0x78ED50u;
    // 0x78ed50: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x78ed50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x78ed54: 0x21102  srl         $v0, $v0, 4
    ctx->pc = 0x78ed54u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x78ed58: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x78ed58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x78ed5c: 0x2463fff0  addiu       $v1, $v1, -0x10
    ctx->pc = 0x78ed5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967280));
    // 0x78ed60: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x78ed60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x78ed64: 0xafa30044  sw          $v1, 0x44($sp)
    ctx->pc = 0x78ed64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 3));
label_78ed68:
    // 0x78ed68: 0x262801f8  addiu       $t0, $s1, 0x1F8
    ctx->pc = 0x78ed68u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 504));
    // 0x78ed6c: 0x81020168  lb          $v0, 0x168($t0)
    ctx->pc = 0x78ed6cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 360)));
    // 0x78ed70: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x78ED70u;
    {
        const bool branch_taken_0x78ed70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78ED74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78ED70u;
        // 0x78ed74: 0x93a6001c  lbu         $a2, 0x1C($sp) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78ed70) {
            ctx->pc = 0x78ED98u;
            goto label_78ed98;
        }
    }
    ctx->pc = 0x78ED78u;
    // 0x78ed78: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x78ed78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x78ed7c: 0x93a5001d  lbu         $a1, 0x1D($sp)
    ctx->pc = 0x78ed7cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 29)));
    // 0x78ed80: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x78ed80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78ed84: 0x8c6462b0  lw          $a0, 0x62B0($v1)
    ctx->pc = 0x78ed84u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9462B0u));
    // 0x78ed88: 0xa1060038  sb          $a2, 0x38($t0)
    ctx->pc = 0x78ed88u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 56), (uint8_t)GPR_U32(ctx, 6));
    // 0x78ed8c: 0xa1050039  sb          $a1, 0x39($t0)
    ctx->pc = 0x78ed8cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 57), (uint8_t)GPR_U32(ctx, 5));
    // 0x78ed90: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x78ED90u;
    {
        const bool branch_taken_0x78ed90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78ED94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78ED90u;
        // 0x78ed94: 0xa0850013  sb          $a1, 0x13($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 19), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78ed90) {
            ctx->pc = 0x78EE84u;
            goto label_78ee84;
        }
    }
    ctx->pc = 0x78ED98u;
label_78ed98:
    // 0x78ed98: 0x93a3000e  lbu         $v1, 0xE($sp)
    ctx->pc = 0x78ed98u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 14)));
    // 0x78ed9c: 0x2507001c  addiu       $a3, $t0, 0x1C
    ctx->pc = 0x78ed9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 28));
    // 0x78eda0: 0x93a4000f  lbu         $a0, 0xF($sp)
    ctx->pc = 0x78eda0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 15)));
    // 0x78eda4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x78eda4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78eda8: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x78eda8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78edac: 0x30e50007  andi        $a1, $a3, 0x7
    ctx->pc = 0x78edacu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)7);
    // 0x78edb0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x78edb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x78edb4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x78edb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x78edb8: 0x10a00017  beqz        $a1, . + 4 + (0x17 << 2)
    ctx->pc = 0x78EDB8u;
    {
        const bool branch_taken_0x78edb8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x78EDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78EDB8u;
        // 0x78edbc: 0xa502016c  sh          $v0, 0x16C($t0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 8), 364), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78edb8) {
            ctx->pc = 0x78EE18u;
            goto label_78ee18;
        }
    }
    ctx->pc = 0x78EDC0u;
    // 0x78edc0: 0x27a20080  addiu       $v0, $sp, 0x80
    ctx->pc = 0x78edc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_78edc4:
    // 0x78edc4: 0x68c80007  ldl         $t0, 0x7($a2)
    ctx->pc = 0x78edc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x78edc8: 0x6cc80000  ldr         $t0, 0x0($a2)
    ctx->pc = 0x78edc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x78edcc: 0x68c3000f  ldl         $v1, 0xF($a2)
    ctx->pc = 0x78edccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x78edd0: 0x6cc30008  ldr         $v1, 0x8($a2)
    ctx->pc = 0x78edd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x78edd4: 0x68c40017  ldl         $a0, 0x17($a2)
    ctx->pc = 0x78edd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x78edd8: 0x6cc40010  ldr         $a0, 0x10($a2)
    ctx->pc = 0x78edd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x78eddc: 0x68c5001f  ldl         $a1, 0x1F($a2)
    ctx->pc = 0x78eddcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x78ede0: 0x6cc50018  ldr         $a1, 0x18($a2)
    ctx->pc = 0x78ede0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x78ede4: 0xb0e80007  sdl         $t0, 0x7($a3)
    ctx->pc = 0x78ede4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78ede8: 0xb4e80000  sdr         $t0, 0x0($a3)
    ctx->pc = 0x78ede8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78edec: 0xb0e3000f  sdl         $v1, 0xF($a3)
    ctx->pc = 0x78edecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78edf0: 0xb4e30008  sdr         $v1, 0x8($a3)
    ctx->pc = 0x78edf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78edf4: 0xb0e40017  sdl         $a0, 0x17($a3)
    ctx->pc = 0x78edf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78edf8: 0xb4e40010  sdr         $a0, 0x10($a3)
    ctx->pc = 0x78edf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78edfc: 0xb0e5001f  sdl         $a1, 0x1F($a3)
    ctx->pc = 0x78edfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78ee00: 0xb4e50018  sdr         $a1, 0x18($a3)
    ctx->pc = 0x78ee00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78ee04: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x78ee04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x78ee08: 0x14c2ffee  bne         $a2, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x78EE08u;
    {
        const bool branch_taken_0x78ee08 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x78EE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78EE08u;
        // 0x78ee0c: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78ee08) {
            ctx->pc = 0x78EDC4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78edc4;
        }
    }
    ctx->pc = 0x78EE10u;
    // 0x78ee10: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x78EE10u;
    {
        const bool branch_taken_0x78ee10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x78ee10) {
            ctx->pc = 0x78EE48u;
            goto label_78ee48;
        }
    }
    ctx->pc = 0x78EE18u;
label_78ee18:
    // 0x78ee18: 0x27a20080  addiu       $v0, $sp, 0x80
    ctx->pc = 0x78ee18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_78ee1c:
    // 0x78ee1c: 0xdcc80000  ld          $t0, 0x0($a2)
    ctx->pc = 0x78ee1cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x78ee20: 0xdcc30008  ld          $v1, 0x8($a2)
    ctx->pc = 0x78ee20u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x78ee24: 0xdcc40010  ld          $a0, 0x10($a2)
    ctx->pc = 0x78ee24u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x78ee28: 0xdcc50018  ld          $a1, 0x18($a2)
    ctx->pc = 0x78ee28u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x78ee2c: 0xfce80000  sd          $t0, 0x0($a3)
    ctx->pc = 0x78ee2cu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 8));
    // 0x78ee30: 0xfce30008  sd          $v1, 0x8($a3)
    ctx->pc = 0x78ee30u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 3));
    // 0x78ee34: 0xfce40010  sd          $a0, 0x10($a3)
    ctx->pc = 0x78ee34u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 16), GPR_U64(ctx, 4));
    // 0x78ee38: 0xfce50018  sd          $a1, 0x18($a3)
    ctx->pc = 0x78ee38u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 24), GPR_U64(ctx, 5));
    // 0x78ee3c: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x78ee3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x78ee40: 0x14c2fff6  bne         $a2, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x78EE40u;
    {
        const bool branch_taken_0x78ee40 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x78EE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78EE40u;
        // 0x78ee44: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78ee40) {
            ctx->pc = 0x78EE1Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78ee1c;
        }
    }
    ctx->pc = 0x78EE48u;
label_78ee48:
    // 0x78ee48: 0x68c80007  ldl         $t0, 0x7($a2)
    ctx->pc = 0x78ee48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x78ee4c: 0x6cc80000  ldr         $t0, 0x0($a2)
    ctx->pc = 0x78ee4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x78ee50: 0x68c2000f  ldl         $v0, 0xF($a2)
    ctx->pc = 0x78ee50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x78ee54: 0x6cc20008  ldr         $v0, 0x8($a2)
    ctx->pc = 0x78ee54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x78ee58: 0x68c30017  ldl         $v1, 0x17($a2)
    ctx->pc = 0x78ee58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x78ee5c: 0x6cc30010  ldr         $v1, 0x10($a2)
    ctx->pc = 0x78ee5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x78ee60: 0x8cc40018  lw          $a0, 0x18($a2)
    ctx->pc = 0x78ee60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x78ee64: 0xb0e80007  sdl         $t0, 0x7($a3)
    ctx->pc = 0x78ee64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78ee68: 0xb4e80000  sdr         $t0, 0x0($a3)
    ctx->pc = 0x78ee68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78ee6c: 0xb0e2000f  sdl         $v0, 0xF($a3)
    ctx->pc = 0x78ee6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78ee70: 0xb4e20008  sdr         $v0, 0x8($a3)
    ctx->pc = 0x78ee70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78ee74: 0xb0e30017  sdl         $v1, 0x17($a3)
    ctx->pc = 0x78ee74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78ee78: 0xb4e30010  sdr         $v1, 0x10($a3)
    ctx->pc = 0x78ee78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78ee7c: 0xace40018  sw          $a0, 0x18($a3)
    ctx->pc = 0x78ee7cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 4));
    // 0x78ee80: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x78ee80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_78ee84:
    // 0x78ee84: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x78ee84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x78ee88: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x78ee88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x78ee8c: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x78ee8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x78ee90: 0x3e00008  jr          $ra
    ctx->pc = 0x78EE90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78EE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78EE90u;
        // 0x78ee94: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78EE90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78EE98u;
}
