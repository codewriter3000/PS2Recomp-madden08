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

// Function: sub_005F9110
// Address: 0x5f9110 - 0x5f9670
void sub_005F9110_0x5f9110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005F9110_0x5f9110");
#endif

    switch (ctx->pc) {
        case 0x5f916cu: goto label_5f916c;
        case 0x5f9184u: goto label_5f9184;
        case 0x5f9190u: goto label_5f9190;
        case 0x5f91acu: goto label_5f91ac;
        case 0x5f91c8u: goto label_5f91c8;
        case 0x5f91e0u: goto label_5f91e0;
        case 0x5f91ecu: goto label_5f91ec;
        case 0x5f9208u: goto label_5f9208;
        case 0x5f9218u: goto label_5f9218;
        case 0x5f9230u: goto label_5f9230;
        case 0x5f9260u: goto label_5f9260;
        case 0x5f9270u: goto label_5f9270;
        case 0x5f9280u: goto label_5f9280;
        case 0x5f928cu: goto label_5f928c;
        case 0x5f92a0u: goto label_5f92a0;
        case 0x5f92acu: goto label_5f92ac;
        case 0x5f92bcu: goto label_5f92bc;
        case 0x5f92c8u: goto label_5f92c8;
        case 0x5f92d0u: goto label_5f92d0;
        case 0x5f92dcu: goto label_5f92dc;
        case 0x5f92f0u: goto label_5f92f0;
        case 0x5f92fcu: goto label_5f92fc;
        case 0x5f9304u: goto label_5f9304;
        case 0x5f930cu: goto label_5f930c;
        case 0x5f9358u: goto label_5f9358;
        case 0x5f9360u: goto label_5f9360;
        case 0x5f9370u: goto label_5f9370;
        case 0x5f9378u: goto label_5f9378;
        case 0x5f9380u: goto label_5f9380;
        case 0x5f938cu: goto label_5f938c;
        case 0x5f93a0u: goto label_5f93a0;
        case 0x5f93a8u: goto label_5f93a8;
        case 0x5f93c0u: goto label_5f93c0;
        case 0x5f93d0u: goto label_5f93d0;
        case 0x5f93d8u: goto label_5f93d8;
        case 0x5f93e0u: goto label_5f93e0;
        case 0x5f93e8u: goto label_5f93e8;
        case 0x5f93f4u: goto label_5f93f4;
        case 0x5f93fcu: goto label_5f93fc;
        case 0x5f9404u: goto label_5f9404;
        case 0x5f940cu: goto label_5f940c;
        case 0x5f9444u: goto label_5f9444;
        case 0x5f9454u: goto label_5f9454;
        case 0x5f9470u: goto label_5f9470;
        case 0x5f9478u: goto label_5f9478;
        case 0x5f94b4u: goto label_5f94b4;
        case 0x5f94c4u: goto label_5f94c4;
        case 0x5f94e4u: goto label_5f94e4;
        case 0x5f94f4u: goto label_5f94f4;
        case 0x5f94fcu: goto label_5f94fc;
        case 0x5f9550u: goto label_5f9550;
        case 0x5f958cu: goto label_5f958c;
        case 0x5f95c4u: goto label_5f95c4;
        case 0x5f95e8u: goto label_5f95e8;
        case 0x5f9608u: goto label_5f9608;
        case 0x5f9634u: goto label_5f9634;
        case 0x5f9644u: goto label_5f9644;
        case 0x5f9658u: goto label_5f9658;
        case 0x5f9660u: goto label_5f9660;
        default: break;
    }

    ctx->pc = 0x5f9110u;

label_5f9110:
    // 0x5f9110: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x5f9110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x5f9114: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5f9114u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5f9118: 0x9045dac8  lbu         $a1, -0x2538($v0)
    ctx->pc = 0x5f9118u;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x8BDAC8u));
    // 0x5f911c: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x5f911cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
    // 0x5f9120: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x5f9120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x5f9124: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x5f9124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x5f9128: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x5f9128u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x5f912c: 0x2467dbe8  addiu       $a3, $v1, -0x2418
    ctx->pc = 0x5f912cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958056));
    // 0x5f9130: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x5f9130u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5f9134: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x5f9134u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5f9138: 0x88e4000b  lwl         $a0, 0xB($a3)
    ctx->pc = 0x5f9138u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x5f913c: 0x98e40008  lwr         $a0, 0x8($a3)
    ctx->pc = 0x5f913cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x5f9140: 0x80e6000c  lb          $a2, 0xC($a3)
    ctx->pc = 0x5f9140u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x8BDBF4u));
    // 0x5f9144: 0xb3a20047  sdl         $v0, 0x47($sp)
    ctx->pc = 0x5f9144u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5f9148: 0xb7a20040  sdr         $v0, 0x40($sp)
    ctx->pc = 0x5f9148u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5f914c: 0xaba4004b  swl         $a0, 0x4B($sp)
    ctx->pc = 0x5f914cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 75); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x5f9150: 0xbba40048  swr         $a0, 0x48($sp)
    ctx->pc = 0x5f9150u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 72); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x5f9154: 0xa3a6004c  sb          $a2, 0x4C($sp)
    ctx->pc = 0x5f9154u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 76), (uint8_t)GPR_U32(ctx, 6));
    // 0x5f9158: 0xa3a50050  sb          $a1, 0x50($sp)
    ctx->pc = 0x5f9158u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 5));
    // 0x5f915c: 0x27a40051  addiu       $a0, $sp, 0x51
    ctx->pc = 0x5f915cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 81));
    // 0x5f9160: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f9160u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f9164: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5F9164u;
    SET_GPR_U32(ctx, 31, 0x5F916Cu);
    ctx->pc = 0x5F9168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9164u;
    // 0x5f9168: 0x24060063  addiu       $a2, $zero, 0x63 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5F9164u, 0x5F916Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F916Cu;
