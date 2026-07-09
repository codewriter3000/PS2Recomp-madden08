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

// Function: FUN_0028b9e8
// Address: 0x28b9e8 - 0x28bc38
void FUN_0028b9e8_0x28b9e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028b9e8_0x28b9e8");
#endif

    switch (ctx->pc) {
        case 0x28ba1cu: goto label_28ba1c;
        case 0x28ba6cu: goto label_28ba6c;
        case 0x28ba7cu: goto label_28ba7c;
        case 0x28ba84u: goto label_28ba84;
        case 0x28ba90u: goto label_28ba90;
        case 0x28bac0u: goto label_28bac0;
        case 0x28bad8u: goto label_28bad8;
        case 0x28baecu: goto label_28baec;
        case 0x28bb08u: goto label_28bb08;
        case 0x28bb40u: goto label_28bb40;
        case 0x28bb68u: goto label_28bb68;
        case 0x28bba4u: goto label_28bba4;
        case 0x28bbd8u: goto label_28bbd8;
        case 0x28bbf4u: goto label_28bbf4;
        default: break;
    }

    ctx->pc = 0x28b9e8u;

    // 0x28b9e8: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x28b9e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x28b9ec: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x28b9ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x28b9f0: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x28b9f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x28b9f4: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x28b9f4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28b9f8: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x28b9f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x28b9fc: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x28b9fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x28ba00: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x28ba00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x28ba04: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x28ba04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x28ba08: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x28ba08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x28ba0c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x28ba0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x28ba10: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x28ba10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x28ba14: 0xc0a32ec  jal         func_28CBB0
    ctx->pc = 0x28BA14u;
    SET_GPR_U32(ctx, 31, 0x28BA1Cu);
    ctx->pc = 0x28BA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28BA14u;
    // 0x28ba18: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28CBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28CBB0u, 0x28BA14u, 0x28BA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28BA1Cu;
label_28ba1c:
    // 0x28ba1c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x28ba1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28ba20: 0x14430010  bne         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x28BA20u;
    {
        const bool branch_taken_0x28ba20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x28ba20) {
            ctx->pc = 0x28BA64u;
            goto label_28ba64;
        }
    }
    ctx->pc = 0x28BA28u;
    // 0x28ba28: 0x1600000e  bnez        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x28BA28u;
    {
        const bool branch_taken_0x28ba28 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x28BA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BA28u;
        // 0x28ba2c: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ba28) {
            ctx->pc = 0x28BA64u;
            goto label_28ba64;
        }
    }
    ctx->pc = 0x28BA30u;
    // 0x28ba30: 0x244660e8  addiu       $a2, $v0, 0x60E8
    ctx->pc = 0x28ba30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 24808));
    // 0x28ba34: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x28ba34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x28ba38: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x28ba38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x28ba3c: 0x88c4000b  lwl         $a0, 0xB($a2)
    ctx->pc = 0x28ba3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x28ba40: 0x98c40008  lwr         $a0, 0x8($a2)
    ctx->pc = 0x28ba40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x28ba44: 0x80c5000c  lb          $a1, 0xC($a2)
    ctx->pc = 0x28ba44u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x28ba48: 0xb2230007  sdl         $v1, 0x7($s1)
    ctx->pc = 0x28ba48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x28ba4c: 0xb6230000  sdr         $v1, 0x0($s1)
    ctx->pc = 0x28ba4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x28ba50: 0xaa24000b  swl         $a0, 0xB($s1)
    ctx->pc = 0x28ba50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x28ba54: 0xba240008  swr         $a0, 0x8($s1)
    ctx->pc = 0x28ba54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x28ba58: 0xa225000c  sb          $a1, 0xC($s1)
    ctx->pc = 0x28ba58u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 5));
    // 0x28ba5c: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x28BA5Cu;
    {
        const bool branch_taken_0x28ba5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28BA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BA5Cu;
        // 0x28ba60: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ba5c) {
            ctx->pc = 0x28BC10u;
            goto label_28bc10;
        }
    }
    ctx->pc = 0x28BA64u;
label_28ba64:
    // 0x28ba64: 0xc0a328a  jal         func_28CA28
    ctx->pc = 0x28BA64u;
    SET_GPR_U32(ctx, 31, 0x28BA6Cu);
    ctx->pc = 0x28BA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28BA64u;
    // 0x28ba68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28CA28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28CA28u, 0x28BA64u, 0x28BA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28BA6Cu;
