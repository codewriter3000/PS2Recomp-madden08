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

// Function: FUN_00298b10
// Address: 0x298b10 - 0x298bf0
void FUN_00298b10_0x298b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00298b10_0x298b10");
#endif

    switch (ctx->pc) {
        case 0x298b70u: goto label_298b70;
        case 0x298ba4u: goto label_298ba4;
        case 0x298bbcu: goto label_298bbc;
        case 0x298bdcu: goto label_298bdc;
        default: break;
    }

    ctx->pc = 0x298b10u;

    // 0x298b10: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x298b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x298b14: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x298b14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x298b18: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x298b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x298b1c: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x298b1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x298b20: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x298b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x298b24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x298b24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298b28: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x298b28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x298b2c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x298b2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298b30: 0x244996c0  addiu       $t1, $v0, -0x6940
    ctx->pc = 0x298b30u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940352));
    // 0x298b34: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x298b34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x298b38: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x298b38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x298b3c: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x298b3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x298b40: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x298b40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x298b44: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x298b44u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x1696CCu));
    // 0x298b48: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x298b48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x298b4c: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x298b4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x298b50: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x298b50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x298b54: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x298b54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x298b58: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x298b58u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x298b5c: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x298b5cu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x1696CDu));
    // 0x298b60: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x298b60u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x298b64: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x298b64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x298b68: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x298B68u;
    SET_GPR_U32(ctx, 31, 0x298B70u);
    ctx->pc = 0x298B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x298B68u;
    // 0x298b6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x298B68u, 0x298B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298B70u;
label_298b70:
    // 0x298b70: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x298b70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x298b74: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x298b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x298b78: 0x12020012  beq         $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x298B78u;
    {
        const bool branch_taken_0x298b78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x298B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298B78u;
        // 0x298b7c: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298b78) {
            ctx->pc = 0x298BC4u;
            goto label_298bc4;
        }
    }
    ctx->pc = 0x298B80u;
    // 0x298b80: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x298b80u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x298b84: 0x8cc62f00  lw          $a2, 0x2F00($a2)
    ctx->pc = 0x298b84u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912F00u));
    // 0x298b88: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x298b88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x298b8c: 0x24a59eb8  addiu       $a1, $a1, -0x6148
    ctx->pc = 0x298b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942392));
    // 0x298b90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x298b90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298b94: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x298b94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x298b98: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x298b98u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298b9c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x298B9Cu;
    SET_GPR_U32(ctx, 31, 0x298BA4u);
    ctx->pc = 0x298BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x298B9Cu;
    // 0x298ba0: 0x27a80024  addiu       $t0, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x298B9Cu, 0x298BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298BA4u;
label_298ba4:
    // 0x298ba4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x298ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x298ba8: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x298ba8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x298bac: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x298bacu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x298bb0: 0x24a5d298  addiu       $a1, $a1, -0x2D68
    ctx->pc = 0x298bb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955672));
    // 0x298bb4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x298BB4u;
    SET_GPR_U32(ctx, 31, 0x298BBCu);
    ctx->pc = 0x298BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x298BB4u;
    // 0x298bb8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x298BB4u, 0x298BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298BBCu;
label_298bbc:
    // 0x298bbc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x298BBCu;
    {
        const bool branch_taken_0x298bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298BBCu;
        // 0x298bc0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298bbc) {
            ctx->pc = 0x298BD4u;
            goto label_298bd4;
        }
    }
    ctx->pc = 0x298BC4u;
label_298bc4:
    // 0x298bc4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x298bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x298bc8: 0x9443d330  lhu         $v1, -0x2CD0($v0)
    ctx->pc = 0x298bc8u;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x90D330u));
    // 0x298bcc: 0xa7a30000  sh          $v1, 0x0($sp)
    ctx->pc = 0x298bccu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x298bd0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x298bd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_298bd4:
    // 0x298bd4: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x298BD4u;
    SET_GPR_U32(ctx, 31, 0x298BDCu);
    ctx->pc = 0x298BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x298BD4u;
    // 0x298bd8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x298BD4u, 0x298BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298BDCu;
label_298bdc:
    // 0x298bdc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x298bdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x298be0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x298be0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x298be4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x298be4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x298be8: 0x3e00008  jr          $ra
    ctx->pc = 0x298BE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x298BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298BE8u;
        // 0x298bec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x298BE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x298BF0u;
}