label_5f916c:
    // 0x5f916c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x5f916cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x5f9170: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f9170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f9174: 0x90437200  lbu         $v1, 0x7200($v0)
    ctx->pc = 0x5f9174u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x907200u));
    // 0x5f9178: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x5f9178u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x5f917c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5F917Cu;
    SET_GPR_U32(ctx, 31, 0x5F9184u);
    ctx->pc = 0x5F9180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F917Cu;
    // 0x5f9180: 0xa3a300c0  sb          $v1, 0xC0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 192), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5F917Cu, 0x5F9184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9184u;
label_5f9184:
    // 0x5f9184: 0xafbd0030  sw          $sp, 0x30($sp)
    ctx->pc = 0x5f9184u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 29));
    // 0x5f9188: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F9188u;
    SET_GPR_U32(ctx, 31, 0x5F9190u);
    ctx->pc = 0x5F918Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9188u;
    // 0x5f918c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F9188u, 0x5F9190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9190u;
label_5f9190:
    // 0x5f9190: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5F9190u;
    {
        const bool branch_taken_0x5f9190 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F9194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9190u;
        // 0x5f9194: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f9190) {
            ctx->pc = 0x5F91A4u;
            goto label_5f91a4;
        }
    }
    ctx->pc = 0x5F9198u;
    // 0x5f9198: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5f9198u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5f919c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5F919Cu;
    {
        const bool branch_taken_0x5f919c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F91A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F919Cu;
        // 0x5f91a0: 0x24a5f0a0  addiu       $a1, $a1, -0xF60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963360));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f919c) {
            ctx->pc = 0x5F91C0u;
            goto label_5f91c0;
        }
    }
    ctx->pc = 0x5F91A4u;
label_5f91a4:
    // 0x5f91a4: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F91A4u;
    SET_GPR_U32(ctx, 31, 0x5F91ACu);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F91A4u, 0x5F91ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F91ACu;
label_5f91ac:
    // 0x5f91ac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5f91acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f91b0: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5F91B0u;
    {
        const bool branch_taken_0x5f91b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5F91B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F91B0u;
        // 0x5f91b4: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f91b0) {
            ctx->pc = 0x5F91D0u;
            goto label_5f91d0;
        }
    }
    ctx->pc = 0x5F91B8u;
    // 0x5f91b8: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5f91b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5f91bc: 0x24a5f0e0  addiu       $a1, $a1, -0xF20
    ctx->pc = 0x5f91bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963424));
label_5f91c0:
    // 0x5f91c0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5F91C0u;
    SET_GPR_U32(ctx, 31, 0x5F91C8u);
    ctx->pc = 0x5F91C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F91C0u;
    // 0x5f91c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5F91C0u, 0x5F91C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F91C8u;
label_5f91c8:
    // 0x5f91c8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5F91C8u;
    {
        const bool branch_taken_0x5f91c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F91CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F91C8u;
        // 0x5f91cc: 0xafb00018  sw          $s0, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f91c8) {
            ctx->pc = 0x5F91E4u;
            goto label_5f91e4;
        }
    }
    ctx->pc = 0x5F91D0u;
label_5f91d0:
    // 0x5f91d0: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5f91d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5f91d4: 0x24a5f120  addiu       $a1, $a1, -0xEE0
    ctx->pc = 0x5f91d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963488));
    // 0x5f91d8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5F91D8u;
    SET_GPR_U32(ctx, 31, 0x5F91E0u);
    ctx->pc = 0x5F91DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F91D8u;
    // 0x5f91dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5F91D8u, 0x5F91E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F91E0u;
label_5f91e0:
    // 0x5f91e0: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x5f91e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
label_5f91e4:
    // 0x5f91e4: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5F91E4u;
    SET_GPR_U32(ctx, 31, 0x5F91ECu);
    ctx->pc = 0x5F91E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F91E4u;
    // 0x5f91e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5F91E4u, 0x5F91ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F91ECu;
label_5f91ec:
    // 0x5f91ec: 0x27a500c0  addiu       $a1, $sp, 0xC0
    ctx->pc = 0x5f91ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x5f91f0: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x5f91f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5f91f4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x5f91f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f91f8: 0xafa30034  sw          $v1, 0x34($sp)
    ctx->pc = 0x5f91f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 3));
    // 0x5f91fc: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x5f91fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
    // 0x5f9200: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5F9200u;
    SET_GPR_U32(ctx, 31, 0x5F9208u);
    ctx->pc = 0x5F9204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9200u;
    // 0x5f9204: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5F9200u, 0x5F9208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9208u;
