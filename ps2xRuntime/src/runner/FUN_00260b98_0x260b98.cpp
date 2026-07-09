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

// Function: FUN_00260b98
// Address: 0x260b98 - 0x2610f8
void FUN_00260b98_0x260b98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00260b98_0x260b98");
#endif

    switch (ctx->pc) {
        case 0x260c38u: goto label_260c38;
        case 0x260cbcu: goto label_260cbc;
        case 0x260cc8u: goto label_260cc8;
        case 0x260ce4u: goto label_260ce4;
        case 0x260d5cu: goto label_260d5c;
        case 0x260d64u: goto label_260d64;
        case 0x260d80u: goto label_260d80;
        case 0x260d88u: goto label_260d88;
        case 0x260d98u: goto label_260d98;
        case 0x260da8u: goto label_260da8;
        case 0x260dbcu: goto label_260dbc;
        case 0x260dd0u: goto label_260dd0;
        case 0x260de4u: goto label_260de4;
        case 0x260df8u: goto label_260df8;
        case 0x260e0cu: goto label_260e0c;
        case 0x260e28u: goto label_260e28;
        case 0x260e3cu: goto label_260e3c;
        case 0x260e4cu: goto label_260e4c;
        case 0x260e74u: goto label_260e74;
        case 0x260ea4u: goto label_260ea4;
        case 0x260eb4u: goto label_260eb4;
        case 0x260ee0u: goto label_260ee0;
        case 0x260ef0u: goto label_260ef0;
        case 0x260f18u: goto label_260f18;
        case 0x260f2cu: goto label_260f2c;
        case 0x260f48u: goto label_260f48;
        case 0x26105cu: goto label_26105c;
        case 0x261084u: goto label_261084;
        case 0x2610a8u: goto label_2610a8;
        default: break;
    }

    ctx->pc = 0x260b98u;

    // 0x260b98: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x260b98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x260b9c: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x260b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x260ba0: 0x7fb00160  sq          $s0, 0x160($sp)
    ctx->pc = 0x260ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 16));
    // 0x260ba4: 0x3129ffff  andi        $t1, $t1, 0xFFFF
    ctx->pc = 0x260ba4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x260ba8: 0x7fb20140  sq          $s2, 0x140($sp)
    ctx->pc = 0x260ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 18));
    // 0x260bac: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x260bacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260bb0: 0x7fb40120  sq          $s4, 0x120($sp)
    ctx->pc = 0x260bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 20));
    // 0x260bb4: 0x27b20060  addiu       $s2, $sp, 0x60
    ctx->pc = 0x260bb4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x260bb8: 0x7fb50110  sq          $s5, 0x110($sp)
    ctx->pc = 0x260bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 21));
    // 0x260bbc: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x260bbcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260bc0: 0x7fb700f0  sq          $s7, 0xF0($sp)
    ctx->pc = 0x260bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 23));
    // 0x260bc4: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x260bc4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260bc8: 0x7fbe00e0  sq          $fp, 0xE0($sp)
    ctx->pc = 0x260bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 30));
    // 0x260bcc: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x260bccu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260bd0: 0x7fb10150  sq          $s1, 0x150($sp)
    ctx->pc = 0x260bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 17));
    // 0x260bd4: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x260bd4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260bd8: 0x7fb30130  sq          $s3, 0x130($sp)
    ctx->pc = 0x260bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 19));
    // 0x260bdc: 0x7fb60100  sq          $s6, 0x100($sp)
    ctx->pc = 0x260bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 22));
    // 0x260be0: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x260be0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x260be4: 0x244d8720  addiu       $t5, $v0, -0x78E0
    ctx->pc = 0x260be4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936352));
    // 0x260be8: 0x69aa0007  ldl         $t2, 0x7($t5)
    ctx->pc = 0x260be8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x260bec: 0x6daa0000  ldr         $t2, 0x0($t5)
    ctx->pc = 0x260becu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x260bf0: 0x89ab000b  lwl         $t3, 0xB($t5)
    ctx->pc = 0x260bf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 11) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 11, (int32_t)merged); }
    // 0x260bf4: 0x99ab0008  lwr         $t3, 0x8($t5)
    ctx->pc = 0x260bf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 11) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 11) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 11, merged64); }
    // 0x260bf8: 0xb3aa0067  sdl         $t2, 0x67($sp)
    ctx->pc = 0x260bf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 103); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x260bfc: 0xb7aa0060  sdr         $t2, 0x60($sp)
    ctx->pc = 0x260bfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 96); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x260c00: 0xabab006b  swl         $t3, 0x6B($sp)
    ctx->pc = 0x260c00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 107); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 11); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x260c04: 0xbbab0068  swr         $t3, 0x68($sp)
    ctx->pc = 0x260c04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 104); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 11); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x260c08: 0x9783eb9a  lhu         $v1, -0x1466($gp)
    ctx->pc = 0x260c08u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294962074)));
    // 0x260c0c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x260c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x260c10: 0xafa900c0  sw          $t1, 0xC0($sp)
    ctx->pc = 0x260c10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 9));
    // 0x260c14: 0xafa000c4  sw          $zero, 0xC4($sp)
    ctx->pc = 0x260c14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 0));
    // 0x260c18: 0x146200a8  bne         $v1, $v0, . + 4 + (0xA8 << 2)
    ctx->pc = 0x260C18u;
    {
        const bool branch_taken_0x260c18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x260C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260C18u;
        // 0x260c1c: 0xafa000b4  sw          $zero, 0xB4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260c18) {
            ctx->pc = 0x260EBCu;
            goto label_260ebc;
        }
    }
    ctx->pc = 0x260C20u;
    // 0x260c20: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x260c20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x260c24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x260c24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260c28: 0x24a58730  addiu       $a1, $a1, -0x78D0
    ctx->pc = 0x260c28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936368));
    // 0x260c2c: 0x27a600b0  addiu       $a2, $sp, 0xB0
    ctx->pc = 0x260c2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x260c30: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x260C30u;
    SET_GPR_U32(ctx, 31, 0x260C38u);
    ctx->pc = 0x260C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260C30u;
    // 0x260c34: 0x2e0382d  daddu       $a3, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x260C30u, 0x260C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260C38u;
