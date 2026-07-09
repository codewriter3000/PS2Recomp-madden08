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

// Function: FUN_006fb198
// Address: 0x6fb198 - 0x6fb280
void FUN_006fb198_0x6fb198(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fb198_0x6fb198");
#endif

    switch (ctx->pc) {
        case 0x6fb208u: goto label_6fb208;
        case 0x6fb254u: goto label_6fb254;
        case 0x6fb264u: goto label_6fb264;
        default: break;
    }

    ctx->pc = 0x6fb198u;

    // 0x6fb198: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6fb198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6fb19c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6fb19cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6fb1a0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6fb1a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6fb1a4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6fb1a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6fb1a8: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x6fb1a8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6fb1ac: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6fb1acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6fb1b0: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x6fb1b0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x6fb1b4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6fb1b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6fb1b8: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x6fb1b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fb1bc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6fb1bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6fb1c0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6fb1c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fb1c4: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x6fb1c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x6fb1c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6fb1c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fb1cc: 0x24492be8  addiu       $t1, $v0, 0x2BE8
    ctx->pc = 0x6fb1ccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 11240));
    // 0x6fb1d0: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x6fb1d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6fb1d4: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x6fb1d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6fb1d8: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x6fb1d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x6fb1dc: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x6fb1dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x6fb1e0: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x6fb1e0u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8F2BF4u));
    // 0x6fb1e4: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6fb1e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6fb1e8: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6fb1e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6fb1ec: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x6fb1ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6fb1f0: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x6fb1f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6fb1f4: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x6fb1f4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x6fb1f8: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x6fb1f8u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8F2BF5u));
    // 0x6fb1fc: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x6fb1fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x6fb200: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6FB200u;
    SET_GPR_U32(ctx, 31, 0x6FB208u);
    ctx->pc = 0x6FB204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FB200u;
    // 0x6fb204: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6FB200u, 0x6FB208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FB208u;
label_6fb208:
    // 0x6fb208: 0x6000012  bltz        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x6FB208u;
    {
        const bool branch_taken_0x6fb208 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x6FB20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB208u;
        // 0x6fb20c: 0x2a020003  slti        $v0, $s0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb208) {
            ctx->pc = 0x6FB254u;
            goto label_6fb254;
        }
    }
    ctx->pc = 0x6FB210u;
    // 0x6fb210: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6FB210u;
    {
        const bool branch_taken_0x6fb210 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FB214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB210u;
        // 0x6fb214: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb210) {
            ctx->pc = 0x6FB258u;
            goto label_6fb258;
        }
    }
    ctx->pc = 0x6FB218u;
    // 0x6fb218: 0x2a020007  slti        $v0, $s0, 0x7
    ctx->pc = 0x6fb218u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x6fb21c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6FB21Cu;
    {
        const bool branch_taken_0x6fb21c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FB220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB21Cu;
        // 0x6fb220: 0x2407001c  addiu       $a3, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb21c) {
            ctx->pc = 0x6FB258u;
            goto label_6fb258;
        }
    }
    ctx->pc = 0x6FB224u;
    // 0x6fb224: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x6fb224u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6fb228: 0x2273818  mult        $a3, $s1, $a3
    ctx->pc = 0x6fb228u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x6fb22c: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x6fb22cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x6fb230: 0x24638198  addiu       $v1, $v1, -0x7E68
    ctx->pc = 0x6fb230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934936));
    // 0x6fb234: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6fb234u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6fb238: 0x24c69f08  addiu       $a2, $a2, -0x60F8
    ctx->pc = 0x6fb238u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942472));
    // 0x6fb23c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6fb23cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fb240: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x6fb240u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6fb244: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x6fb244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x6fb248: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6fb248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6fb24c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6FB24Cu;
    SET_GPR_U32(ctx, 31, 0x6FB254u);
    ctx->pc = 0x6FB250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FB24Cu;
    // 0x6fb250: 0x8c470000  lw          $a3, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6FB24Cu, 0x6FB254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FB254u;
label_6fb254:
    // 0x6fb254: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6fb254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6fb258:
    // 0x6fb258: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6fb258u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fb25c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6FB25Cu;
    SET_GPR_U32(ctx, 31, 0x6FB264u);
    ctx->pc = 0x6FB260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FB25Cu;
    // 0x6fb260: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6FB25Cu, 0x6FB264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FB264u;
label_6fb264:
    // 0x6fb264: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6fb264u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6fb268: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6fb268u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6fb26c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6fb26cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6fb270: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6fb270u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6fb274: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6fb274u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fb278: 0x3e00008  jr          $ra
    ctx->pc = 0x6FB278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FB27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB278u;
        // 0x6fb27c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FB278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FB280u;
}
