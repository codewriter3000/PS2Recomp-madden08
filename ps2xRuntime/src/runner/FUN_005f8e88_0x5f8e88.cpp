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

// Function: FUN_005f8e88
// Address: 0x5f8e88 - 0x5f8fb8
void FUN_005f8e88_0x5f8e88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005f8e88_0x5f8e88");
#endif

    switch (ctx->pc) {
        case 0x5f8ee4u: goto label_5f8ee4;
        case 0x5f8efcu: goto label_5f8efc;
        case 0x5f8f08u: goto label_5f8f08;
        case 0x5f8f24u: goto label_5f8f24;
        case 0x5f8f40u: goto label_5f8f40;
        case 0x5f8f58u: goto label_5f8f58;
        case 0x5f8f64u: goto label_5f8f64;
        case 0x5f8f80u: goto label_5f8f80;
        case 0x5f8f90u: goto label_5f8f90;
        case 0x5f8fa8u: goto label_5f8fa8;
        default: break;
    }

    ctx->pc = 0x5f8e88u;

    // 0x5f8e88: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x5f8e88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x5f8e8c: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5f8e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5f8e90: 0x9045dac8  lbu         $a1, -0x2538($v0)
    ctx->pc = 0x5f8e90u;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x8BDAC8u));
    // 0x5f8e94: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x5f8e94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
    // 0x5f8e98: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x5f8e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x5f8e9c: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x5f8e9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x5f8ea0: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x5f8ea0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x5f8ea4: 0x2467e0f0  addiu       $a3, $v1, -0x1F10
    ctx->pc = 0x5f8ea4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959344));
    // 0x5f8ea8: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x5f8ea8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5f8eac: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x5f8eacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5f8eb0: 0x88e4000b  lwl         $a0, 0xB($a3)
    ctx->pc = 0x5f8eb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x5f8eb4: 0x98e40008  lwr         $a0, 0x8($a3)
    ctx->pc = 0x5f8eb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x5f8eb8: 0x80e6000c  lb          $a2, 0xC($a3)
    ctx->pc = 0x5f8eb8u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x8BE0FCu));
    // 0x5f8ebc: 0xb3a20047  sdl         $v0, 0x47($sp)
    ctx->pc = 0x5f8ebcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5f8ec0: 0xb7a20040  sdr         $v0, 0x40($sp)
    ctx->pc = 0x5f8ec0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5f8ec4: 0xaba4004b  swl         $a0, 0x4B($sp)
    ctx->pc = 0x5f8ec4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 75); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x5f8ec8: 0xbba40048  swr         $a0, 0x48($sp)
    ctx->pc = 0x5f8ec8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 72); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x5f8ecc: 0xa3a6004c  sb          $a2, 0x4C($sp)
    ctx->pc = 0x5f8eccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 76), (uint8_t)GPR_U32(ctx, 6));
    // 0x5f8ed0: 0xa3a50050  sb          $a1, 0x50($sp)
    ctx->pc = 0x5f8ed0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 5));
    // 0x5f8ed4: 0x27a40051  addiu       $a0, $sp, 0x51
    ctx->pc = 0x5f8ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 81));
    // 0x5f8ed8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f8ed8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f8edc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5F8EDCu;
    SET_GPR_U32(ctx, 31, 0x5F8EE4u);
    ctx->pc = 0x5F8EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8EDCu;
    // 0x5f8ee0: 0x24060063  addiu       $a2, $zero, 0x63 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5F8EDCu, 0x5F8EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8EE4u;
label_5f8ee4:
    // 0x5f8ee4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x5f8ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x5f8ee8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f8ee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f8eec: 0x90437200  lbu         $v1, 0x7200($v0)
    ctx->pc = 0x5f8eecu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x907200u));
    // 0x5f8ef0: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x5f8ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x5f8ef4: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5F8EF4u;
    SET_GPR_U32(ctx, 31, 0x5F8EFCu);
    ctx->pc = 0x5F8EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8EF4u;
    // 0x5f8ef8: 0xa3a300c0  sb          $v1, 0xC0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 192), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5F8EF4u, 0x5F8EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8EFCu;
label_5f8efc:
    // 0x5f8efc: 0xafbd0030  sw          $sp, 0x30($sp)
    ctx->pc = 0x5f8efcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 29));
    // 0x5f8f00: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F8F00u;
    SET_GPR_U32(ctx, 31, 0x5F8F08u);
    ctx->pc = 0x5F8F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8F00u;
    // 0x5f8f04: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F8F00u, 0x5F8F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8F08u;
