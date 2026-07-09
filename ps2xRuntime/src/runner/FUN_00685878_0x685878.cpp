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

// Function: FUN_00685878
// Address: 0x685878 - 0x685b30
void FUN_00685878_0x685878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00685878_0x685878");
#endif

    switch (ctx->pc) {
        case 0x6858b0u: goto label_6858b0;
        case 0x6858c8u: goto label_6858c8;
        case 0x685900u: goto label_685900;
        case 0x685ae4u: goto label_685ae4;
        default: break;
    }

    ctx->pc = 0x685878u;

    // 0x685878: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x685878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x68587c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x68587cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x685880: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x685880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x685884: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x685884u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x685888: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x685888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x68588c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x68588cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x685890: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x685890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x685894: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x685894u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x685898: 0x16600007  bnez        $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x685898u;
    {
        const bool branch_taken_0x685898 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x68589Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685898u;
        // 0x68589c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685898) {
            ctx->pc = 0x6858B8u;
            goto label_6858b8;
        }
    }
    ctx->pc = 0x6858A0u;
    // 0x6858a0: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6858a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6858a4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6858a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6858a8: 0xc1fe9b0  jal         func_7FA6C0
    ctx->pc = 0x6858A8u;
    SET_GPR_U32(ctx, 31, 0x6858B0u);
    ctx->pc = 0x6858ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6858A8u;
    // 0x6858ac: 0x8c44b4b0  lw          $a0, -0x4B50($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294948016)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA6C0u, 0x6858A8u, 0x6858B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6858B0u;
label_6858b0:
    // 0x6858b0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6858B0u;
    {
        const bool branch_taken_0x6858b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6858B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6858B0u;
        // 0x6858b4: 0x97a30000  lhu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6858b0) {
            ctx->pc = 0x6858CCu;
            goto label_6858cc;
        }
    }
    ctx->pc = 0x6858B8u;
label_6858b8:
    // 0x6858b8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6858b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6858bc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6858bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6858c0: 0xc1fe9b0  jal         func_7FA6C0
    ctx->pc = 0x6858C0u;
    SET_GPR_U32(ctx, 31, 0x6858C8u);
    ctx->pc = 0x6858C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6858C0u;
    // 0x6858c4: 0x8c44b4c0  lw          $a0, -0x4B40($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294948032)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA6C0u, 0x6858C0u, 0x6858C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6858C8u;
label_6858c8:
    // 0x6858c8: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x6858c8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_6858cc:
    // 0x6858cc: 0x243202a  slt         $a0, $s2, $v1
    ctx->pc = 0x6858ccu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x6858d0: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x6858D0u;
    {
        const bool branch_taken_0x6858d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x6858d0) {
            ctx->pc = 0x685908u;
            goto label_685908;
        }
    }
    ctx->pc = 0x6858D8u;
    // 0x6858d8: 0x12400010  beqz        $s2, . + 4 + (0x10 << 2)
    ctx->pc = 0x6858D8u;
    {
        const bool branch_taken_0x6858d8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x6858DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6858D8u;
        // 0x6858dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6858d8) {
            ctx->pc = 0x68591Cu;
            goto label_68591c;
        }
    }
    ctx->pc = 0x6858E0u;
    // 0x6858e0: 0x1242002c  beq         $s2, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x6858E0u;
    {
        const bool branch_taken_0x6858e0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x6858E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6858E0u;
        // 0x6858e4: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6858e0) {
            ctx->pc = 0x685994u;
            goto label_685994;
        }
    }
    ctx->pc = 0x6858E8u;
    // 0x6858e8: 0x10800076  beqz        $a0, . + 4 + (0x76 << 2)
    ctx->pc = 0x6858E8u;
    {
        const bool branch_taken_0x6858e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6858ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6858E8u;
        // 0x6858ec: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6858e8) {
            ctx->pc = 0x685AC4u;
            goto label_685ac4;
        }
    }
    ctx->pc = 0x6858F0u;
    // 0x6858f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6858f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6858f4: 0x24a5b838  addiu       $a1, $a1, -0x47C8
    ctx->pc = 0x6858f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948920));
    // 0x6858f8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6858F8u;
    SET_GPR_U32(ctx, 31, 0x685900u);
    ctx->pc = 0x6858FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6858F8u;
    // 0x6858fc: 0x2646ffff  addiu       $a2, $s2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6858F8u, 0x685900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x685900u;
