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

// Function: FUN_00240dd0
// Address: 0x240dd0 - 0x240ff0
void FUN_00240dd0_0x240dd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00240dd0_0x240dd0");
#endif

    switch (ctx->pc) {
        case 0x240e40u: goto label_240e40;
        case 0x240e8cu: goto label_240e8c;
        case 0x240ebcu: goto label_240ebc;
        case 0x240ed8u: goto label_240ed8;
        case 0x240f1cu: goto label_240f1c;
        case 0x240f44u: goto label_240f44;
        case 0x240f6cu: goto label_240f6c;
        case 0x240f7cu: goto label_240f7c;
        case 0x240f94u: goto label_240f94;
        case 0x240fb0u: goto label_240fb0;
        case 0x240fd4u: goto label_240fd4;
        default: break;
    }

    ctx->pc = 0x240dd0u;

    // 0x240dd0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x240dd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x240dd4: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x240dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x240dd8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x240dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x240ddc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x240ddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x240de0: 0x30b0ffff  andi        $s0, $a1, 0xFFFF
    ctx->pc = 0x240de0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x240de4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x240de4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x240de8: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x240de8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x240dec: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x240decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x240df0: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x240df0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240df4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x240df4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x240df8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x240df8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240dfc: 0x2449c790  addiu       $t1, $v0, -0x3870
    ctx->pc = 0x240dfcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952848));
    // 0x240e00: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x240e00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x240e04: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x240e04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x240e08: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x240e08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x240e0c: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x240e0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x240e10: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x240e10u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x14C79Cu));
    // 0x240e14: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x240e14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x240e18: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x240e18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x240e1c: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x240e1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x240e20: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x240e20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x240e24: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x240e24u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x240e28: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x240e28u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x14C79Du));
    // 0x240e2c: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x240e2cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x240e30: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x240e30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x240e34: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x240e34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240e38: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x240E38u;
    SET_GPR_U32(ctx, 31, 0x240E40u);
    ctx->pc = 0x240E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240E38u;
    // 0x240e3c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x240E38u, 0x240E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240E40u;
label_240e40:
    // 0x240e40: 0x9382e0bc  lbu         $v0, -0x1F44($gp)
    ctx->pc = 0x240e40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294959292)));
    // 0x240e44: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x240e44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x240e48: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x240E48u;
    {
        const bool branch_taken_0x240e48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x240E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240E48u;
        // 0x240e4c: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240e48) {
            ctx->pc = 0x240EE0u;
            goto label_240ee0;
        }
    }
    ctx->pc = 0x240E50u;
    // 0x240e50: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x240e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x240e54: 0x12220058  beq         $s1, $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x240E54u;
    {
        const bool branch_taken_0x240e54 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x240E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240E54u;
        // 0x240e58: 0x2e020011  sltiu       $v0, $s0, 0x11 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x240e54) {
            ctx->pc = 0x240FB8u;
            goto label_240fb8;
        }
    }
    ctx->pc = 0x240E5Cu;
    // 0x240e5c: 0x10400056  beqz        $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x240E5Cu;
    {
        const bool branch_taken_0x240e5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x240E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240E5Cu;
        // 0x240e60: 0x3c020015  lui         $v0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240e5c) {
            ctx->pc = 0x240FB8u;
            goto label_240fb8;
        }
    }
    ctx->pc = 0x240E64u;
    // 0x240e64: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x240e64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x240e68: 0x2442e268  addiu       $v0, $v0, -0x1D98
    ctx->pc = 0x240e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959720));
    // 0x240e6c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x240e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x240e70: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x240e70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x240e74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x240e74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240e78: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x240e78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x240e7c: 0x24a5d790  addiu       $a1, $a1, -0x2870
    ctx->pc = 0x240e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956944));
    // 0x240e80: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x240e80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x240e84: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x240E84u;
    SET_GPR_U32(ctx, 31, 0x240E8Cu);
    ctx->pc = 0x240E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240E84u;
    // 0x240e88: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x240E84u, 0x240E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240E8Cu;
