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

// Function: sub_0026E248
// Address: 0x26e248 - 0x26e350
void sub_0026E248_0x26e248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026E248_0x26e248");
#endif

    switch (ctx->pc) {
        case 0x26e2b4u: goto label_26e2b4;
        case 0x26e2ccu: goto label_26e2cc;
        case 0x26e2e8u: goto label_26e2e8;
        case 0x26e308u: goto label_26e308;
        case 0x26e318u: goto label_26e318;
        case 0x26e32cu: goto label_26e32c;
        default: break;
    }

    ctx->pc = 0x26e248u;

    // 0x26e248: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x26e248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x26e24c: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x26e24cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x26e250: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x26e250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x26e254: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x26e254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x26e258: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x26e258u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x26e25c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x26e25cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x26e260: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x26e260u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26e264: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x26e264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x26e268: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x26e268u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26e26c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x26e26cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x26e270: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x26e270u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x26e274: 0x2449d108  addiu       $t1, $v0, -0x2EF8
    ctx->pc = 0x26e274u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955272));
    // 0x26e278: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x26e278u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x26e27c: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x26e27cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x26e280: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x26e280u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x26e284: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x26e284u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x26e288: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x26e288u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x15D114u));
    // 0x26e28c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x26e28cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x26e290: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x26e290u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x26e294: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x26e294u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x26e298: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x26e298u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x26e29c: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x26e29cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x26e2a0: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x26e2a0u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x15D115u));
    // 0x26e2a4: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x26e2a4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x26e2a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x26e2a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26e2ac: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x26E2ACu;
    SET_GPR_U32(ctx, 31, 0x26E2B4u);
    ctx->pc = 0x26E2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26E2ACu;
    // 0x26e2b0: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x26E2ACu, 0x26E2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E2B4u;
label_26e2b4:
    // 0x26e2b4: 0x8f82eeac  lw          $v0, -0x1154($gp)
    ctx->pc = 0x26e2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962860)));
    // 0x26e2b8: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x26e2b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x26e2bc: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x26E2BCu;
    {
        const bool branch_taken_0x26e2bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26E2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E2BCu;
        // 0x26e2c0: 0x8f91ee9c  lw          $s1, -0x1164($gp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962844)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e2bc) {
            ctx->pc = 0x26E2F0u;
            goto label_26e2f0;
        }
    }
    ctx->pc = 0x26E2C4u;
    // 0x26e2c4: 0xc194668  jal         func_6519A0
    ctx->pc = 0x26E2C4u;
    SET_GPR_U32(ctx, 31, 0x26E2CCu);
    ctx->pc = 0x26E2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26E2C4u;
    // 0x26e2c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6519A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6519A0u, 0x26E2C4u, 0x26E2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E2CCu;
label_26e2cc:
    // 0x26e2cc: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26e2ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26e2d0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x26e2d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26e2d4: 0x24a5d128  addiu       $a1, $a1, -0x2ED8
    ctx->pc = 0x26e2d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955304));
    // 0x26e2d8: 0xaf82ee9c  sw          $v0, -0x1164($gp)
    ctx->pc = 0x26e2d8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962844), GPR_U32(ctx, 2));
    // 0x26e2dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26e2dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26e2e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26E2E0u;
    SET_GPR_U32(ctx, 31, 0x26E2E8u);
    ctx->pc = 0x26E2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26E2E0u;
    // 0x26e2e4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26E2E0u, 0x26E2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E2E8u;
label_26e2e8:
    // 0x26e2e8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x26E2E8u;
    {
        const bool branch_taken_0x26e2e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26E2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E2E8u;
        // 0x26e2ec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e2e8) {
            ctx->pc = 0x26E30Cu;
            goto label_26e30c;
        }
    }
    ctx->pc = 0x26E2F0u;
label_26e2f0:
    // 0x26e2f0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x26e2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x26e2f4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x26e2f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x26e2f8: 0xaf82ee9c  sw          $v0, -0x1164($gp)
    ctx->pc = 0x26e2f8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962844), GPR_U32(ctx, 2));
    // 0x26e2fc: 0x24a5c628  addiu       $a1, $a1, -0x39D8
    ctx->pc = 0x26e2fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952488));
    // 0x26e300: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x26E300u;
    SET_GPR_U32(ctx, 31, 0x26E308u);
    ctx->pc = 0x26E304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26E300u;
    // 0x26e304: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x26E300u, 0x26E308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E308u;
label_26e308:
    // 0x26e308: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26e308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_26e30c:
    // 0x26e30c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x26e30cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26e310: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x26E310u;
    SET_GPR_U32(ctx, 31, 0x26E318u);
    ctx->pc = 0x26E314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26E310u;
    // 0x26e314: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x26E310u, 0x26E318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E318u;
label_26e318:
    // 0x26e318: 0x8f83ee9c  lw          $v1, -0x1164($gp)
    ctx->pc = 0x26e318u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962844)));
    // 0x26e31c: 0x12230004  beq         $s1, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x26E31Cu;
    {
        const bool branch_taken_0x26e31c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x26E320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E31Cu;
        // 0x26e320: 0x8f82ee9c  lw          $v0, -0x1164($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962844)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e31c) {
            ctx->pc = 0x26E330u;
            goto label_26e330;
        }
    }
    ctx->pc = 0x26E324u;
    // 0x26e324: 0xc09b92a  jal         func_26E4A8
    ctx->pc = 0x26E324u;
    SET_GPR_U32(ctx, 31, 0x26E32Cu);
    ctx->pc = 0x26E4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26E4A8u, 0x26E324u, 0x26E32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E32Cu;
label_26e32c:
    // 0x26e32c: 0x8f82ee9c  lw          $v0, -0x1164($gp)
    ctx->pc = 0x26e32cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962844)));
label_26e330:
    // 0x26e330: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x26e330u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x26e334: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x26e334u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x26e338: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x26e338u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26e33c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x26e33cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26e340: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x26e340u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26e344: 0x3e00008  jr          $ra
    ctx->pc = 0x26E344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26E348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E344u;
        // 0x26e348: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26E344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26E34Cu;
    // 0x26e34c: 0x0  nop
    ctx->pc = 0x26e34cu;
    // NOP
}