label_685900:
    // 0x685900: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x685900u;
    {
        const bool branch_taken_0x685900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x685904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685900u;
        // 0x685904: 0x2410007c  addiu       $s0, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685900) {
            ctx->pc = 0x685AC8u;
            goto label_685ac8;
        }
    }
    ctx->pc = 0x685908u;
label_685908:
    // 0x685908: 0x1643001d  bne         $s2, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x685908u;
    {
        const bool branch_taken_0x685908 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        ctx->pc = 0x68590Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685908u;
        // 0x68590c: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685908) {
            ctx->pc = 0x685980u;
            goto label_685980;
        }
    }
    ctx->pc = 0x685910u;
    // 0x685910: 0x3242ffff  andi        $v0, $s2, 0xFFFF
    ctx->pc = 0x685910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x685914: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x685914u;
    {
        const bool branch_taken_0x685914 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x685918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685914u;
        // 0x685918: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685914) {
            ctx->pc = 0x685954u;
            goto label_685954;
        }
    }
    ctx->pc = 0x68591Cu;
label_68591c:
    // 0x68591c: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x68591cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x685920: 0x2446b818  addiu       $a2, $v0, -0x47E8
    ctx->pc = 0x685920u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948888));
    // 0x685924: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x685924u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x685928: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x685928u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x68592c: 0x88c4000b  lwl         $a0, 0xB($a2)
    ctx->pc = 0x68592cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x685930: 0x98c40008  lwr         $a0, 0x8($a2)
    ctx->pc = 0x685930u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x685934: 0x80c5000c  lb          $a1, 0xC($a2)
    ctx->pc = 0x685934u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x8DB824u));
    // 0x685938: 0xb2030007  sdl         $v1, 0x7($s0)
    ctx->pc = 0x685938u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x68593c: 0xb6030000  sdr         $v1, 0x0($s0)
    ctx->pc = 0x68593cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x685940: 0xaa04000b  swl         $a0, 0xB($s0)
    ctx->pc = 0x685940u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x685944: 0xba040008  swr         $a0, 0x8($s0)
    ctx->pc = 0x685944u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x685948: 0xa205000c  sb          $a1, 0xC($s0)
    ctx->pc = 0x685948u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 5));
    // 0x68594c: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x68594Cu;
    {
        const bool branch_taken_0x68594c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x685950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68594Cu;
        // 0x685950: 0x2410007c  addiu       $s0, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68594c) {
            ctx->pc = 0x685AC8u;
            goto label_685ac8;
        }
    }
    ctx->pc = 0x685954u;
label_685954:
    // 0x685954: 0x2446b848  addiu       $a2, $v0, -0x47B8
    ctx->pc = 0x685954u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948936));
    // 0x685958: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x685958u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x68595c: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x68595cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x685960: 0x88c4000b  lwl         $a0, 0xB($a2)
    ctx->pc = 0x685960u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x685964: 0x98c40008  lwr         $a0, 0x8($a2)
    ctx->pc = 0x685964u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x685968: 0xb2030007  sdl         $v1, 0x7($s0)
    ctx->pc = 0x685968u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x68596c: 0xb6030000  sdr         $v1, 0x0($s0)
    ctx->pc = 0x68596cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x685970: 0xaa04000b  swl         $a0, 0xB($s0)
    ctx->pc = 0x685970u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x685974: 0xba040008  swr         $a0, 0x8($s0)
    ctx->pc = 0x685974u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x685978: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x685978u;
    {
        const bool branch_taken_0x685978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68597Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685978u;
        // 0x68597c: 0x2410007c  addiu       $s0, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685978) {
            ctx->pc = 0x685AC8u;
            goto label_685ac8;
        }
    }
    ctx->pc = 0x685980u;
