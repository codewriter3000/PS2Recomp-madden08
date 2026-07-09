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

// Function: sub_0026EDE8
// Address: 0x26ede8 - 0x26f0b8
void sub_0026EDE8_0x26ede8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026EDE8_0x26ede8");
#endif

    switch (ctx->pc) {
        case 0x26ee48u: goto label_26ee48;
        case 0x26eed8u: goto label_26eed8;
        case 0x26ef0cu: goto label_26ef0c;
        case 0x26ef64u: goto label_26ef64;
        case 0x26ef94u: goto label_26ef94;
        case 0x26eff4u: goto label_26eff4;
        case 0x26f024u: goto label_26f024;
        case 0x26f09cu: goto label_26f09c;
        default: break;
    }

    ctx->pc = 0x26ede8u;

    // 0x26ede8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x26ede8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x26edec: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x26edecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x26edf0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x26edf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x26edf4: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x26edf4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x26edf8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x26edf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x26edfc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x26edfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ee00: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x26ee00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x26ee04: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x26ee04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x26ee08: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x26ee08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x26ee0c: 0x2449d108  addiu       $t1, $v0, -0x2EF8
    ctx->pc = 0x26ee0cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955272));
    // 0x26ee10: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x26ee10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x26ee14: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x26ee14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x26ee18: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x26ee18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x26ee1c: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x26ee1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x26ee20: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x26ee20u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x15D114u));
    // 0x26ee24: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x26ee24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x26ee28: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x26ee28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x26ee2c: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x26ee2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x26ee30: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x26ee30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x26ee34: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x26ee34u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x26ee38: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x26ee38u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x15D115u));
    // 0x26ee3c: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x26ee3cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x26ee40: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x26EE40u;
    SET_GPR_U32(ctx, 31, 0x26EE48u);
    ctx->pc = 0x26EE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26EE40u;
    // 0x26ee44: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x26EE40u, 0x26EE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26EE48u;
label_26ee48:
    // 0x26ee48: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x26ee48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x26ee4c: 0x24431278  addiu       $v1, $v0, 0x1278
    ctx->pc = 0x26ee4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4728));
    // 0x26ee50: 0x8c501278  lw          $s0, 0x1278($v0)
    ctx->pc = 0x26ee50u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x941278u));
    // 0x26ee54: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x26ee54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ee58: 0x1a00002c  blez        $s0, . + 4 + (0x2C << 2)
    ctx->pc = 0x26EE58u;
    {
        const bool branch_taken_0x26ee58 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x26EE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26EE58u;
        // 0x26ee5c: 0x8c680004  lw          $t0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ee58) {
            ctx->pc = 0x26EF0Cu;
            goto label_26ef0c;
        }
    }
    ctx->pc = 0x26EE60u;
    // 0x26ee60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x26ee60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26ee64: 0x1602000a  bne         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x26EE64u;
    {
        const bool branch_taken_0x26ee64 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x26EE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26EE64u;
        // 0x26ee68: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ee64) {
            ctx->pc = 0x26EE90u;
            goto label_26ee90;
        }
    }
    ctx->pc = 0x26EE6Cu;
    // 0x26ee6c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x26ee6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x26ee70: 0x2443c658  addiu       $v1, $v0, -0x39A8
    ctx->pc = 0x26ee70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952536));
    // 0x26ee74: 0x8c44c658  lw          $a0, -0x39A8($v0)
    ctx->pc = 0x26ee74u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90C658u));
    // 0x26ee78: 0x90650006  lbu         $a1, 0x6($v1)
    ctx->pc = 0x26ee78u;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x90C65Eu));
    // 0x26ee7c: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x26ee7cu;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x90C65Cu));
    // 0x26ee80: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x26ee80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x26ee84: 0xa7a20004  sh          $v0, 0x4($sp)
    ctx->pc = 0x26ee84u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x26ee88: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x26EE88u;
    {
        const bool branch_taken_0x26ee88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26EE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26EE88u;
        // 0x26ee8c: 0xa3a50006  sb          $a1, 0x6($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 6), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ee88) {
            ctx->pc = 0x26EE98u;
            goto label_26ee98;
        }
    }
    ctx->pc = 0x26EE90u;
label_26ee90:
    // 0x26ee90: 0xdc43c660  ld          $v1, -0x39A0($v0)
    ctx->pc = 0x26ee90u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 2), 4294952544)));
    // 0x26ee94: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x26ee94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
