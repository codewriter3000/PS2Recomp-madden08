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

// Function: FUN_005db0d0
// Address: 0x5db0d0 - 0x5db308
void FUN_005db0d0_0x5db0d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005db0d0_0x5db0d0");
#endif

    switch (ctx->pc) {
        case 0x5db110u: goto label_5db110;
        case 0x5db134u: goto label_5db134;
        case 0x5db178u: goto label_5db178;
        case 0x5db1ccu: goto label_5db1cc;
        case 0x5db214u: goto label_5db214;
        case 0x5db220u: goto label_5db220;
        case 0x5db240u: goto label_5db240;
        case 0x5db294u: goto label_5db294;
        case 0x5db2e8u: goto label_5db2e8;
        default: break;
    }

    ctx->pc = 0x5db0d0u;

    // 0x5db0d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5db0d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5db0d4: 0x8f8399f4  lw          $v1, -0x660C($gp)
    ctx->pc = 0x5db0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941172)));
    // 0x5db0d8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5db0d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5db0dc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5db0dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5db0e0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5db0e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5db0e4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5db0e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5db0e8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5db0e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5db0ec: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x5db0ecu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x5db0f0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x5db0f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5db0f4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5db0f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x5db0f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5db0f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5db0fc: 0x90620062  lbu         $v0, 0x62($v1)
    ctx->pc = 0x5db0fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 98)));
    // 0x5db100: 0x10400079  beqz        $v0, . + 4 + (0x79 << 2)
    ctx->pc = 0x5DB100u;
    {
        const bool branch_taken_0x5db100 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DB104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB100u;
        // 0x5db104: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5db100) {
            ctx->pc = 0x5DB2E8u;
            goto label_5db2e8;
        }
    }
    ctx->pc = 0x5DB108u;
    // 0x5db108: 0xc123e7c  jal         func_48F9F0
    ctx->pc = 0x5DB108u;
    SET_GPR_U32(ctx, 31, 0x5DB110u);
    ctx->pc = 0x5DB10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DB108u;
    // 0x5db10c: 0x2404003e  addiu       $a0, $zero, 0x3E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9F0u, 0x5DB108u, 0x5DB110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DB110u;
label_5db110:
    // 0x5db110: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5db110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5db114: 0x54430075  bnel        $v0, $v1, . + 4 + (0x75 << 2)
    ctx->pc = 0x5DB114u;
    {
        const bool branch_taken_0x5db114 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5db114) {
            ctx->pc = 0x5DB118u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DB114u;
            // 0x5db118: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DB2ECu;
            goto label_5db2ec;
        }
    }
    ctx->pc = 0x5DB11Cu;
    // 0x5db11c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5db11cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5db120: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x5db120u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x5db124: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5DB124u;
    {
        const bool branch_taken_0x5db124 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DB128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB124u;
        // 0x5db128: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5db124) {
            ctx->pc = 0x5DB13Cu;
            goto label_5db13c;
        }
    }
    ctx->pc = 0x5DB12Cu;
    // 0x5db12c: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x5DB12Cu;
    SET_GPR_U32(ctx, 31, 0x5DB134u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5DB12Cu, 0x5DB134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DB134u;
label_5db134:
    // 0x5db134: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5DB134u;
    {
        const bool branch_taken_0x5db134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DB138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB134u;
        // 0x5db138: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5db134) {
            ctx->pc = 0x5DB140u;
            goto label_5db140;
        }
    }
    ctx->pc = 0x5DB13Cu;
