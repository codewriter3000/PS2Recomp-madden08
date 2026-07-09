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

// Function: FUN_006e3258
// Address: 0x6e3258 - 0x6e3378
void FUN_006e3258_0x6e3258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e3258_0x6e3258");
#endif

    switch (ctx->pc) {
        case 0x6e32c8u: goto label_6e32c8;
        case 0x6e32e8u: goto label_6e32e8;
        case 0x6e3304u: goto label_6e3304;
        case 0x6e3314u: goto label_6e3314;
        case 0x6e332cu: goto label_6e332c;
        case 0x6e3348u: goto label_6e3348;
        case 0x6e3358u: goto label_6e3358;
        default: break;
    }

    ctx->pc = 0x6e3258u;

    // 0x6e3258: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6e3258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6e325c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6e325cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6e3260: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6e3260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6e3264: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6e3264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6e3268: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6e3268u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e326c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6e326cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6e3270: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x6e3270u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3274: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6e3274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6e3278: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6e3278u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e327c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6e327cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6e3280: 0x37a4000b  ori         $a0, $sp, 0xB
    ctx->pc = 0x6e3280u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)11);
    // 0x6e3284: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x6e3284u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x6e3288: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6e3288u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e328c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x6e328cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x6e3290: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6e3290u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e3294: 0x2449d760  addiu       $t1, $v0, -0x28A0
    ctx->pc = 0x6e3294u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956896));
    // 0x6e3298: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x6e3298u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6e329c: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x6e329cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6e32a0: 0x81270008  lb          $a3, 0x8($t1)
    ctx->pc = 0x6e32a0u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x8ED768u));
    // 0x6e32a4: 0x81280009  lb          $t0, 0x9($t1)
    ctx->pc = 0x6e32a4u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8ED769u));
    // 0x6e32a8: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6e32a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6e32ac: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6e32acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6e32b0: 0xa3a70008  sb          $a3, 0x8($sp)
    ctx->pc = 0x6e32b0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 7));
    // 0x6e32b4: 0xa3a80009  sb          $t0, 0x9($sp)
    ctx->pc = 0x6e32b4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 9), (uint8_t)GPR_U32(ctx, 8));
    // 0x6e32b8: 0x8123000a  lb          $v1, 0xA($t1)
    ctx->pc = 0x6e32b8u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8ED76Au));
    // 0x6e32bc: 0xa3a3000a  sb          $v1, 0xA($sp)
    ctx->pc = 0x6e32bcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 10), (uint8_t)GPR_U32(ctx, 3));
    // 0x6e32c0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6E32C0u;
    SET_GPR_U32(ctx, 31, 0x6E32C8u);
    ctx->pc = 0x6E32C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E32C0u;
    // 0x6e32c4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6E32C0u, 0x6E32C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E32C8u;
label_6e32c8:
    // 0x6e32c8: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6e32c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6e32cc: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6E32CCu;
    {
        const bool branch_taken_0x6e32cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E32D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E32CCu;
        // 0x6e32d0: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e32cc) {
            ctx->pc = 0x6E32E0u;
            goto label_6e32e0;
        }
    }
    ctx->pc = 0x6E32D4u;
    // 0x6e32d4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6e32d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e32d8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6E32D8u;
    {
        const bool branch_taken_0x6e32d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E32DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E32D8u;
        // 0x6e32dc: 0x24a59d10  addiu       $a1, $a1, -0x62F0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941968));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e32d8) {
            ctx->pc = 0x6E32FCu;
            goto label_6e32fc;
        }
    }
    ctx->pc = 0x6E32E0u;
label_6e32e0:
    // 0x6e32e0: 0xc1b711a  jal         func_6DC468
    ctx->pc = 0x6E32E0u;
    SET_GPR_U32(ctx, 31, 0x6E32E8u);
    ctx->pc = 0x6DC468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC468u, 0x6E32E0u, 0x6E32E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E32E8u;
label_6e32e8:
    // 0x6e32e8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6E32E8u;
    {
        const bool branch_taken_0x6e32e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6e32e8) {
            ctx->pc = 0x6E330Cu;
            goto label_6e330c;
        }
    }
    ctx->pc = 0x6E32F0u;
    // 0x6e32f0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6e32f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6e32f4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6e32f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e32f8: 0x24a599c0  addiu       $a1, $a1, -0x6640
    ctx->pc = 0x6e32f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941120));
label_6e32fc:
    // 0x6e32fc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6E32FCu;
    SET_GPR_U32(ctx, 31, 0x6E3304u);
    ctx->pc = 0x6E3300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E32FCu;
    // 0x6e3300: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6E32FCu, 0x6E3304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3304u;
label_6e3304:
    // 0x6e3304: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x6E3304u;
    {
        const bool branch_taken_0x6e3304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E3308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3304u;
        // 0x6e3308: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3304) {
            ctx->pc = 0x6E334Cu;
            goto label_6e334c;
        }
    }
    ctx->pc = 0x6E330Cu;
label_6e330c:
    // 0x6e330c: 0xc073b2e  jal         func_1CECB8
    ctx->pc = 0x6E330Cu;
    SET_GPR_U32(ctx, 31, 0x6E3314u);
    ctx->pc = 0x6E3310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E330Cu;
    // 0x6e3310: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CECB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CECB8u, 0x6E330Cu, 0x6E3314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3314u;
label_6e3314:
    // 0x6e3314: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e3314u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6e3318: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e3318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e331c: 0x24a5d770  addiu       $a1, $a1, -0x2890
    ctx->pc = 0x6e331cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956912));
    // 0x6e3320: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x6e3320u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x6e3324: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E3324u;
    SET_GPR_U32(ctx, 31, 0x6E332Cu);
    ctx->pc = 0x6E3328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E3324u;
    // 0x6e3328: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E3324u, 0x6E332Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E332Cu;
label_6e332c:
    // 0x6e332c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x6e332cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e3330: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6e3330u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3334: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x6e3334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x6e3338: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x6e3338u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6e333c: 0x628823  subu        $s1, $v1, $v0
    ctx->pc = 0x6e333cu;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6e3340: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x6E3340u;
    SET_GPR_U32(ctx, 31, 0x6E3348u);
    ctx->pc = 0x6E3344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E3340u;
    // 0x6e3344: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x6E3340u, 0x6E3348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3348u;
label_6e3348:
    // 0x6e3348: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6e3348u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6e334c:
    // 0x6e334c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6e334cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3350: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6E3350u;
    SET_GPR_U32(ctx, 31, 0x6E3358u);
    ctx->pc = 0x6E3354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E3350u;
    // 0x6e3354: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6E3350u, 0x6E3358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3358u;
label_6e3358:
    // 0x6e3358: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6e3358u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e335c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6e335cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6e3360: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6e3360u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6e3364: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6e3364u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6e3368: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6e3368u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6e336c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6e336cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e3370: 0x3e00008  jr          $ra
    ctx->pc = 0x6E3370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E3374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3370u;
        // 0x6e3374: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E3370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E3378u;
}
