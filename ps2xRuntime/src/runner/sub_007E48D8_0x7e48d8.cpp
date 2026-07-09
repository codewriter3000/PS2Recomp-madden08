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

// Function: sub_007E48D8
// Address: 0x7e48d8 - 0x7e4a80
void sub_007E48D8_0x7e48d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E48D8_0x7e48d8");
#endif

    switch (ctx->pc) {
        case 0x7e496cu: goto label_7e496c;
        case 0x7e49d8u: goto label_7e49d8;
        case 0x7e49ecu: goto label_7e49ec;
        case 0x7e4a10u: goto label_7e4a10;
        default: break;
    }

    ctx->pc = 0x7e48d8u;

    // 0x7e48d8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7e48d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7e48dc: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x7e48dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x7e48e0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7e48e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7e48e4: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7e48e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7e48e8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7e48e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e48ec: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7e48ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7e48f0: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x7e48f0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e48f4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7e48f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7e48f8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7e48f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7e48fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e48fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e4900: 0x8e47006c  lw          $a3, 0x6C($s2)
    ctx->pc = 0x7e4900u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 108)));
    // 0x7e4904: 0x18e00054  blez        $a3, . + 4 + (0x54 << 2)
    ctx->pc = 0x7E4904u;
    {
        const bool branch_taken_0x7e4904 = (GPR_S32(ctx, 7) <= 0);
        ctx->pc = 0x7E4908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4904u;
        // 0x7e4908: 0x30c6ffff  andi        $a2, $a2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e4904) {
            ctx->pc = 0x7E4A58u;
            goto label_7e4a58;
        }
    }
    ctx->pc = 0x7E490Cu;
    // 0x7e490c: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x7e490cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x7e4910: 0x8e440070  lw          $a0, 0x70($s2)
    ctx->pc = 0x7e4910u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 112)));
    // 0x7e4914: 0xe21018  mult        $v0, $a3, $v0
    ctx->pc = 0x7e4914u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7e4918: 0x2442ffd8  addiu       $v0, $v0, -0x28
    ctx->pc = 0x7e4918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967256));
    // 0x7e491c: 0x828021  addu        $s0, $a0, $v0
    ctx->pc = 0x7e491cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7e4920: 0x96030024  lhu         $v1, 0x24($s0)
    ctx->pc = 0x7e4920u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x7e4924: 0x14660033  bne         $v1, $a2, . + 4 + (0x33 << 2)
    ctx->pc = 0x7E4924u;
    {
        const bool branch_taken_0x7e4924 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        ctx->pc = 0x7E4928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4924u;
        // 0x7e4928: 0x80402d  daddu       $t0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e4924) {
            ctx->pc = 0x7E49F4u;
            goto label_7e49f4;
        }
    }
    ctx->pc = 0x7E492Cu;
    // 0x7e492c: 0x96020026  lhu         $v0, 0x26($s0)
    ctx->pc = 0x7e492cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 38)));
    // 0x7e4930: 0x14450031  bne         $v0, $a1, . + 4 + (0x31 << 2)
    ctx->pc = 0x7E4930u;
    {
        const bool branch_taken_0x7e4930 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x7E4934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4930u;
        // 0x7e4934: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e4930) {
            ctx->pc = 0x7E49F8u;
            goto label_7e49f8;
        }
    }
    ctx->pc = 0x7E4938u;
    // 0x7e4938: 0x24e2ffff  addiu       $v0, $a3, -0x1
    ctx->pc = 0x7e4938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x7e493c: 0xae42006c  sw          $v0, 0x6C($s2)
    ctx->pc = 0x7e493cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 108), GPR_U32(ctx, 2));
    // 0x7e4940: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x7e4940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x7e4944: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x7E4944u;
    {
        const bool branch_taken_0x7e4944 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e4944) {
            ctx->pc = 0x7E4948u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E4944u;
            // 0x7e4948: 0x94460006  lhu         $a2, 0x6($v0) (Delay Slot)
            SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E4960u;
            goto label_7e4960;
        }
    }
    ctx->pc = 0x7E494Cu;
    // 0x7e494c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x7e494cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x7e4950: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7e4950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7e4954: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x7e4954u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x7e4958: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x7E4958u;
    {
        const bool branch_taken_0x7e4958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E495Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4958u;
        // 0x7e495c: 0xae43003c  sw          $v1, 0x3C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 60), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e4958) {
            ctx->pc = 0x7E4A5Cu;
            goto label_7e4a5c;
        }
    }
    ctx->pc = 0x7E4960u;