label_5db13c:
    // 0x5db13c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5db13cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5db140:
    // 0x5db140: 0x5440006a  bnel        $v0, $zero, . + 4 + (0x6A << 2)
    ctx->pc = 0x5DB140u;
    {
        const bool branch_taken_0x5db140 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5db140) {
            ctx->pc = 0x5DB144u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DB140u;
            // 0x5db144: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DB2ECu;
            goto label_5db2ec;
        }
    }
    ctx->pc = 0x5DB148u;
    // 0x5db148: 0x8f8499f4  lw          $a0, -0x660C($gp)
    ctx->pc = 0x5db148u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941172)));
    // 0x5db14c: 0x9082005e  lbu         $v0, 0x5E($a0)
    ctx->pc = 0x5db14cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 94)));
    // 0x5db150: 0x54400066  bnel        $v0, $zero, . + 4 + (0x66 << 2)
    ctx->pc = 0x5DB150u;
    {
        const bool branch_taken_0x5db150 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5db150) {
            ctx->pc = 0x5DB154u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DB150u;
            // 0x5db154: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DB2ECu;
            goto label_5db2ec;
        }
    }
    ctx->pc = 0x5DB158u;
    // 0x5db158: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x5db158u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x5db15c: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x5db15cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5db160: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x5db160u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5db164: 0x2463eda0  addiu       $v1, $v1, -0x1260
    ctx->pc = 0x5db164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962592));
    // 0x5db168: 0x1031025  or          $v0, $t0, $v1
    ctx->pc = 0x5db168u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) | GPR_U64(ctx, 3));
    // 0x5db16c: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x5db16cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x5db170: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5DB170u;
    {
        const bool branch_taken_0x5db170 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DB174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB170u;
        // 0x5db174: 0x25020060  addiu       $v0, $t0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5db170) {
            ctx->pc = 0x5DB1CCu;
            goto label_5db1cc;
        }
    }
    ctx->pc = 0x5DB178u;
label_5db178:
    // 0x5db178: 0x69040007  ldl         $a0, 0x7($t0)
    ctx->pc = 0x5db178u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x5db17c: 0x6d040000  ldr         $a0, 0x0($t0)
    ctx->pc = 0x5db17cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x5db180: 0x6905000f  ldl         $a1, 0xF($t0)
    ctx->pc = 0x5db180u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x5db184: 0x6d050008  ldr         $a1, 0x8($t0)
    ctx->pc = 0x5db184u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x5db188: 0x69060017  ldl         $a2, 0x17($t0)
    ctx->pc = 0x5db188u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x5db18c: 0x6d060010  ldr         $a2, 0x10($t0)
    ctx->pc = 0x5db18cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x5db190: 0x6907001f  ldl         $a3, 0x1F($t0)
    ctx->pc = 0x5db190u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x5db194: 0x6d070018  ldr         $a3, 0x18($t0)
    ctx->pc = 0x5db194u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x5db198: 0xb0640007  sdl         $a0, 0x7($v1)
    ctx->pc = 0x5db198u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5db19c: 0xb4640000  sdr         $a0, 0x0($v1)
    ctx->pc = 0x5db19cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5db1a0: 0xb065000f  sdl         $a1, 0xF($v1)
    ctx->pc = 0x5db1a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5db1a4: 0xb4650008  sdr         $a1, 0x8($v1)
    ctx->pc = 0x5db1a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5db1a8: 0xb0660017  sdl         $a2, 0x17($v1)
    ctx->pc = 0x5db1a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5db1ac: 0xb4660010  sdr         $a2, 0x10($v1)
    ctx->pc = 0x5db1acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5db1b0: 0xb067001f  sdl         $a3, 0x1F($v1)
    ctx->pc = 0x5db1b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5db1b4: 0xb4670018  sdr         $a3, 0x18($v1)
    ctx->pc = 0x5db1b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5db1b8: 0x25080020  addiu       $t0, $t0, 0x20
    ctx->pc = 0x5db1b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
    // 0x5db1bc: 0x1502ffee  bne         $t0, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x5DB1BCu;
    {
        const bool branch_taken_0x5db1bc = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        ctx->pc = 0x5DB1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB1BCu;
        // 0x5db1c0: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5db1bc) {
            ctx->pc = 0x5DB178u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5db178;
        }
    }
    ctx->pc = 0x5DB1C4u;
    // 0x5db1c4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x5DB1C4u;
    {
        const bool branch_taken_0x5db1c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DB1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB1C4u;
        // 0x5db1c8: 0x8f8499f4  lw          $a0, -0x660C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5db1c4) {
            ctx->pc = 0x5DB1FCu;
            goto label_5db1fc;
        }
    }
    ctx->pc = 0x5DB1CCu;