label_240e8c:
    // 0x240e8c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x240e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x240e90: 0x10600028  beqz        $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x240E90u;
    {
        const bool branch_taken_0x240e90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x240E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240E90u;
        // 0x240e94: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240e90) {
            ctx->pc = 0x240F34u;
            goto label_240f34;
        }
    }
    ctx->pc = 0x240E98u;
    // 0x240e98: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x240e98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x240e9c: 0x10820025  beq         $a0, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x240E9Cu;
    {
        const bool branch_taken_0x240e9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x240EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240E9Cu;
        // 0x240ea0: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240e9c) {
            ctx->pc = 0x240F34u;
            goto label_240f34;
        }
    }
    ctx->pc = 0x240EA4u;
    // 0x240ea4: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x240ea4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x240ea8: 0x24a5d7f0  addiu       $a1, $a1, -0x2810
    ctx->pc = 0x240ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957040));
    // 0x240eac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x240eacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240eb0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x240eb0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240eb4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x240EB4u;
    SET_GPR_U32(ctx, 31, 0x240EBCu);
    ctx->pc = 0x240EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240EB4u;
    // 0x240eb8: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x240EB4u, 0x240EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240EBCu;
label_240ebc:
    // 0x240ebc: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x240ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x240ec0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x240ec0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x240ec4: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x240ec4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x240ec8: 0x24a5b690  addiu       $a1, $a1, -0x4970
    ctx->pc = 0x240ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948496));
    // 0x240ecc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x240eccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240ed0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x240ED0u;
    SET_GPR_U32(ctx, 31, 0x240ED8u);
    ctx->pc = 0x240ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240ED0u;
    // 0x240ed4: 0x663023  subu        $a2, $v1, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x240ED0u, 0x240ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240ED8u;
label_240ed8:
    // 0x240ed8: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x240ED8u;
    {
        const bool branch_taken_0x240ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240ED8u;
        // 0x240edc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240ed8) {
            ctx->pc = 0x240FC8u;
            goto label_240fc8;
        }
    }
    ctx->pc = 0x240EE0u;
label_240ee0:
    // 0x240ee0: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x240ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x240ee4: 0x12220034  beq         $s1, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x240EE4u;
    {
        const bool branch_taken_0x240ee4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x240EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240EE4u;
        // 0x240ee8: 0x2e020016  sltiu       $v0, $s0, 0x16 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x240ee4) {
            ctx->pc = 0x240FB8u;
            goto label_240fb8;
        }
    }
    ctx->pc = 0x240EECu;
    // 0x240eec: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x240EECu;
    {
        const bool branch_taken_0x240eec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x240EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240EECu;
        // 0x240ef0: 0x3c020015  lui         $v0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240eec) {
            ctx->pc = 0x240FB8u;
            goto label_240fb8;
        }
    }
    ctx->pc = 0x240EF4u;
    // 0x240ef4: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x240ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x240ef8: 0x2442e208  addiu       $v0, $v0, -0x1DF8
    ctx->pc = 0x240ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959624));
    // 0x240efc: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x240efcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x240f00: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x240f00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x240f04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x240f04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240f08: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x240f08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x240f0c: 0x24a5d7c0  addiu       $a1, $a1, -0x2840
    ctx->pc = 0x240f0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956992));
    // 0x240f10: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x240f10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x240f14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x240F14u;
    SET_GPR_U32(ctx, 31, 0x240F1Cu);
    ctx->pc = 0x240F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240F14u;
    // 0x240f18: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x240F14u, 0x240F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240F1Cu;
label_240f1c:
    // 0x240f1c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x240f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x240f20: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x240F20u;
    {
        const bool branch_taken_0x240f20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x240F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240F20u;
        // 0x240f24: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240f20) {
            ctx->pc = 0x240F34u;
            goto label_240f34;
        }
    }
    ctx->pc = 0x240F28u;
    // 0x240f28: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x240f28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x240f2c: 0x54820007  bnel        $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x240F2Cu;
    {
        const bool branch_taken_0x240f2c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x240f2c) {
            ctx->pc = 0x240F30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x240F2Cu;
            // 0x240f30: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x240F4Cu;
            goto label_240f4c;
        }
    }
    ctx->pc = 0x240F34u;