label_260c38:
    // 0x260c38: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x260c38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x260c3c: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x260c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x260c40: 0x3c31818  mult        $v1, $fp, $v1
    ctx->pc = 0x260c40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 30) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x260c44: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x260c44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x260c48: 0x24849580  addiu       $a0, $a0, -0x6A80
    ctx->pc = 0x260c48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940032));
    // 0x260c4c: 0x2405006a  addiu       $a1, $zero, 0x6A
    ctx->pc = 0x260c4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    // 0x260c50: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x260c50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x260c54: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x260c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x260c58: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x260c58u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x260c5c: 0x16250009  bne         $s1, $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x260C5Cu;
    {
        const bool branch_taken_0x260c5c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 5));
        ctx->pc = 0x260C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260C5Cu;
        // 0x260c60: 0x8fa300b0  lw          $v1, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260c5c) {
            ctx->pc = 0x260C84u;
            goto label_260c84;
        }
    }
    ctx->pc = 0x260C64u;
    // 0x260c64: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x260c64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x260c68: 0x2466c2f8  addiu       $a2, $v1, -0x3D08
    ctx->pc = 0x260c68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951672));
    // 0x260c6c: 0x80c20000  lb          $v0, 0x0($a2)
    ctx->pc = 0x260c6cu;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x90C2F8u));
    // 0x260c70: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x260c70u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90C2F9u));
    // 0x260c74: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x260c74u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x260c78: 0xa2040001  sb          $a0, 0x1($s0)
    ctx->pc = 0x260c78u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x260c7c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x260C7Cu;
    {
        const bool branch_taken_0x260c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260C7Cu;
        // 0x260c80: 0x9462c2f8  lhu         $v0, -0x3D08($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4294951672)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260c7c) {
            ctx->pc = 0x260CACu;
            goto label_260cac;
        }
    }
    ctx->pc = 0x260C84u;
label_260c84:
    // 0x260c84: 0x240203f7  addiu       $v0, $zero, 0x3F7
    ctx->pc = 0x260c84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
    // 0x260c88: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x260C88u;
    {
        const bool branch_taken_0x260c88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x260C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260C88u;
        // 0x260c8c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260c88) {
            ctx->pc = 0x260CB4u;
            goto label_260cb4;
        }
    }
    ctx->pc = 0x260C90u;
    // 0x260c90: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x260c90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x260c94: 0x246cc2f8  addiu       $t4, $v1, -0x3D08
    ctx->pc = 0x260c94u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951672));
    // 0x260c98: 0x81870000  lb          $a3, 0x0($t4)
    ctx->pc = 0x260c98u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x90C2F8u));
    // 0x260c9c: 0x818a0001  lb          $t2, 0x1($t4)
    ctx->pc = 0x260c9cu;
    SET_GPR_S32(ctx, 10, (int8_t)FAST_READ8(0x90C2F9u));
    // 0x260ca0: 0xa2a70000  sb          $a3, 0x0($s5)
    ctx->pc = 0x260ca0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x260ca4: 0xa2aa0001  sb          $t2, 0x1($s5)
    ctx->pc = 0x260ca4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 1), (uint8_t)GPR_U32(ctx, 10));
    // 0x260ca8: 0x9462c2f8  lhu         $v0, -0x3D08($v1)
    ctx->pc = 0x260ca8u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x90C2F8u));
label_260cac:
    // 0x260cac: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x260CACu;
    {
        const bool branch_taken_0x260cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260CACu;
        // 0x260cb0: 0xa7a20060  sh          $v0, 0x60($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 96), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260cac) {
            ctx->pc = 0x260EA4u;
            goto label_260ea4;
        }
    }
    ctx->pc = 0x260CB4u;
label_260cb4:
    // 0x260cb4: 0xc1a12fc  jal         func_684BF0
    ctx->pc = 0x260CB4u;
    SET_GPR_U32(ctx, 31, 0x260CBCu);
    ctx->pc = 0x260CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260CB4u;
    // 0x260cb8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x684BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x684BF0u, 0x260CB4u, 0x260CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260CBCu;
label_260cbc:
    // 0x260cbc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x260cbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260cc0: 0xc1a1442  jal         func_685108
    ctx->pc = 0x260CC0u;
    SET_GPR_U32(ctx, 31, 0x260CC8u);
    ctx->pc = 0x260CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260CC0u;
    // 0x260cc4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x685108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x685108u, 0x260CC0u, 0x260CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260CC8u;