label_5f9208:
    // 0x5f9208: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x5f9208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5f920c: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x5f920cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x5f9210: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x5F9210u;
    SET_GPR_U32(ctx, 31, 0x5F9218u);
    ctx->pc = 0x5F9214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9210u;
    // 0x5f9214: 0xafa30038  sw          $v1, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x5F9210u, 0x5F9218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9218u;
label_5f9218:
    // 0x5f9218: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f9218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f921c: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x5f921cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5f9220: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x5f9220u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x5f9224: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x5f9224u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f9228: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x5F9228u;
    SET_GPR_U32(ctx, 31, 0x5F9230u);
    ctx->pc = 0x5F922Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9228u;
    // 0x5f922c: 0x27a80030  addiu       $t0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x5F9228u, 0x5F9230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9230u;
label_5f9230:
    // 0x5f9230: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x5f9230u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x5f9234: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x5f9234u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x5f9238: 0x3e00008  jr          $ra
    ctx->pc = 0x5F9238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F923Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9238u;
        // 0x5f923c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F9238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F9240u;
    // 0x5f9240: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5f9240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5f9244: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5f9244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5f9248: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5f9248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5f924c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5f924cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f9250: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5f9250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5f9254: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5f9254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5f9258: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5F9258u;
    SET_GPR_U32(ctx, 31, 0x5F9260u);
    ctx->pc = 0x5F925Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9258u;
    // 0x5f925c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5F9258u, 0x5F9260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9260u;
label_5f9260:
    // 0x5f9260: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5f9260u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f9264: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f9264u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f9268: 0xc147406  jal         func_51D018
    ctx->pc = 0x5F9268u;
    SET_GPR_U32(ctx, 31, 0x5F9270u);
    ctx->pc = 0x5F926Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9268u;
    // 0x5f926c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x5F9268u, 0x5F9270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9270u;
label_5f9270:
    // 0x5f9270: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x5f9270u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x5f9274: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x5f9274u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x5f9278: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5F9278u;
    SET_GPR_U32(ctx, 31, 0x5F9280u);
    ctx->pc = 0x5F927Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9278u;
    // 0x5f927c: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5F9278u, 0x5F9280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9280u;
label_5f9280:
    // 0x5f9280: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5f9280u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f9284: 0xc147514  jal         func_51D450
    ctx->pc = 0x5F9284u;
    SET_GPR_U32(ctx, 31, 0x5F928Cu);
    ctx->pc = 0x5F9288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9284u;
    // 0x5f9288: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D450u, 0x5F9284u, 0x5F928Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F928Cu;
label_5f928c:
    // 0x5f928c: 0x3c02ffc0  lui         $v0, 0xFFC0
    ctx->pc = 0x5f928cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65472 << 16));
    // 0x5f9290: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x5f9290u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x5f9294: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x5f9294u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x5f9298: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5F9298u;
    SET_GPR_U32(ctx, 31, 0x5F92A0u);
    ctx->pc = 0x5F929Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9298u;
    // 0x5f929c: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5F9298u, 0x5F92A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F92A0u;
label_5f92a0:
    // 0x5f92a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f92a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f92a4: 0xc148036  jal         func_5200D8
    ctx->pc = 0x5F92A4u;
    SET_GPR_U32(ctx, 31, 0x5F92ACu);
    ctx->pc = 0x5F92A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F92A4u;
    // 0x5f92a8: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5200D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5200D8u, 0x5F92A4u, 0x5F92ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F92ACu;
label_5f92ac:
    // 0x5f92ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5f92acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f92b0: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x5f92b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
    // 0x5f92b4: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x5F92B4u;
    SET_GPR_U32(ctx, 31, 0x5F92BCu);
    ctx->pc = 0x5F92B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F92B4u;
    // 0x5f92b8: 0xa222001c  sb          $v0, 0x1C($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 28), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x5F92B4u, 0x5F92BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F92BCu;
label_5f92bc:
    // 0x5f92bc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5F92BCu;
    {
        const bool branch_taken_0x5f92bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F92C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F92BCu;
        // 0x5f92c0: 0x3c120090  lui         $s2, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f92bc) {
            ctx->pc = 0x5F92D4u;
            goto label_5f92d4;
        }
    }
    ctx->pc = 0x5F92C4u;
    // 0x5f92c4: 0x0  nop
    ctx->pc = 0x5f92c4u;
    // NOP
label_5f92c8:
    // 0x5f92c8: 0xc179dd6  jal         func_5E7758
    ctx->pc = 0x5F92C8u;
    SET_GPR_U32(ctx, 31, 0x5F92D0u);
    ctx->pc = 0x5F92CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F92C8u;
    // 0x5f92cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7758u, 0x5F92C8u, 0x5F92D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F92D0u;
