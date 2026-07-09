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

// Function: sub_00288BC0
// Address: 0x288bc0 - 0x288c88
void sub_00288BC0_0x288bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00288BC0_0x288bc0");
#endif

    switch (ctx->pc) {
        case 0x288c28u: goto label_288c28;
        case 0x288c40u: goto label_288c40;
        case 0x288c48u: goto label_288c48;
        case 0x288c6cu: goto label_288c6c;
        default: break;
    }

    ctx->pc = 0x288bc0u;

    // 0x288bc0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x288bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x288bc4: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x288bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x288bc8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x288bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x288bcc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x288bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x288bd0: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x288bd0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x288bd4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x288bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x288bd8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x288bd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288bdc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x288bdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x288be0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x288be0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288be4: 0x24494da0  addiu       $t1, $v0, 0x4DA0
    ctx->pc = 0x288be4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 19872));
    // 0x288be8: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x288be8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x288bec: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x288becu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x288bf0: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x288bf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x288bf4: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x288bf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x288bf8: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x288bf8u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x164DACu));
    // 0x288bfc: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x288bfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x288c00: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x288c00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x288c04: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x288c04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x288c08: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x288c08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x288c0c: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x288c0cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x288c10: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x288c10u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x164DADu));
    // 0x288c14: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x288c14u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x288c18: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x288c18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x288c1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x288c1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288c20: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x288C20u;
    SET_GPR_U32(ctx, 31, 0x288C28u);
    ctx->pc = 0x288C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x288C20u;
    // 0x288c24: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x288C20u, 0x288C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288C28u;
label_288c28:
    // 0x288c28: 0x2e020016  sltiu       $v0, $s0, 0x16
    ctx->pc = 0x288c28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
    // 0x288c2c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x288C2Cu;
    {
        const bool branch_taken_0x288c2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x288C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288C2Cu;
        // 0x288c30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288c2c) {
            ctx->pc = 0x288C50u;
            goto label_288c50;
        }
    }
    ctx->pc = 0x288C34u;
    // 0x288c34: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x288c34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288c38: 0xc1a0e66  jal         func_683998
    ctx->pc = 0x288C38u;
    SET_GPR_U32(ctx, 31, 0x288C40u);
    ctx->pc = 0x288C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x288C38u;
    // 0x288c3c: 0xa790f7c8  sh          $s0, -0x838($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965192), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683998u, 0x288C38u, 0x288C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288C40u;
label_288c40:
    // 0x288c40: 0xc0a255e  jal         func_289578
    ctx->pc = 0x288C40u;
    SET_GPR_U32(ctx, 31, 0x288C48u);
    ctx->pc = 0x289578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289578u, 0x288C40u, 0x288C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288C48u;
label_288c48:
    // 0x288c48: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x288C48u;
    {
        const bool branch_taken_0x288c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288C48u;
        // 0x288c4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288c48) {
            ctx->pc = 0x288C60u;
            goto label_288c60;
        }
    }
    ctx->pc = 0x288C50u;
label_288c50:
    // 0x288c50: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x288c50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x288c54: 0x9443cf18  lhu         $v1, -0x30E8($v0)
    ctx->pc = 0x288c54u;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x90CF18u));
    // 0x288c58: 0xa7a30000  sh          $v1, 0x0($sp)
    ctx->pc = 0x288c58u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x288c5c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x288c5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_288c60:
    // 0x288c60: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x288c60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288c64: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x288C64u;
    SET_GPR_U32(ctx, 31, 0x288C6Cu);
    ctx->pc = 0x288C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x288C64u;
    // 0x288c68: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x288C64u, 0x288C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288C6Cu;
label_288c6c:
    // 0x288c6c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x288c6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x288c70: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x288c70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x288c74: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x288c74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x288c78: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x288c78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x288c7c: 0x3e00008  jr          $ra
    ctx->pc = 0x288C7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x288C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288C7Cu;
        // 0x288c80: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x288C7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x288C84u;
    // 0x288c84: 0x0  nop
    ctx->pc = 0x288c84u;
    // NOP
}
