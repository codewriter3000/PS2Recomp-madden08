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

// Function: sub_0065CD60
// Address: 0x65cd60 - 0x65cee0
void sub_0065CD60_0x65cd60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0065CD60_0x65cd60");
#endif

    switch (ctx->pc) {
        case 0x65cda8u: goto label_65cda8;
        case 0x65cdc4u: goto label_65cdc4;
        case 0x65ce1cu: goto label_65ce1c;
        case 0x65ce64u: goto label_65ce64;
        case 0x65ce80u: goto label_65ce80;
        case 0x65ce94u: goto label_65ce94;
        case 0x65cea8u: goto label_65cea8;
        case 0x65cebcu: goto label_65cebc;
        default: break;
    }

    ctx->pc = 0x65cd60u;

    // 0x65cd60: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x65cd60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x65cd64: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65cd64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65cd68: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x65cd68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x65cd6c: 0x37a40002  ori         $a0, $sp, 0x2
    ctx->pc = 0x65cd6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    // 0x65cd70: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x65cd70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x65cd74: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x65cd74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65cd78: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x65cd78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x65cd7c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x65cd7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65cd80: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x65cd80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x65cd84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65cd84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65cd88: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x65cd88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x65cd8c: 0x2449bad8  addiu       $t1, $v0, -0x4528
    ctx->pc = 0x65cd8cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949592));
    // 0x65cd90: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x65cd90u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8CBAD8u));
    // 0x65cd94: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x65cd94u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x8CBAD9u));
    // 0x65cd98: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x65cd98u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x65cd9c: 0xa3a70001  sb          $a3, 0x1($sp)
    ctx->pc = 0x65cd9cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x65cda0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65CDA0u;
    SET_GPR_U32(ctx, 31, 0x65CDA8u);
    ctx->pc = 0x65CDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CDA0u;
    // 0x65cda4: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65CDA0u, 0x65CDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CDA8u;
label_65cda8:
    // 0x65cda8: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65cda8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65cdac: 0x27a30050  addiu       $v1, $sp, 0x50
    ctx->pc = 0x65cdacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x65cdb0: 0x2447c0a8  addiu       $a3, $v0, -0x3F58
    ctx->pc = 0x65cdb0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951080));
    // 0x65cdb4: 0x30e20007  andi        $v0, $a3, 0x7
    ctx->pc = 0x65cdb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)7);
    // 0x65cdb8: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x65CDB8u;
    {
        const bool branch_taken_0x65cdb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65CDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CDB8u;
        // 0x65cdbc: 0x60982d  daddu       $s3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65cdb8) {
            ctx->pc = 0x65CE18u;
            goto label_65ce18;
        }
    }
    ctx->pc = 0x65CDC0u;
    // 0x65cdc0: 0x24e20040  addiu       $v0, $a3, 0x40
    ctx->pc = 0x65cdc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 64));
label_65cdc4:
    // 0x65cdc4: 0x68ea0007  ldl         $t2, 0x7($a3)
    ctx->pc = 0x65cdc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x65cdc8: 0x6cea0000  ldr         $t2, 0x0($a3)
    ctx->pc = 0x65cdc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x65cdcc: 0x68e4000f  ldl         $a0, 0xF($a3)
    ctx->pc = 0x65cdccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x65cdd0: 0x6ce40008  ldr         $a0, 0x8($a3)
    ctx->pc = 0x65cdd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x65cdd4: 0x68e50017  ldl         $a1, 0x17($a3)
    ctx->pc = 0x65cdd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x65cdd8: 0x6ce50010  ldr         $a1, 0x10($a3)
    ctx->pc = 0x65cdd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x65cddc: 0x68e6001f  ldl         $a2, 0x1F($a3)
    ctx->pc = 0x65cddcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x65cde0: 0x6ce60018  ldr         $a2, 0x18($a3)
    ctx->pc = 0x65cde0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x65cde4: 0xb06a0007  sdl         $t2, 0x7($v1)
    ctx->pc = 0x65cde4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65cde8: 0xb46a0000  sdr         $t2, 0x0($v1)
    ctx->pc = 0x65cde8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65cdec: 0xb064000f  sdl         $a0, 0xF($v1)
    ctx->pc = 0x65cdecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65cdf0: 0xb4640008  sdr         $a0, 0x8($v1)
    ctx->pc = 0x65cdf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65cdf4: 0xb0650017  sdl         $a1, 0x17($v1)
    ctx->pc = 0x65cdf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65cdf8: 0xb4650010  sdr         $a1, 0x10($v1)
    ctx->pc = 0x65cdf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65cdfc: 0xb066001f  sdl         $a2, 0x1F($v1)
    ctx->pc = 0x65cdfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65ce00: 0xb4660018  sdr         $a2, 0x18($v1)
    ctx->pc = 0x65ce00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65ce04: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x65ce04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x65ce08: 0x14e2ffee  bne         $a3, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x65CE08u;
    {
        const bool branch_taken_0x65ce08 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x65CE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CE08u;
        // 0x65ce0c: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ce08) {
            ctx->pc = 0x65CDC4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_65cdc4;
        }
    }
    ctx->pc = 0x65CE10u;
    // 0x65ce10: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x65CE10u;
    {
        const bool branch_taken_0x65ce10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x65ce10) {
            ctx->pc = 0x65CE48u;
            goto label_65ce48;
        }
    }
    ctx->pc = 0x65CE18u;