label_28ba6c:
    // 0x28ba6c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x28ba6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ba70: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x28ba70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ba74: 0xc0762d0  jal         func_1D8B40
    ctx->pc = 0x28BA74u;
    SET_GPR_U32(ctx, 31, 0x28BA7Cu);
    ctx->pc = 0x28BA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28BA74u;
    // 0x28ba78: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8B40u, 0x28BA74u, 0x28BA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28BA7Cu;
label_28ba7c:
    // 0x28ba7c: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x28BA7Cu;
    SET_GPR_U32(ctx, 31, 0x28BA84u);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x28BA7Cu, 0x28BA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28BA84u;
label_28ba84:
    // 0x28ba84: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x28ba84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x28ba88: 0xc078476  jal         func_1E11D8
    ctx->pc = 0x28BA88u;
    SET_GPR_U32(ctx, 31, 0x28BA90u);
    ctx->pc = 0x28BA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28BA88u;
    // 0x28ba8c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E11D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E11D8u, 0x28BA88u, 0x28BA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28BA90u;
label_28ba90:
    // 0x28ba90: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x28ba90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x28ba94: 0x93a40044  lbu         $a0, 0x44($sp)
    ctx->pc = 0x28ba94u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x28ba98: 0x9062cfe0  lbu         $v0, -0x3020($v1)
    ctx->pc = 0x28ba98u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x90CFE0u));
    // 0x28ba9c: 0x10800020  beqz        $a0, . + 4 + (0x20 << 2)
    ctx->pc = 0x28BA9Cu;
    {
        const bool branch_taken_0x28ba9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x28BAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BA9Cu;
        // 0x28baa0: 0xa2220000  sb          $v0, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ba9c) {
            ctx->pc = 0x28BB20u;
            goto label_28bb20;
        }
    }
    ctx->pc = 0x28BAA4u;
    // 0x28baa4: 0x3c170016  lui         $s7, 0x16
    ctx->pc = 0x28baa4u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)22 << 16));
    // 0x28baa8: 0x27b30050  addiu       $s3, $sp, 0x50
    ctx->pc = 0x28baa8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x28baac: 0x27b40008  addiu       $s4, $sp, 0x8
    ctx->pc = 0x28baacu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x28bab0: 0x3c160091  lui         $s6, 0x91
    ctx->pc = 0x28bab0u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)145 << 16));
    // 0x28bab4: 0x3c150091  lui         $s5, 0x91
    ctx->pc = 0x28bab4u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)145 << 16));
    // 0x28bab8: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x28bab8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x28babc: 0x0  nop
    ctx->pc = 0x28babcu;
    // NOP
label_28bac0:
    // 0x28bac0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x28bac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bac4: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x28bac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x28bac8: 0x26e560f8  addiu       $a1, $s7, 0x60F8
    ctx->pc = 0x28bac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 24824));
    // 0x28bacc: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x28baccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x28bad0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28BAD0u;
    SET_GPR_U32(ctx, 31, 0x28BAD8u);
    ctx->pc = 0x28BAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28BAD0u;
    // 0x28bad4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28BAD0u, 0x28BAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28BAD8u;
label_28bad8:
    // 0x28bad8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x28bad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28badc: 0x26c5cfe8  addiu       $a1, $s6, -0x3018
    ctx->pc = 0x28badcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294954984));
    // 0x28bae0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x28bae0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bae4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x28BAE4u;
    SET_GPR_U32(ctx, 31, 0x28BAECu);
    ctx->pc = 0x28BAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28BAE4u;
    // 0x28bae8: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x28BAE4u, 0x28BAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28BAECu;
label_28baec:
    // 0x28baec: 0x93a30044  lbu         $v1, 0x44($sp)
    ctx->pc = 0x28baecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x28baf0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x28baf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x28baf4: 0x203182a  slt         $v1, $s0, $v1
    ctx->pc = 0x28baf4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x28baf8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x28BAF8u;
    {
        const bool branch_taken_0x28baf8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x28BAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BAF8u;
        // 0x28bafc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28baf8) {
            ctx->pc = 0x28BB08u;
            goto label_28bb08;
        }
    }
    ctx->pc = 0x28BB00u;
    // 0x28bb00: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x28BB00u;
    SET_GPR_U32(ctx, 31, 0x28BB08u);
    ctx->pc = 0x28BB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28BB00u;
    // 0x28bb04: 0x26a5cff0  addiu       $a1, $s5, -0x3010 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294954992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x28BB00u, 0x28BB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28BB08u;