label_260cc8:
    // 0x260cc8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x260cc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260ccc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x260cccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260cd0: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x260cd0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260cd4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x260cd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260cd8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x260cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x260cdc: 0xc1a1392  jal         func_684E48
    ctx->pc = 0x260CDCu;
    SET_GPR_U32(ctx, 31, 0x260CE4u);
    ctx->pc = 0x260CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260CDCu;
    // 0x260ce0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x684E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x684E48u, 0x260CDCu, 0x260CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260CE4u;
label_260ce4:
    // 0x260ce4: 0xafa200c4  sw          $v0, 0xC4($sp)
    ctx->pc = 0x260ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 2));
    // 0x260ce8: 0x3c026373  lui         $v0, 0x6373
    ctx->pc = 0x260ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25459 << 16));
    // 0x260cec: 0xc7a000c4  lwc1        $f0, 0xC4($sp)
    ctx->pc = 0x260cecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x260cf0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x260cf0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x260cf4: 0x34426370  ori         $v0, $v0, 0x6370
    ctx->pc = 0x260cf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25456);
    // 0x260cf8: 0x12020013  beq         $s0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x260CF8u;
    {
        const bool branch_taken_0x260cf8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x260CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260CF8u;
        // 0x260cfc: 0x3c026172  lui         $v0, 0x6172 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24946 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260cf8) {
            ctx->pc = 0x260D48u;
            goto label_260d48;
        }
    }
    ctx->pc = 0x260D00u;
    // 0x260d00: 0x34426370  ori         $v0, $v0, 0x6370
    ctx->pc = 0x260d00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25456);
    // 0x260d04: 0x12020010  beq         $s0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x260D04u;
    {
        const bool branch_taken_0x260d04 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x260D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260D04u;
        // 0x260d08: 0x3c026175  lui         $v0, 0x6175 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24949 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260d04) {
            ctx->pc = 0x260D48u;
            goto label_260d48;
        }
    }
    ctx->pc = 0x260D0Cu;
    // 0x260d0c: 0x34426370  ori         $v0, $v0, 0x6370
    ctx->pc = 0x260d0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25456);
    // 0x260d10: 0x1202000d  beq         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x260D10u;
    {
        const bool branch_taken_0x260d10 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x260D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260D10u;
        // 0x260d14: 0x3c027270  lui         $v0, 0x7270 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29296 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260d10) {
            ctx->pc = 0x260D48u;
            goto label_260d48;
        }
    }
    ctx->pc = 0x260D18u;
    // 0x260d18: 0x34426370  ori         $v0, $v0, 0x6370
    ctx->pc = 0x260d18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25456);
    // 0x260d1c: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x260D1Cu;
    {
        const bool branch_taken_0x260d1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x260D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260D1Cu;
        // 0x260d20: 0x3c026e75  lui         $v0, 0x6E75 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28277 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260d1c) {
            ctx->pc = 0x260D48u;
            goto label_260d48;
        }
    }
    ctx->pc = 0x260D24u;
    // 0x260d24: 0x34426370  ori         $v0, $v0, 0x6370
    ctx->pc = 0x260d24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25456);
    // 0x260d28: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x260D28u;
    {
        const bool branch_taken_0x260d28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x260D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260D28u;
        // 0x260d2c: 0x3c02616b  lui         $v0, 0x616B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24939 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260d28) {
            ctx->pc = 0x260D48u;
            goto label_260d48;
        }
    }
    ctx->pc = 0x260D30u;
    // 0x260d30: 0x34426370  ori         $v0, $v0, 0x6370
    ctx->pc = 0x260d30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25456);
    // 0x260d34: 0x12020004  beq         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x260D34u;
    {
        const bool branch_taken_0x260d34 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x260D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260D34u;
        // 0x260d38: 0x3c026170  lui         $v0, 0x6170 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24944 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260d34) {
            ctx->pc = 0x260D48u;
            goto label_260d48;
        }
    }
    ctx->pc = 0x260D3Cu;
    // 0x260d3c: 0x34426370  ori         $v0, $v0, 0x6370
    ctx->pc = 0x260d3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25456);
    // 0x260d40: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x260D40u;
    {
        const bool branch_taken_0x260d40 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x260d40) {
            ctx->pc = 0x260D5Cu;
            goto label_260d5c;
        }
    }
    ctx->pc = 0x260D48u;
label_260d48:
    // 0x260d48: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x260d48u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x260d4c: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x260d4cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x260d50: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x260d50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x260d54: 0xc1b7fc8  jal         func_6DFF20
    ctx->pc = 0x260D54u;
    SET_GPR_U32(ctx, 31, 0x260D5Cu);
    ctx->pc = 0x260D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260D54u;
    // 0x260d58: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFF20u, 0x260D54u, 0x260D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260D5Cu;
label_260d5c:
    // 0x260d5c: 0xc1a12ee  jal         func_684BB8
    ctx->pc = 0x260D5Cu;
    SET_GPR_U32(ctx, 31, 0x260D64u);
    ctx->pc = 0x684BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x684BB8u, 0x260D5Cu, 0x260D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260D64u;