label_26ee98:
    // 0x26ee98: 0x19000011  blez        $t0, . + 4 + (0x11 << 2)
    ctx->pc = 0x26EE98u;
    {
        const bool branch_taken_0x26ee98 = (GPR_S32(ctx, 8) <= 0);
        ctx->pc = 0x26EE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26EE98u;
        // 0x26ee9c: 0x24030030  addiu       $v1, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ee98) {
            ctx->pc = 0x26EEE0u;
            goto label_26eee0;
        }
    }
    ctx->pc = 0x26EEA0u;
    // 0x26eea0: 0x24070053  addiu       $a3, $zero, 0x53
    ctx->pc = 0x26eea0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x26eea4: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x26eea4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x26eea8: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x26eea8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x26eeac: 0x24090020  addiu       $t1, $zero, 0x20
    ctx->pc = 0x26eeacu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x26eeb0: 0x39020001  xori        $v0, $t0, 0x1
    ctx->pc = 0x26eeb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) ^ (uint64_t)(uint16_t)1);
    // 0x26eeb4: 0x24841190  addiu       $a0, $a0, 0x1190
    ctx->pc = 0x26eeb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4496));
    // 0x26eeb8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26eeb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26eebc: 0xe2480b  movn        $t1, $a3, $v0
    ctx->pc = 0x26eebcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 7));
    // 0x26eec0: 0x24a5d458  addiu       $a1, $a1, -0x2BA8
    ctx->pc = 0x26eec0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956120));
    // 0x26eec4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x26eec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26eec8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26eec8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26eecc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x26eeccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x26eed0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x26EED0u;
    SET_GPR_U32(ctx, 31, 0x26EED8u);
    ctx->pc = 0x26EED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26EED0u;
    // 0x26eed4: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x26EED0u, 0x26EED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26EED8u;
label_26eed8:
    // 0x26eed8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x26EED8u;
    {
        const bool branch_taken_0x26eed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26EEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26EED8u;
        // 0x26eedc: 0x26421278  addiu       $v0, $s2, 0x1278 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4728));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26eed8) {
            ctx->pc = 0x26EF10u;
            goto label_26ef10;
        }
    }
    ctx->pc = 0x26EEE0u;
label_26eee0:
    // 0x26eee0: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x26eee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x26eee4: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x26eee4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x26eee8: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x26eee8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x26eeec: 0x24841190  addiu       $a0, $a0, 0x1190
    ctx->pc = 0x26eeecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4496));
    // 0x26eef0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x26eef0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x26eef4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26eef4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26eef8: 0x24a5c668  addiu       $a1, $a1, -0x3998
    ctx->pc = 0x26eef8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952552));
    // 0x26eefc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x26eefcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x26ef00: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x26ef00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ef04: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x26EF04u;
    SET_GPR_U32(ctx, 31, 0x26EF0Cu);
    ctx->pc = 0x26EF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26EF04u;
    // 0x26ef08: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x26EF04u, 0x26EF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26EF0Cu;
label_26ef0c:
    // 0x26ef0c: 0x26421278  addiu       $v0, $s2, 0x1278
    ctx->pc = 0x26ef0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4728));
label_26ef10:
    // 0x26ef10: 0x8c500008  lw          $s0, 0x8($v0)
    ctx->pc = 0x26ef10u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x26ef14: 0x1a00001f  blez        $s0, . + 4 + (0x1F << 2)
    ctx->pc = 0x26EF14u;
    {
        const bool branch_taken_0x26ef14 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x26EF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26EF14u;
        // 0x26ef18: 0x8c48000c  lw          $t0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ef14) {
            ctx->pc = 0x26EF94u;
            goto label_26ef94;
        }
    }
    ctx->pc = 0x26EF1Cu;
    // 0x26ef1c: 0x24070053  addiu       $a3, $zero, 0x53
    ctx->pc = 0x26ef1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x26ef20: 0x24090020  addiu       $t1, $zero, 0x20
    ctx->pc = 0x26ef20u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x26ef24: 0x3a020001  xori        $v0, $s0, 0x1
    ctx->pc = 0x26ef24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x26ef28: 0x19000010  blez        $t0, . + 4 + (0x10 << 2)
    ctx->pc = 0x26EF28u;
    {
        const bool branch_taken_0x26ef28 = (GPR_S32(ctx, 8) <= 0);
        ctx->pc = 0x26EF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26EF28u;
        // 0x26ef2c: 0x122380a  movz        $a3, $t1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ef28) {
            ctx->pc = 0x26EF6Cu;
            goto label_26ef6c;
        }
    }
    ctx->pc = 0x26EF30u;
    // 0x26ef30: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x26ef30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x26ef34: 0x24060053  addiu       $a2, $zero, 0x53
    ctx->pc = 0x26ef34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x26ef38: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x26ef38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x26ef3c: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x26ef3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x26ef40: 0x39020001  xori        $v0, $t0, 0x1
    ctx->pc = 0x26ef40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) ^ (uint64_t)(uint16_t)1);
    // 0x26ef44: 0x24841190  addiu       $a0, $a0, 0x1190
    ctx->pc = 0x26ef44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4496));
    // 0x26ef48: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26ef48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26ef4c: 0xc2480b  movn        $t1, $a2, $v0
    ctx->pc = 0x26ef4cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 6));
    // 0x26ef50: 0x24a5d470  addiu       $a1, $a1, -0x2B90
    ctx->pc = 0x26ef50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956144));
    // 0x26ef54: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26ef54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ef58: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x26ef58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26ef5c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x26EF5Cu;
    SET_GPR_U32(ctx, 31, 0x26EF64u);
    ctx->pc = 0x26EF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26EF5Cu;
    // 0x26ef60: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x26EF5Cu, 0x26EF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26EF64u;
