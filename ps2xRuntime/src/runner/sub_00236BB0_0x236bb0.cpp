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

// Function: sub_00236BB0
// Address: 0x236bb0 - 0x236d78
void sub_00236BB0_0x236bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00236BB0_0x236bb0");
#endif

    switch (ctx->pc) {
        case 0x236c88u: goto label_236c88;
        case 0x236ca4u: goto label_236ca4;
        case 0x236cbcu: goto label_236cbc;
        case 0x236ce0u: goto label_236ce0;
        case 0x236cf4u: goto label_236cf4;
        case 0x236d00u: goto label_236d00;
        case 0x236d14u: goto label_236d14;
        case 0x236d34u: goto label_236d34;
        default: break;
    }

    ctx->pc = 0x236bb0u;

    // 0x236bb0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x236bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x236bb4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x236bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x236bb8: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x236bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x236bbc: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x236bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x236bc0: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x236bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x236bc4: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x236bc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x236bc8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x236bc8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236bcc: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x236bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x236bd0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x236bd0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236bd4: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x236bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x236bd8: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x236bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x236bdc: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x236bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x236be0: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x236be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x236be4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x236be4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x236be8: 0x244bb540  addiu       $t3, $v0, -0x4AC0
    ctx->pc = 0x236be8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948160));
    // 0x236bec: 0x89640003  lwl         $a0, 0x3($t3)
    ctx->pc = 0x236becu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x236bf0: 0x99640000  lwr         $a0, 0x0($t3)
    ctx->pc = 0x236bf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x236bf4: 0x81690004  lb          $t1, 0x4($t3)
    ctx->pc = 0x236bf4u;
    SET_GPR_S32(ctx, 9, (int8_t)FAST_READ8(0x90B544u));
    // 0x236bf8: 0x816a0005  lb          $t2, 0x5($t3)
    ctx->pc = 0x236bf8u;
    SET_GPR_S32(ctx, 10, (int8_t)FAST_READ8(0x90B545u));
    // 0x236bfc: 0xa8c40003  swl         $a0, 0x3($a2)
    ctx->pc = 0x236bfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x236c00: 0xb8c40000  swr         $a0, 0x0($a2)
    ctx->pc = 0x236c00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x236c04: 0xa0c90004  sb          $t1, 0x4($a2)
    ctx->pc = 0x236c04u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 4), (uint8_t)GPR_U32(ctx, 9));
    // 0x236c08: 0xa0ca0005  sb          $t2, 0x5($a2)
    ctx->pc = 0x236c08u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 5), (uint8_t)GPR_U32(ctx, 10));
    // 0x236c0c: 0x81640006  lb          $a0, 0x6($t3)
    ctx->pc = 0x236c0cu;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90B546u));
    // 0x236c10: 0xa0c40006  sb          $a0, 0x6($a2)
    ctx->pc = 0x236c10u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 6), (uint8_t)GPR_U32(ctx, 4));
    // 0x236c14: 0x52600  sll         $a0, $a1, 24
    ctx->pc = 0x236c14u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x236c18: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x236c18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x236c1c: 0x246bb548  addiu       $t3, $v1, -0x4AB8
    ctx->pc = 0x236c1cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948168));
    // 0x236c20: 0x89650003  lwl         $a1, 0x3($t3)
    ctx->pc = 0x236c20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x236c24: 0x99650000  lwr         $a1, 0x0($t3)
    ctx->pc = 0x236c24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x236c28: 0x81690004  lb          $t1, 0x4($t3)
    ctx->pc = 0x236c28u;
    SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x236c2c: 0x816a0005  lb          $t2, 0x5($t3)
    ctx->pc = 0x236c2cu;
    SET_GPR_S32(ctx, 10, (int8_t)READ8(ADD32(GPR_U32(ctx, 11), 5)));
    // 0x236c30: 0xa8e50003  swl         $a1, 0x3($a3)
    ctx->pc = 0x236c30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x236c34: 0xb8e50000  swr         $a1, 0x0($a3)
    ctx->pc = 0x236c34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x236c38: 0xa0e90004  sb          $t1, 0x4($a3)
    ctx->pc = 0x236c38u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 4), (uint8_t)GPR_U32(ctx, 9));
    // 0x236c3c: 0xa0ea0005  sb          $t2, 0x5($a3)
    ctx->pc = 0x236c3cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 5), (uint8_t)GPR_U32(ctx, 10));
    // 0x236c40: 0x81650006  lb          $a1, 0x6($t3)
    ctx->pc = 0x236c40u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 11), 6)));
    // 0x236c44: 0xa0e50006  sb          $a1, 0x6($a3)
    ctx->pc = 0x236c44u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 6), (uint8_t)GPR_U32(ctx, 5));
    // 0x236c48: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x236c48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x236c4c: 0xafa70004  sw          $a3, 0x4($sp)
    ctx->pc = 0x236c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
    // 0x236c50: 0xafa80008  sw          $t0, 0x8($sp)
    ctx->pc = 0x236c50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 8));
    // 0x236c54: 0x2447b550  addiu       $a3, $v0, -0x4AB0
    ctx->pc = 0x236c54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948176));
    // 0x236c58: 0x88e30003  lwl         $v1, 0x3($a3)
    ctx->pc = 0x236c58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x236c5c: 0x98e30000  lwr         $v1, 0x0($a3)
    ctx->pc = 0x236c5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x236c60: 0x80e50004  lb          $a1, 0x4($a3)
    ctx->pc = 0x236c60u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x90B554u));
    // 0x236c64: 0x80e60005  lb          $a2, 0x5($a3)
    ctx->pc = 0x236c64u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x90B555u));
    // 0x236c68: 0xa9030003  swl         $v1, 0x3($t0)
    ctx->pc = 0x236c68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x236c6c: 0xb9030000  swr         $v1, 0x0($t0)
    ctx->pc = 0x236c6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x236c70: 0xa1050004  sb          $a1, 0x4($t0)
    ctx->pc = 0x236c70u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 4), (uint8_t)GPR_U32(ctx, 5));
    // 0x236c74: 0xa1060005  sb          $a2, 0x5($t0)
    ctx->pc = 0x236c74u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 5), (uint8_t)GPR_U32(ctx, 6));
    // 0x236c78: 0x80e30006  lb          $v1, 0x6($a3)
    ctx->pc = 0x236c78u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90B556u));
    // 0x236c7c: 0xa1030006  sb          $v1, 0x6($t0)
    ctx->pc = 0x236c7cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x236c80: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x236C80u;
    SET_GPR_U32(ctx, 31, 0x236C88u);
    ctx->pc = 0x236C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236C80u;
    // 0x236c84: 0x42603  sra         $a0, $a0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x236C80u, 0x236C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236C88u;