label_5f92d0:
    // 0x5f92d0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x5f92d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_5f92d4:
    // 0x5f92d4: 0xc179d5c  jal         func_5E7570
    ctx->pc = 0x5F92D4u;
    SET_GPR_U32(ctx, 31, 0x5F92DCu);
    ctx->pc = 0x5E7570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7570u, 0x5F92D4u, 0x5F92DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F92DCu;
label_5f92dc:
    // 0x5f92dc: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x5f92dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5f92e0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x5F92E0u;
    {
        const bool branch_taken_0x5f92e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F92E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F92E0u;
        // 0x5f92e4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f92e0) {
            ctx->pc = 0x5F92C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f92c8;
        }
    }
    ctx->pc = 0x5F92E8u;
    // 0x5f92e8: 0xc16320a  jal         func_58C828
    ctx->pc = 0x5F92E8u;
    SET_GPR_U32(ctx, 31, 0x5F92F0u);
    ctx->pc = 0x5F92ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F92E8u;
    // 0x5f92ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x5F92E8u, 0x5F92F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F92F0u;
label_5f92f0:
    // 0x5f92f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f92f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f92f4: 0xc16320a  jal         func_58C828
    ctx->pc = 0x5F92F4u;
    SET_GPR_U32(ctx, 31, 0x5F92FCu);
    ctx->pc = 0x5F92F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F92F4u;
    // 0x5f92f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x5F92F4u, 0x5F92FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F92FCu;
label_5f92fc:
    // 0x5f92fc: 0xc10f684  jal         func_43DA10
    ctx->pc = 0x5F92FCu;
    SET_GPR_U32(ctx, 31, 0x5F9304u);
    ctx->pc = 0x5F9300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F92FCu;
    // 0x5f9300: 0x264471b8  addiu       $a0, $s2, 0x71B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 29112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA10u, 0x5F92FCu, 0x5F9304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9304u;
label_5f9304:
    // 0x5f9304: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5F9304u;
    SET_GPR_U32(ctx, 31, 0x5F930Cu);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5F9304u, 0x5F930Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F930Cu;
label_5f930c:
    // 0x5f930c: 0x1440002e  bnez        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x5F930Cu;
    {
        const bool branch_taken_0x5f930c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f930c) {
            ctx->pc = 0x5F93C8u;
            goto label_5f93c8;
        }
    }
    ctx->pc = 0x5F9314u;
    // 0x5f9314: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x5f9314u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x5f9318: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x5f9318u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5f931c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5f931cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5f9320: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5f9320u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5f9324: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5f9324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5f9328: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5f9328u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f932c: 0x2c630032  sltiu       $v1, $v1, 0x32
    ctx->pc = 0x5f932cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x5f9330: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x5F9330u;
    {
        const bool branch_taken_0x5f9330 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F9334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9330u;
        // 0x5f9334: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f9330) {
            ctx->pc = 0x5F9368u;
            goto label_5f9368;
        }
    }
    ctx->pc = 0x5F9338u;
    // 0x5f9338: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x5f9338u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f933c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5F933Cu;
    {
        const bool branch_taken_0x5f933c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f933c) {
            ctx->pc = 0x5F9350u;
            goto label_5f9350;
        }
    }
    ctx->pc = 0x5F9344u;
    // 0x5f9344: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x5f9344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5f9348: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5f9348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5f934c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x5f934cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_5f9350:
    // 0x5f9350: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5F9350u;
    SET_GPR_U32(ctx, 31, 0x5F9358u);
    ctx->pc = 0x5F9354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9350u;
    // 0x5f9354: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5F9350u, 0x5F9358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9358u;
label_5f9358:
    // 0x5f9358: 0xc105dd2  jal         func_417748
    ctx->pc = 0x5F9358u;
    SET_GPR_U32(ctx, 31, 0x5F9360u);
    ctx->pc = 0x5F935Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9358u;
    // 0x5f935c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x5F9358u, 0x5F9360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9360u;
label_5f9360:
    // 0x5f9360: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x5F9360u;
    {
        const bool branch_taken_0x5f9360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f9360) {
            ctx->pc = 0x5F9404u;
            goto label_5f9404;
        }
    }
    ctx->pc = 0x5F9368u;
label_5f9368:
    // 0x5f9368: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5F9368u;
    SET_GPR_U32(ctx, 31, 0x5F9370u);
    ctx->pc = 0x5F936Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9368u;
    // 0x5f936c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5F9368u, 0x5F9370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9370u;
label_5f9370:
    // 0x5f9370: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x5f9370u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f9374: 0x0  nop
    ctx->pc = 0x5f9374u;
    // NOP
label_5f9378:
    // 0x5f9378: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F9378u;
    SET_GPR_U32(ctx, 31, 0x5F9380u);
    ctx->pc = 0x5F937Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9378u;
    // 0x5f937c: 0x3230ffff  andi        $s0, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F9378u, 0x5F9380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9380u;
label_5f9380:
    // 0x5f9380: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f9380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f9384: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5F9384u;
    SET_GPR_U32(ctx, 31, 0x5F938Cu);
    ctx->pc = 0x5F9388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9384u;
    // 0x5f9388: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5F9384u, 0x5F938Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F938Cu;
