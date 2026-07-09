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

// Function: sub_005EAB00
// Address: 0x5eab00 - 0x5eb000
void sub_005EAB00_0x5eab00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005EAB00_0x5eab00");
#endif

    switch (ctx->pc) {
        case 0x5eab5cu: goto label_5eab5c;
        case 0x5eab74u: goto label_5eab74;
        case 0x5eab80u: goto label_5eab80;
        case 0x5eab9cu: goto label_5eab9c;
        case 0x5eabb8u: goto label_5eabb8;
        case 0x5eabd0u: goto label_5eabd0;
        case 0x5eabdcu: goto label_5eabdc;
        case 0x5eabf8u: goto label_5eabf8;
        case 0x5eac08u: goto label_5eac08;
        case 0x5eac20u: goto label_5eac20;
        case 0x5eac50u: goto label_5eac50;
        case 0x5eac60u: goto label_5eac60;
        case 0x5eac70u: goto label_5eac70;
        case 0x5eac7cu: goto label_5eac7c;
        case 0x5eac90u: goto label_5eac90;
        case 0x5eac9cu: goto label_5eac9c;
        case 0x5eacacu: goto label_5eacac;
        case 0x5eacb8u: goto label_5eacb8;
        case 0x5eacc0u: goto label_5eacc0;
        case 0x5eacccu: goto label_5eaccc;
        case 0x5eace0u: goto label_5eace0;
        case 0x5eacecu: goto label_5eacec;
        case 0x5eacf8u: goto label_5eacf8;
        case 0x5ead00u: goto label_5ead00;
        case 0x5ead08u: goto label_5ead08;
        case 0x5ead10u: goto label_5ead10;
        case 0x5ead20u: goto label_5ead20;
        case 0x5ead48u: goto label_5ead48;
        case 0x5ead50u: goto label_5ead50;
        case 0x5ead60u: goto label_5ead60;
        case 0x5ead68u: goto label_5ead68;
        case 0x5ead80u: goto label_5ead80;
        case 0x5ead88u: goto label_5ead88;
        case 0x5ead98u: goto label_5ead98;
        case 0x5eada0u: goto label_5eada0;
        case 0x5eada8u: goto label_5eada8;
        case 0x5eadb0u: goto label_5eadb0;
        case 0x5eadbcu: goto label_5eadbc;
        case 0x5eadc4u: goto label_5eadc4;
        case 0x5eadccu: goto label_5eadcc;
        case 0x5eadd4u: goto label_5eadd4;
        case 0x5eae0cu: goto label_5eae0c;
        case 0x5eae1cu: goto label_5eae1c;
        case 0x5eae38u: goto label_5eae38;
        case 0x5eae40u: goto label_5eae40;
        case 0x5eae48u: goto label_5eae48;
        case 0x5eae68u: goto label_5eae68;
        case 0x5eae78u: goto label_5eae78;
        case 0x5eae98u: goto label_5eae98;
        case 0x5eaea8u: goto label_5eaea8;
        case 0x5eaeb0u: goto label_5eaeb0;
        case 0x5eaf04u: goto label_5eaf04;
        case 0x5eaf40u: goto label_5eaf40;
        case 0x5eaf54u: goto label_5eaf54;
        case 0x5eaf64u: goto label_5eaf64;
        case 0x5eaf88u: goto label_5eaf88;
        case 0x5eaf98u: goto label_5eaf98;
        case 0x5eafc4u: goto label_5eafc4;
        case 0x5eafd4u: goto label_5eafd4;
        case 0x5eafe8u: goto label_5eafe8;
        case 0x5eaff0u: goto label_5eaff0;
        default: break;
    }

    ctx->pc = 0x5eab00u;

label_5eab00:
    // 0x5eab00: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x5eab00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x5eab04: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5eab04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5eab08: 0x9045dac8  lbu         $a1, -0x2538($v0)
    ctx->pc = 0x5eab08u;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x8BDAC8u));
    // 0x5eab0c: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x5eab0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
    // 0x5eab10: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x5eab10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x5eab14: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x5eab14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x5eab18: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x5eab18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x5eab1c: 0x2467dbe8  addiu       $a3, $v1, -0x2418
    ctx->pc = 0x5eab1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958056));
    // 0x5eab20: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x5eab20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5eab24: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x5eab24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5eab28: 0x88e4000b  lwl         $a0, 0xB($a3)
    ctx->pc = 0x5eab28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x5eab2c: 0x98e40008  lwr         $a0, 0x8($a3)
    ctx->pc = 0x5eab2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x5eab30: 0x80e6000c  lb          $a2, 0xC($a3)
    ctx->pc = 0x5eab30u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x8BDBF4u));
    // 0x5eab34: 0xb3a20047  sdl         $v0, 0x47($sp)
    ctx->pc = 0x5eab34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5eab38: 0xb7a20040  sdr         $v0, 0x40($sp)
    ctx->pc = 0x5eab38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5eab3c: 0xaba4004b  swl         $a0, 0x4B($sp)
    ctx->pc = 0x5eab3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 75); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x5eab40: 0xbba40048  swr         $a0, 0x48($sp)
    ctx->pc = 0x5eab40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 72); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x5eab44: 0xa3a6004c  sb          $a2, 0x4C($sp)
    ctx->pc = 0x5eab44u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 76), (uint8_t)GPR_U32(ctx, 6));
    // 0x5eab48: 0xa3a50050  sb          $a1, 0x50($sp)
    ctx->pc = 0x5eab48u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 5));
    // 0x5eab4c: 0x27a40051  addiu       $a0, $sp, 0x51
    ctx->pc = 0x5eab4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 81));
    // 0x5eab50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5eab50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eab54: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5EAB54u;
    SET_GPR_U32(ctx, 31, 0x5EAB5Cu);
    ctx->pc = 0x5EAB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAB54u;
    // 0x5eab58: 0x24060063  addiu       $a2, $zero, 0x63 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5EAB54u, 0x5EAB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAB5Cu;