label_685980:
    // 0x685980: 0x1642001c  bne         $s2, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x685980u;
    {
        const bool branch_taken_0x685980 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x685984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685980u;
        // 0x685984: 0x24620002  addiu       $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685980) {
            ctx->pc = 0x6859F4u;
            goto label_6859f4;
        }
    }
    ctx->pc = 0x685988u;
    // 0x685988: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x685988u;
    {
        const bool branch_taken_0x685988 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x68598Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685988u;
        // 0x68598c: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685988) {
            ctx->pc = 0x6859C8u;
            goto label_6859c8;
        }
    }
    ctx->pc = 0x685990u;
    // 0x685990: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x685990u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
label_685994:
    // 0x685994: 0x2446b828  addiu       $a2, $v0, -0x47D8
    ctx->pc = 0x685994u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948904));
    // 0x685998: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x685998u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x68599c: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x68599cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6859a0: 0x88c4000b  lwl         $a0, 0xB($a2)
    ctx->pc = 0x6859a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x6859a4: 0x98c40008  lwr         $a0, 0x8($a2)
    ctx->pc = 0x6859a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x6859a8: 0x80c5000c  lb          $a1, 0xC($a2)
    ctx->pc = 0x6859a8u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x6859ac: 0xb2030007  sdl         $v1, 0x7($s0)
    ctx->pc = 0x6859acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6859b0: 0xb6030000  sdr         $v1, 0x0($s0)
    ctx->pc = 0x6859b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6859b4: 0xaa04000b  swl         $a0, 0xB($s0)
    ctx->pc = 0x6859b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6859b8: 0xba040008  swr         $a0, 0x8($s0)
    ctx->pc = 0x6859b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6859bc: 0xa205000c  sb          $a1, 0xC($s0)
    ctx->pc = 0x6859bcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 5));
    // 0x6859c0: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x6859C0u;
    {
        const bool branch_taken_0x6859c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6859C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6859C0u;
        // 0x6859c4: 0x2410007c  addiu       $s0, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6859c0) {
            ctx->pc = 0x685AC8u;
            goto label_685ac8;
        }
    }
    ctx->pc = 0x6859C8u;
label_6859c8:
    // 0x6859c8: 0x2446b858  addiu       $a2, $v0, -0x47A8
    ctx->pc = 0x6859c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948952));
    // 0x6859cc: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x6859ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6859d0: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x6859d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6859d4: 0x88c4000b  lwl         $a0, 0xB($a2)
    ctx->pc = 0x6859d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x6859d8: 0x98c40008  lwr         $a0, 0x8($a2)
    ctx->pc = 0x6859d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x6859dc: 0xb2030007  sdl         $v1, 0x7($s0)
    ctx->pc = 0x6859dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6859e0: 0xb6030000  sdr         $v1, 0x0($s0)
    ctx->pc = 0x6859e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6859e4: 0xaa04000b  swl         $a0, 0xB($s0)
    ctx->pc = 0x6859e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6859e8: 0xba040008  swr         $a0, 0x8($s0)
    ctx->pc = 0x6859e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6859ec: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x6859ECu;
    {
        const bool branch_taken_0x6859ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6859F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6859ECu;
        // 0x6859f0: 0x2410007c  addiu       $s0, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6859ec) {
            ctx->pc = 0x685AC8u;
            goto label_685ac8;
        }
    }
    ctx->pc = 0x6859F4u;