label_5f938c:
    // 0x5f938c: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x5f938cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x5f9390: 0x10720005  beq         $v1, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F9390u;
    {
        const bool branch_taken_0x5f9390 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x5F9394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9390u;
        // 0x5f9394: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f9390) {
            ctx->pc = 0x5F93A8u;
            goto label_5f93a8;
        }
    }
    ctx->pc = 0x5F9398u;
    // 0x5f9398: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5F9398u;
    SET_GPR_U32(ctx, 31, 0x5F93A0u);
    ctx->pc = 0x5F939Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9398u;
    // 0x5f939c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5F9398u, 0x5F93A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F93A0u;
label_5f93a0:
    // 0x5f93a0: 0xc105aec  jal         func_416BB0
    ctx->pc = 0x5F93A0u;
    SET_GPR_U32(ctx, 31, 0x5F93A8u);
    ctx->pc = 0x5F93A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F93A0u;
    // 0x5f93a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416BB0u, 0x5F93A0u, 0x5F93A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F93A8u;
label_5f93a8:
    // 0x5f93a8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x5f93a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x5f93ac: 0x2e22000b  sltiu       $v0, $s1, 0xB
    ctx->pc = 0x5f93acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5f93b0: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x5F93B0u;
    {
        const bool branch_taken_0x5f93b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f93b0) {
            ctx->pc = 0x5F9378u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f9378;
        }
    }
    ctx->pc = 0x5F93B8u;
    // 0x5f93b8: 0xc105dd2  jal         func_417748
    ctx->pc = 0x5F93B8u;
    SET_GPR_U32(ctx, 31, 0x5F93C0u);
    ctx->pc = 0x5F93BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F93B8u;
    // 0x5f93bc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x5F93B8u, 0x5F93C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F93C0u;
label_5f93c0:
    // 0x5f93c0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x5F93C0u;
    {
        const bool branch_taken_0x5f93c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f93c0) {
            ctx->pc = 0x5F9404u;
            goto label_5f9404;
        }
    }
    ctx->pc = 0x5F93C8u;
label_5f93c8:
    // 0x5f93c8: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5F93C8u;
    SET_GPR_U32(ctx, 31, 0x5F93D0u);
    ctx->pc = 0x5F93CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F93C8u;
    // 0x5f93cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5F93C8u, 0x5F93D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F93D0u;
label_5f93d0:
    // 0x5f93d0: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5F93D0u;
    SET_GPR_U32(ctx, 31, 0x5F93D8u);
    ctx->pc = 0x5F93D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F93D0u;
    // 0x5f93d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5F93D0u, 0x5F93D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F93D8u;
label_5f93d8:
    // 0x5f93d8: 0xc105eb0  jal         func_417AC0
    ctx->pc = 0x5F93D8u;
    SET_GPR_U32(ctx, 31, 0x5F93E0u);
    ctx->pc = 0x417AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417AC0u, 0x5F93D8u, 0x5F93E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F93E0u;
label_5f93e0:
    // 0x5f93e0: 0xc1472e4  jal         func_51CB90
    ctx->pc = 0x5F93E0u;
    SET_GPR_U32(ctx, 31, 0x5F93E8u);
    ctx->pc = 0x51CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB90u, 0x5F93E0u, 0x5F93E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F93E8u;
label_5f93e8:
    // 0x5f93e8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5f93e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f93ec: 0xc14af4e  jal         func_52BD38
    ctx->pc = 0x5F93ECu;
    SET_GPR_U32(ctx, 31, 0x5F93F4u);
    ctx->pc = 0x5F93F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F93ECu;
    // 0x5f93f0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD38u, 0x5F93ECu, 0x5F93F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F93F4u;
label_5f93f4:
    // 0x5f93f4: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x5F93F4u;
    SET_GPR_U32(ctx, 31, 0x5F93FCu);
    ctx->pc = 0x5F93F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F93F4u;
    // 0x5f93f8: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x5F93F4u, 0x5F93FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F93FCu;
label_5f93fc:
    // 0x5f93fc: 0xc148bf4  jal         func_522FD0
    ctx->pc = 0x5F93FCu;
    SET_GPR_U32(ctx, 31, 0x5F9404u);
    ctx->pc = 0x5F9400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F93FCu;
    // 0x5f9400: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522FD0u, 0x5F93FCu, 0x5F9404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9404u;
label_5f9404:
    // 0x5f9404: 0xc1badfa  jal         func_6EB7E8
    ctx->pc = 0x5F9404u;
    SET_GPR_U32(ctx, 31, 0x5F940Cu);
    ctx->pc = 0x6EB7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB7E8u, 0x5F9404u, 0x5F940Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F940Cu;
label_5f940c:
    // 0x5f940c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5f940cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5f9410: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5f9410u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5f9414: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5f9414u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5f9418: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5f9418u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5f941c: 0x3e00008  jr          $ra
    ctx->pc = 0x5F941Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F9420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F941Cu;
        // 0x5f9420: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F941Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F9424u;
    // 0x5f9424: 0x0  nop
    ctx->pc = 0x5f9424u;
    // NOP
    // 0x5f9428: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5f9428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5f942c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5f942cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5f9430: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x5f9430u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x5f9434: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5f9434u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f9438: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f9438u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f943c: 0xc105e3e  jal         func_4178F8
    ctx->pc = 0x5F943Cu;
    SET_GPR_U32(ctx, 31, 0x5F9444u);
    ctx->pc = 0x5F9440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F943Cu;
    // 0x5f9440: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4178F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4178F8u, 0x5F943Cu, 0x5F9444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9444u;