label_28bb08:
    // 0x28bb08: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x28bb08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x28bb0c: 0x93a20044  lbu         $v0, 0x44($sp)
    ctx->pc = 0x28bb0cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x28bb10: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x28bb10u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x28bb14: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x28bb14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x28bb18: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x28BB18u;
    {
        const bool branch_taken_0x28bb18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x28BB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BB18u;
        // 0x28bb1c: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28bb18) {
            ctx->pc = 0x28BAC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_28bac0;
        }
    }
    ctx->pc = 0x28BB20u;
label_28bb20:
    // 0x28bb20: 0x93a20044  lbu         $v0, 0x44($sp)
    ctx->pc = 0x28bb20u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x28bb24: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x28BB24u;
    {
        const bool branch_taken_0x28bb24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28BB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BB24u;
        // 0x28bb28: 0x93a20045  lbu         $v0, 0x45($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 69)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28bb24) {
            ctx->pc = 0x28BB40u;
            goto label_28bb40;
        }
    }
    ctx->pc = 0x28BB2Cu;
    // 0x28bb2c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x28BB2Cu;
    {
        const bool branch_taken_0x28bb2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28BB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BB2Cu;
        // 0x28bb30: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28bb2c) {
            ctx->pc = 0x28BB44u;
            goto label_28bb44;
        }
    }
    ctx->pc = 0x28BB34u;
    // 0x28bb34: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x28bb34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x28bb38: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x28BB38u;
    SET_GPR_U32(ctx, 31, 0x28BB40u);
    ctx->pc = 0x28BB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28BB38u;
    // 0x28bb3c: 0x24a5cff0  addiu       $a1, $a1, -0x3010 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x28BB38u, 0x28BB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28BB40u;
label_28bb40:
    // 0x28bb40: 0x93a20045  lbu         $v0, 0x45($sp)
    ctx->pc = 0x28bb40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 69)));
label_28bb44:
    // 0x28bb44: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x28BB44u;
    {
        const bool branch_taken_0x28bb44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28BB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BB44u;
        // 0x28bb48: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28bb44) {
            ctx->pc = 0x28BC0Cu;
            goto label_28bc0c;
        }
    }
    ctx->pc = 0x28BB4Cu;
    // 0x28bb4c: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x28bb4cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28bb50: 0x3c160016  lui         $s6, 0x16
    ctx->pc = 0x28bb50u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)22 << 16));
    // 0x28bb54: 0x27b30014  addiu       $s3, $sp, 0x14
    ctx->pc = 0x28bb54u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x28bb58: 0x3c150091  lui         $s5, 0x91
    ctx->pc = 0x28bb58u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)145 << 16));
    // 0x28bb5c: 0x3c140091  lui         $s4, 0x91
    ctx->pc = 0x28bb5cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)145 << 16));
    // 0x28bb60: 0x93a20060  lbu         $v0, 0x60($sp)
    ctx->pc = 0x28bb60u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x28bb64: 0x0  nop
    ctx->pc = 0x28bb64u;
    // NOP
label_28bb68:
    // 0x28bb68: 0x14570010  bne         $v0, $s7, . + 4 + (0x10 << 2)
    ctx->pc = 0x28BB68u;
    {
        const bool branch_taken_0x28bb68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        ctx->pc = 0x28BB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BB68u;
        // 0x28bb6c: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28bb68) {
            ctx->pc = 0x28BBACu;
            goto label_28bbac;
        }
    }
    ctx->pc = 0x28BB70u;
    // 0x28bb70: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x28BB70u;
    {
        const bool branch_taken_0x28bb70 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x28bb70) {
            ctx->pc = 0x28BB74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28BB70u;
            // 0x28bb74: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x28BB78u;
            goto label_28bb78;
        }
    }
    ctx->pc = 0x28BB78u;