label_5eab5c:
    // 0x5eab5c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x5eab5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x5eab60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5eab60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eab64: 0x90437200  lbu         $v1, 0x7200($v0)
    ctx->pc = 0x5eab64u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x907200u));
    // 0x5eab68: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x5eab68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x5eab6c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5EAB6Cu;
    SET_GPR_U32(ctx, 31, 0x5EAB74u);
    ctx->pc = 0x5EAB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAB6Cu;
    // 0x5eab70: 0xa3a300c0  sb          $v1, 0xC0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 192), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5EAB6Cu, 0x5EAB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAB74u;
label_5eab74:
    // 0x5eab74: 0xafbd0030  sw          $sp, 0x30($sp)
    ctx->pc = 0x5eab74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 29));
    // 0x5eab78: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5EAB78u;
    SET_GPR_U32(ctx, 31, 0x5EAB80u);
    ctx->pc = 0x5EAB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAB78u;
    // 0x5eab7c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5EAB78u, 0x5EAB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAB80u;
label_5eab80:
    // 0x5eab80: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5EAB80u;
    {
        const bool branch_taken_0x5eab80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5EAB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EAB80u;
        // 0x5eab84: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eab80) {
            ctx->pc = 0x5EAB94u;
            goto label_5eab94;
        }
    }
    ctx->pc = 0x5EAB88u;
    // 0x5eab88: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5eab88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5eab8c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5EAB8Cu;
    {
        const bool branch_taken_0x5eab8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EAB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EAB8Cu;
        // 0x5eab90: 0x24a5dbf8  addiu       $a1, $a1, -0x2408 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958072));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eab8c) {
            ctx->pc = 0x5EABB0u;
            goto label_5eabb0;
        }
    }
    ctx->pc = 0x5EAB94u;
label_5eab94:
    // 0x5eab94: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5EAB94u;
    SET_GPR_U32(ctx, 31, 0x5EAB9Cu);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5EAB94u, 0x5EAB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAB9Cu;
label_5eab9c:
    // 0x5eab9c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5eab9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5eaba0: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5EABA0u;
    {
        const bool branch_taken_0x5eaba0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5EABA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EABA0u;
        // 0x5eaba4: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eaba0) {
            ctx->pc = 0x5EABC0u;
            goto label_5eabc0;
        }
    }
    ctx->pc = 0x5EABA8u;
    // 0x5eaba8: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5eaba8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5eabac: 0x24a5dc38  addiu       $a1, $a1, -0x23C8
    ctx->pc = 0x5eabacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958136));
label_5eabb0:
    // 0x5eabb0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5EABB0u;
    SET_GPR_U32(ctx, 31, 0x5EABB8u);
    ctx->pc = 0x5EABB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EABB0u;
    // 0x5eabb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5EABB0u, 0x5EABB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EABB8u;
label_5eabb8:
    // 0x5eabb8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5EABB8u;
    {
        const bool branch_taken_0x5eabb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EABBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EABB8u;
        // 0x5eabbc: 0xafb00018  sw          $s0, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eabb8) {
            ctx->pc = 0x5EABD4u;
            goto label_5eabd4;
        }
    }
    ctx->pc = 0x5EABC0u;
label_5eabc0:
    // 0x5eabc0: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5eabc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5eabc4: 0x24a5dc78  addiu       $a1, $a1, -0x2388
    ctx->pc = 0x5eabc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958200));
    // 0x5eabc8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5EABC8u;
    SET_GPR_U32(ctx, 31, 0x5EABD0u);
    ctx->pc = 0x5EABCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EABC8u;
    // 0x5eabcc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5EABC8u, 0x5EABD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EABD0u;
label_5eabd0:
    // 0x5eabd0: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x5eabd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
label_5eabd4:
    // 0x5eabd4: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5EABD4u;
    SET_GPR_U32(ctx, 31, 0x5EABDCu);
    ctx->pc = 0x5EABD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EABD4u;
    // 0x5eabd8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5EABD4u, 0x5EABDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EABDCu;