label_5f9444:
    // 0x5f9444: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5F9444u;
    {
        const bool branch_taken_0x5f9444 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f9444) {
            ctx->pc = 0x5F9448u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F9444u;
            // 0x5f9448: 0x9202001c  lbu         $v0, 0x1C($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F9460u;
            goto label_5f9460;
        }
    }
    ctx->pc = 0x5F944Cu;
    // 0x5f944c: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5F944Cu;
    SET_GPR_U32(ctx, 31, 0x5F9454u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5F944Cu, 0x5F9454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9454u;
label_5f9454:
    // 0x5f9454: 0x50400044  beql        $v0, $zero, . + 4 + (0x44 << 2)
    ctx->pc = 0x5F9454u;
    {
        const bool branch_taken_0x5f9454 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f9454) {
            ctx->pc = 0x5F9458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F9454u;
            // 0x5f9458: 0xc6010018  lwc1        $f1, 0x18($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F9568u;
            goto label_5f9568;
        }
    }
    ctx->pc = 0x5F945Cu;
    // 0x5f945c: 0x9202001c  lbu         $v0, 0x1C($s0)
    ctx->pc = 0x5f945cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 28)));
label_5f9460:
    // 0x5f9460: 0x5040003e  beql        $v0, $zero, . + 4 + (0x3E << 2)
    ctx->pc = 0x5F9460u;
    {
        const bool branch_taken_0x5f9460 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f9460) {
            ctx->pc = 0x5F9464u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F9460u;
            // 0x5f9464: 0xc6000018  lwc1        $f0, 0x18($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F955Cu;
            goto label_5f955c;
        }
    }
    ctx->pc = 0x5F9468u;
    // 0x5f9468: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5F9468u;
    SET_GPR_U32(ctx, 31, 0x5F9470u);
    ctx->pc = 0x5F946Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9468u;
    // 0x5f946c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5F9468u, 0x5F9470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9470u;
label_5f9470:
    // 0x5f9470: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5F9470u;
    SET_GPR_U32(ctx, 31, 0x5F9478u);
    ctx->pc = 0x5F9474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9470u;
    // 0x5f9474: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5F9470u, 0x5F9478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9478u;
label_5f9478:
    // 0x5f9478: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x5f9478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x5f947c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x5f947cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5f9480: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5f9480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5f9484: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5f9484u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5f9488: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5f9488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5f948c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5f948cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f9490: 0x2c630032  sltiu       $v1, $v1, 0x32
    ctx->pc = 0x5f9490u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x5f9494: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x5F9494u;
    {
        const bool branch_taken_0x5f9494 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F9498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9494u;
        // 0x5f9498: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f9494) {
            ctx->pc = 0x5F94DCu;
            goto label_5f94dc;
        }
    }
    ctx->pc = 0x5F949Cu;
    // 0x5f949c: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x5f949cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5f94a0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5f94a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f94a4: 0x14640009  bne         $v1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5F94A4u;
    {
        const bool branch_taken_0x5f94a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x5f94a4) {
            ctx->pc = 0x5F94CCu;
            goto label_5f94cc;
        }
    }
    ctx->pc = 0x5F94ACu;
    // 0x5f94ac: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5F94ACu;
    SET_GPR_U32(ctx, 31, 0x5F94B4u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5F94ACu, 0x5F94B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F94B4u;
label_5f94b4:
    // 0x5f94b4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F94B4u;
    {
        const bool branch_taken_0x5f94b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f94b4) {
            ctx->pc = 0x5F94CCu;
            goto label_5f94cc;
        }
    }
    ctx->pc = 0x5F94BCu;
    // 0x5f94bc: 0xc17e3a2  jal         func_5F8E88
    ctx->pc = 0x5F94BCu;
    SET_GPR_U32(ctx, 31, 0x5F94C4u);
    ctx->pc = 0x5F94C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F94BCu;
    // 0x5f94c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F8E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F8E88u, 0x5F94BCu, 0x5F94C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F94C4u;
label_5f94c4:
    // 0x5f94c4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x5F94C4u;
    {
        const bool branch_taken_0x5f94c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f94c4) {
            ctx->pc = 0x5F94F4u;
            goto label_5f94f4;
        }
    }
    ctx->pc = 0x5F94CCu;
label_5f94cc:
    // 0x5f94cc: 0x3c0142d8  lui         $at, 0x42D8
    ctx->pc = 0x5f94ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17112 << 16));
    // 0x5f94d0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f94d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f94d4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5F94D4u;
    {
        const bool branch_taken_0x5f94d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F94D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F94D4u;
        // 0x5f94d8: 0xe6000018  swc1        $f0, 0x18($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f94d4) {
            ctx->pc = 0x5F94F4u;
            goto label_5f94f4;
        }
    }
    ctx->pc = 0x5F94DCu;
