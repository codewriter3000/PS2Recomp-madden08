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

// Function: FUN_00288c98
// Address: 0x288c98 - 0x288d60
void FUN_00288c98_0x288c98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00288c98_0x288c98");
#endif

    switch (ctx->pc) {
        case 0x288d00u: goto label_288d00;
        case 0x288d24u: goto label_288d24;
        case 0x288d48u: goto label_288d48;
        default: break;
    }

    ctx->pc = 0x288c98u;

    // 0x288c98: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x288c98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x288c9c: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x288c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x288ca0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x288ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x288ca4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x288ca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x288ca8: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x288ca8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x288cac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x288cacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x288cb0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x288cb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288cb4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x288cb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x288cb8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x288cb8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288cbc: 0x24494da0  addiu       $t1, $v0, 0x4DA0
    ctx->pc = 0x288cbcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 19872));
    // 0x288cc0: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x288cc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x288cc4: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x288cc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x288cc8: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x288cc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x288ccc: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x288cccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x288cd0: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x288cd0u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x164DACu));
    // 0x288cd4: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x288cd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x288cd8: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x288cd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x288cdc: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x288cdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x288ce0: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x288ce0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x288ce4: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x288ce4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x288ce8: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x288ce8u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x164DADu));
    // 0x288cec: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x288cecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x288cf0: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x288cf0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x288cf4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x288cf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288cf8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x288CF8u;
    SET_GPR_U32(ctx, 31, 0x288D00u);
    ctx->pc = 0x288CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x288CF8u;
    // 0x288cfc: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x288CF8u, 0x288D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288D00u;
label_288d00:
    // 0x288d00: 0x2e02001c  sltiu       $v0, $s0, 0x1C
    ctx->pc = 0x288d00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)28) ? 1 : 0);
    // 0x288d04: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x288D04u;
    {
        const bool branch_taken_0x288d04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x288D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288D04u;
        // 0x288d08: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288d04) {
            ctx->pc = 0x288D2Cu;
            goto label_288d2c;
        }
    }
    ctx->pc = 0x288D0Cu;
    // 0x288d0c: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x288d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x288d10: 0x244258d8  addiu       $v0, $v0, 0x58D8
    ctx->pc = 0x288d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22744));
    // 0x288d14: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x288d14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288d18: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x288d18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x288d1c: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x288D1Cu;
    SET_GPR_U32(ctx, 31, 0x288D24u);
    ctx->pc = 0x288D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x288D1Cu;
    // 0x288d20: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x288D1Cu, 0x288D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288D24u;
label_288d24:
    // 0x288d24: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x288D24u;
    {
        const bool branch_taken_0x288d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288D24u;
        // 0x288d28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288d24) {
            ctx->pc = 0x288D3Cu;
            goto label_288d3c;
        }
    }
    ctx->pc = 0x288D2Cu;
label_288d2c:
    // 0x288d2c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x288d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x288d30: 0x9443cf18  lhu         $v1, -0x30E8($v0)
    ctx->pc = 0x288d30u;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x90CF18u));
    // 0x288d34: 0xa7a30000  sh          $v1, 0x0($sp)
    ctx->pc = 0x288d34u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x288d38: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x288d38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_288d3c:
    // 0x288d3c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x288d3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288d40: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x288D40u;
    SET_GPR_U32(ctx, 31, 0x288D48u);
    ctx->pc = 0x288D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x288D40u;
    // 0x288d44: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x288D40u, 0x288D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288D48u;
label_288d48:
    // 0x288d48: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x288d48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x288d4c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x288d4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x288d50: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x288d50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x288d54: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x288d54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x288d58: 0x3e00008  jr          $ra
    ctx->pc = 0x288D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x288D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288D58u;
        // 0x288d5c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x288D58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x288D60u;
}