label_260d64:
    // 0x260d64: 0x1040004f  beqz        $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x260D64u;
    {
        const bool branch_taken_0x260d64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x260D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260D64u;
        // 0x260d68: 0x8f82eba0  lw          $v0, -0x1460($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962080)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260d64) {
            ctx->pc = 0x260EA4u;
            goto label_260ea4;
        }
    }
    ctx->pc = 0x260D6Cu;
    // 0x260d6c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x260d6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260d70: 0x18400047  blez        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x260D70u;
    {
        const bool branch_taken_0x260d70 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x260D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260D70u;
        // 0x260d74: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260d70) {
            ctx->pc = 0x260E90u;
            goto label_260e90;
        }
    }
    ctx->pc = 0x260D78u;
    // 0x260d78: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x260d78u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x260d7c: 0x0  nop
    ctx->pc = 0x260d7cu;
    // NOP
label_260d80:
    // 0x260d80: 0xc1b71aa  jal         func_6DC6A8
    ctx->pc = 0x260D80u;
    SET_GPR_U32(ctx, 31, 0x260D88u);
    ctx->pc = 0x260D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260D80u;
    // 0x260d84: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC6A8u, 0x260D80u, 0x260D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260D88u;
label_260d88:
    // 0x260d88: 0x8f83eba0  lw          $v1, -0x1460($gp)
    ctx->pc = 0x260d88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962080)));
    // 0x260d8c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x260d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x260d90: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x260D90u;
    SET_GPR_U32(ctx, 31, 0x260D98u);
    ctx->pc = 0x260D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260D90u;
    // 0x260d94: 0x518021  addu        $s0, $v0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x260D90u, 0x260D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260D98u;
label_260d98:
    // 0x260d98: 0x5056001f  beql        $v0, $s6, . + 4 + (0x1F << 2)
    ctx->pc = 0x260D98u;
    {
        const bool branch_taken_0x260d98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        if (branch_taken_0x260d98) {
            ctx->pc = 0x260D9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x260D98u;
            // 0x260d9c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x260E18u;
            goto label_260e18;
        }
    }
    ctx->pc = 0x260DA0u;
    // 0x260da0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x260DA0u;
    SET_GPR_U32(ctx, 31, 0x260DA8u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x260DA0u, 0x260DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260DA8u;
label_260da8:
    // 0x260da8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x260da8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x260dac: 0x5043001a  beql        $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x260DACu;
    {
        const bool branch_taken_0x260dac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x260dac) {
            ctx->pc = 0x260DB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x260DACu;
            // 0x260db0: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x260E18u;
            goto label_260e18;
        }
    }
    ctx->pc = 0x260DB4u;
    // 0x260db4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x260DB4u;
    SET_GPR_U32(ctx, 31, 0x260DBCu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x260DB4u, 0x260DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260DBCu;
label_260dbc:
    // 0x260dbc: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x260dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x260dc0: 0x50440015  beql        $v0, $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x260DC0u;
    {
        const bool branch_taken_0x260dc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x260dc0) {
            ctx->pc = 0x260DC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x260DC0u;
            // 0x260dc4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x260E18u;
            goto label_260e18;
        }
    }
    ctx->pc = 0x260DC8u;
    // 0x260dc8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x260DC8u;
    SET_GPR_U32(ctx, 31, 0x260DD0u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x260DC8u, 0x260DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260DD0u;
label_260dd0:
    // 0x260dd0: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x260dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x260dd4: 0x50430010  beql        $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x260DD4u;
    {
        const bool branch_taken_0x260dd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x260dd4) {
            ctx->pc = 0x260DD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x260DD4u;
            // 0x260dd8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x260E18u;
            goto label_260e18;
        }
    }
    ctx->pc = 0x260DDCu;
    // 0x260ddc: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x260DDCu;
    SET_GPR_U32(ctx, 31, 0x260DE4u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x260DDCu, 0x260DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260DE4u;
label_260de4:
    // 0x260de4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x260de4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x260de8: 0x5043000b  beql        $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x260DE8u;
    {
        const bool branch_taken_0x260de8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x260de8) {
            ctx->pc = 0x260DECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x260DE8u;
            // 0x260dec: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x260E18u;
            goto label_260e18;
        }
    }
    ctx->pc = 0x260DF0u;
    // 0x260df0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x260DF0u;
    SET_GPR_U32(ctx, 31, 0x260DF8u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x260DF0u, 0x260DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260DF8u;
label_260df8:
    // 0x260df8: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x260df8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x260dfc: 0x50430006  beql        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x260DFCu;
    {
        const bool branch_taken_0x260dfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x260dfc) {
            ctx->pc = 0x260E00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x260DFCu;
            // 0x260e00: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x260E18u;
            goto label_260e18;
        }
    }
    ctx->pc = 0x260E04u;
    // 0x260e04: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x260E04u;
    SET_GPR_U32(ctx, 31, 0x260E0Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x260E04u, 0x260E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260E0Cu;
label_260e0c:
    // 0x260e0c: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x260e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x260e10: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x260E10u;
    {
        const bool branch_taken_0x260e10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x260e10) {
            ctx->pc = 0x260E14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x260E10u;
            // 0x260e14: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x260E18u;
            goto label_260e18;
        }
    }
    ctx->pc = 0x260E18u;