label_28bb78:
    // 0x28bb78: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x28bb78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x28bb7c: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x28bb7cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x28bb80: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x28bb80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bb84: 0x26c56130  addiu       $a1, $s6, 0x6130
    ctx->pc = 0x28bb84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 24880));
    // 0x28bb88: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x28bb88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bb8c: 0xf2001b  divu        $zero, $a3, $s2
    ctx->pc = 0x28bb8cu;
    { uint32_t divisor = GPR_U32(ctx, 18); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,7); } }
    // 0x28bb90: 0x3812  mflo        $a3
    ctx->pc = 0x28bb90u;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x28bb94: 0x4010  mfhi        $t0
    ctx->pc = 0x28bb94u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x28bb98: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x28bb98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x28bb9c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x28BB9Cu;
    SET_GPR_U32(ctx, 31, 0x28BBA4u);
    ctx->pc = 0x28BBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28BB9Cu;
    // 0x28bba0: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x28BB9Cu, 0x28BBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28BBA4u;
label_28bba4:
    // 0x28bba4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x28BBA4u;
    {
        const bool branch_taken_0x28bba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28BBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BBA4u;
        // 0x28bba8: 0x93a20045  lbu         $v0, 0x45($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 69)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28bba4) {
            ctx->pc = 0x28BBDCu;
            goto label_28bbdc;
        }
    }
    ctx->pc = 0x28BBACu;
label_28bbac:
    // 0x28bbac: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x28BBACu;
    {
        const bool branch_taken_0x28bbac = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x28bbac) {
            ctx->pc = 0x28BBB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28BBACu;
            // 0x28bbb0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x28BBB4u;
            goto label_28bbb4;
        }
    }
    ctx->pc = 0x28BBB4u;
label_28bbb4:
    // 0x28bbb4: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x28bbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x28bbb8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x28bbb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bbbc: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x28bbbcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x28bbc0: 0x26a5cff8  addiu       $a1, $s5, -0x3008
    ctx->pc = 0x28bbc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294955000));
    // 0x28bbc4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x28bbc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bbc8: 0xf2001b  divu        $zero, $a3, $s2
    ctx->pc = 0x28bbc8u;
    { uint32_t divisor = GPR_U32(ctx, 18); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,7); } }
    // 0x28bbcc: 0x3812  mflo        $a3
    ctx->pc = 0x28bbccu;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x28bbd0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x28BBD0u;
    SET_GPR_U32(ctx, 31, 0x28BBD8u);
    ctx->pc = 0x28BBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28BBD0u;
    // 0x28bbd4: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x28BBD0u, 0x28BBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28BBD8u;
label_28bbd8:
    // 0x28bbd8: 0x93a20045  lbu         $v0, 0x45($sp)
    ctx->pc = 0x28bbd8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 69)));
label_28bbdc:
    // 0x28bbdc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x28bbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x28bbe0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x28bbe0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x28bbe4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28BBE4u;
    {
        const bool branch_taken_0x28bbe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28BBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BBE4u;
        // 0x28bbe8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28bbe4) {
            ctx->pc = 0x28BBF4u;
            goto label_28bbf4;
        }
    }
    ctx->pc = 0x28BBECu;
    // 0x28bbec: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x28BBECu;
    SET_GPR_U32(ctx, 31, 0x28BBF4u);
    ctx->pc = 0x28BBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28BBECu;
    // 0x28bbf0: 0x2685cff0  addiu       $a1, $s4, -0x3010 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294954992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x28BBECu, 0x28BBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28BBF4u;
label_28bbf4:
    // 0x28bbf4: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x28bbf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x28bbf8: 0x93a20045  lbu         $v0, 0x45($sp)
    ctx->pc = 0x28bbf8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 69)));
    // 0x28bbfc: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x28bbfcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x28bc00: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x28bc00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x28bc04: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x28BC04u;
    {
        const bool branch_taken_0x28bc04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x28BC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BC04u;
        // 0x28bc08: 0x93a20060  lbu         $v0, 0x60($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28bc04) {
            ctx->pc = 0x28BB68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_28bb68;
        }
    }
    ctx->pc = 0x28BC0Cu;
label_28bc0c:
    // 0x28bc0c: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x28bc0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_28bc10:
    // 0x28bc10: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x28bc10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x28bc14: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x28bc14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x28bc18: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x28bc18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x28bc1c: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x28bc1cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x28bc20: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x28bc20u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x28bc24: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x28bc24u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x28bc28: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x28bc28u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x28bc2c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x28bc2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x28bc30: 0x3e00008  jr          $ra
    ctx->pc = 0x28BC30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28BC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BC30u;
        // 0x28bc34: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28BC30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28BC38u;
}
