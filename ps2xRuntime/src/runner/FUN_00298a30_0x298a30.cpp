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

// Function: FUN_00298a30
// Address: 0x298a30 - 0x298b10
void FUN_00298a30_0x298a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00298a30_0x298a30");
#endif

    switch (ctx->pc) {
        case 0x298a90u: goto label_298a90;
        case 0x298ac4u: goto label_298ac4;
        case 0x298adcu: goto label_298adc;
        case 0x298afcu: goto label_298afc;
        default: break;
    }

    ctx->pc = 0x298a30u;

    // 0x298a30: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x298a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x298a34: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x298a34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x298a38: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x298a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x298a3c: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x298a3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x298a40: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x298a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x298a44: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x298a44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298a48: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x298a48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x298a4c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x298a4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298a50: 0x244996c0  addiu       $t1, $v0, -0x6940
    ctx->pc = 0x298a50u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940352));
    // 0x298a54: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x298a54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x298a58: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x298a58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x298a5c: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x298a5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x298a60: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x298a60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x298a64: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x298a64u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x1696CCu));
    // 0x298a68: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x298a68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x298a6c: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x298a6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x298a70: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x298a70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x298a74: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x298a74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x298a78: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x298a78u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x298a7c: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x298a7cu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x1696CDu));
    // 0x298a80: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x298a80u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x298a84: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x298a84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x298a88: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x298A88u;
    SET_GPR_U32(ctx, 31, 0x298A90u);
    ctx->pc = 0x298A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x298A88u;
    // 0x298a8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x298A88u, 0x298A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298A90u;
label_298a90:
    // 0x298a90: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x298a90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x298a94: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x298a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x298a98: 0x12020012  beq         $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x298A98u;
    {
        const bool branch_taken_0x298a98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x298A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298A98u;
        // 0x298a9c: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298a98) {
            ctx->pc = 0x298AE4u;
            goto label_298ae4;
        }
    }
    ctx->pc = 0x298AA0u;
    // 0x298aa0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x298aa0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x298aa4: 0x8cc62f00  lw          $a2, 0x2F00($a2)
    ctx->pc = 0x298aa4u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912F00u));
    // 0x298aa8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x298aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x298aac: 0x24a59e68  addiu       $a1, $a1, -0x6198
    ctx->pc = 0x298aacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942312));
    // 0x298ab0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x298ab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298ab4: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x298ab4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x298ab8: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x298ab8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298abc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x298ABCu;
    SET_GPR_U32(ctx, 31, 0x298AC4u);
    ctx->pc = 0x298AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x298ABCu;
    // 0x298ac0: 0x27a80024  addiu       $t0, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x298ABCu, 0x298AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298AC4u;
label_298ac4:
    // 0x298ac4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x298ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x298ac8: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x298ac8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x298acc: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x298accu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x298ad0: 0x24a5d298  addiu       $a1, $a1, -0x2D68
    ctx->pc = 0x298ad0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955672));
    // 0x298ad4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x298AD4u;
    SET_GPR_U32(ctx, 31, 0x298ADCu);
    ctx->pc = 0x298AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x298AD4u;
    // 0x298ad8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x298AD4u, 0x298ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298ADCu;
label_298adc:
    // 0x298adc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x298ADCu;
    {
        const bool branch_taken_0x298adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298ADCu;
        // 0x298ae0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298adc) {
            ctx->pc = 0x298AF4u;
            goto label_298af4;
        }
    }
    ctx->pc = 0x298AE4u;
label_298ae4:
    // 0x298ae4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x298ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x298ae8: 0x9443d330  lhu         $v1, -0x2CD0($v0)
    ctx->pc = 0x298ae8u;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x90D330u));
    // 0x298aec: 0xa7a30000  sh          $v1, 0x0($sp)
    ctx->pc = 0x298aecu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x298af0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x298af0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_298af4:
    // 0x298af4: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x298AF4u;
    SET_GPR_U32(ctx, 31, 0x298AFCu);
    ctx->pc = 0x298AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x298AF4u;
    // 0x298af8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x298AF4u, 0x298AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298AFCu;
label_298afc:
    // 0x298afc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x298afcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x298b00: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x298b00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x298b04: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x298b04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x298b08: 0x3e00008  jr          $ra
    ctx->pc = 0x298B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x298B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298B08u;
        // 0x298b0c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x298B08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x298B10u;
}