label_260e18:
    // 0x260e18: 0x16560010  bne         $s2, $s6, . + 4 + (0x10 << 2)
    ctx->pc = 0x260E18u;
    {
        const bool branch_taken_0x260e18 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 22));
        ctx->pc = 0x260E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260E18u;
        // 0x260e1c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260e18) {
            ctx->pc = 0x260E5Cu;
            goto label_260e5c;
        }
    }
    ctx->pc = 0x260E20u;
    // 0x260e20: 0xc1b71ee  jal         func_6DC7B8
    ctx->pc = 0x260E20u;
    SET_GPR_U32(ctx, 31, 0x260E28u);
    ctx->pc = 0x6DC7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC7B8u, 0x260E20u, 0x260E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260E28u;
label_260e28:
    // 0x260e28: 0x240300c8  addiu       $v1, $zero, 0xC8
    ctx->pc = 0x260e28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x260e2c: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x260E2Cu;
    {
        const bool branch_taken_0x260e2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x260E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260E2Cu;
        // 0x260e30: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260e2c) {
            ctx->pc = 0x260E5Cu;
            goto label_260e5c;
        }
    }
    ctx->pc = 0x260E34u;
    // 0x260e34: 0xc1b71ee  jal         func_6DC7B8
    ctx->pc = 0x260E34u;
    SET_GPR_U32(ctx, 31, 0x260E3Cu);
    ctx->pc = 0x6DC7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC7B8u, 0x260E34u, 0x260E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260E3Cu;
label_260e3c:
    // 0x260e3c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x260E3Cu;
    {
        const bool branch_taken_0x260e3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x260E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260E3Cu;
        // 0x260e40: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260e3c) {
            ctx->pc = 0x260E5Cu;
            goto label_260e5c;
        }
    }
    ctx->pc = 0x260E44u;
    // 0x260e44: 0xc1b71ee  jal         func_6DC7B8
    ctx->pc = 0x260E44u;
    SET_GPR_U32(ctx, 31, 0x260E4Cu);
    ctx->pc = 0x6DC7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC7B8u, 0x260E44u, 0x260E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260E4Cu;
label_260e4c:
    // 0x260e4c: 0x3842000a  xori        $v0, $v0, 0xA
    ctx->pc = 0x260e4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)10);
    // 0x260e50: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x260e50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x260e54: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x260e54u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x260e58: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x260e58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_260e5c:
    // 0x260e5c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x260e5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260e60: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x260e60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260e64: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x260e64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260e68: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x260e68u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260e6c: 0xc098282  jal         func_260A08
    ctx->pc = 0x260E6Cu;
    SET_GPR_U32(ctx, 31, 0x260E74u);
    ctx->pc = 0x260E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260E6Cu;
    // 0x260e70: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260A08u, 0x260E6Cu, 0x260E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260E74u;
label_260e74:
    // 0x260e74: 0x26240001  addiu       $a0, $s1, 0x1
    ctx->pc = 0x260e74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x260e78: 0x8f83eba0  lw          $v1, -0x1460($gp)
    ctx->pc = 0x260e78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962080)));
    // 0x260e7c: 0xafa200c4  sw          $v0, 0xC4($sp)
    ctx->pc = 0x260e7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 2));
    // 0x260e80: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x260e80u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x260e84: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x260e84u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x260e88: 0x1460ffbd  bnez        $v1, . + 4 + (-0x43 << 2)
    ctx->pc = 0x260E88u;
    {
        const bool branch_taken_0x260e88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x260E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260E88u;
        // 0x260e8c: 0x2629821  addu        $s3, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260e88) {
            ctx->pc = 0x260D80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_260d80;
        }
    }
    ctx->pc = 0x260E90u;
label_260e90:
    // 0x260e90: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x260e90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x260e94: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x260e94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260e98: 0x24a5c2e8  addiu       $a1, $a1, -0x3D18
    ctx->pc = 0x260e98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951656));
    // 0x260e9c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x260E9Cu;
    SET_GPR_U32(ctx, 31, 0x260EA4u);
    ctx->pc = 0x260EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260E9Cu;
    // 0x260ea0: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x260E9Cu, 0x260EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260EA4u;
label_260ea4:
    // 0x260ea4: 0x8fa600c0  lw          $a2, 0xC0($sp)
    ctx->pc = 0x260ea4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x260ea8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x260ea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260eac: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x260EACu;
    SET_GPR_U32(ctx, 31, 0x260EB4u);
    ctx->pc = 0x260EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260EACu;
    // 0x260eb0: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x260EACu, 0x260EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260EB4u;
label_260eb4:
    // 0x260eb4: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x260EB4u;
    {
        const bool branch_taken_0x260eb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260EB4u;
        // 0x260eb8: 0x8fa200c4  lw          $v0, 0xC4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260eb4) {
            ctx->pc = 0x2610C8u;
            goto label_2610c8;
        }
    }
    ctx->pc = 0x260EBCu;
label_260ebc:
    // 0x260ebc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x260ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x260ec0: 0x14640023  bne         $v1, $a0, . + 4 + (0x23 << 2)
    ctx->pc = 0x260EC0u;
    {
        const bool branch_taken_0x260ec0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x260EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260EC0u;
        // 0x260ec4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260ec0) {
            ctx->pc = 0x260F50u;
            goto label_260f50;
        }
    }
    ctx->pc = 0x260EC8u;
    // 0x260ec8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x260ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x260ecc: 0x27a600b4  addiu       $a2, $sp, 0xB4
    ctx->pc = 0x260eccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x260ed0: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x260ed0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260ed4: 0x24a586e8  addiu       $a1, $a1, -0x7918
    ctx->pc = 0x260ed4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936296));
    // 0x260ed8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x260ED8u;
    SET_GPR_U32(ctx, 31, 0x260EE0u);
    ctx->pc = 0x260EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260ED8u;
    // 0x260edc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x260ED8u, 0x260EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260EE0u;