label_5f94dc:
    // 0x5f94dc: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5F94DCu;
    SET_GPR_U32(ctx, 31, 0x5F94E4u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5F94DCu, 0x5F94E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F94E4u;
label_5f94e4:
    // 0x5f94e4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F94E4u;
    {
        const bool branch_taken_0x5f94e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f94e4) {
            ctx->pc = 0x5F94F4u;
            goto label_5f94f4;
        }
    }
    ctx->pc = 0x5F94ECu;
    // 0x5f94ec: 0xc17e444  jal         func_5F9110
    ctx->pc = 0x5F94ECu;
    SET_GPR_U32(ctx, 31, 0x5F94F4u);
    ctx->pc = 0x5F94F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F94ECu;
    // 0x5f94f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F9110u;
    goto label_5f9110;
    ctx->pc = 0x5F94F4u;
label_5f94f4:
    // 0x5f94f4: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5F94F4u;
    SET_GPR_U32(ctx, 31, 0x5F94FCu);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5F94F4u, 0x5F94FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F94FCu;
label_5f94fc:
    // 0x5f94fc: 0x50400016  beql        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x5F94FCu;
    {
        const bool branch_taken_0x5f94fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f94fc) {
            ctx->pc = 0x5F9500u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F94FCu;
            // 0x5f9500: 0xa200001c  sb          $zero, 0x1C($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 28), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F9558u;
            goto label_5f9558;
        }
    }
    ctx->pc = 0x5F9504u;
    // 0x5f9504: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x5f9504u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x5f9508: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x5f9508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5f950c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5f950cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5f9510: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x5f9510u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x5f9514: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x5f9514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x5f9518: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5f9518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5f951c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5f951cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5f9520: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x5F9520u;
    {
        const bool branch_taken_0x5f9520 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f9520) {
            ctx->pc = 0x5F9524u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F9520u;
            // 0x5f9524: 0x8e030010  lw          $v1, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F9540u;
            goto label_5f9540;
        }
    }
    ctx->pc = 0x5F9528u;
    // 0x5f9528: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x5f9528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5f952c: 0x3c0142d8  lui         $at, 0x42D8
    ctx->pc = 0x5f952cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17112 << 16));
    // 0x5f9530: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f9530u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f9534: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x5f9534u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x5f9538: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5F9538u;
    {
        const bool branch_taken_0x5f9538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F953Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9538u;
        // 0x5f953c: 0xe6000018  swc1        $f0, 0x18($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f9538) {
            ctx->pc = 0x5F9554u;
            goto label_5f9554;
        }
    }
    ctx->pc = 0x5F9540u;
label_5f9540:
    // 0x5f9540: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5f9540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f9544: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f9544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f9548: 0xc17e3ee  jal         func_5F8FB8
    ctx->pc = 0x5F9548u;
    SET_GPR_U32(ctx, 31, 0x5F9550u);
    ctx->pc = 0x5F954Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9548u;
    // 0x5f954c: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F8FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F8FB8u, 0x5F9548u, 0x5F9550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9550u;
label_5f9550:
    // 0x5f9550: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x5f9550u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_5f9554:
    // 0x5f9554: 0xa200001c  sb          $zero, 0x1C($s0)
    ctx->pc = 0x5f9554u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 28), (uint8_t)GPR_U32(ctx, 0));
