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

// Function: FUN_00298958
// Address: 0x298958 - 0x298a30
void FUN_00298958_0x298958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00298958_0x298958");
#endif

    switch (ctx->pc) {
        case 0x2989b8u: goto label_2989b8;
        case 0x2989e0u: goto label_2989e0;
        case 0x2989fcu: goto label_2989fc;
        case 0x298a1cu: goto label_298a1c;
        default: break;
    }

    ctx->pc = 0x298958u;

    // 0x298958: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x298958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x29895c: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x29895cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x298960: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x298960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x298964: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x298964u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x298968: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x298968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x29896c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x29896cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298970: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x298970u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x298974: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x298974u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298978: 0x244996c0  addiu       $t1, $v0, -0x6940
    ctx->pc = 0x298978u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940352));
    // 0x29897c: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x29897cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x298980: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x298980u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x298984: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x298984u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x298988: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x298988u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x29898c: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x29898cu;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x1696CCu));
    // 0x298990: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x298990u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x298994: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x298994u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x298998: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x298998u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x29899c: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x29899cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2989a0: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x2989a0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x2989a4: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x2989a4u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x1696CDu));
    // 0x2989a8: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x2989a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x2989ac: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x2989acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x2989b0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2989B0u;
    SET_GPR_U32(ctx, 31, 0x2989B8u);
    ctx->pc = 0x2989B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2989B0u;
    // 0x2989b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2989B0u, 0x2989B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2989B8u;
label_2989b8:
    // 0x2989b8: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x2989b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x2989bc: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x2989bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x2989c0: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x2989c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x2989c4: 0x1202000f  beq         $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2989C4u;
    {
        const bool branch_taken_0x2989c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2989C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2989C4u;
        // 0x2989c8: 0xafa00028  sw          $zero, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2989c4) {
            ctx->pc = 0x298A04u;
            goto label_298a04;
        }
    }
    ctx->pc = 0x2989CCu;
    // 0x2989cc: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x2989ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2989d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2989d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2989d4: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x2989d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x2989d8: 0xc0a620c  jal         func_298830
    ctx->pc = 0x2989D8u;
    SET_GPR_U32(ctx, 31, 0x2989E0u);
    ctx->pc = 0x2989DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2989D8u;
    // 0x2989dc: 0x27a70028  addiu       $a3, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x298830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x298830u, 0x2989D8u, 0x2989E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2989E0u;
label_2989e0:
    // 0x2989e0: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2989e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2989e4: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x2989e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2989e8: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x2989e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x2989ec: 0x24a58f58  addiu       $a1, $a1, -0x70A8
    ctx->pc = 0x2989ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938456));
    // 0x2989f0: 0x8fa80028  lw          $t0, 0x28($sp)
    ctx->pc = 0x2989f0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2989f4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2989F4u;
    SET_GPR_U32(ctx, 31, 0x2989FCu);
    ctx->pc = 0x2989F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2989F4u;
    // 0x2989f8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2989F4u, 0x2989FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2989FCu;
label_2989fc:
    // 0x2989fc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2989FCu;
    {
        const bool branch_taken_0x2989fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2989FCu;
        // 0x298a00: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2989fc) {
            ctx->pc = 0x298A14u;
            goto label_298a14;
        }
    }
    ctx->pc = 0x298A04u;
label_298a04:
    // 0x298a04: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x298a04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x298a08: 0x9443d330  lhu         $v1, -0x2CD0($v0)
    ctx->pc = 0x298a08u;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x90D330u));
    // 0x298a0c: 0xa7a30000  sh          $v1, 0x0($sp)
    ctx->pc = 0x298a0cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x298a10: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x298a10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_298a14:
    // 0x298a14: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x298A14u;
    SET_GPR_U32(ctx, 31, 0x298A1Cu);
    ctx->pc = 0x298A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x298A14u;
    // 0x298a18: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x298A14u, 0x298A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298A1Cu;
label_298a1c:
    // 0x298a1c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x298a1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x298a20: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x298a20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x298a24: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x298a24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x298a28: 0x3e00008  jr          $ra
    ctx->pc = 0x298A28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x298A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298A28u;
        // 0x298a2c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x298A28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x298A30u;
}