label_6859f4:
    // 0x6859f4: 0x1642001a  bne         $s2, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x6859F4u;
    {
        const bool branch_taken_0x6859f4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x6859F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6859F4u;
        // 0x6859f8: 0x24620003  addiu       $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6859f4) {
            ctx->pc = 0x685A60u;
            goto label_685a60;
        }
    }
    ctx->pc = 0x6859FCu;
    // 0x6859fc: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x6859FCu;
    {
        const bool branch_taken_0x6859fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x685A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6859FCu;
        // 0x685a00: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6859fc) {
            ctx->pc = 0x685A34u;
            goto label_685a34;
        }
    }
    ctx->pc = 0x685A04u;
    // 0x685a04: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x685a04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x685a08: 0x2446b868  addiu       $a2, $v0, -0x4798
    ctx->pc = 0x685a08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948968));
    // 0x685a0c: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x685a0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x685a10: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x685a10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x685a14: 0x88c4000b  lwl         $a0, 0xB($a2)
    ctx->pc = 0x685a14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x685a18: 0x98c40008  lwr         $a0, 0x8($a2)
    ctx->pc = 0x685a18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x685a1c: 0xb2030007  sdl         $v1, 0x7($s0)
    ctx->pc = 0x685a1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x685a20: 0xb6030000  sdr         $v1, 0x0($s0)
    ctx->pc = 0x685a20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x685a24: 0xaa04000b  swl         $a0, 0xB($s0)
    ctx->pc = 0x685a24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x685a28: 0xba040008  swr         $a0, 0x8($s0)
    ctx->pc = 0x685a28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x685a2c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x685A2Cu;
    {
        const bool branch_taken_0x685a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x685A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685A2Cu;
        // 0x685a30: 0x2410007c  addiu       $s0, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685a2c) {
            ctx->pc = 0x685AC8u;
            goto label_685ac8;
        }
    }
    ctx->pc = 0x685A34u;
label_685a34:
    // 0x685a34: 0x2446b878  addiu       $a2, $v0, -0x4788
    ctx->pc = 0x685a34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948984));
    // 0x685a38: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x685a38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x685a3c: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x685a3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x685a40: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x685a40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x685a44: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x685a44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x685a48: 0xb2030007  sdl         $v1, 0x7($s0)
    ctx->pc = 0x685a48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x685a4c: 0xb6030000  sdr         $v1, 0x0($s0)
    ctx->pc = 0x685a4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x685a50: 0xb204000f  sdl         $a0, 0xF($s0)
    ctx->pc = 0x685a50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x685a54: 0xb6040008  sdr         $a0, 0x8($s0)
    ctx->pc = 0x685a54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x685a58: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x685A58u;
    {
        const bool branch_taken_0x685a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x685A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685A58u;
        // 0x685a5c: 0x2410007c  addiu       $s0, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685a58) {
            ctx->pc = 0x685AC8u;
            goto label_685ac8;
        }
    }
    ctx->pc = 0x685A60u;
label_685a60:
    // 0x685a60: 0x56420019  bnel        $s2, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x685A60u;
    {
        const bool branch_taken_0x685a60 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x685a60) {
            ctx->pc = 0x685A64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x685A60u;
            // 0x685a64: 0x2410007c  addiu       $s0, $zero, 0x7C (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
            ctx->in_delay_slot = false;
            ctx->pc = 0x685AC8u;
            goto label_685ac8;
        }
    }
    ctx->pc = 0x685A68u;
    // 0x685a68: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x685A68u;
    {
        const bool branch_taken_0x685a68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x685A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685A68u;
        // 0x685a6c: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685a68) {
            ctx->pc = 0x685AA0u;
            goto label_685aa0;
        }
    }
    ctx->pc = 0x685A70u;
    // 0x685a70: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x685a70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x685a74: 0x2446b888  addiu       $a2, $v0, -0x4778
    ctx->pc = 0x685a74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949000));
    // 0x685a78: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x685a78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x685a7c: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x685a7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x685a80: 0x88c4000b  lwl         $a0, 0xB($a2)
    ctx->pc = 0x685a80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x685a84: 0x98c40008  lwr         $a0, 0x8($a2)
    ctx->pc = 0x685a84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x685a88: 0xb2030007  sdl         $v1, 0x7($s0)
    ctx->pc = 0x685a88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x685a8c: 0xb6030000  sdr         $v1, 0x0($s0)
    ctx->pc = 0x685a8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x685a90: 0xaa04000b  swl         $a0, 0xB($s0)
    ctx->pc = 0x685a90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x685a94: 0xba040008  swr         $a0, 0x8($s0)
    ctx->pc = 0x685a94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x685a98: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x685A98u;
    {
        const bool branch_taken_0x685a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x685A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685A98u;
        // 0x685a9c: 0x2410007c  addiu       $s0, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685a98) {
            ctx->pc = 0x685AC8u;
            goto label_685ac8;
        }
    }
    ctx->pc = 0x685AA0u;