label_65ce18:
    // 0x65ce18: 0x24e20040  addiu       $v0, $a3, 0x40
    ctx->pc = 0x65ce18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 64));
label_65ce1c:
    // 0x65ce1c: 0xdce80000  ld          $t0, 0x0($a3)
    ctx->pc = 0x65ce1cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x65ce20: 0xdce90008  ld          $t1, 0x8($a3)
    ctx->pc = 0x65ce20u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x65ce24: 0xdcea0010  ld          $t2, 0x10($a3)
    ctx->pc = 0x65ce24u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x65ce28: 0xdce40018  ld          $a0, 0x18($a3)
    ctx->pc = 0x65ce28u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x65ce2c: 0xfc680000  sd          $t0, 0x0($v1)
    ctx->pc = 0x65ce2cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 8));
    // 0x65ce30: 0xfc690008  sd          $t1, 0x8($v1)
    ctx->pc = 0x65ce30u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 9));
    // 0x65ce34: 0xfc6a0010  sd          $t2, 0x10($v1)
    ctx->pc = 0x65ce34u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 10));
    // 0x65ce38: 0xfc640018  sd          $a0, 0x18($v1)
    ctx->pc = 0x65ce38u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 4));
    // 0x65ce3c: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x65ce3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x65ce40: 0x14e2fff6  bne         $a3, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x65CE40u;
    {
        const bool branch_taken_0x65ce40 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x65CE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CE40u;
        // 0x65ce44: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ce40) {
            ctx->pc = 0x65CE1Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_65ce1c;
        }
    }
    ctx->pc = 0x65CE48u;
label_65ce48:
    // 0x65ce48: 0x8ce80000  lw          $t0, 0x0($a3)
    ctx->pc = 0x65ce48u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x65ce4c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x65ce4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ce50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65ce50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ce54: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x65ce54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x65ce58: 0xac680000  sw          $t0, 0x0($v1)
    ctx->pc = 0x65ce58u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 8));
    // 0x65ce5c: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x65CE5Cu;
    SET_GPR_U32(ctx, 31, 0x65CE64u);
    ctx->pc = 0x65CE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CE5Cu;
    // 0x65ce60: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x65CE5Cu, 0x65CE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CE64u;
label_65ce64:
    // 0x65ce64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65ce64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ce68: 0x2a020011  slti        $v0, $s0, 0x11
    ctx->pc = 0x65ce68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x65ce6c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x65CE6Cu;
    {
        const bool branch_taken_0x65ce6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65CE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CE6Cu;
        // 0x65ce70: 0x108080  sll         $s0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ce6c) {
            ctx->pc = 0x65CE9Cu;
            goto label_65ce9c;
        }
    }
    ctx->pc = 0x65CE74u;
    // 0x65ce74: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65ce74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ce78: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65CE78u;
    SET_GPR_U32(ctx, 31, 0x65CE80u);
    ctx->pc = 0x65CE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CE78u;
    // 0x65ce7c: 0x2708021  addu        $s0, $s3, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65CE78u, 0x65CE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CE80u;
label_65ce80:
    // 0x65ce80: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65ce80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65ce84: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x65ce84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x65ce88: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65ce88u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65ce8c: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65CE8Cu;
    SET_GPR_U32(ctx, 31, 0x65CE94u);
    ctx->pc = 0x65CE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CE8Cu;
    // 0x65ce90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65CE8Cu, 0x65CE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CE94u;
label_65ce94:
    // 0x65ce94: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x65CE94u;
    {
        const bool branch_taken_0x65ce94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65CE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CE94u;
        // 0x65ce98: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65ce94) {
            ctx->pc = 0x65CEC0u;
            goto label_65cec0;
        }
    }
    ctx->pc = 0x65CE9Cu;
label_65ce9c:
    // 0x65ce9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65ce9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65cea0: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65CEA0u;
    SET_GPR_U32(ctx, 31, 0x65CEA8u);
    ctx->pc = 0x65CEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CEA0u;
    // 0x65cea4: 0x3412ffff  ori         $s2, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65CEA0u, 0x65CEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CEA8u;
label_65cea8:
    // 0x65cea8: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65cea8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65ceac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65ceacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ceb0: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65ceb0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65ceb4: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65CEB4u;
    SET_GPR_U32(ctx, 31, 0x65CEBCu);
    ctx->pc = 0x65CEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65CEB4u;
    // 0x65ceb8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65CEB4u, 0x65CEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65CEBCu;
label_65cebc:
    // 0x65cebc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x65cebcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_65cec0:
    // 0x65cec0: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x65cec0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x65cec4: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x65cec4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x65cec8: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x65cec8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x65cecc: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x65ceccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x65ced0: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x65ced0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x65ced4: 0x3e00008  jr          $ra
    ctx->pc = 0x65CED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65CED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65CED4u;
        // 0x65ced8: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65CED4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65CEDCu;
    // 0x65cedc: 0x0  nop
    ctx->pc = 0x65cedcu;
    // NOP
}
