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

// Function: FUN_0026e158
// Address: 0x26e158 - 0x26e248
void FUN_0026e158_0x26e158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0026e158_0x26e158");
#endif

    switch (ctx->pc) {
        case 0x26e1c4u: goto label_26e1c4;
        case 0x26e1dcu: goto label_26e1dc;
        case 0x26e1ecu: goto label_26e1ec;
        case 0x26e20cu: goto label_26e20c;
        case 0x26e224u: goto label_26e224;
        case 0x26e22cu: goto label_26e22c;
        default: break;
    }

    ctx->pc = 0x26e158u;

    // 0x26e158: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x26e158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x26e15c: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x26e15cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x26e160: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x26e160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x26e164: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x26e164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x26e168: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x26e168u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x26e16c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x26e16cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x26e170: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x26e170u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26e174: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x26e174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x26e178: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x26e178u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26e17c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x26e17cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x26e180: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x26e180u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x26e184: 0x2449d108  addiu       $t1, $v0, -0x2EF8
    ctx->pc = 0x26e184u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955272));
    // 0x26e188: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x26e188u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x26e18c: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x26e18cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x26e190: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x26e190u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x26e194: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x26e194u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x26e198: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x26e198u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x15D114u));
    // 0x26e19c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x26e19cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x26e1a0: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x26e1a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x26e1a4: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x26e1a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x26e1a8: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x26e1a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x26e1ac: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x26e1acu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x26e1b0: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x26e1b0u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x15D115u));
    // 0x26e1b4: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x26e1b4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x26e1b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x26e1b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26e1bc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x26E1BCu;
    SET_GPR_U32(ctx, 31, 0x26E1C4u);
    ctx->pc = 0x26E1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26E1BCu;
    // 0x26e1c0: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x26E1BCu, 0x26E1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E1C4u;
label_26e1c4:
    // 0x26e1c4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x26e1c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x26e1c8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x26e1c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26e1cc: 0x24a5c620  addiu       $a1, $a1, -0x39E0
    ctx->pc = 0x26e1ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952480));
    // 0x26e1d0: 0x26060001  addiu       $a2, $s0, 0x1
    ctx->pc = 0x26e1d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x26e1d4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x26E1D4u;
    SET_GPR_U32(ctx, 31, 0x26E1DCu);
    ctx->pc = 0x26E1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26E1D4u;
    // 0x26e1d8: 0x9791eea0  lhu         $s1, -0x1160($gp) (Delay Slot)
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294962848)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x26E1D4u, 0x26E1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E1DCu;
label_26e1dc:
    // 0x26e1dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26e1dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26e1e0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x26e1e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26e1e4: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x26E1E4u;
    SET_GPR_U32(ctx, 31, 0x26E1ECu);
    ctx->pc = 0x26E1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26E1E4u;
    // 0x26e1e8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x26E1E4u, 0x26E1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E1ECu;
label_26e1ec:
    // 0x26e1ec: 0x8f83eea4  lw          $v1, -0x115C($gp)
    ctx->pc = 0x26e1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962852)));
    // 0x26e1f0: 0x203182a  slt         $v1, $s0, $v1
    ctx->pc = 0x26e1f0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x26e1f4: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x26E1F4u;
    {
        const bool branch_taken_0x26e1f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x26E1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E1F4u;
        // 0x26e1f8: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e1f4) {
            ctx->pc = 0x26E214u;
            goto label_26e214;
        }
    }
    ctx->pc = 0x26E1FCu;
    // 0x26e1fc: 0x1230000b  beq         $s1, $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x26E1FCu;
    {
        const bool branch_taken_0x26e1fc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        ctx->pc = 0x26E200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E1FCu;
        // 0x26e200: 0xaf90eea0  sw          $s0, -0x1160($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294962848), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e1fc) {
            ctx->pc = 0x26E22Cu;
            goto label_26e22c;
        }
    }
    ctx->pc = 0x26E204u;
    // 0x26e204: 0xc09b92a  jal         func_26E4A8
    ctx->pc = 0x26E204u;
    SET_GPR_U32(ctx, 31, 0x26E20Cu);
    ctx->pc = 0x26E4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26E4A8u, 0x26E204u, 0x26E20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E20Cu;
label_26e20c:
    // 0x26e20c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x26E20Cu;
    {
        const bool branch_taken_0x26e20c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26E210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E20Cu;
        // 0x26e210: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e20c) {
            ctx->pc = 0x26E230u;
            goto label_26e230;
        }
    }
    ctx->pc = 0x26E214u;
label_26e214:
    // 0x26e214: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26e214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26e218: 0x24a5d118  addiu       $a1, $a1, -0x2EE8
    ctx->pc = 0x26e218u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955288));
    // 0x26e21c: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x26E21Cu;
    SET_GPR_U32(ctx, 31, 0x26E224u);
    ctx->pc = 0x26E220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26E21Cu;
    // 0x26e220: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x26E21Cu, 0x26E224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E224u;
label_26e224:
    // 0x26e224: 0xc09b92a  jal         func_26E4A8
    ctx->pc = 0x26E224u;
    SET_GPR_U32(ctx, 31, 0x26E22Cu);
    ctx->pc = 0x26E4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26E4A8u, 0x26E224u, 0x26E22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E22Cu;
label_26e22c:
    // 0x26e22c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x26e22cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_26e230:
    // 0x26e230: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x26e230u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x26e234: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x26e234u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26e238: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x26e238u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26e23c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x26e23cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26e240: 0x3e00008  jr          $ra
    ctx->pc = 0x26E240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26E244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E240u;
        // 0x26e244: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26E240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26E248u;
}
