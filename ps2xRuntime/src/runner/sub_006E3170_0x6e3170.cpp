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

// Function: sub_006E3170
// Address: 0x6e3170 - 0x6e3258
void sub_006E3170_0x6e3170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E3170_0x6e3170");
#endif

    switch (ctx->pc) {
        case 0x6e31dcu: goto label_6e31dc;
        case 0x6e31fcu: goto label_6e31fc;
        case 0x6e320cu: goto label_6e320c;
        case 0x6e3228u: goto label_6e3228;
        case 0x6e3238u: goto label_6e3238;
        default: break;
    }

    ctx->pc = 0x6e3170u;

    // 0x6e3170: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6e3170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6e3174: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6e3174u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6e3178: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6e3178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6e317c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6e317cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6e3180: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6e3180u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3184: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6e3184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6e3188: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6e3188u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e318c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6e318cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6e3190: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6e3190u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3194: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x6e3194u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x6e3198: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x6e3198u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x6e319c: 0x2449c8c0  addiu       $t1, $v0, -0x3740
    ctx->pc = 0x6e319cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953152));
    // 0x6e31a0: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x6e31a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6e31a4: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x6e31a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6e31a8: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x6e31a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x6e31ac: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x6e31acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x6e31b0: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x6e31b0u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8EC8CCu));
    // 0x6e31b4: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6e31b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6e31b8: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6e31b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6e31bc: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x6e31bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6e31c0: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x6e31c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6e31c4: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x6e31c4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x6e31c8: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x6e31c8u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8EC8CDu));
    // 0x6e31cc: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x6e31ccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x6e31d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6e31d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e31d4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6E31D4u;
    SET_GPR_U32(ctx, 31, 0x6E31DCu);
    ctx->pc = 0x6E31D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E31D4u;
    // 0x6e31d8: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6E31D4u, 0x6E31DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E31DCu;
label_6e31dc:
    // 0x6e31dc: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6e31dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6e31e0: 0x1202000c  beq         $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6E31E0u;
    {
        const bool branch_taken_0x6e31e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E31E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E31E0u;
        // 0x6e31e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e31e0) {
            ctx->pc = 0x6E3214u;
            goto label_6e3214;
        }
    }
    ctx->pc = 0x6E31E8u;
    // 0x6e31e8: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e31e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6e31ec: 0x24a5d728  addiu       $a1, $a1, -0x28D8
    ctx->pc = 0x6e31ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956840));
    // 0x6e31f0: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x6e31f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6e31f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E31F4u;
    SET_GPR_U32(ctx, 31, 0x6E31FCu);
    ctx->pc = 0x6E31F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E31F4u;
    // 0x6e31f8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E31F4u, 0x6E31FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E31FCu;
label_6e31fc:
    // 0x6e31fc: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x6e31fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e3200: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6e3200u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3204: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x6E3204u;
    SET_GPR_U32(ctx, 31, 0x6E320Cu);
    ctx->pc = 0x6E3208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E3204u;
    // 0x6e3208: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x6E3204u, 0x6E320Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E320Cu;
label_6e320c:
    // 0x6e320c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6E320Cu;
    {
        const bool branch_taken_0x6e320c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E3210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E320Cu;
        // 0x6e3210: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e320c) {
            ctx->pc = 0x6E322Cu;
            goto label_6e322c;
        }
    }
    ctx->pc = 0x6E3214u;
label_6e3214:
    // 0x6e3214: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6e3214u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6e3218: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6e3218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e321c: 0x24a599d0  addiu       $a1, $a1, -0x6630
    ctx->pc = 0x6e321cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941136));
    // 0x6e3220: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6E3220u;
    SET_GPR_U32(ctx, 31, 0x6E3228u);
    ctx->pc = 0x6E3224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E3220u;
    // 0x6e3224: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6E3220u, 0x6E3228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3228u;
label_6e3228:
    // 0x6e3228: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6e3228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6e322c:
    // 0x6e322c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6e322cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3230: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6E3230u;
    SET_GPR_U32(ctx, 31, 0x6E3238u);
    ctx->pc = 0x6E3234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E3230u;
    // 0x6e3234: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6E3230u, 0x6E3238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3238u;
label_6e3238:
    // 0x6e3238: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x6e3238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e323c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6e323cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6e3240: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6e3240u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6e3244: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6e3244u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6e3248: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6e3248u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e324c: 0x3e00008  jr          $ra
    ctx->pc = 0x6E324Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E3250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E324Cu;
        // 0x6e3250: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E324Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E3254u;
    // 0x6e3254: 0x0  nop
    ctx->pc = 0x6e3254u;
    // NOP
}