label_5eabdc:
    // 0x5eabdc: 0x27a500c0  addiu       $a1, $sp, 0xC0
    ctx->pc = 0x5eabdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x5eabe0: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x5eabe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5eabe4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x5eabe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eabe8: 0xafa30034  sw          $v1, 0x34($sp)
    ctx->pc = 0x5eabe8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 3));
    // 0x5eabec: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x5eabecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
    // 0x5eabf0: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5EABF0u;
    SET_GPR_U32(ctx, 31, 0x5EABF8u);
    ctx->pc = 0x5EABF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EABF0u;
    // 0x5eabf4: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5EABF0u, 0x5EABF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EABF8u;
label_5eabf8:
    // 0x5eabf8: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x5eabf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5eabfc: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x5eabfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x5eac00: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x5EAC00u;
    SET_GPR_U32(ctx, 31, 0x5EAC08u);
    ctx->pc = 0x5EAC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAC00u;
    // 0x5eac04: 0xafa30038  sw          $v1, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x5EAC00u, 0x5EAC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAC08u;
label_5eac08:
    // 0x5eac08: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5eac08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eac0c: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x5eac0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5eac10: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x5eac10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x5eac14: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x5eac14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5eac18: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x5EAC18u;
    SET_GPR_U32(ctx, 31, 0x5EAC20u);
    ctx->pc = 0x5EAC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAC18u;
    // 0x5eac1c: 0x27a80030  addiu       $t0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x5EAC18u, 0x5EAC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAC20u;
label_5eac20:
    // 0x5eac20: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x5eac20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x5eac24: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x5eac24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x5eac28: 0x3e00008  jr          $ra
    ctx->pc = 0x5EAC28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EAC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EAC28u;
        // 0x5eac2c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EAC28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EAC30u;
    // 0x5eac30: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5eac30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5eac34: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5eac34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5eac38: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5eac38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5eac3c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5eac3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eac40: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5eac40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5eac44: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5eac44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5eac48: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5EAC48u;
    SET_GPR_U32(ctx, 31, 0x5EAC50u);
    ctx->pc = 0x5EAC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAC48u;
    // 0x5eac4c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5EAC48u, 0x5EAC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAC50u;
label_5eac50:
    // 0x5eac50: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5eac50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eac54: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5eac54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eac58: 0xc147406  jal         func_51D018
    ctx->pc = 0x5EAC58u;
    SET_GPR_U32(ctx, 31, 0x5EAC60u);
    ctx->pc = 0x5EAC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAC58u;
    // 0x5eac5c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x5EAC58u, 0x5EAC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAC60u;
label_5eac60:
    // 0x5eac60: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x5eac60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x5eac64: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x5eac64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x5eac68: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5EAC68u;
    SET_GPR_U32(ctx, 31, 0x5EAC70u);
    ctx->pc = 0x5EAC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAC68u;
    // 0x5eac6c: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5EAC68u, 0x5EAC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAC70u;
label_5eac70:
    // 0x5eac70: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5eac70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eac74: 0xc147514  jal         func_51D450
    ctx->pc = 0x5EAC74u;
    SET_GPR_U32(ctx, 31, 0x5EAC7Cu);
    ctx->pc = 0x5EAC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAC74u;
    // 0x5eac78: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D450u, 0x5EAC74u, 0x5EAC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAC7Cu;
label_5eac7c:
    // 0x5eac7c: 0x3c02ffc0  lui         $v0, 0xFFC0
    ctx->pc = 0x5eac7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65472 << 16));
    // 0x5eac80: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x5eac80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x5eac84: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x5eac84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x5eac88: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5EAC88u;
    SET_GPR_U32(ctx, 31, 0x5EAC90u);
    ctx->pc = 0x5EAC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAC88u;
    // 0x5eac8c: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5EAC88u, 0x5EAC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAC90u;
label_5eac90:
    // 0x5eac90: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5eac90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eac94: 0xc148036  jal         func_5200D8
    ctx->pc = 0x5EAC94u;
    SET_GPR_U32(ctx, 31, 0x5EAC9Cu);
    ctx->pc = 0x5EAC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAC94u;
    // 0x5eac98: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5200D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5200D8u, 0x5EAC94u, 0x5EAC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAC9Cu;
label_5eac9c:
    // 0x5eac9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5eac9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5eaca0: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x5eaca0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
    // 0x5eaca4: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x5EACA4u;
    SET_GPR_U32(ctx, 31, 0x5EACACu);
    ctx->pc = 0x5EACA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EACA4u;
    // 0x5eaca8: 0xa222001c  sb          $v0, 0x1C($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 28), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x5EACA4u, 0x5EACACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EACACu;
label_5eacac:
    // 0x5eacac: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5EACACu;
    {
        const bool branch_taken_0x5eacac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EACB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EACACu;
        // 0x5eacb0: 0x3c120090  lui         $s2, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eacac) {
            ctx->pc = 0x5EACC4u;
            goto label_5eacc4;
        }
    }
    ctx->pc = 0x5EACB4u;
    // 0x5eacb4: 0x0  nop
    ctx->pc = 0x5eacb4u;
    // NOP
label_5eacb8:
    // 0x5eacb8: 0xc179dd6  jal         func_5E7758
    ctx->pc = 0x5EACB8u;
    SET_GPR_U32(ctx, 31, 0x5EACC0u);
    ctx->pc = 0x5EACBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EACB8u;
    // 0x5eacbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7758u, 0x5EACB8u, 0x5EACC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EACC0u;
