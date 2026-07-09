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

// Function: FUN_00287b40
// Address: 0x287b40 - 0x287c10
void FUN_00287b40_0x287b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00287b40_0x287b40");
#endif

    switch (ctx->pc) {
        case 0x287ba8u: goto label_287ba8;
        case 0x287bd4u: goto label_287bd4;
        case 0x287bf8u: goto label_287bf8;
        default: break;
    }

    ctx->pc = 0x287b40u;

    // 0x287b40: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x287b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x287b44: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x287b44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x287b48: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x287b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x287b4c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x287b4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x287b50: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x287b50u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x287b54: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x287b54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x287b58: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x287b58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x287b5c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x287b5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x287b60: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x287b60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x287b64: 0x24494da0  addiu       $t1, $v0, 0x4DA0
    ctx->pc = 0x287b64u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 19872));
    // 0x287b68: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x287b68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x287b6c: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x287b6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x287b70: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x287b70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x287b74: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x287b74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x287b78: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x287b78u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x164DACu));
    // 0x287b7c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x287b7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x287b80: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x287b80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x287b84: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x287b84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x287b88: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x287b88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x287b8c: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x287b8cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x287b90: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x287b90u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x164DADu));
    // 0x287b94: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x287b94u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x287b98: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x287b98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x287b9c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x287b9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x287ba0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x287BA0u;
    SET_GPR_U32(ctx, 31, 0x287BA8u);
    ctx->pc = 0x287BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x287BA0u;
    // 0x287ba4: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x287BA0u, 0x287BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x287BA8u;
label_287ba8:
    // 0x287ba8: 0x2e02001c  sltiu       $v0, $s0, 0x1C
    ctx->pc = 0x287ba8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)28) ? 1 : 0);
    // 0x287bac: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x287BACu;
    {
        const bool branch_taken_0x287bac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x287BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287BACu;
        // 0x287bb0: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287bac) {
            ctx->pc = 0x287BDCu;
            goto label_287bdc;
        }
    }
    ctx->pc = 0x287BB4u;
    // 0x287bb4: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x287bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x287bb8: 0x24425848  addiu       $v0, $v0, 0x5848
    ctx->pc = 0x287bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22600));
    // 0x287bbc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x287bbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x287bc0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x287bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x287bc4: 0x24a5cf20  addiu       $a1, $a1, -0x30E0
    ctx->pc = 0x287bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954784));
    // 0x287bc8: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x287bc8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x287bcc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x287BCCu;
    SET_GPR_U32(ctx, 31, 0x287BD4u);
    ctx->pc = 0x287BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x287BCCu;
    // 0x287bd0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x287BCCu, 0x287BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x287BD4u;
label_287bd4:
    // 0x287bd4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x287BD4u;
    {
        const bool branch_taken_0x287bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287BD4u;
        // 0x287bd8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287bd4) {
            ctx->pc = 0x287BECu;
            goto label_287bec;
        }
    }
    ctx->pc = 0x287BDCu;
label_287bdc:
    // 0x287bdc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x287bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x287be0: 0x9443cf18  lhu         $v1, -0x30E8($v0)
    ctx->pc = 0x287be0u;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x90CF18u));
    // 0x287be4: 0xa7a30000  sh          $v1, 0x0($sp)
    ctx->pc = 0x287be4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x287be8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x287be8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_287bec:
    // 0x287bec: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x287becu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x287bf0: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x287BF0u;
    SET_GPR_U32(ctx, 31, 0x287BF8u);
    ctx->pc = 0x287BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x287BF0u;
    // 0x287bf4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x287BF0u, 0x287BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x287BF8u;
label_287bf8:
    // 0x287bf8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x287bf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x287bfc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x287bfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x287c00: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x287c00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x287c04: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x287c04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x287c08: 0x3e00008  jr          $ra
    ctx->pc = 0x287C08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x287C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287C08u;
        // 0x287c0c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x287C08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x287C10u;
}