label_260ee0:
    // 0x260ee0: 0x8fa500b4  lw          $a1, 0xB4($sp)
    ctx->pc = 0x260ee0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x260ee4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x260ee4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x260ee8: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x260EE8u;
    SET_GPR_U32(ctx, 31, 0x260EF0u);
    ctx->pc = 0x260EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260EE8u;
    // 0x260eec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x260EE8u, 0x260EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260EF0u;
label_260ef0:
    // 0x260ef0: 0x24040058  addiu       $a0, $zero, 0x58
    ctx->pc = 0x260ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x260ef4: 0x143080  sll         $a2, $s4, 2
    ctx->pc = 0x260ef4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x260ef8: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x260ef8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x260efc: 0x3c030016  lui         $v1, 0x16
    ctx->pc = 0x260efcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22 << 16));
    // 0x260f00: 0x24639848  addiu       $v1, $v1, -0x67B8
    ctx->pc = 0x260f00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940744));
    // 0x260f04: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x260f04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260f08: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x260f08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x260f0c: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x260f0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x260f10: 0xc1a0eea  jal         func_683BA8
    ctx->pc = 0x260F10u;
    SET_GPR_U32(ctx, 31, 0x260F18u);
    ctx->pc = 0x260F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260F10u;
    // 0x260f14: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683BA8u, 0x260F10u, 0x260F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260F18u;
label_260f18:
    // 0x260f18: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x260f18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x260f1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x260f1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260f20: 0x24a5c420  addiu       $a1, $a1, -0x3BE0
    ctx->pc = 0x260f20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951968));
    // 0x260f24: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x260F24u;
    SET_GPR_U32(ctx, 31, 0x260F2Cu);
    ctx->pc = 0x260F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260F24u;
    // 0x260f28: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x260F24u, 0x260F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260F2Cu;
label_260f2c:
    // 0x260f2c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x260f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x260f30: 0x8fa600c0  lw          $a2, 0xC0($sp)
    ctx->pc = 0x260f30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x260f34: 0x9462c2f8  lhu         $v0, -0x3D08($v1)
    ctx->pc = 0x260f34u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x90C2F8u));
    // 0x260f38: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x260f38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260f3c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x260f3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260f40: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x260F40u;
    SET_GPR_U32(ctx, 31, 0x260F48u);
    ctx->pc = 0x260F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260F40u;
    // 0x260f44: 0xa7a20060  sh          $v0, 0x60($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 96), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x260F40u, 0x260F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260F48u;
label_260f48:
    // 0x260f48: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x260F48u;
    {
        const bool branch_taken_0x260f48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260F48u;
        // 0x260f4c: 0x8fa200c4  lw          $v0, 0xC4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260f48) {
            ctx->pc = 0x2610C8u;
            goto label_2610c8;
        }
    }
    ctx->pc = 0x260F50u;
label_260f50:
    // 0x260f50: 0x54620022  bnel        $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x260F50u;
    {
        const bool branch_taken_0x260f50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x260f50) {
            ctx->pc = 0x260F54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x260F50u;
            // 0x260f54: 0x27a40088  addiu       $a0, $sp, 0x88 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
            ctx->in_delay_slot = false;
            ctx->pc = 0x260FDCu;
            goto label_260fdc;
        }
    }
    ctx->pc = 0x260F58u;
    // 0x260f58: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x260F58u;
    {
        const bool branch_taken_0x260f58 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x260F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260F58u;
        // 0x260f5c: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260f58) {
            ctx->pc = 0x260F70u;
            goto label_260f70;
        }
    }
    ctx->pc = 0x260F60u;
    // 0x260f60: 0x1284000e  beq         $s4, $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x260F60u;
    {
        const bool branch_taken_0x260f60 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 4));
        ctx->pc = 0x260F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260F60u;
        // 0x260f64: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260f60) {
            ctx->pc = 0x260F9Cu;
            goto label_260f9c;
        }
    }
    ctx->pc = 0x260F68u;
    // 0x260f68: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x260F68u;
    {
        const bool branch_taken_0x260f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260F68u;
        // 0x260f6c: 0x9043c388  lbu         $v1, -0x3C78($v0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294951816)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260f68) {
            ctx->pc = 0x2610B8u;
            goto label_2610b8;
        }
    }
    ctx->pc = 0x260F70u;