label_5f8f08:
    // 0x5f8f08: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5F8F08u;
    {
        const bool branch_taken_0x5f8f08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F8F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8F08u;
        // 0x5f8f0c: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f8f08) {
            ctx->pc = 0x5F8F1Cu;
            goto label_5f8f1c;
        }
    }
    ctx->pc = 0x5F8F10u;
    // 0x5f8f10: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5f8f10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5f8f14: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5F8F14u;
    {
        const bool branch_taken_0x5f8f14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F8F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8F14u;
        // 0x5f8f18: 0x24a5efe0  addiu       $a1, $a1, -0x1020 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f8f14) {
            ctx->pc = 0x5F8F38u;
            goto label_5f8f38;
        }
    }
    ctx->pc = 0x5F8F1Cu;
label_5f8f1c:
    // 0x5f8f1c: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F8F1Cu;
    SET_GPR_U32(ctx, 31, 0x5F8F24u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F8F1Cu, 0x5F8F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8F24u;
label_5f8f24:
    // 0x5f8f24: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5f8f24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f8f28: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5F8F28u;
    {
        const bool branch_taken_0x5f8f28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5F8F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8F28u;
        // 0x5f8f2c: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f8f28) {
            ctx->pc = 0x5F8F48u;
            goto label_5f8f48;
        }
    }
    ctx->pc = 0x5F8F30u;
    // 0x5f8f30: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5f8f30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5f8f34: 0x24a5f020  addiu       $a1, $a1, -0xFE0
    ctx->pc = 0x5f8f34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963232));
label_5f8f38:
    // 0x5f8f38: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5F8F38u;
    SET_GPR_U32(ctx, 31, 0x5F8F40u);
    ctx->pc = 0x5F8F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8F38u;
    // 0x5f8f3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5F8F38u, 0x5F8F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8F40u;
label_5f8f40:
    // 0x5f8f40: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5F8F40u;
    {
        const bool branch_taken_0x5f8f40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F8F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8F40u;
        // 0x5f8f44: 0xafb00018  sw          $s0, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f8f40) {
            ctx->pc = 0x5F8F5Cu;
            goto label_5f8f5c;
        }
    }
    ctx->pc = 0x5F8F48u;
label_5f8f48:
    // 0x5f8f48: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5f8f48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5f8f4c: 0x24a5f060  addiu       $a1, $a1, -0xFA0
    ctx->pc = 0x5f8f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963296));
    // 0x5f8f50: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5F8F50u;
    SET_GPR_U32(ctx, 31, 0x5F8F58u);
    ctx->pc = 0x5F8F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8F50u;
    // 0x5f8f54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5F8F50u, 0x5F8F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8F58u;
label_5f8f58:
    // 0x5f8f58: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x5f8f58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
label_5f8f5c:
    // 0x5f8f5c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5F8F5Cu;
    SET_GPR_U32(ctx, 31, 0x5F8F64u);
    ctx->pc = 0x5F8F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8F5Cu;
    // 0x5f8f60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5F8F5Cu, 0x5F8F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8F64u;
label_5f8f64:
    // 0x5f8f64: 0x27a500c0  addiu       $a1, $sp, 0xC0
    ctx->pc = 0x5f8f64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x5f8f68: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x5f8f68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5f8f6c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x5f8f6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f8f70: 0xafa30034  sw          $v1, 0x34($sp)
    ctx->pc = 0x5f8f70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 3));
    // 0x5f8f74: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x5f8f74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
    // 0x5f8f78: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5F8F78u;
    SET_GPR_U32(ctx, 31, 0x5F8F80u);
    ctx->pc = 0x5F8F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8F78u;
    // 0x5f8f7c: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5F8F78u, 0x5F8F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8F80u;
label_5f8f80:
    // 0x5f8f80: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x5f8f80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5f8f84: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x5f8f84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x5f8f88: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x5F8F88u;
    SET_GPR_U32(ctx, 31, 0x5F8F90u);
    ctx->pc = 0x5F8F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8F88u;
    // 0x5f8f8c: 0xafa30038  sw          $v1, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x5F8F88u, 0x5F8F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8F90u;
label_5f8f90:
    // 0x5f8f90: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f8f90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f8f94: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x5f8f94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5f8f98: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x5f8f98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x5f8f9c: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x5f8f9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f8fa0: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x5F8FA0u;
    SET_GPR_U32(ctx, 31, 0x5F8FA8u);
    ctx->pc = 0x5F8FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8FA0u;
    // 0x5f8fa4: 0x27a80030  addiu       $t0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x5F8FA0u, 0x5F8FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8FA8u;
label_5f8fa8:
    // 0x5f8fa8: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x5f8fa8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x5f8fac: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x5f8facu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x5f8fb0: 0x3e00008  jr          $ra
    ctx->pc = 0x5F8FB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F8FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8FB0u;
        // 0x5f8fb4: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F8FB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F8FB8u;
}