label_26ef64:
    // 0x26ef64: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x26EF64u;
    {
        const bool branch_taken_0x26ef64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26EF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26EF64u;
        // 0x26ef68: 0x26421278  addiu       $v0, $s2, 0x1278 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4728));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ef64) {
            ctx->pc = 0x26EF98u;
            goto label_26ef98;
        }
    }
    ctx->pc = 0x26EF6Cu;
label_26ef6c:
    // 0x26ef6c: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x26ef6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x26ef70: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x26ef70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x26ef74: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x26ef74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x26ef78: 0x24841190  addiu       $a0, $a0, 0x1190
    ctx->pc = 0x26ef78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4496));
    // 0x26ef7c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26ef7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26ef80: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26ef80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ef84: 0x24a5d490  addiu       $a1, $a1, -0x2B70
    ctx->pc = 0x26ef84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956176));
    // 0x26ef88: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x26ef88u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x26ef8c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x26EF8Cu;
    SET_GPR_U32(ctx, 31, 0x26EF94u);
    ctx->pc = 0x26EF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26EF8Cu;
    // 0x26ef90: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x26EF8Cu, 0x26EF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26EF94u;
label_26ef94:
    // 0x26ef94: 0x26421278  addiu       $v0, $s2, 0x1278
    ctx->pc = 0x26ef94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4728));
label_26ef98:
    // 0x26ef98: 0x8c480014  lw          $t0, 0x14($v0)
    ctx->pc = 0x26ef98u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x26ef9c: 0x8c4a0018  lw          $t2, 0x18($v0)
    ctx->pc = 0x26ef9cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x26efa0: 0x19000020  blez        $t0, . + 4 + (0x20 << 2)
    ctx->pc = 0x26EFA0u;
    {
        const bool branch_taken_0x26efa0 = (GPR_S32(ctx, 8) <= 0);
        ctx->pc = 0x26EFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26EFA0u;
        // 0x26efa4: 0x8c500010  lw          $s0, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26efa0) {
            ctx->pc = 0x26F024u;
            goto label_26f024;
        }
    }
    ctx->pc = 0x26EFA8u;
    // 0x26efa8: 0x24070053  addiu       $a3, $zero, 0x53
    ctx->pc = 0x26efa8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x26efac: 0x24090020  addiu       $t1, $zero, 0x20
    ctx->pc = 0x26efacu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x26efb0: 0x39020001  xori        $v0, $t0, 0x1
    ctx->pc = 0x26efb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) ^ (uint64_t)(uint16_t)1);
    // 0x26efb4: 0x19400011  blez        $t2, . + 4 + (0x11 << 2)
    ctx->pc = 0x26EFB4u;
    {
        const bool branch_taken_0x26efb4 = (GPR_S32(ctx, 10) <= 0);
        ctx->pc = 0x26EFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26EFB4u;
        // 0x26efb8: 0x122380a  movz        $a3, $t1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26efb4) {
            ctx->pc = 0x26EFFCu;
            goto label_26effc;
        }
    }
    ctx->pc = 0x26EFBCu;
    // 0x26efbc: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x26efbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x26efc0: 0x24060053  addiu       $a2, $zero, 0x53
    ctx->pc = 0x26efc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x26efc4: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x26efc4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x26efc8: 0x39420001  xori        $v0, $t2, 0x1
    ctx->pc = 0x26efc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) ^ (uint64_t)(uint16_t)1);
    // 0x26efcc: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x26efccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x26efd0: 0xc2480b  movn        $t1, $a2, $v0
    ctx->pc = 0x26efd0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 6));
    // 0x26efd4: 0x24841190  addiu       $a0, $a0, 0x1190
    ctx->pc = 0x26efd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4496));
    // 0x26efd8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26efd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26efdc: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x26efdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26efe0: 0x24a5d4a8  addiu       $a1, $a1, -0x2B58
    ctx->pc = 0x26efe0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956200));
    // 0x26efe4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x26efe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26efe8: 0x140402d  daddu       $t0, $t2, $zero
    ctx->pc = 0x26efe8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26efec: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x26EFECu;
    SET_GPR_U32(ctx, 31, 0x26EFF4u);
    ctx->pc = 0x26EFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26EFECu;
    // 0x26eff0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x26EFECu, 0x26EFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26EFF4u;