label_5eacc0:
    // 0x5eacc0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x5eacc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_5eacc4:
    // 0x5eacc4: 0xc179d5c  jal         func_5E7570
    ctx->pc = 0x5EACC4u;
    SET_GPR_U32(ctx, 31, 0x5EACCCu);
    ctx->pc = 0x5E7570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7570u, 0x5EACC4u, 0x5EACCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EACCCu;
label_5eaccc:
    // 0x5eaccc: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x5eacccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5eacd0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x5EACD0u;
    {
        const bool branch_taken_0x5eacd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5eacd0) {
            ctx->pc = 0x5EACB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5eacb8;
        }
    }
    ctx->pc = 0x5EACD8u;
    // 0x5eacd8: 0xc124890  jal         func_492240
    ctx->pc = 0x5EACD8u;
    SET_GPR_U32(ctx, 31, 0x5EACE0u);
    ctx->pc = 0x5EACDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EACD8u;
    // 0x5eacdc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x492240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492240u, 0x5EACD8u, 0x5EACE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EACE0u;
label_5eace0:
    // 0x5eace0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5eace0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5eace4: 0xc16320a  jal         func_58C828
    ctx->pc = 0x5EACE4u;
    SET_GPR_U32(ctx, 31, 0x5EACECu);
    ctx->pc = 0x5EACE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EACE4u;
    // 0x5eace8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x5EACE4u, 0x5EACECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EACECu;
label_5eacec:
    // 0x5eacec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5eacecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eacf0: 0xc16320a  jal         func_58C828
    ctx->pc = 0x5EACF0u;
    SET_GPR_U32(ctx, 31, 0x5EACF8u);
    ctx->pc = 0x5EACF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EACF0u;
    // 0x5eacf4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x5EACF0u, 0x5EACF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EACF8u;
label_5eacf8:
    // 0x5eacf8: 0xc17aa0e  jal         func_5EA838
    ctx->pc = 0x5EACF8u;
    SET_GPR_U32(ctx, 31, 0x5EAD00u);
    ctx->pc = 0x5EACFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EACF8u;
    // 0x5eacfc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EA838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EA838u, 0x5EACF8u, 0x5EAD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAD00u;
label_5ead00:
    // 0x5ead00: 0xc10f684  jal         func_43DA10
    ctx->pc = 0x5EAD00u;
    SET_GPR_U32(ctx, 31, 0x5EAD08u);
    ctx->pc = 0x5EAD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAD00u;
    // 0x5ead04: 0x264471b8  addiu       $a0, $s2, 0x71B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 29112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA10u, 0x5EAD00u, 0x5EAD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAD08u;
label_5ead08:
    // 0x5ead08: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5EAD08u;
    SET_GPR_U32(ctx, 31, 0x5EAD10u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5EAD08u, 0x5EAD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAD10u;
label_5ead10:
    // 0x5ead10: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x5EAD10u;
    {
        const bool branch_taken_0x5ead10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ead10) {
            ctx->pc = 0x5EAD90u;
            goto label_5ead90;
        }
    }
    ctx->pc = 0x5EAD18u;
    // 0x5ead18: 0xc10f692  jal         func_43DA48
    ctx->pc = 0x5EAD18u;
    SET_GPR_U32(ctx, 31, 0x5EAD20u);
    ctx->pc = 0x43DA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA48u, 0x5EAD18u, 0x5EAD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAD20u;
label_5ead20:
    // 0x5ead20: 0x1840000d  blez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5EAD20u;
    {
        const bool branch_taken_0x5ead20 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x5ead20) {
            ctx->pc = 0x5EAD58u;
            goto label_5ead58;
        }
    }
    ctx->pc = 0x5EAD28u;
    // 0x5ead28: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x5ead28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5ead2c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5EAD2Cu;
    {
        const bool branch_taken_0x5ead2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ead2c) {
            ctx->pc = 0x5EAD40u;
            goto label_5ead40;
        }
    }
    ctx->pc = 0x5EAD34u;
    // 0x5ead34: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x5ead34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5ead38: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5ead38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5ead3c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x5ead3cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_5ead40:
    // 0x5ead40: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5EAD40u;
    SET_GPR_U32(ctx, 31, 0x5EAD48u);
    ctx->pc = 0x5EAD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAD40u;
    // 0x5ead44: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5EAD40u, 0x5EAD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAD48u;
label_5ead48:
    // 0x5ead48: 0xc105dd2  jal         func_417748
    ctx->pc = 0x5EAD48u;
    SET_GPR_U32(ctx, 31, 0x5EAD50u);
    ctx->pc = 0x5EAD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAD48u;
    // 0x5ead4c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x5EAD48u, 0x5EAD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAD50u;
label_5ead50:
    // 0x5ead50: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x5EAD50u;
    {
        const bool branch_taken_0x5ead50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ead50) {
            ctx->pc = 0x5EADCCu;
            goto label_5eadcc;
        }
    }
    ctx->pc = 0x5EAD58u;