label_685aa0:
    // 0x685aa0: 0x2446b898  addiu       $a2, $v0, -0x4768
    ctx->pc = 0x685aa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949016));
    // 0x685aa4: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x685aa4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x685aa8: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x685aa8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x685aac: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x685aacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x685ab0: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x685ab0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x685ab4: 0xb2030007  sdl         $v1, 0x7($s0)
    ctx->pc = 0x685ab4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x685ab8: 0xb6030000  sdr         $v1, 0x0($s0)
    ctx->pc = 0x685ab8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x685abc: 0xb204000f  sdl         $a0, 0xF($s0)
    ctx->pc = 0x685abcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x685ac0: 0xb6040008  sdr         $a0, 0x8($s0)
    ctx->pc = 0x685ac0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_685ac4:
    // 0x685ac4: 0x2410007c  addiu       $s0, $zero, 0x7C
    ctx->pc = 0x685ac4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
label_685ac8:
    // 0x685ac8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x685ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x685acc: 0x2708018  mult        $s0, $s3, $s0
    ctx->pc = 0x685accu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x685ad0: 0x2451b4d0  addiu       $s1, $v0, -0x4B30
    ctx->pc = 0x685ad0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x685ad4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x685ad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x685ad8: 0x2301021  addu        $v0, $s1, $s0
    ctx->pc = 0x685ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x685adc: 0xc1a15b0  jal         func_6856C0
    ctx->pc = 0x685ADCu;
    SET_GPR_U32(ctx, 31, 0x685AE4u);
    ctx->pc = 0x685AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x685ADCu;
    // 0x685ae0: 0xac520018  sw          $s2, 0x18($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6856C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6856C0u, 0x685ADCu, 0x685AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x685AE4u;
label_685ae4:
    // 0x685ae4: 0x2301821  addu        $v1, $s1, $s0
    ctx->pc = 0x685ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x685ae8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x685ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x685aec: 0xac620078  sw          $v0, 0x78($v1)
    ctx->pc = 0x685aecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 120), GPR_U32(ctx, 2));
    // 0x685af0: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x685af0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x685af4: 0x8e020074  lw          $v0, 0x74($s0)
    ctx->pc = 0x685af4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
    // 0x685af8: 0x54440003  bnel        $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x685AF8u;
    {
        const bool branch_taken_0x685af8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x685af8) {
            ctx->pc = 0x685AFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x685AF8u;
            // 0x685afc: 0x8e2300f4  lw          $v1, 0xF4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 244)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x685B08u;
            goto label_685b08;
        }
    }
    ctx->pc = 0x685B00u;
    // 0x685b00: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x685B00u;
    {
        const bool branch_taken_0x685b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x685B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685B00u;
        // 0x685b04: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685b00) {
            ctx->pc = 0x685B14u;
            goto label_685b14;
        }
    }
    ctx->pc = 0x685B08u;
label_685b08:
    // 0x685b08: 0x8e220078  lw          $v0, 0x78($s1)
    ctx->pc = 0x685b08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 120)));
    // 0x685b0c: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x685b0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x685b10: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x685b10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_685b14:
    // 0x685b14: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x685b14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x685b18: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x685b18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x685b1c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x685b1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x685b20: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x685b20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x685b24: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x685b24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x685b28: 0x3e00008  jr          $ra
    ctx->pc = 0x685B28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x685B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685B28u;
        // 0x685b2c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x685B28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x685B30u;
}