label_240f34:
    // 0x240f34: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x240f34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x240f38: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x240f38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240f3c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x240F3Cu;
    SET_GPR_U32(ctx, 31, 0x240F44u);
    ctx->pc = 0x240F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240F3Cu;
    // 0x240f40: 0x24a5b840  addiu       $a1, $a1, -0x47C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x240F3Cu, 0x240F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240F44u;
label_240f44:
    // 0x240f44: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x240F44u;
    {
        const bool branch_taken_0x240f44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240F44u;
        // 0x240f48: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240f44) {
            ctx->pc = 0x240FC8u;
            goto label_240fc8;
        }
    }
    ctx->pc = 0x240F4Cu;
label_240f4c:
    // 0x240f4c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x240f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x240f50: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x240f50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x240f54: 0x27a80018  addiu       $t0, $sp, 0x18
    ctx->pc = 0x240f54u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x240f58: 0x27a9001c  addiu       $t1, $sp, 0x1C
    ctx->pc = 0x240f58u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x240f5c: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x240f5cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240f60: 0x24a5d820  addiu       $a1, $a1, -0x27E0
    ctx->pc = 0x240f60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957088));
    // 0x240f64: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x240F64u;
    SET_GPR_U32(ctx, 31, 0x240F6Cu);
    ctx->pc = 0x240F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240F64u;
    // 0x240f68: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x240F64u, 0x240F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240F6Cu;
label_240f6c:
    // 0x240f6c: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x240f6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x240f70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x240f70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240f74: 0xc150678  jal         func_5419E0
    ctx->pc = 0x240F74u;
    SET_GPR_U32(ctx, 31, 0x240F7Cu);
    ctx->pc = 0x240F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240F74u;
    // 0x240f78: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5419E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5419E0u, 0x240F74u, 0x240F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240F7Cu;
label_240f7c:
    // 0x240f7c: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x240f7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x240f80: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x240f80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240f84: 0x8fa5001c  lw          $a1, 0x1C($sp)
    ctx->pc = 0x240f84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x240f88: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x240f88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x240f8c: 0xc15069c  jal         func_541A70
    ctx->pc = 0x240F8Cu;
    SET_GPR_U32(ctx, 31, 0x240F94u);
    ctx->pc = 0x240F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240F8Cu;
    // 0x240f90: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x541A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x541A70u, 0x240F8Cu, 0x240F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240F94u;
label_240f94:
    // 0x240f94: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x240f94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x240f98: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x240f98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x240f9c: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x240f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x240fa0: 0x24a5b690  addiu       $a1, $a1, -0x4970
    ctx->pc = 0x240fa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948496));
    // 0x240fa4: 0x463023  subu        $a2, $v0, $a2
    ctx->pc = 0x240fa4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x240fa8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x240FA8u;
    SET_GPR_U32(ctx, 31, 0x240FB0u);
    ctx->pc = 0x240FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240FA8u;
    // 0x240fac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x240FA8u, 0x240FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240FB0u;
label_240fb0:
    // 0x240fb0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x240FB0u;
    {
        const bool branch_taken_0x240fb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240FB0u;
        // 0x240fb4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240fb0) {
            ctx->pc = 0x240FC8u;
            goto label_240fc8;
        }
    }
    ctx->pc = 0x240FB8u;
label_240fb8:
    // 0x240fb8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x240fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x240fbc: 0x9443b698  lhu         $v1, -0x4968($v0)
    ctx->pc = 0x240fbcu;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x90B698u));
    // 0x240fc0: 0xa7a30000  sh          $v1, 0x0($sp)
    ctx->pc = 0x240fc0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x240fc4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x240fc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_240fc8:
    // 0x240fc8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x240fc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240fcc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x240FCCu;
    SET_GPR_U32(ctx, 31, 0x240FD4u);
    ctx->pc = 0x240FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240FCCu;
    // 0x240fd0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x240FCCu, 0x240FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240FD4u;
label_240fd4:
    // 0x240fd4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x240fd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x240fd8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x240fd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x240fdc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x240fdcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x240fe0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x240fe0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x240fe4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x240fe4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x240fe8: 0x3e00008  jr          $ra
    ctx->pc = 0x240FE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240FE8u;
        // 0x240fec: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240FE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x240FF0u;
}
