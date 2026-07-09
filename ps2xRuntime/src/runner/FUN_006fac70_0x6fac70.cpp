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

// Function: FUN_006fac70
// Address: 0x6fac70 - 0x6fad70
void FUN_006fac70_0x6fac70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fac70_0x6fac70");
#endif

    switch (ctx->pc) {
        case 0x6facd8u: goto label_6facd8;
        case 0x6fad24u: goto label_6fad24;
        case 0x6fad48u: goto label_6fad48;
        case 0x6fad58u: goto label_6fad58;
        default: break;
    }

    ctx->pc = 0x6fac70u;

    // 0x6fac70: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6fac70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6fac74: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6fac74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6fac78: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6fac78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6fac7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6fac7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fac80: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6fac80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6fac84: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x6fac84u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6fac88: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6fac88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6fac8c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x6fac8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fac90: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6fac90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6fac94: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6fac94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fac98: 0x24492be8  addiu       $t1, $v0, 0x2BE8
    ctx->pc = 0x6fac98u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 11240));
    // 0x6fac9c: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x6fac9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6faca0: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x6faca0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6faca4: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x6faca4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x6faca8: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x6faca8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x6facac: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x6facacu;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8F2BF4u));
    // 0x6facb0: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6facb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6facb4: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6facb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6facb8: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x6facb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6facbc: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x6facbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6facc0: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x6facc0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x6facc4: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x6facc4u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8F2BF5u));
    // 0x6facc8: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x6facc8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x6faccc: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x6facccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x6facd0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6FACD0u;
    SET_GPR_U32(ctx, 31, 0x6FACD8u);
    ctx->pc = 0x6FACD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FACD0u;
    // 0x6facd4: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6FACD0u, 0x6FACD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FACD8u;
label_6facd8:
    // 0x6facd8: 0x2e020007  sltiu       $v0, $s0, 0x7
    ctx->pc = 0x6facd8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x6facdc: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x6FACDCu;
    {
        const bool branch_taken_0x6facdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FACE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FACDCu;
        // 0x6face0: 0x101880  sll         $v1, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6facdc) {
            ctx->pc = 0x6FAD48u;
            goto label_6fad48;
        }
    }
    ctx->pc = 0x6FACE4u;
    // 0x6face4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6face4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6face8: 0x24422f90  addiu       $v0, $v0, 0x2F90
    ctx->pc = 0x6face8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12176));
    // 0x6facec: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x6facecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6facf0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6facf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6facf4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6facf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6facf8: 0x800008  jr          $a0
    ctx->pc = 0x6FACF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6FAD00u: goto label_6fad00;
            case 0x6FAD2Cu: goto label_6fad2c;
            case 0x6FAD48u: goto label_6fad48;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FACF8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6FAD00u;
label_6fad00:
    // 0x6fad00: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fad00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fad04: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6fad04u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6fad08: 0x24428178  addiu       $v0, $v0, -0x7E88
    ctx->pc = 0x6fad08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934904));
    // 0x6fad0c: 0x24c69f08  addiu       $a2, $a2, -0x60F8
    ctx->pc = 0x6fad0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942472));
    // 0x6fad10: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x6fad10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x6fad14: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6fad14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fad18: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x6fad18u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6fad1c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6FAD1Cu;
    SET_GPR_U32(ctx, 31, 0x6FAD24u);
    ctx->pc = 0x6FAD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FAD1Cu;
    // 0x6fad20: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6FAD1Cu, 0x6FAD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FAD24u;
label_6fad24:
    // 0x6fad24: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6FAD24u;
    {
        const bool branch_taken_0x6fad24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FAD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FAD24u;
        // 0x6fad28: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fad24) {
            ctx->pc = 0x6FAD4Cu;
            goto label_6fad4c;
        }
    }
    ctx->pc = 0x6FAD2Cu;
label_6fad2c:
    // 0x6fad2c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fad2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fad30: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6fad30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fad34: 0x24428178  addiu       $v0, $v0, -0x7E88
    ctx->pc = 0x6fad34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934904));
    // 0x6fad38: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x6fad38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6fad3c: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x6fad3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x6fad40: 0xc1b7fc8  jal         func_6DFF20
    ctx->pc = 0x6FAD40u;
    SET_GPR_U32(ctx, 31, 0x6FAD48u);
    ctx->pc = 0x6FAD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FAD40u;
    // 0x6fad44: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFF20u, 0x6FAD40u, 0x6FAD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FAD48u;
label_6fad48:
    // 0x6fad48: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6fad48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6fad4c:
    // 0x6fad4c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6fad4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fad50: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6FAD50u;
    SET_GPR_U32(ctx, 31, 0x6FAD58u);
    ctx->pc = 0x6FAD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FAD50u;
    // 0x6fad54: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6FAD50u, 0x6FAD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FAD58u;
label_6fad58:
    // 0x6fad58: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6fad58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6fad5c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6fad5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6fad60: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6fad60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6fad64: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6fad64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fad68: 0x3e00008  jr          $ra
    ctx->pc = 0x6FAD68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FAD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FAD68u;
        // 0x6fad6c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FAD68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FAD70u;
}