label_5ead58:
    // 0x5ead58: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5EAD58u;
    SET_GPR_U32(ctx, 31, 0x5EAD60u);
    ctx->pc = 0x5EAD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAD58u;
    // 0x5ead5c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5EAD58u, 0x5EAD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAD60u;
label_5ead60:
    // 0x5ead60: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5EAD60u;
    SET_GPR_U32(ctx, 31, 0x5EAD68u);
    ctx->pc = 0x5EAD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAD60u;
    // 0x5ead64: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5EAD60u, 0x5EAD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAD68u;
label_5ead68:
    // 0x5ead68: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x5ead68u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5ead6c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5ead6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ead70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ead70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ead74: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x5ead74u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x5ead78: 0xc105b96  jal         func_416E58
    ctx->pc = 0x5EAD78u;
    SET_GPR_U32(ctx, 31, 0x5EAD80u);
    ctx->pc = 0x5EAD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAD78u;
    // 0x5ead7c: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x5EAD78u, 0x5EAD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAD80u;
label_5ead80:
    // 0x5ead80: 0xc105dd2  jal         func_417748
    ctx->pc = 0x5EAD80u;
    SET_GPR_U32(ctx, 31, 0x5EAD88u);
    ctx->pc = 0x5EAD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAD80u;
    // 0x5ead84: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x5EAD80u, 0x5EAD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAD88u;
label_5ead88:
    // 0x5ead88: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x5EAD88u;
    {
        const bool branch_taken_0x5ead88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ead88) {
            ctx->pc = 0x5EADCCu;
            goto label_5eadcc;
        }
    }
    ctx->pc = 0x5EAD90u;
label_5ead90:
    // 0x5ead90: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5EAD90u;
    SET_GPR_U32(ctx, 31, 0x5EAD98u);
    ctx->pc = 0x5EAD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAD90u;
    // 0x5ead94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5EAD90u, 0x5EAD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAD98u;
label_5ead98:
    // 0x5ead98: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5EAD98u;
    SET_GPR_U32(ctx, 31, 0x5EADA0u);
    ctx->pc = 0x5EAD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAD98u;
    // 0x5ead9c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5EAD98u, 0x5EADA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EADA0u;
label_5eada0:
    // 0x5eada0: 0xc105eb0  jal         func_417AC0
    ctx->pc = 0x5EADA0u;
    SET_GPR_U32(ctx, 31, 0x5EADA8u);
    ctx->pc = 0x417AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417AC0u, 0x5EADA0u, 0x5EADA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EADA8u;
label_5eada8:
    // 0x5eada8: 0xc1472e4  jal         func_51CB90
    ctx->pc = 0x5EADA8u;
    SET_GPR_U32(ctx, 31, 0x5EADB0u);
    ctx->pc = 0x51CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB90u, 0x5EADA8u, 0x5EADB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EADB0u;
label_5eadb0:
    // 0x5eadb0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5eadb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eadb4: 0xc14af4e  jal         func_52BD38
    ctx->pc = 0x5EADB4u;
    SET_GPR_U32(ctx, 31, 0x5EADBCu);
    ctx->pc = 0x5EADB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EADB4u;
    // 0x5eadb8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD38u, 0x5EADB4u, 0x5EADBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EADBCu;
label_5eadbc:
    // 0x5eadbc: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x5EADBCu;
    SET_GPR_U32(ctx, 31, 0x5EADC4u);
    ctx->pc = 0x5EADC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EADBCu;
    // 0x5eadc0: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x5EADBCu, 0x5EADC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EADC4u;
label_5eadc4:
    // 0x5eadc4: 0xc148bf4  jal         func_522FD0
    ctx->pc = 0x5EADC4u;
    SET_GPR_U32(ctx, 31, 0x5EADCCu);
    ctx->pc = 0x5EADC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EADC4u;
    // 0x5eadc8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522FD0u, 0x5EADC4u, 0x5EADCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EADCCu;
label_5eadcc:
    // 0x5eadcc: 0xc1badfa  jal         func_6EB7E8
    ctx->pc = 0x5EADCCu;
    SET_GPR_U32(ctx, 31, 0x5EADD4u);
    ctx->pc = 0x6EB7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB7E8u, 0x5EADCCu, 0x5EADD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EADD4u;
label_5eadd4:
    // 0x5eadd4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5eadd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5eadd8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5eadd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5eaddc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5eaddcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5eade0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5eade0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5eade4: 0x3e00008  jr          $ra
    ctx->pc = 0x5EADE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EADE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EADE4u;
        // 0x5eade8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EADE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EADECu;
    // 0x5eadec: 0x0  nop
    ctx->pc = 0x5eadecu;
    // NOP
    // 0x5eadf0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5eadf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5eadf4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5eadf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5eadf8: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x5eadf8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x5eadfc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5eadfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eae00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5eae00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5eae04: 0xc105e3e  jal         func_4178F8
    ctx->pc = 0x5EAE04u;
    SET_GPR_U32(ctx, 31, 0x5EAE0Cu);
    ctx->pc = 0x5EAE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAE04u;
    // 0x5eae08: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4178F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4178F8u, 0x5EAE04u, 0x5EAE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAE0Cu;