label_236c88:
    // 0x236c88: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x236c88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236c8c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x236c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x236c90: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x236c90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x236c94: 0x1242002c  beq         $s2, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x236C94u;
    {
        const bool branch_taken_0x236c94 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x236C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236C94u;
        // 0x236c98: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236c94) {
            ctx->pc = 0x236D48u;
            goto label_236d48;
        }
    }
    ctx->pc = 0x236C9Cu;
    // 0x236c9c: 0xc11c366  jal         func_470D98
    ctx->pc = 0x236C9Cu;
    SET_GPR_U32(ctx, 31, 0x236CA4u);
    ctx->pc = 0x236CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236C9Cu;
    // 0x236ca0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470D98u, 0x236C9Cu, 0x236CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236CA4u;
label_236ca4:
    // 0x236ca4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x236ca4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236ca8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x236ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x236cac: 0x12020026  beq         $s0, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x236CACu;
    {
        const bool branch_taken_0x236cac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x236CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236CACu;
        // 0x236cb0: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236cac) {
            ctx->pc = 0x236D48u;
            goto label_236d48;
        }
    }
    ctx->pc = 0x236CB4u;
    // 0x236cb4: 0xc11c402  jal         func_471008
    ctx->pc = 0x236CB4u;
    SET_GPR_U32(ctx, 31, 0x236CBCu);
    ctx->pc = 0x236CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236CB4u;
    // 0x236cb8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471008u, 0x236CB4u, 0x236CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236CBCu;
