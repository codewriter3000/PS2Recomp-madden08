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

// Function: FUN_00240570
// Address: 0x240570 - 0x240658
void FUN_00240570_0x240570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00240570_0x240570");
#endif

    switch (ctx->pc) {
        case 0x2405d8u: goto label_2405d8;
        case 0x240610u: goto label_240610;
        case 0x240634u: goto label_240634;
        case 0x24063cu: goto label_24063c;
        default: break;
    }

    ctx->pc = 0x240570u;

    // 0x240570: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x240570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x240574: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x240574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x240578: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x240578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x24057c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x24057cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x240580: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x240580u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x240584: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x240584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x240588: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x240588u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24058c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x24058cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x240590: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x240590u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240594: 0x2449c790  addiu       $t1, $v0, -0x3870
    ctx->pc = 0x240594u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952848));
    // 0x240598: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x240598u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x24059c: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x24059cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x2405a0: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x2405a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x2405a4: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x2405a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x2405a8: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x2405a8u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x14C79Cu));
    // 0x2405ac: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x2405acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2405b0: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x2405b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2405b4: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x2405b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2405b8: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x2405b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2405bc: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x2405bcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x2405c0: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x2405c0u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x14C79Du));
    // 0x2405c4: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x2405c4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x2405c8: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x2405c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x2405cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2405ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2405d0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2405D0u;
    SET_GPR_U32(ctx, 31, 0x2405D8u);
    ctx->pc = 0x2405D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2405D0u;
    // 0x2405d4: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2405D0u, 0x2405D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2405D8u;
label_2405d8:
    // 0x2405d8: 0x9782e0a8  lhu         $v0, -0x1F58($gp)
    ctx->pc = 0x2405d8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959272)));
    // 0x2405dc: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x2405dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2405e0: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x2405e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2405e4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2405E4u;
    {
        const bool branch_taken_0x2405e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2405E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2405E4u;
        // 0x2405e8: 0xaf83e0b4  sw          $v1, -0x1F4C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294959284), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2405e4) {
            ctx->pc = 0x240618u;
            goto label_240618;
        }
    }
    ctx->pc = 0x2405ECu;
    // 0x2405ec: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x2405ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x2405f0: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2405f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2405f4: 0x24c64a60  addiu       $a2, $a2, 0x4A60
    ctx->pc = 0x2405f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 19040));
    // 0x2405f8: 0x24a5d6d8  addiu       $a1, $a1, -0x2928
    ctx->pc = 0x2405f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956760));
    // 0x2405fc: 0xa4d00004  sh          $s0, 0x4($a2)
    ctx->pc = 0x2405fcu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x884A64u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x884A64u, _value); } while (0);
    // 0x240600: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x240600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240604: 0x2787e0b4  addiu       $a3, $gp, -0x1F4C
    ctx->pc = 0x240604u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294959284));
    // 0x240608: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x240608u;
    SET_GPR_U32(ctx, 31, 0x240610u);
    ctx->pc = 0x24060Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240608u;
    // 0x24060c: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x240608u, 0x240610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240610u;
label_240610:
    // 0x240610: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x240610u;
    {
        const bool branch_taken_0x240610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240610u;
        // 0x240614: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240610) {
            ctx->pc = 0x240628u;
            goto label_240628;
        }
    }
    ctx->pc = 0x240618u;
label_240618:
    // 0x240618: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x240618u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x24061c: 0x8c43b830  lw          $v1, -0x47D0($v0)
    ctx->pc = 0x24061cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90B830u));
    // 0x240620: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x240620u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x240624: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x240624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_240628:
    // 0x240628: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x240628u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24062c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x24062Cu;
    SET_GPR_U32(ctx, 31, 0x240634u);
    ctx->pc = 0x240630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24062Cu;
    // 0x240630: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x24062Cu, 0x240634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240634u;
label_240634:
    // 0x240634: 0xc09052c  jal         func_2414B0
    ctx->pc = 0x240634u;
    SET_GPR_U32(ctx, 31, 0x24063Cu);
    ctx->pc = 0x2414B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2414B0u, 0x240634u, 0x24063Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24063Cu;
label_24063c:
    // 0x24063c: 0x8f82e0b4  lw          $v0, -0x1F4C($gp)
    ctx->pc = 0x24063cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959284)));
    // 0x240640: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x240640u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x240644: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x240644u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x240648: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x240648u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24064c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x24064cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x240650: 0x3e00008  jr          $ra
    ctx->pc = 0x240650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240650u;
        // 0x240654: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x240658u;
}