label_5eae0c:
    // 0x5eae0c: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5EAE0Cu;
    {
        const bool branch_taken_0x5eae0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5eae0c) {
            ctx->pc = 0x5EAE10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EAE0Cu;
            // 0x5eae10: 0x9202001c  lbu         $v0, 0x1C($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EAE28u;
            goto label_5eae28;
        }
    }
    ctx->pc = 0x5EAE14u;
    // 0x5eae14: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5EAE14u;
    SET_GPR_U32(ctx, 31, 0x5EAE1Cu);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5EAE14u, 0x5EAE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAE1Cu;
label_5eae1c:
    // 0x5eae1c: 0x5040003f  beql        $v0, $zero, . + 4 + (0x3F << 2)
    ctx->pc = 0x5EAE1Cu;
    {
        const bool branch_taken_0x5eae1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5eae1c) {
            ctx->pc = 0x5EAE20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EAE1Cu;
            // 0x5eae20: 0xc6010018  lwc1        $f1, 0x18($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EAF1Cu;
            goto label_5eaf1c;
        }
    }
    ctx->pc = 0x5EAE24u;
    // 0x5eae24: 0x9202001c  lbu         $v0, 0x1C($s0)
    ctx->pc = 0x5eae24u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 28)));
label_5eae28:
    // 0x5eae28: 0x50400039  beql        $v0, $zero, . + 4 + (0x39 << 2)
    ctx->pc = 0x5EAE28u;
    {
        const bool branch_taken_0x5eae28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5eae28) {
            ctx->pc = 0x5EAE2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EAE28u;
            // 0x5eae2c: 0xc6000018  lwc1        $f0, 0x18($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EAF10u;
            goto label_5eaf10;
        }
    }
    ctx->pc = 0x5EAE30u;
    // 0x5eae30: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5EAE30u;
    SET_GPR_U32(ctx, 31, 0x5EAE38u);
    ctx->pc = 0x5EAE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAE30u;
    // 0x5eae34: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5EAE30u, 0x5EAE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAE38u;
label_5eae38:
    // 0x5eae38: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5EAE38u;
    SET_GPR_U32(ctx, 31, 0x5EAE40u);
    ctx->pc = 0x5EAE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAE38u;
    // 0x5eae3c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5EAE38u, 0x5EAE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAE40u;
label_5eae40:
    // 0x5eae40: 0xc10f692  jal         func_43DA48
    ctx->pc = 0x5EAE40u;
    SET_GPR_U32(ctx, 31, 0x5EAE48u);
    ctx->pc = 0x43DA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA48u, 0x5EAE40u, 0x5EAE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAE48u;
label_5eae48:
    // 0x5eae48: 0x18400011  blez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5EAE48u;
    {
        const bool branch_taken_0x5eae48 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x5EAE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EAE48u;
        // 0x5eae4c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eae48) {
            ctx->pc = 0x5EAE90u;
            goto label_5eae90;
        }
    }
    ctx->pc = 0x5EAE50u;
    // 0x5eae50: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x5eae50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5eae54: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5eae54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5eae58: 0x14640009  bne         $v1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5EAE58u;
    {
        const bool branch_taken_0x5eae58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x5eae58) {
            ctx->pc = 0x5EAE80u;
            goto label_5eae80;
        }
    }
    ctx->pc = 0x5EAE60u;
    // 0x5eae60: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5EAE60u;
    SET_GPR_U32(ctx, 31, 0x5EAE68u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5EAE60u, 0x5EAE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAE68u;
label_5eae68:
    // 0x5eae68: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5EAE68u;
    {
        const bool branch_taken_0x5eae68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5eae68) {
            ctx->pc = 0x5EAE80u;
            goto label_5eae80;
        }
    }
    ctx->pc = 0x5EAE70u;
    // 0x5eae70: 0xc17aa28  jal         func_5EA8A0
    ctx->pc = 0x5EAE70u;
    SET_GPR_U32(ctx, 31, 0x5EAE78u);
    ctx->pc = 0x5EAE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAE70u;
    // 0x5eae74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EA8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EA8A0u, 0x5EAE70u, 0x5EAE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAE78u;
label_5eae78:
    // 0x5eae78: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x5EAE78u;
    {
        const bool branch_taken_0x5eae78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5eae78) {
            ctx->pc = 0x5EAEA8u;
            goto label_5eaea8;
        }
    }
    ctx->pc = 0x5EAE80u;
label_5eae80:
    // 0x5eae80: 0x3c0142d8  lui         $at, 0x42D8
    ctx->pc = 0x5eae80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17112 << 16));
    // 0x5eae84: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5eae84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5eae88: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5EAE88u;
    {
        const bool branch_taken_0x5eae88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EAE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EAE88u;
        // 0x5eae8c: 0xe6000018  swc1        $f0, 0x18($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eae88) {
            ctx->pc = 0x5EAEA8u;
            goto label_5eaea8;
        }
    }
    ctx->pc = 0x5EAE90u;