label_236cbc:
    // 0x236cbc: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x236cbcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236cc0: 0x1a800020  blez        $s4, . + 4 + (0x20 << 2)
    ctx->pc = 0x236CC0u;
    {
        const bool branch_taken_0x236cc0 = (GPR_S32(ctx, 20) <= 0);
        ctx->pc = 0x236CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236CC0u;
        // 0x236cc4: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236cc0) {
            ctx->pc = 0x236D44u;
            goto label_236d44;
        }
    }
    ctx->pc = 0x236CC8u;
    // 0x236cc8: 0x10ae00  sll         $s5, $s0, 24
    ctx->pc = 0x236cc8u;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x236ccc: 0x24574830  addiu       $s7, $v0, 0x4830
    ctx->pc = 0x236cccu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 18480));
    // 0x236cd0: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x236cd0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x236cd4: 0x3c160091  lui         $s6, 0x91
    ctx->pc = 0x236cd4u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)145 << 16));
    // 0x236cd8: 0x3a0802d  daddu       $s0, $sp, $zero
    ctx->pc = 0x236cd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236cdc: 0x0  nop
    ctx->pc = 0x236cdcu;
    // NOP
label_236ce0:
    // 0x236ce0: 0x152603  sra         $a0, $s5, 24
    ctx->pc = 0x236ce0u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 21), 24));
    // 0x236ce4: 0x326500ff  andi        $a1, $s3, 0xFF
    ctx->pc = 0x236ce4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x236ce8: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x236ce8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x236cec: 0xc11c448  jal         func_471120
    ctx->pc = 0x236CECu;
    SET_GPR_U32(ctx, 31, 0x236CF4u);
    ctx->pc = 0x236CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236CECu;
    // 0x236cf0: 0x27a70034  addiu       $a3, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471120u, 0x236CECu, 0x236CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236CF4u;
label_236cf4:
    // 0x236cf4: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x236cf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x236cf8: 0xc11c15c  jal         func_470570
    ctx->pc = 0x236CF8u;
    SET_GPR_U32(ctx, 31, 0x236D00u);
    ctx->pc = 0x236CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236CF8u;
    // 0x236cfc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470570u, 0x236CF8u, 0x236D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236D00u;
label_236d00:
    // 0x236d00: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x236D00u;
    {
        const bool branch_taken_0x236d00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x236D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236D00u;
        // 0x236d04: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236d00) {
            ctx->pc = 0x236D34u;
            goto label_236d34;
        }
    }
    ctx->pc = 0x236D08u;
    // 0x236d08: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x236d08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236d0c: 0xc11bfa4  jal         func_46FE90
    ctx->pc = 0x236D0Cu;
    SET_GPR_U32(ctx, 31, 0x236D14u);
    ctx->pc = 0x236D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236D0Cu;
    // 0x236d10: 0x8fa50034  lw          $a1, 0x34($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FE90u, 0x236D0Cu, 0x236D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236D14u;
label_236d14:
    // 0x236d14: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x236d14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x236d18: 0x26c5b530  addiu       $a1, $s6, -0x4AD0
    ctx->pc = 0x236d18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294948144));
    // 0x236d1c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x236d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x236d20: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x236d20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236d24: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x236d24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x236d28: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x236d28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x236d2c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x236D2Cu;
    SET_GPR_U32(ctx, 31, 0x236D34u);
    ctx->pc = 0x236D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236D2Cu;
    // 0x236d30: 0x8c470000  lw          $a3, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x236D2Cu, 0x236D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236D34u;
label_236d34:
    // 0x236d34: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x236d34u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x236d38: 0x274102a  slt         $v0, $s3, $s4
    ctx->pc = 0x236d38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x236d3c: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x236D3Cu;
    {
        const bool branch_taken_0x236d3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x236D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236D3Cu;
        // 0x236d40: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236d3c) {
            ctx->pc = 0x236CE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_236ce0;
        }
    }
    ctx->pc = 0x236D44u;
label_236d44:
    // 0x236d44: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x236d44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_236d48:
    // 0x236d48: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x236d48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x236d4c: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x236d4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x236d50: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x236d50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x236d54: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x236d54u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x236d58: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x236d58u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x236d5c: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x236d5cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x236d60: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x236d60u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x236d64: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x236d64u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x236d68: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x236d68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x236d6c: 0x3e00008  jr          $ra
    ctx->pc = 0x236D6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x236D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236D6Cu;
        // 0x236d70: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236D6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x236D74u;
    // 0x236d74: 0x0  nop
    ctx->pc = 0x236d74u;
    // NOP
}
