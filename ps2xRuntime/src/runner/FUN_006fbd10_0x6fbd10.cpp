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

// Function: FUN_006fbd10
// Address: 0x6fbd10 - 0x6fbde0
void FUN_006fbd10_0x6fbd10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fbd10_0x6fbd10");
#endif

    switch (ctx->pc) {
        case 0x6fbd78u: goto label_6fbd78;
        case 0x6fbdb8u: goto label_6fbdb8;
        case 0x6fbdc8u: goto label_6fbdc8;
        default: break;
    }

    ctx->pc = 0x6fbd10u;

    // 0x6fbd10: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6fbd10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6fbd14: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6fbd14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6fbd18: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6fbd18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6fbd1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6fbd1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fbd20: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6fbd20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6fbd24: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x6fbd24u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6fbd28: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6fbd28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6fbd2c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x6fbd2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fbd30: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6fbd30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6fbd34: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6fbd34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fbd38: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x6fbd38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x6fbd3c: 0x24492be8  addiu       $t1, $v0, 0x2BE8
    ctx->pc = 0x6fbd3cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 11240));
    // 0x6fbd40: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x6fbd40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6fbd44: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x6fbd44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6fbd48: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x6fbd48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x6fbd4c: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x6fbd4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x6fbd50: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x6fbd50u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8F2BF4u));
    // 0x6fbd54: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6fbd54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6fbd58: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6fbd58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6fbd5c: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x6fbd5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6fbd60: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x6fbd60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6fbd64: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x6fbd64u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x6fbd68: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x6fbd68u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8F2BF5u));
    // 0x6fbd6c: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x6fbd6cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x6fbd70: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6FBD70u;
    SET_GPR_U32(ctx, 31, 0x6FBD78u);
    ctx->pc = 0x6FBD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FBD70u;
    // 0x6fbd74: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6FBD70u, 0x6FBD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FBD78u;
label_6fbd78:
    // 0x6fbd78: 0x600000f  bltz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x6FBD78u;
    {
        const bool branch_taken_0x6fbd78 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x6FBD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBD78u;
        // 0x6fbd7c: 0x2a020003  slti        $v0, $s0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fbd78) {
            ctx->pc = 0x6FBDB8u;
            goto label_6fbdb8;
        }
    }
    ctx->pc = 0x6FBD80u;
    // 0x6fbd80: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6FBD80u;
    {
        const bool branch_taken_0x6fbd80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FBD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBD80u;
        // 0x6fbd84: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fbd80) {
            ctx->pc = 0x6FBDBCu;
            goto label_6fbdbc;
        }
    }
    ctx->pc = 0x6FBD88u;
    // 0x6fbd88: 0x2a020007  slti        $v0, $s0, 0x7
    ctx->pc = 0x6fbd88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x6fbd8c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6FBD8Cu;
    {
        const bool branch_taken_0x6fbd8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FBD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBD8Cu;
        // 0x6fbd90: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fbd8c) {
            ctx->pc = 0x6FBDBCu;
            goto label_6fbdbc;
        }
    }
    ctx->pc = 0x6FBD94u;
    // 0x6fbd94: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x6fbd94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6fbd98: 0x24428208  addiu       $v0, $v0, -0x7DF8
    ctx->pc = 0x6fbd98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935048));
    // 0x6fbd9c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6fbd9cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6fbda0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fbda0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6fbda4: 0x24c69f08  addiu       $a2, $a2, -0x60F8
    ctx->pc = 0x6fbda4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942472));
    // 0x6fbda8: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x6fbda8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6fbdac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6fbdacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fbdb0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6FBDB0u;
    SET_GPR_U32(ctx, 31, 0x6FBDB8u);
    ctx->pc = 0x6FBDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FBDB0u;
    // 0x6fbdb4: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6FBDB0u, 0x6FBDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FBDB8u;
label_6fbdb8:
    // 0x6fbdb8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6fbdb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6fbdbc:
    // 0x6fbdbc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6fbdbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fbdc0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6FBDC0u;
    SET_GPR_U32(ctx, 31, 0x6FBDC8u);
    ctx->pc = 0x6FBDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FBDC0u;
    // 0x6fbdc4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6FBDC0u, 0x6FBDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FBDC8u;
label_6fbdc8:
    // 0x6fbdc8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6fbdc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6fbdcc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6fbdccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6fbdd0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6fbdd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6fbdd4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6fbdd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fbdd8: 0x3e00008  jr          $ra
    ctx->pc = 0x6FBDD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FBDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBDD8u;
        // 0x6fbddc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FBDD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FBDE0u;
}