label_5eae90:
    // 0x5eae90: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5EAE90u;
    SET_GPR_U32(ctx, 31, 0x5EAE98u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5EAE90u, 0x5EAE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAE98u;
label_5eae98:
    // 0x5eae98: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5EAE98u;
    {
        const bool branch_taken_0x5eae98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5eae98) {
            ctx->pc = 0x5EAEA8u;
            goto label_5eaea8;
        }
    }
    ctx->pc = 0x5EAEA0u;
    // 0x5eaea0: 0xc17aac0  jal         func_5EAB00
    ctx->pc = 0x5EAEA0u;
    SET_GPR_U32(ctx, 31, 0x5EAEA8u);
    ctx->pc = 0x5EAEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAEA0u;
    // 0x5eaea4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EAB00u;
    goto label_5eab00;
    ctx->pc = 0x5EAEA8u;
label_5eaea8:
    // 0x5eaea8: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5EAEA8u;
    SET_GPR_U32(ctx, 31, 0x5EAEB0u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5EAEA8u, 0x5EAEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAEB0u;
label_5eaeb0:
    // 0x5eaeb0: 0x50400016  beql        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x5EAEB0u;
    {
        const bool branch_taken_0x5eaeb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5eaeb0) {
            ctx->pc = 0x5EAEB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EAEB0u;
            // 0x5eaeb4: 0xa200001c  sb          $zero, 0x1C($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 28), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EAF0Cu;
            goto label_5eaf0c;
        }
    }
    ctx->pc = 0x5EAEB8u;
    // 0x5eaeb8: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x5eaeb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5eaebc: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x5eaebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5eaec0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5eaec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5eaec4: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x5eaec4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x5eaec8: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x5eaec8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5eaecc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5eaeccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5eaed0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5eaed0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5eaed4: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x5EAED4u;
    {
        const bool branch_taken_0x5eaed4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5eaed4) {
            ctx->pc = 0x5EAED8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EAED4u;
            // 0x5eaed8: 0x8e030010  lw          $v1, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EAEF4u;
            goto label_5eaef4;
        }
    }
    ctx->pc = 0x5EAEDCu;
    // 0x5eaedc: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x5eaedcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5eaee0: 0x3c0142d8  lui         $at, 0x42D8
    ctx->pc = 0x5eaee0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17112 << 16));
    // 0x5eaee4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5eaee4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5eaee8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x5eaee8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x5eaeec: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5EAEECu;
    {
        const bool branch_taken_0x5eaeec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EAEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EAEECu;
        // 0x5eaef0: 0xe6000018  swc1        $f0, 0x18($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eaeec) {
            ctx->pc = 0x5EAF08u;
            goto label_5eaf08;
        }
    }
    ctx->pc = 0x5EAEF4u;
label_5eaef4:
    // 0x5eaef4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5eaef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5eaef8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5eaef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eaefc: 0xc17aa76  jal         func_5EA9D8
    ctx->pc = 0x5EAEFCu;
    SET_GPR_U32(ctx, 31, 0x5EAF04u);
    ctx->pc = 0x5EAF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAEFCu;
    // 0x5eaf00: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EA9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EA9D8u, 0x5EAEFCu, 0x5EAF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAF04u;
label_5eaf04:
    // 0x5eaf04: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x5eaf04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_5eaf08:
    // 0x5eaf08: 0xa200001c  sb          $zero, 0x1C($s0)
    ctx->pc = 0x5eaf08u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 28), (uint8_t)GPR_U32(ctx, 0));
label_5eaf0c:
    // 0x5eaf0c: 0xc6000018  lwc1        $f0, 0x18($s0)
    ctx->pc = 0x5eaf0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5eaf10:
    // 0x5eaf10: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x5eaf10u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x5eaf14: 0xe6000018  swc1        $f0, 0x18($s0)
    ctx->pc = 0x5eaf14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x5eaf18: 0xc6010018  lwc1        $f1, 0x18($s0)
    ctx->pc = 0x5eaf18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5eaf1c:
    // 0x5eaf1c: 0x3c0142d8  lui         $at, 0x42D8
    ctx->pc = 0x5eaf1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17112 << 16));
    // 0x5eaf20: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5eaf20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5eaf24: 0x0  nop
    ctx->pc = 0x5eaf24u;
    // NOP
    // 0x5eaf28: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5eaf28u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5eaf2c: 0x0  nop
    ctx->pc = 0x5eaf2cu;
    // NOP
    // 0x5eaf30: 0x4502001a  bc1fl       . + 4 + (0x1A << 2)
    ctx->pc = 0x5EAF30u;
    {
        const bool branch_taken_0x5eaf30 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5eaf30) {
            ctx->pc = 0x5EAF34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EAF30u;
            // 0x5eaf34: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EAF9Cu;
            goto label_5eaf9c;
        }
    }
    ctx->pc = 0x5EAF38u;
    // 0x5eaf38: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5EAF38u;
    SET_GPR_U32(ctx, 31, 0x5EAF40u);
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5EAF38u, 0x5EAF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAF40u;
label_5eaf40:
    // 0x5eaf40: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5eaf40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5eaf44: 0x5043000a  beql        $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x5EAF44u;
    {
        const bool branch_taken_0x5eaf44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5eaf44) {
            ctx->pc = 0x5EAF48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EAF44u;
            // 0x5eaf48: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EAF70u;
            goto label_5eaf70;
        }
    }
    ctx->pc = 0x5EAF4Cu;
    // 0x5eaf4c: 0xc10f692  jal         func_43DA48
    ctx->pc = 0x5EAF4Cu;
    SET_GPR_U32(ctx, 31, 0x5EAF54u);
    ctx->pc = 0x43DA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA48u, 0x5EAF4Cu, 0x5EAF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAF54u;