label_7e4960:
    // 0x7e4960: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7e4960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e4964: 0xc1f9fde  jal         func_7E7F78
    ctx->pc = 0x7E4964u;
    SET_GPR_U32(ctx, 31, 0x7E496Cu);
    ctx->pc = 0x7E4968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E4964u;
    // 0x7e4968: 0x94450004  lhu         $a1, 0x4($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E7F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E7F78u, 0x7E4964u, 0x7E496Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E496Cu;
label_7e496c:
    // 0x7e496c: 0x8e430044  lw          $v1, 0x44($s2)
    ctx->pc = 0x7e496cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x7e4970: 0xae42003c  sw          $v0, 0x3C($s2)
    ctx->pc = 0x7e4970u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 60), GPR_U32(ctx, 2));
    // 0x7e4974: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x7e4974u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7e4978: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x7E4978u;
    {
        const bool branch_taken_0x7e4978 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E497Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4978u;
        // 0x7e497c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e4978) {
            ctx->pc = 0x7E4A5Cu;
            goto label_7e4a5c;
        }
    }
    ctx->pc = 0x7E4980u;
    // 0x7e4980: 0x8e13001c  lw          $s3, 0x1C($s0)
    ctx->pc = 0x7e4980u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x7e4984: 0x52600036  beql        $s3, $zero, . + 4 + (0x36 << 2)
    ctx->pc = 0x7E4984u;
    {
        const bool branch_taken_0x7e4984 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e4984) {
            ctx->pc = 0x7E4988u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E4984u;
            // 0x7e4988: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E4A60u;
            goto label_7e4a60;
        }
    }
    ctx->pc = 0x7E498Cu;
    // 0x7e498c: 0x8e110020  lw          $s1, 0x20($s0)
    ctx->pc = 0x7e498cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x7e4990: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7e4990u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e4994: 0x6a020007  ldl         $v0, 0x7($s0)
    ctx->pc = 0x7e4994u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x7e4998: 0x6e020000  ldr         $v0, 0x0($s0)
    ctx->pc = 0x7e4998u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x7e499c: 0x6a03000f  ldl         $v1, 0xF($s0)
    ctx->pc = 0x7e499cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x7e49a0: 0x6e030008  ldr         $v1, 0x8($s0)
    ctx->pc = 0x7e49a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x7e49a4: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x7e49a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7e49a8: 0xb2220007  sdl         $v0, 0x7($s1)
    ctx->pc = 0x7e49a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7e49ac: 0xb6220000  sdr         $v0, 0x0($s1)
    ctx->pc = 0x7e49acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7e49b0: 0xb223000f  sdl         $v1, 0xF($s1)
    ctx->pc = 0x7e49b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7e49b4: 0xb6230008  sdr         $v1, 0x8($s1)
    ctx->pc = 0x7e49b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7e49b8: 0xae250010  sw          $a1, 0x10($s1)
    ctx->pc = 0x7e49b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 5));
    // 0x7e49bc: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x7e49bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x7e49c0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7e49c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e49c4: 0xac54fffc  sw          $s4, -0x4($v0)
    ctx->pc = 0x7e49c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294967292), GPR_U32(ctx, 20));
    // 0x7e49c8: 0x8e080014  lw          $t0, 0x14($s0)
    ctx->pc = 0x7e49c8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7e49cc: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x7e49ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x7e49d0: 0xc1f97f4  jal         func_7E5FD0
    ctx->pc = 0x7E49D0u;
    SET_GPR_U32(ctx, 31, 0x7E49D8u);
    ctx->pc = 0x7E49D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E49D0u;
    // 0x7e49d4: 0x8e070018  lw          $a3, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5FD0u, 0x7E49D0u, 0x7E49D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E49D8u;
label_7e49d8:
    // 0x7e49d8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x7e49d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7e49dc: 0x5443001e  bnel        $v0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x7E49DCu;
    {
        const bool branch_taken_0x7e49dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x7e49dc) {
            ctx->pc = 0x7E49E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E49DCu;
            // 0x7e49e0: 0xae33000c  sw          $s3, 0xC($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E4A58u;
            goto label_7e4a58;
        }
    }
    ctx->pc = 0x7E49E4u;
    // 0x7e49e4: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x7E49E4u;
    {
        const bool branch_taken_0x7e49e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E49E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E49E4u;
        // 0x7e49e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e49e4) {
            ctx->pc = 0x7E4A5Cu;
            goto label_7e4a5c;
        }
    }
    ctx->pc = 0x7E49ECu;