label_26eff4:
    // 0x26eff4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x26EFF4u;
    {
        const bool branch_taken_0x26eff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x26eff4) {
            ctx->pc = 0x26F024u;
            goto label_26f024;
        }
    }
    ctx->pc = 0x26EFFCu;
label_26effc:
    // 0x26effc: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x26effcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x26f000: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x26f000u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x26f004: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x26f004u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x26f008: 0x24841190  addiu       $a0, $a0, 0x1190
    ctx->pc = 0x26f008u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4496));
    // 0x26f00c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26f00cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26f010: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x26f010u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f014: 0x24a5d4c8  addiu       $a1, $a1, -0x2B38
    ctx->pc = 0x26f014u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956232));
    // 0x26f018: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x26f018u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x26f01c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x26F01Cu;
    SET_GPR_U32(ctx, 31, 0x26F024u);
    ctx->pc = 0x26F020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F01Cu;
    // 0x26f020: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x26F01Cu, 0x26F024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F024u;
label_26f024:
    // 0x26f024: 0x1a00001d  blez        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x26F024u;
    {
        const bool branch_taken_0x26f024 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x26F028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F024u;
        // 0x26f028: 0x2e220003  sltiu       $v0, $s1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f024) {
            ctx->pc = 0x26F09Cu;
            goto label_26f09c;
        }
    }
    ctx->pc = 0x26F02Cu;
    // 0x26f02c: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x26F02Cu;
    {
        const bool branch_taken_0x26f02c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F02Cu;
        // 0x26f030: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f02c) {
            ctx->pc = 0x26F09Cu;
            goto label_26f09c;
        }
    }
    ctx->pc = 0x26F034u;
    // 0x26f034: 0x16020011  bne         $s0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x26F034u;
    {
        const bool branch_taken_0x26f034 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x26F038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F034u;
        // 0x26f038: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f034) {
            ctx->pc = 0x26F07Cu;
            goto label_26f07c;
        }
    }
    ctx->pc = 0x26F03Cu;
    // 0x26f03c: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x26f03cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x26f040: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x26f040u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x26f044: 0x24631190  addiu       $v1, $v1, 0x1190
    ctx->pc = 0x26f044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4496));
    // 0x26f048: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x26f048u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x26f04c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x26f04cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26f050: 0x2487d4e0  addiu       $a3, $a0, -0x2B20
    ctx->pc = 0x26f050u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956256));
    // 0x26f054: 0x68e30007  ldl         $v1, 0x7($a3)
    ctx->pc = 0x26f054u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x26f058: 0x6ce30000  ldr         $v1, 0x0($a3)
    ctx->pc = 0x26f058u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x26f05c: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x26f05cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x26f060: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x26f060u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x26f064: 0xb0430007  sdl         $v1, 0x7($v0)
    ctx->pc = 0x26f064u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x26f068: 0xb4430000  sdr         $v1, 0x0($v0)
    ctx->pc = 0x26f068u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x26f06c: 0xb045000f  sdl         $a1, 0xF($v0)
    ctx->pc = 0x26f06cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x26f070: 0xb4450008  sdr         $a1, 0x8($v0)
    ctx->pc = 0x26f070u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x26f074: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x26F074u;
    {
        const bool branch_taken_0x26f074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F074u;
        // 0x26f078: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f074) {
            ctx->pc = 0x26F0A0u;
            goto label_26f0a0;
        }
    }
    ctx->pc = 0x26F07Cu;
label_26f07c:
    // 0x26f07c: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x26f07cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x26f080: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x26f080u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x26f084: 0x24841190  addiu       $a0, $a0, 0x1190
    ctx->pc = 0x26f084u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4496));
    // 0x26f088: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26f088u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26f08c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26f08cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f090: 0x24a5d4f0  addiu       $a1, $a1, -0x2B10
    ctx->pc = 0x26f090u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956272));
    // 0x26f094: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x26F094u;
    SET_GPR_U32(ctx, 31, 0x26F09Cu);
    ctx->pc = 0x26F098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F094u;
    // 0x26f098: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x26F094u, 0x26F09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F09Cu;
label_26f09c:
    // 0x26f09c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x26f09cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_26f0a0:
    // 0x26f0a0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x26f0a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26f0a4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x26f0a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26f0a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x26f0a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26f0ac: 0x3e00008  jr          $ra
    ctx->pc = 0x26F0ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26F0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F0ACu;
        // 0x26f0b0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26F0ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26F0B4u;
    // 0x26f0b4: 0x0  nop
    ctx->pc = 0x26f0b4u;
    // NOP
}