label_5eaf54:
    // 0x5eaf54: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5EAF54u;
    {
        const bool branch_taken_0x5eaf54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5eaf54) {
            ctx->pc = 0x5EAF90u;
            goto label_5eaf90;
        }
    }
    ctx->pc = 0x5EAF5Cu;
    // 0x5eaf5c: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5EAF5Cu;
    SET_GPR_U32(ctx, 31, 0x5EAF64u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5EAF5Cu, 0x5EAF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAF64u;
label_5eaf64:
    // 0x5eaf64: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5EAF64u;
    {
        const bool branch_taken_0x5eaf64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5eaf64) {
            ctx->pc = 0x5EAF90u;
            goto label_5eaf90;
        }
    }
    ctx->pc = 0x5EAF6Cu;
    // 0x5eaf6c: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x5eaf6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_5eaf70:
    // 0x5eaf70: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5EAF70u;
    {
        const bool branch_taken_0x5eaf70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EAF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EAF70u;
        // 0x5eaf74: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eaf70) {
            ctx->pc = 0x5EAF7Cu;
            goto label_5eaf7c;
        }
    }
    ctx->pc = 0x5EAF78u;
    // 0x5eaf78: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x5eaf78u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_5eaf7c:
    // 0x5eaf7c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x5eaf7cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5eaf80: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x5EAF80u;
    SET_GPR_U32(ctx, 31, 0x5EAF88u);
    ctx->pc = 0x5EAF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAF80u;
    // 0x5eaf84: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x5EAF80u, 0x5EAF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAF88u;
label_5eaf88:
    // 0x5eaf88: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5EAF88u;
    {
        const bool branch_taken_0x5eaf88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EAF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EAF88u;
        // 0x5eaf8c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eaf88) {
            ctx->pc = 0x5EAF9Cu;
            goto label_5eaf9c;
        }
    }
    ctx->pc = 0x5EAF90u;
label_5eaf90:
    // 0x5eaf90: 0xc1062ce  jal         func_418B38
    ctx->pc = 0x5EAF90u;
    SET_GPR_U32(ctx, 31, 0x5EAF98u);
    ctx->pc = 0x418B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418B38u, 0x5EAF90u, 0x5EAF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAF98u;
label_5eaf98:
    // 0x5eaf98: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5eaf98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5eaf9c:
    // 0x5eaf9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5eaf9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5eafa0: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x5eafa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5eafa4: 0x3e00008  jr          $ra
    ctx->pc = 0x5EAFA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EAFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EAFA4u;
        // 0x5eafa8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EAFA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EAFACu;
    // 0x5eafac: 0x0  nop
    ctx->pc = 0x5eafacu;
    // NOP
    // 0x5eafb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5eafb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5eafb4: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x5eafb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5eafb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5eafb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5eafbc: 0xc1ba530  jal         func_6E94C0
    ctx->pc = 0x5EAFBCu;
    SET_GPR_U32(ctx, 31, 0x5EAFC4u);
    ctx->pc = 0x5EAFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAFBCu;
    // 0x5eafc0: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E94C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E94C0u, 0x5EAFBCu, 0x5EAFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAFC4u;
label_5eafc4:
    // 0x5eafc4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5EAFC4u;
    {
        const bool branch_taken_0x5eafc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5eafc4) {
            ctx->pc = 0x5EAFE8u;
            goto label_5eafe8;
        }
    }
    ctx->pc = 0x5EAFCCu;
    // 0x5eafcc: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x5EAFCCu;
    SET_GPR_U32(ctx, 31, 0x5EAFD4u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x5EAFCCu, 0x5EAFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAFD4u;
label_5eafd4:
    // 0x5eafd4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5eafd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eafd8: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x5eafd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5eafdc: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x5eafdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x5eafe0: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x5EAFE0u;
    SET_GPR_U32(ctx, 31, 0x5EAFE8u);
    ctx->pc = 0x5EAFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAFE0u;
    // 0x5eafe4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x5EAFE0u, 0x5EAFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAFE8u;
label_5eafe8:
    // 0x5eafe8: 0xc1bae00  jal         func_6EB800
    ctx->pc = 0x5EAFE8u;
    SET_GPR_U32(ctx, 31, 0x5EAFF0u);
    ctx->pc = 0x6EB800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB800u, 0x5EAFE8u, 0x5EAFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAFF0u;
label_5eaff0:
    // 0x5eaff0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5eaff0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5eaff4: 0x3e00008  jr          $ra
    ctx->pc = 0x5EAFF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EAFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EAFF4u;
        // 0x5eaff8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EAFF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EAFFCu;
    // 0x5eaffc: 0x0  nop
    ctx->pc = 0x5eaffcu;
    // NOP
}