label_7e49ec:
    // 0x7e49ec: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x7E49ECu;
    {
        const bool branch_taken_0x7e49ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E49F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E49ECu;
        // 0x7e49f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e49ec) {
            ctx->pc = 0x7E4A5Cu;
            goto label_7e4a5c;
        }
    }
    ctx->pc = 0x7E49F4u;
label_7e49f4:
    // 0x7e49f4: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x7e49f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7e49f8:
    // 0x7e49f8: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x7E49F8u;
    {
        const bool branch_taken_0x7e49f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E49FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E49F8u;
        // 0x7e49fc: 0x24e7ffff  addiu       $a3, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e49f8) {
            ctx->pc = 0x7E4A58u;
            goto label_7e4a58;
        }
    }
    ctx->pc = 0x7E4A00u;
    // 0x7e4a00: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x7e4a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x7e4a04: 0xe21818  mult        $v1, $a3, $v0
    ctx->pc = 0x7e4a04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7e4a08: 0x682021  addu        $a0, $v1, $t0
    ctx->pc = 0x7e4a08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x7e4a0c: 0x0  nop
    ctx->pc = 0x7e4a0cu;
    // NOP
label_7e4a10:
    // 0x7e4a10: 0x94820024  lhu         $v0, 0x24($a0)
    ctx->pc = 0x7e4a10u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x7e4a14: 0x54460005  bnel        $v0, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x7E4A14u;
    {
        const bool branch_taken_0x7e4a14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x7e4a14) {
            ctx->pc = 0x7E4A18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E4A14u;
            // 0x7e4a18: 0x8c830018  lw          $v1, 0x18($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E4A2Cu;
            goto label_7e4a2c;
        }
    }
    ctx->pc = 0x7E4A1Cu;
    // 0x7e4a1c: 0x94820026  lhu         $v0, 0x26($a0)
    ctx->pc = 0x7e4a1cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 38)));
    // 0x7e4a20: 0x1045000e  beq         $v0, $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x7E4A20u;
    {
        const bool branch_taken_0x7e4a20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x7E4A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4A20u;
        // 0x7e4a24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e4a20) {
            ctx->pc = 0x7E4A5Cu;
            goto label_7e4a5c;
        }
    }
    ctx->pc = 0x7E4A28u;
    // 0x7e4a28: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x7e4a28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_7e4a2c:
    // 0x7e4a2c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x7E4A2Cu;
    {
        const bool branch_taken_0x7e4a2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E4A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4A2Cu;
        // 0x7e4a30: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e4a2c) {
            ctx->pc = 0x7E4A4Cu;
            goto label_7e4a4c;
        }
    }
    ctx->pc = 0x7E4A34u;
    // 0x7e4a34: 0x94620006  lhu         $v0, 0x6($v1)
    ctx->pc = 0x7e4a34u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x7e4a38: 0x14460004  bne         $v0, $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x7E4A38u;
    {
        const bool branch_taken_0x7e4a38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x7E4A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4A38u;
        // 0x7e4a3c: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e4a38) {
            ctx->pc = 0x7E4A4Cu;
            goto label_7e4a4c;
        }
    }
    ctx->pc = 0x7E4A40u;
    // 0x7e4a40: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x7e4a40u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7e4a44: 0x1045ffe9  beq         $v0, $a1, . + 4 + (-0x17 << 2)
    ctx->pc = 0x7E4A44u;
    {
        const bool branch_taken_0x7e4a44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x7E4A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4A44u;
        // 0x7e4a48: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e4a44) {
            ctx->pc = 0x7E49ECu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e49ec;
        }
    }
    ctx->pc = 0x7E4A4Cu;
label_7e4a4c:
    // 0x7e4a4c: 0x2484ffd8  addiu       $a0, $a0, -0x28
    ctx->pc = 0x7e4a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967256));
    // 0x7e4a50: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x7E4A50u;
    {
        const bool branch_taken_0x7e4a50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E4A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4A50u;
        // 0x7e4a54: 0x24e7ffff  addiu       $a3, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e4a50) {
            ctx->pc = 0x7E4A10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e4a10;
        }
    }
    ctx->pc = 0x7E4A58u;
label_7e4a58:
    // 0x7e4a58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7e4a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e4a5c:
    // 0x7e4a5c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7e4a5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7e4a60:
    // 0x7e4a60: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7e4a60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7e4a64: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7e4a64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7e4a68: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7e4a68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e4a6c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7e4a6cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e4a70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e4a70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e4a74: 0x3e00008  jr          $ra
    ctx->pc = 0x7E4A74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E4A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4A74u;
        // 0x7e4a78: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E4A74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E4A7Cu;
    // 0x7e4a7c: 0x0  nop
    ctx->pc = 0x7e4a7cu;
    // NOP
}