label_260f70:
    // 0x260f70: 0x244ac428  addiu       $t2, $v0, -0x3BD8
    ctx->pc = 0x260f70u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951976));
    // 0x260f74: 0x89450003  lwl         $a1, 0x3($t2)
    ctx->pc = 0x260f74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x260f78: 0x99450000  lwr         $a1, 0x0($t2)
    ctx->pc = 0x260f78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x260f7c: 0x81460004  lb          $a2, 0x4($t2)
    ctx->pc = 0x260f7cu;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x260f80: 0x81470005  lb          $a3, 0x5($t2)
    ctx->pc = 0x260f80u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 5)));
    // 0x260f84: 0xaa050003  swl         $a1, 0x3($s0)
    ctx->pc = 0x260f84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x260f88: 0xba050000  swr         $a1, 0x0($s0)
    ctx->pc = 0x260f88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x260f8c: 0xa2060004  sb          $a2, 0x4($s0)
    ctx->pc = 0x260f8cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 6));
    // 0x260f90: 0xa2070005  sb          $a3, 0x5($s0)
    ctx->pc = 0x260f90u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 7));
    // 0x260f94: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x260F94u;
    {
        const bool branch_taken_0x260f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260F94u;
        // 0x260f98: 0x3c040091  lui         $a0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260f94) {
            ctx->pc = 0x260FD0u;
            goto label_260fd0;
        }
    }
    ctx->pc = 0x260F9Cu;
label_260f9c:
    // 0x260f9c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x260f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x260fa0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x260fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x260fa4: 0x2443c430  addiu       $v1, $v0, -0x3BD0
    ctx->pc = 0x260fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951984));
    // 0x260fa8: 0x886b0003  lwl         $t3, 0x3($v1)
    ctx->pc = 0x260fa8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 11) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 11, (int32_t)merged); }
    // 0x260fac: 0x986b0000  lwr         $t3, 0x0($v1)
    ctx->pc = 0x260facu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 11) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 11) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 11, merged64); }
    // 0x260fb0: 0x806c0004  lb          $t4, 0x4($v1)
    ctx->pc = 0x260fb0u;
    SET_GPR_S32(ctx, 12, (int8_t)FAST_READ8(0x90C434u));
    // 0x260fb4: 0x806d0005  lb          $t5, 0x5($v1)
    ctx->pc = 0x260fb4u;
    SET_GPR_S32(ctx, 13, (int8_t)FAST_READ8(0x90C435u));
    // 0x260fb8: 0xaa0b0003  swl         $t3, 0x3($s0)
    ctx->pc = 0x260fb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 11); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x260fbc: 0xba0b0000  swr         $t3, 0x0($s0)
    ctx->pc = 0x260fbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 11); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x260fc0: 0xa20c0004  sb          $t4, 0x4($s0)
    ctx->pc = 0x260fc0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 12));
    // 0x260fc4: 0xa20d0005  sb          $t5, 0x5($s0)
    ctx->pc = 0x260fc4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 13));
    // 0x260fc8: 0x806b0006  lb          $t3, 0x6($v1)
    ctx->pc = 0x260fc8u;
    SET_GPR_S32(ctx, 11, (int8_t)FAST_READ8(0x90C436u));
    // 0x260fcc: 0xa20b0006  sb          $t3, 0x6($s0)
    ctx->pc = 0x260fccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 11));
label_260fd0:
    // 0x260fd0: 0x9083c388  lbu         $v1, -0x3C78($a0)
    ctx->pc = 0x260fd0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4294951816)));
    // 0x260fd4: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x260FD4u;
    {
        const bool branch_taken_0x260fd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260FD4u;
        // 0x260fd8: 0xa2a30000  sb          $v1, 0x0($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260fd4) {
            ctx->pc = 0x2610C4u;
            goto label_2610c4;
        }
    }
    ctx->pc = 0x260FDCu;
label_260fdc:
    // 0x260fdc: 0x27a60094  addiu       $a2, $sp, 0x94
    ctx->pc = 0x260fdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x260fe0: 0x27a70098  addiu       $a3, $sp, 0x98
    ctx->pc = 0x260fe0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x260fe4: 0x27a8009c  addiu       $t0, $sp, 0x9C
    ctx->pc = 0x260fe4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x260fe8: 0x27a900a0  addiu       $t1, $sp, 0xA0
    ctx->pc = 0x260fe8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x260fec: 0x27aa00a4  addiu       $t2, $sp, 0xA4
    ctx->pc = 0x260fecu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x260ff0: 0x27ab00a8  addiu       $t3, $sp, 0xA8
    ctx->pc = 0x260ff0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x260ff4: 0x978ceb9c  lhu         $t4, -0x1464($gp)
    ctx->pc = 0x260ff4u;
    SET_GPR_U32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294962076)));
    // 0x260ff8: 0x27a30084  addiu       $v1, $sp, 0x84
    ctx->pc = 0x260ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x260ffc: 0x27b20070  addiu       $s2, $sp, 0x70
    ctx->pc = 0x260ffcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x261000: 0x27a20080  addiu       $v0, $sp, 0x80
    ctx->pc = 0x261000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x261004: 0x27b10090  addiu       $s1, $sp, 0x90
    ctx->pc = 0x261004u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x261008: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x261008u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x26100c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26100cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x261010: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x261010u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    // 0x261014: 0x24a58768  addiu       $a1, $a1, -0x7898
    ctx->pc = 0x261014u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936424));
    // 0x261018: 0xafa70028  sw          $a3, 0x28($sp)
    ctx->pc = 0x261018u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 7));
    // 0x26101c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26101cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261020: 0xafa80030  sw          $t0, 0x30($sp)
    ctx->pc = 0x261020u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 8));
    // 0x261024: 0x27a600b8  addiu       $a2, $sp, 0xB8
    ctx->pc = 0x261024u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x261028: 0xafa90038  sw          $t1, 0x38($sp)
    ctx->pc = 0x261028u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 9));
    // 0x26102c: 0x27a700bc  addiu       $a3, $sp, 0xBC
    ctx->pc = 0x26102cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x261030: 0xafaa0040  sw          $t2, 0x40($sp)
    ctx->pc = 0x261030u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 10));
    // 0x261034: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x261034u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261038: 0xafab0048  sw          $t3, 0x48($sp)
    ctx->pc = 0x261038u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 11));
    // 0x26103c: 0x27a90074  addiu       $t1, $sp, 0x74
    ctx->pc = 0x26103cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x261040: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x261040u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x261044: 0x27aa0078  addiu       $t2, $sp, 0x78
    ctx->pc = 0x261044u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x261048: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x261048u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x26104c: 0x27ab007c  addiu       $t3, $sp, 0x7C
    ctx->pc = 0x26104cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x261050: 0xafac0050  sw          $t4, 0x50($sp)
    ctx->pc = 0x261050u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 12));
    // 0x261054: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x261054u;
    SET_GPR_U32(ctx, 31, 0x26105Cu);
    ctx->pc = 0x261058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261054u;
    // 0x261058: 0xafb10018  sw          $s1, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x261054u, 0x26105Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26105Cu;
