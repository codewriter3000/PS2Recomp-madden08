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

// Function: FUN_00288ad0
// Address: 0x288ad0 - 0x288bc0
void FUN_00288ad0_0x288ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00288ad0_0x288ad0");
#endif

    switch (ctx->pc) {
        case 0x288b38u: goto label_288b38;
        case 0x288b6cu: goto label_288b6c;
        case 0x288b74u: goto label_288b74;
        case 0x288ba4u: goto label_288ba4;
        default: break;
    }

    ctx->pc = 0x288ad0u;

    // 0x288ad0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x288ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x288ad4: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x288ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x288ad8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x288ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x288adc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x288adcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x288ae0: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x288ae0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x288ae4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x288ae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x288ae8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x288ae8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288aec: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x288aecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x288af0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x288af0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288af4: 0x24494da0  addiu       $t1, $v0, 0x4DA0
    ctx->pc = 0x288af4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 19872));
    // 0x288af8: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x288af8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x288afc: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x288afcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x288b00: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x288b00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x288b04: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x288b04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x288b08: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x288b08u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x164DACu));
    // 0x288b0c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x288b0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x288b10: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x288b10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x288b14: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x288b14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x288b18: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x288b18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x288b1c: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x288b1cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x288b20: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x288b20u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x164DADu));
    // 0x288b24: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x288b24u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x288b28: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x288b28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x288b2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x288b2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288b30: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x288B30u;
    SET_GPR_U32(ctx, 31, 0x288B38u);
    ctx->pc = 0x288B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x288B30u;
    // 0x288b34: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x288B30u, 0x288B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288B38u;
label_288b38:
    // 0x288b38: 0x9782f7c4  lhu         $v0, -0x83C($gp)
    ctx->pc = 0x288b38u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965188)));
    // 0x288b3c: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x288b3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x288b40: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x288B40u;
    {
        const bool branch_taken_0x288b40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x288B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288B40u;
        // 0x288b44: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288b40) {
            ctx->pc = 0x288B7Cu;
            goto label_288b7c;
        }
    }
    ctx->pc = 0x288B48u;
    // 0x288b48: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x288b48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x288b4c: 0x244258b8  addiu       $v0, $v0, 0x58B8
    ctx->pc = 0x288b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22712));
    // 0x288b50: 0x24a55330  addiu       $a1, $a1, 0x5330
    ctx->pc = 0x288b50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21296));
    // 0x288b54: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x288b54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288b58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x288b58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288b5c: 0x2787f7bc  addiu       $a3, $gp, -0x844
    ctx->pc = 0x288b5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294965180));
    // 0x288b60: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x288b60u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288b64: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x288B64u;
    SET_GPR_U32(ctx, 31, 0x288B6Cu);
    ctx->pc = 0x288B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x288B64u;
    // 0x288b68: 0xa4500004  sh          $s0, 0x4($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x288B64u, 0x288B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288B6Cu;
label_288b6c:
    // 0x288b6c: 0xc0a255e  jal         func_289578
    ctx->pc = 0x288B6Cu;
    SET_GPR_U32(ctx, 31, 0x288B74u);
    ctx->pc = 0x289578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289578u, 0x288B6Cu, 0x288B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288B74u;
label_288b74:
    // 0x288b74: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x288B74u;
    {
        const bool branch_taken_0x288b74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288B74u;
        // 0x288b78: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288b74) {
            ctx->pc = 0x288B98u;
            goto label_288b98;
        }
    }
    ctx->pc = 0x288B7Cu;
label_288b7c:
    // 0x288b7c: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x288b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x288b80: 0x24435370  addiu       $v1, $v0, 0x5370
    ctx->pc = 0x288b80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 21360));
    // 0x288b84: 0xdc445370  ld          $a0, 0x5370($v0)
    ctx->pc = 0x288b84u;
    SET_GPR_U64(ctx, 4, FAST_READ64(0x165370u));
    // 0x288b88: 0x90650008  lbu         $a1, 0x8($v1)
    ctx->pc = 0x288b88u;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x165378u));
    // 0x288b8c: 0xffa40000  sd          $a0, 0x0($sp)
    ctx->pc = 0x288b8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
    // 0x288b90: 0xa3a50008  sb          $a1, 0x8($sp)
    ctx->pc = 0x288b90u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 5));
    // 0x288b94: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x288b94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_288b98:
    // 0x288b98: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x288b98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288b9c: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x288B9Cu;
    SET_GPR_U32(ctx, 31, 0x288BA4u);
    ctx->pc = 0x288BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x288B9Cu;
    // 0x288ba0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x288B9Cu, 0x288BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288BA4u;
label_288ba4:
    // 0x288ba4: 0x8f82f7bc  lw          $v0, -0x844($gp)
    ctx->pc = 0x288ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965180)));
    // 0x288ba8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x288ba8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x288bac: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x288bacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x288bb0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x288bb0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x288bb4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x288bb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x288bb8: 0x3e00008  jr          $ra
    ctx->pc = 0x288BB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x288BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288BB8u;
        // 0x288bbc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x288BB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x288BC0u;
}