label_5f9558:
    // 0x5f9558: 0xc6000018  lwc1        $f0, 0x18($s0)
    ctx->pc = 0x5f9558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5f955c:
    // 0x5f955c: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x5f955cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x5f9560: 0xe6000018  swc1        $f0, 0x18($s0)
    ctx->pc = 0x5f9560u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x5f9564: 0xc6010018  lwc1        $f1, 0x18($s0)
    ctx->pc = 0x5f9564u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5f9568:
    // 0x5f9568: 0x3c0142d8  lui         $at, 0x42D8
    ctx->pc = 0x5f9568u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17112 << 16));
    // 0x5f956c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f956cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f9570: 0x0  nop
    ctx->pc = 0x5f9570u;
    // NOP
    // 0x5f9574: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5f9574u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f9578: 0x0  nop
    ctx->pc = 0x5f9578u;
    // NOP
    // 0x5f957c: 0x45020023  bc1fl       . + 4 + (0x23 << 2)
    ctx->pc = 0x5F957Cu;
    {
        const bool branch_taken_0x5f957c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5f957c) {
            ctx->pc = 0x5F9580u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F957Cu;
            // 0x5f9580: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F960Cu;
            goto label_5f960c;
        }
    }
    ctx->pc = 0x5F9584u;
    // 0x5f9584: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5F9584u;
    SET_GPR_U32(ctx, 31, 0x5F958Cu);
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5F9584u, 0x5F958Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F958Cu;
label_5f958c:
    // 0x5f958c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5f958cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f9590: 0x5043000f  beql        $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x5F9590u;
    {
        const bool branch_taken_0x5f9590 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5f9590) {
            ctx->pc = 0x5F9594u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F9590u;
            // 0x5f9594: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F95D0u;
            goto label_5f95d0;
        }
    }
    ctx->pc = 0x5F9598u;
    // 0x5f9598: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x5f9598u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x5f959c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x5f959cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5f95a0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5f95a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5f95a4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5f95a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5f95a8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5f95a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5f95ac: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5f95acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f95b0: 0x2c630032  sltiu       $v1, $v1, 0x32
    ctx->pc = 0x5f95b0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x5f95b4: 0x5060000f  beql        $v1, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x5F95B4u;
    {
        const bool branch_taken_0x5f95b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f95b4) {
            ctx->pc = 0x5F95B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F95B4u;
            // 0x5f95b8: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F95F4u;
            goto label_5f95f4;
        }
    }
    ctx->pc = 0x5F95BCu;
    // 0x5f95bc: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5F95BCu;
    SET_GPR_U32(ctx, 31, 0x5F95C4u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5F95BCu, 0x5F95C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F95C4u;
label_5f95c4:
    // 0x5f95c4: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x5F95C4u;
    {
        const bool branch_taken_0x5f95c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f95c4) {
            ctx->pc = 0x5F95C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F95C4u;
            // 0x5f95c8: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F95F0u;
            goto label_5f95f0;
        }
    }
    ctx->pc = 0x5F95CCu;
    // 0x5f95cc: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x5f95ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_5f95d0:
    // 0x5f95d0: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5F95D0u;
    {
        const bool branch_taken_0x5f95d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F95D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F95D0u;
        // 0x5f95d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f95d0) {
            ctx->pc = 0x5F95DCu;
            goto label_5f95dc;
        }
    }
    ctx->pc = 0x5F95D8u;
    // 0x5f95d8: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x5f95d8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_5f95dc:
    // 0x5f95dc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x5f95dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5f95e0: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x5F95E0u;
    SET_GPR_U32(ctx, 31, 0x5F95E8u);
    ctx->pc = 0x5F95E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F95E0u;
    // 0x5f95e4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x5F95E0u, 0x5F95E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F95E8u;
label_5f95e8:
    // 0x5f95e8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5F95E8u;
    {
        const bool branch_taken_0x5f95e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F95ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F95E8u;
        // 0x5f95ec: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f95e8) {
            ctx->pc = 0x5F960Cu;
            goto label_5f960c;
        }
    }
    ctx->pc = 0x5F95F0u;
label_5f95f0:
    // 0x5f95f0: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x5f95f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_5f95f4:
    // 0x5f95f4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5f95f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f95f8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5f95f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5f95fc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5f95fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5f9600: 0xc1062ce  jal         func_418B38
    ctx->pc = 0x5F9600u;
    SET_GPR_U32(ctx, 31, 0x5F9608u);
    ctx->pc = 0x5F9604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9600u;
    // 0x5f9604: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418B38u, 0x5F9600u, 0x5F9608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9608u;
label_5f9608:
    // 0x5f9608: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5f9608u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5f960c:
    // 0x5f960c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f960cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f9610: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x5f9610u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5f9614: 0x3e00008  jr          $ra
    ctx->pc = 0x5F9614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F9618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9614u;
        // 0x5f9618: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F9614u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F961Cu;
    // 0x5f961c: 0x0  nop
    ctx->pc = 0x5f961cu;
    // NOP
    // 0x5f9620: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5f9620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5f9624: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x5f9624u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5f9628: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f9628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f962c: 0xc1ba530  jal         func_6E94C0
    ctx->pc = 0x5F962Cu;
    SET_GPR_U32(ctx, 31, 0x5F9634u);
    ctx->pc = 0x5F9630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F962Cu;
    // 0x5f9630: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E94C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E94C0u, 0x5F962Cu, 0x5F9634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9634u;
label_5f9634:
    // 0x5f9634: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5F9634u;
    {
        const bool branch_taken_0x5f9634 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f9634) {
            ctx->pc = 0x5F9658u;
            goto label_5f9658;
        }
    }
    ctx->pc = 0x5F963Cu;
    // 0x5f963c: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x5F963Cu;
    SET_GPR_U32(ctx, 31, 0x5F9644u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x5F963Cu, 0x5F9644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9644u;
label_5f9644:
    // 0x5f9644: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f9644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f9648: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x5f9648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5f964c: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x5f964cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x5f9650: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x5F9650u;
    SET_GPR_U32(ctx, 31, 0x5F9658u);
    ctx->pc = 0x5F9654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9650u;
    // 0x5f9654: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x5F9650u, 0x5F9658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9658u;
label_5f9658:
    // 0x5f9658: 0xc1bae00  jal         func_6EB800
    ctx->pc = 0x5F9658u;
    SET_GPR_U32(ctx, 31, 0x5F9660u);
    ctx->pc = 0x6EB800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB800u, 0x5F9658u, 0x5F9660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9660u;
label_5f9660:
    // 0x5f9660: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f9660u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f9664: 0x3e00008  jr          $ra
    ctx->pc = 0x5F9664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F9668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9664u;
        // 0x5f9668: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F9664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F966Cu;
    // 0x5f966c: 0x0  nop
    ctx->pc = 0x5f966cu;
    // NOP
}
