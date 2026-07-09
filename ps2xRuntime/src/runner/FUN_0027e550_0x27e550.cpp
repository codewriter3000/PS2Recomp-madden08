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

// Function: FUN_0027e550
// Address: 0x27e550 - 0x27e620
void FUN_0027e550_0x27e550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0027e550_0x27e550");
#endif

    switch (ctx->pc) {
        case 0x27e5b8u: goto label_27e5b8;
        case 0x27e5d8u: goto label_27e5d8;
        case 0x27e608u: goto label_27e608;
        default: break;
    }

    ctx->pc = 0x27e550u;

    // 0x27e550: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x27e550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x27e554: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x27e554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x27e558: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x27e558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x27e55c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x27e55cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x27e560: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x27e560u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e564: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x27e564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x27e568: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x27e568u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e56c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x27e56cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x27e570: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x27e570u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e574: 0x244920e8  addiu       $t1, $v0, 0x20E8
    ctx->pc = 0x27e574u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 8424));
    // 0x27e578: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x27e578u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x27e57c: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x27e57cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x27e580: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x27e580u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x27e584: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x27e584u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x27e588: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x27e588u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x1620F4u));
    // 0x27e58c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x27e58cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x27e590: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x27e590u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x27e594: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x27e594u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x27e598: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x27e598u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x27e59c: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x27e59cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x27e5a0: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x27e5a0u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x1620F5u));
    // 0x27e5a4: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x27e5a4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x27e5a8: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x27e5a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x27e5ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x27e5acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e5b0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x27E5B0u;
    SET_GPR_U32(ctx, 31, 0x27E5B8u);
    ctx->pc = 0x27E5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27E5B0u;
    // 0x27e5b4: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x27E5B0u, 0x27E5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27E5B8u;
label_27e5b8:
    // 0x27e5b8: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x27e5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x27e5bc: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x27E5BCu;
    {
        const bool branch_taken_0x27e5bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x27E5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E5BCu;
        // 0x27e5c0: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e5bc) {
            ctx->pc = 0x27E5E0u;
            goto label_27e5e0;
        }
    }
    ctx->pc = 0x27E5C4u;
    // 0x27e5c4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27e5c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27e5c8: 0x24a520f8  addiu       $a1, $a1, 0x20F8
    ctx->pc = 0x27e5c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8440));
    // 0x27e5cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27e5ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e5d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27E5D0u;
    SET_GPR_U32(ctx, 31, 0x27E5D8u);
    ctx->pc = 0x27E5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27E5D0u;
    // 0x27e5d4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27E5D0u, 0x27E5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27E5D8u;
label_27e5d8:
    // 0x27e5d8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x27E5D8u;
    {
        const bool branch_taken_0x27e5d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27E5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E5D8u;
        // 0x27e5dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e5d8) {
            ctx->pc = 0x27E5FCu;
            goto label_27e5fc;
        }
    }
    ctx->pc = 0x27E5E0u;
label_27e5e0:
    // 0x27e5e0: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x27e5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x27e5e4: 0x24432130  addiu       $v1, $v0, 0x2130
    ctx->pc = 0x27e5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 8496));
    // 0x27e5e8: 0xdc442130  ld          $a0, 0x2130($v0)
    ctx->pc = 0x27e5e8u;
    SET_GPR_U64(ctx, 4, FAST_READ64(0x162130u));
    // 0x27e5ec: 0x90650008  lbu         $a1, 0x8($v1)
    ctx->pc = 0x27e5ecu;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x162138u));
    // 0x27e5f0: 0xffa40000  sd          $a0, 0x0($sp)
    ctx->pc = 0x27e5f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
    // 0x27e5f4: 0xa3a50008  sb          $a1, 0x8($sp)
    ctx->pc = 0x27e5f4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 5));
    // 0x27e5f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x27e5f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_27e5fc:
    // 0x27e5fc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x27e5fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e600: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x27E600u;
    SET_GPR_U32(ctx, 31, 0x27E608u);
    ctx->pc = 0x27E604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27E600u;
    // 0x27e604: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x27E600u, 0x27E608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27E608u;
label_27e608:
    // 0x27e608: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x27e608u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x27e60c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x27e60cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x27e610: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x27e610u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x27e614: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x27e614u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27e618: 0x3e00008  jr          $ra
    ctx->pc = 0x27E618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27E61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E618u;
        // 0x27e61c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27E618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27E620u;
}