label_26105c:
    // 0x26105c: 0x8fa300b8  lw          $v1, 0xB8($sp)
    ctx->pc = 0x26105cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x261060: 0x283182a  slt         $v1, $s4, $v1
    ctx->pc = 0x261060u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x261064: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x261064u;
    {
        const bool branch_taken_0x261064 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x261068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261064u;
        // 0x261068: 0x8fa200bc  lw          $v0, 0xBC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261064) {
            ctx->pc = 0x2610B0u;
            goto label_2610b0;
        }
    }
    ctx->pc = 0x26106Cu;
    // 0x26106c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x26106Cu;
    {
        const bool branch_taken_0x26106c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x261070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26106Cu;
        // 0x261070: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26106c) {
            ctx->pc = 0x2610B0u;
            goto label_2610b0;
        }
    }
    ctx->pc = 0x261074u;
    // 0x261074: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x261074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261078: 0x24a588b0  addiu       $a1, $a1, -0x7750
    ctx->pc = 0x261078u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936752));
    // 0x26107c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x26107Cu;
    SET_GPR_U32(ctx, 31, 0x261084u);
    ctx->pc = 0x261080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26107Cu;
    // 0x261080: 0x26860001  addiu       $a2, $s4, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x26107Cu, 0x261084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261084u;
label_261084:
    // 0x261084: 0x141880  sll         $v1, $s4, 2
    ctx->pc = 0x261084u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x261088: 0x8fa600c0  lw          $a2, 0xC0($sp)
    ctx->pc = 0x261088u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x26108c: 0x2433821  addu        $a3, $s2, $v1
    ctx->pc = 0x26108cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x261090: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x261090u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261094: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x261094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x261098: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x261098u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x26109c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x26109cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2610a0: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x2610A0u;
    SET_GPR_U32(ctx, 31, 0x2610A8u);
    ctx->pc = 0x2610A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2610A0u;
    // 0x2610a4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x2610A0u, 0x2610A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2610A8u;
label_2610a8:
    // 0x2610a8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2610A8u;
    {
        const bool branch_taken_0x2610a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2610ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2610A8u;
        // 0x2610ac: 0x8fa200c4  lw          $v0, 0xC4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2610a8) {
            ctx->pc = 0x2610C8u;
            goto label_2610c8;
        }
    }
    ctx->pc = 0x2610B0u;
label_2610b0:
    // 0x2610b0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2610b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2610b4: 0x9043c388  lbu         $v1, -0x3C78($v0)
    ctx->pc = 0x2610b4u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x90C388u));
label_2610b8:
    // 0x2610b8: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x2610b8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2610bc: 0x9044c388  lbu         $a0, -0x3C78($v0)
    ctx->pc = 0x2610bcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294951816)));
    // 0x2610c0: 0xa2a40000  sb          $a0, 0x0($s5)
    ctx->pc = 0x2610c0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 4));
label_2610c4:
    // 0x2610c4: 0x8fa200c4  lw          $v0, 0xC4($sp)
    ctx->pc = 0x2610c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
label_2610c8:
    // 0x2610c8: 0x7bb00160  lq          $s0, 0x160($sp)
    ctx->pc = 0x2610c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x2610cc: 0x7bb10150  lq          $s1, 0x150($sp)
    ctx->pc = 0x2610ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x2610d0: 0x7bb20140  lq          $s2, 0x140($sp)
    ctx->pc = 0x2610d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2610d4: 0x7bb30130  lq          $s3, 0x130($sp)
    ctx->pc = 0x2610d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2610d8: 0x7bb40120  lq          $s4, 0x120($sp)
    ctx->pc = 0x2610d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x2610dc: 0x7bb50110  lq          $s5, 0x110($sp)
    ctx->pc = 0x2610dcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2610e0: 0x7bb60100  lq          $s6, 0x100($sp)
    ctx->pc = 0x2610e0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2610e4: 0x7bb700f0  lq          $s7, 0xF0($sp)
    ctx->pc = 0x2610e4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2610e8: 0x7bbe00e0  lq          $fp, 0xE0($sp)
    ctx->pc = 0x2610e8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2610ec: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x2610ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2610f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2610F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2610F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2610F0u;
        // 0x2610f4: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2610F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2610F8u;
}