label_5db1cc:
    // 0x5db1cc: 0xdd090000  ld          $t1, 0x0($t0)
    ctx->pc = 0x5db1ccu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x5db1d0: 0xdd0a0008  ld          $t2, 0x8($t0)
    ctx->pc = 0x5db1d0u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x5db1d4: 0xdd0b0010  ld          $t3, 0x10($t0)
    ctx->pc = 0x5db1d4u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x5db1d8: 0xdd040018  ld          $a0, 0x18($t0)
    ctx->pc = 0x5db1d8u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 8), 24)));
    // 0x5db1dc: 0xfc690000  sd          $t1, 0x0($v1)
    ctx->pc = 0x5db1dcu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 9));
    // 0x5db1e0: 0xfc6a0008  sd          $t2, 0x8($v1)
    ctx->pc = 0x5db1e0u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 10));
    // 0x5db1e4: 0xfc6b0010  sd          $t3, 0x10($v1)
    ctx->pc = 0x5db1e4u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 11));
    // 0x5db1e8: 0xfc640018  sd          $a0, 0x18($v1)
    ctx->pc = 0x5db1e8u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 4));
    // 0x5db1ec: 0x25080020  addiu       $t0, $t0, 0x20
    ctx->pc = 0x5db1ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
    // 0x5db1f0: 0x1502fff6  bne         $t0, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x5DB1F0u;
    {
        const bool branch_taken_0x5db1f0 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        ctx->pc = 0x5DB1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB1F0u;
        // 0x5db1f4: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5db1f0) {
            ctx->pc = 0x5DB1CCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5db1cc;
        }
    }
    ctx->pc = 0x5DB1F8u;
    // 0x5db1f8: 0x8f8499f4  lw          $a0, -0x660C($gp)
    ctx->pc = 0x5db1f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941172)));
label_5db1fc:
    // 0x5db1fc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5db1fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5db200: 0x8d090000  lw          $t1, 0x0($t0)
    ctx->pc = 0x5db200u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x5db204: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5db204u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5db208: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x5db208u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5db20c: 0xc176ad8  jal         func_5DAB60
    ctx->pc = 0x5DB20Cu;
    SET_GPR_U32(ctx, 31, 0x5DB214u);
    ctx->pc = 0x5DB210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DB20Cu;
    // 0x5db210: 0xac690000  sw          $t1, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DAB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DAB60u, 0x5DB20Cu, 0x5DB214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DB214u;
label_5db214:
    // 0x5db214: 0x8f8499f4  lw          $a0, -0x660C($gp)
    ctx->pc = 0x5db214u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941172)));
    // 0x5db218: 0xc176a34  jal         func_5DA8D0
    ctx->pc = 0x5DB218u;
    SET_GPR_U32(ctx, 31, 0x5DB220u);
    ctx->pc = 0x5DB21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DB218u;
    // 0x5db21c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DA8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DA8D0u, 0x5DB218u, 0x5DB220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DB220u;
label_5db220:
    // 0x5db220: 0x54400032  bnel        $v0, $zero, . + 4 + (0x32 << 2)
    ctx->pc = 0x5DB220u;
    {
        const bool branch_taken_0x5db220 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5db220) {
            ctx->pc = 0x5DB224u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DB220u;
            // 0x5db224: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DB2ECu;
            goto label_5db2ec;
        }
    }
    ctx->pc = 0x5DB228u;
    // 0x5db228: 0x8f8499f4  lw          $a0, -0x660C($gp)
    ctx->pc = 0x5db228u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941172)));
    // 0x5db22c: 0x2663eda0  addiu       $v1, $s3, -0x1260
    ctx->pc = 0x5db22cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294962592));
    // 0x5db230: 0x831025  or          $v0, $a0, $v1
    ctx->pc = 0x5db230u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x5db234: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x5db234u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x5db238: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5DB238u;
    {
        const bool branch_taken_0x5db238 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DB23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB238u;
        // 0x5db23c: 0x24620060  addiu       $v0, $v1, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5db238) {
            ctx->pc = 0x5DB294u;
            goto label_5db294;
        }
    }
    ctx->pc = 0x5DB240u;
label_5db240:
    // 0x5db240: 0x68650007  ldl         $a1, 0x7($v1)
    ctx->pc = 0x5db240u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x5db244: 0x6c650000  ldr         $a1, 0x0($v1)
    ctx->pc = 0x5db244u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x5db248: 0x6866000f  ldl         $a2, 0xF($v1)
    ctx->pc = 0x5db248u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x5db24c: 0x6c660008  ldr         $a2, 0x8($v1)
    ctx->pc = 0x5db24cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x5db250: 0x68670017  ldl         $a3, 0x17($v1)
    ctx->pc = 0x5db250u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x5db254: 0x6c670010  ldr         $a3, 0x10($v1)
    ctx->pc = 0x5db254u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x5db258: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x5db258u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x5db25c: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x5db25cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x5db260: 0xb0850007  sdl         $a1, 0x7($a0)
    ctx->pc = 0x5db260u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5db264: 0xb4850000  sdr         $a1, 0x0($a0)
    ctx->pc = 0x5db264u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5db268: 0xb086000f  sdl         $a2, 0xF($a0)
    ctx->pc = 0x5db268u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5db26c: 0xb4860008  sdr         $a2, 0x8($a0)
    ctx->pc = 0x5db26cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5db270: 0xb0870017  sdl         $a3, 0x17($a0)
    ctx->pc = 0x5db270u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5db274: 0xb4870010  sdr         $a3, 0x10($a0)
    ctx->pc = 0x5db274u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5db278: 0xb088001f  sdl         $t0, 0x1F($a0)
    ctx->pc = 0x5db278u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5db27c: 0xb4880018  sdr         $t0, 0x18($a0)
    ctx->pc = 0x5db27cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5db280: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x5db280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x5db284: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x5DB284u;
    {
        const bool branch_taken_0x5db284 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5DB288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB284u;
        // 0x5db288: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5db284) {
            ctx->pc = 0x5DB240u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5db240;
        }
    }
    ctx->pc = 0x5DB28Cu;
    // 0x5db28c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5DB28Cu;
    {
        const bool branch_taken_0x5db28c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5db28c) {
            ctx->pc = 0x5DB2C0u;
            goto label_5db2c0;
        }
    }
    ctx->pc = 0x5DB294u;
label_5db294:
    // 0x5db294: 0xdc690000  ld          $t1, 0x0($v1)
    ctx->pc = 0x5db294u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5db298: 0xdc6a0008  ld          $t2, 0x8($v1)
    ctx->pc = 0x5db298u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x5db29c: 0xdc6b0010  ld          $t3, 0x10($v1)
    ctx->pc = 0x5db29cu;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x5db2a0: 0xdc650018  ld          $a1, 0x18($v1)
    ctx->pc = 0x5db2a0u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x5db2a4: 0xfc890000  sd          $t1, 0x0($a0)
    ctx->pc = 0x5db2a4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 9));
    // 0x5db2a8: 0xfc8a0008  sd          $t2, 0x8($a0)
    ctx->pc = 0x5db2a8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 10));
    // 0x5db2ac: 0xfc8b0010  sd          $t3, 0x10($a0)
    ctx->pc = 0x5db2acu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 11));
    // 0x5db2b0: 0xfc850018  sd          $a1, 0x18($a0)
    ctx->pc = 0x5db2b0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 5));
    // 0x5db2b4: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x5db2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x5db2b8: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x5DB2B8u;
    {
        const bool branch_taken_0x5db2b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5DB2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB2B8u;
        // 0x5db2bc: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5db2b8) {
            ctx->pc = 0x5DB294u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5db294;
        }
    }
    ctx->pc = 0x5DB2C0u;
label_5db2c0:
    // 0x5db2c0: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x5db2c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5db2c4: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x5db2c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x5db2c8: 0x8f8499f4  lw          $a0, -0x660C($gp)
    ctx->pc = 0x5db2c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941172)));
    // 0x5db2cc: 0x9082005f  lbu         $v0, 0x5F($a0)
    ctx->pc = 0x5db2ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 95)));
    // 0x5db2d0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5DB2D0u;
    {
        const bool branch_taken_0x5db2d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5db2d0) {
            ctx->pc = 0x5DB2D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DB2D0u;
            // 0x5db2d4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DB2ECu;
            goto label_5db2ec;
        }
    }
    ctx->pc = 0x5DB2D8u;
    // 0x5db2d8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5db2d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5db2dc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5db2dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5db2e0: 0xc176b10  jal         func_5DAC40
    ctx->pc = 0x5DB2E0u;
    SET_GPR_U32(ctx, 31, 0x5DB2E8u);
    ctx->pc = 0x5DB2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DB2E0u;
    // 0x5db2e4: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DAC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DAC40u, 0x5DB2E0u, 0x5DB2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DB2E8u;
label_5db2e8:
    // 0x5db2e8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5db2e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_5db2ec:
    // 0x5db2ec: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5db2ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5db2f0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5db2f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5db2f4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5db2f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5db2f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5db2f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5db2fc: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x5db2fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5db300: 0x3e00008  jr          $ra
    ctx->pc = 0x5DB300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DB304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB300u;
        // 0x5db304: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DB300u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DB308u;
}
