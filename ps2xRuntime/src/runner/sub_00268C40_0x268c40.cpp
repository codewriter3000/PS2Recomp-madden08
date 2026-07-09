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

// Function: sub_00268C40
// Address: 0x268c40 - 0x268eb0
void sub_00268C40_0x268c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00268C40_0x268c40");
#endif

    switch (ctx->pc) {
        case 0x268c68u: goto label_268c68;
        case 0x268c98u: goto label_268c98;
        case 0x268ce0u: goto label_268ce0;
        case 0x268cf4u: goto label_268cf4;
        case 0x268cfcu: goto label_268cfc;
        case 0x268d2cu: goto label_268d2c;
        case 0x268d3cu: goto label_268d3c;
        case 0x268d60u: goto label_268d60;
        case 0x268d8cu: goto label_268d8c;
        case 0x268da4u: goto label_268da4;
        case 0x268dc8u: goto label_268dc8;
        case 0x268de0u: goto label_268de0;
        case 0x268e00u: goto label_268e00;
        case 0x268e10u: goto label_268e10;
        case 0x268e24u: goto label_268e24;
        case 0x268e48u: goto label_268e48;
        case 0x268e70u: goto label_268e70;
        case 0x268e94u: goto label_268e94;
        default: break;
    }

    ctx->pc = 0x268c40u;

    // 0x268c40: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x268c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x268c44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x268c44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268c48: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x268c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x268c4c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x268c4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268c50: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x268c50u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x268c54: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x268c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x268c58: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x268c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x268c5c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x268c5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x268c60: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x268C60u;
    SET_GPR_U32(ctx, 31, 0x268C68u);
    ctx->pc = 0x268C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268C60u;
    // 0x268c64: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x268C60u, 0x268C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268C68u;
label_268c68:
    // 0x268c68: 0xaf82ee34  sw          $v0, -0x11CC($gp)
    ctx->pc = 0x268c68u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962740), GPR_U32(ctx, 2));
    // 0x268c6c: 0x2404002a  addiu       $a0, $zero, 0x2A
    ctx->pc = 0x268c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x268c70: 0xa040000c  sb          $zero, 0xC($v0)
    ctx->pc = 0x268c70u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x268c74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x268c74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268c78: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x268c78u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x268c7c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x268c7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268c80: 0x8f83ee34  lw          $v1, -0x11CC($gp)
    ctx->pc = 0x268c80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962740)));
    // 0x268c84: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x268c84u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x268c88: 0xa060000d  sb          $zero, 0xD($v1)
    ctx->pc = 0x268c88u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 13), (uint8_t)GPR_U32(ctx, 0));
    // 0x268c8c: 0x8f82ee34  lw          $v0, -0x11CC($gp)
    ctx->pc = 0x268c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962740)));
    // 0x268c90: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x268C90u;
    SET_GPR_U32(ctx, 31, 0x268C98u);
    ctx->pc = 0x268C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268C90u;
    // 0x268c94: 0xa040000e  sb          $zero, 0xE($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 14), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x268C90u, 0x268C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268C98u;
label_268c98:
    // 0x268c98: 0x8f83ee34  lw          $v1, -0x11CC($gp)
    ctx->pc = 0x268c98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962740)));
    // 0x268c9c: 0x3c070016  lui         $a3, 0x16
    ctx->pc = 0x268c9cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)22 << 16));
    // 0x268ca0: 0x24040068  addiu       $a0, $zero, 0x68
    ctx->pc = 0x268ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x268ca4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x268ca4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268ca8: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x268ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x268cac: 0x24eab6c8  addiu       $t2, $a3, -0x4938
    ctx->pc = 0x268cacu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 7), 4294948552));
    // 0x268cb0: 0x69430007  ldl         $v1, 0x7($t2)
    ctx->pc = 0x268cb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x268cb4: 0x6d430000  ldr         $v1, 0x0($t2)
    ctx->pc = 0x268cb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x268cb8: 0x8948000b  lwl         $t0, 0xB($t2)
    ctx->pc = 0x268cb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 8) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 8, (int32_t)merged); }
    // 0x268cbc: 0x99480008  lwr         $t0, 0x8($t2)
    ctx->pc = 0x268cbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 8) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 8) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 8, merged64); }
    // 0x268cc0: 0x8149000c  lb          $t1, 0xC($t2)
    ctx->pc = 0x268cc0u;
    SET_GPR_S32(ctx, 9, (int8_t)FAST_READ8(0x15B6D4u));
    // 0x268cc4: 0xb0430007  sdl         $v1, 0x7($v0)
    ctx->pc = 0x268cc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x268cc8: 0xb4430000  sdr         $v1, 0x0($v0)
    ctx->pc = 0x268cc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x268ccc: 0xa848000b  swl         $t0, 0xB($v0)
    ctx->pc = 0x268cccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x268cd0: 0xb8480008  swr         $t0, 0x8($v0)
    ctx->pc = 0x268cd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x268cd4: 0xa049000c  sb          $t1, 0xC($v0)
    ctx->pc = 0x268cd4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 9));
    // 0x268cd8: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x268CD8u;
    SET_GPR_U32(ctx, 31, 0x268CE0u);
    ctx->pc = 0x268CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268CD8u;
    // 0x268cdc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x268CD8u, 0x268CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268CE0u;
label_268ce0:
    // 0x268ce0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x268ce0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268ce4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x268ce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268ce8: 0x2406001a  addiu       $a2, $zero, 0x1A
    ctx->pc = 0x268ce8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x268cec: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x268CECu;
    SET_GPR_U32(ctx, 31, 0x268CF4u);
    ctx->pc = 0x268CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268CECu;
    // 0x268cf0: 0xaf82ee38  sw          $v0, -0x11C8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962744), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x268CECu, 0x268CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268CF4u;
label_268cf4:
    // 0x268cf4: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x268CF4u;
    SET_GPR_U32(ctx, 31, 0x268CFCu);
    ctx->pc = 0x268CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268CF4u;
    // 0x268cf8: 0x24040082  addiu       $a0, $zero, 0x82 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x268CF4u, 0x268CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268CFCu;
label_268cfc:
    // 0x268cfc: 0x8f83ee34  lw          $v1, -0x11CC($gp)
    ctx->pc = 0x268cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962740)));
    // 0x268d00: 0xa062000d  sb          $v0, 0xD($v1)
    ctx->pc = 0x268d00u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 13), (uint8_t)GPR_U32(ctx, 2));
    // 0x268d04: 0x8f82ee34  lw          $v0, -0x11CC($gp)
    ctx->pc = 0x268d04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962740)));
    // 0x268d08: 0xa040000e  sb          $zero, 0xE($v0)
    ctx->pc = 0x268d08u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 14), (uint8_t)GPR_U32(ctx, 0));
    // 0x268d0c: 0x8f83ee34  lw          $v1, -0x11CC($gp)
    ctx->pc = 0x268d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962740)));
    // 0x268d10: 0xa060000c  sb          $zero, 0xC($v1)
    ctx->pc = 0x268d10u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x268d14: 0x8f82ee34  lw          $v0, -0x11CC($gp)
    ctx->pc = 0x268d14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962740)));
    // 0x268d18: 0x9043000d  lbu         $v1, 0xD($v0)
    ctx->pc = 0x268d18u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 13)));
    // 0x268d1c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x268D1Cu;
    {
        const bool branch_taken_0x268d1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x268d1c) {
            ctx->pc = 0x268D34u;
            goto label_268d34;
        }
    }
    ctx->pc = 0x268D24u;
    // 0x268d24: 0xc0ae058  jal         func_2B8160
    ctx->pc = 0x268D24u;
    SET_GPR_U32(ctx, 31, 0x268D2Cu);
    ctx->pc = 0x2B8160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8160u, 0x268D24u, 0x268D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268D2Cu;
label_268d2c:
    // 0x268d2c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x268D2Cu;
    {
        const bool branch_taken_0x268d2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268D2Cu;
        // 0x268d30: 0x8f83ee34  lw          $v1, -0x11CC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962740)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268d2c) {
            ctx->pc = 0x268D40u;
            goto label_268d40;
        }
    }
    ctx->pc = 0x268D34u;
label_268d34:
    // 0x268d34: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x268D34u;
    SET_GPR_U32(ctx, 31, 0x268D3Cu);
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x268D34u, 0x268D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268D3Cu;
label_268d3c:
    // 0x268d3c: 0x8f83ee34  lw          $v1, -0x11CC($gp)
    ctx->pc = 0x268d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962740)));
label_268d40:
    // 0x268d40: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x268d40u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x268d44: 0x8f82ee34  lw          $v0, -0x11CC($gp)
    ctx->pc = 0x268d44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962740)));
    // 0x268d48: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x268d48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x268d4c: 0x9050000d  lbu         $s0, 0xD($v0)
    ctx->pc = 0x268d4cu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 13)));
    // 0x268d50: 0x16030025  bne         $s0, $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x268D50u;
    {
        const bool branch_taken_0x268d50 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x268D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268D50u;
        // 0x268d54: 0x8f86ee34  lw          $a2, -0x11CC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962740)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268d50) {
            ctx->pc = 0x268DE8u;
            goto label_268de8;
        }
    }
    ctx->pc = 0x268D58u;
    // 0x268d58: 0xc0ae062  jal         func_2B8188
    ctx->pc = 0x268D58u;
    SET_GPR_U32(ctx, 31, 0x268D60u);
    ctx->pc = 0x2B8188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8188u, 0x268D58u, 0x268D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268D60u;
label_268d60:
    // 0x268d60: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x268D60u;
    {
        const bool branch_taken_0x268d60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x268D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268D60u;
        // 0x268d64: 0x8f86ee34  lw          $a2, -0x11CC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962740)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268d60) {
            ctx->pc = 0x268DE8u;
            goto label_268de8;
        }
    }
    ctx->pc = 0x268D68u;
    // 0x268d68: 0x1630000a  bne         $s1, $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x268D68u;
    {
        const bool branch_taken_0x268d68 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        ctx->pc = 0x268D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268D68u;
        // 0x268d6c: 0x8f84ee34  lw          $a0, -0x11CC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962740)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268d68) {
            ctx->pc = 0x268D94u;
            goto label_268d94;
        }
    }
    ctx->pc = 0x268D70u;
    // 0x268d70: 0x8f86ee34  lw          $a2, -0x11CC($gp)
    ctx->pc = 0x268d70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962740)));
    // 0x268d74: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x268d74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x268d78: 0x24a5b6d8  addiu       $a1, $a1, -0x4928
    ctx->pc = 0x268d78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948568));
    // 0x268d7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x268d7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268d80: 0x8cc70000  lw          $a3, 0x0($a2)
    ctx->pc = 0x268d80u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x268d84: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x268D84u;
    SET_GPR_U32(ctx, 31, 0x268D8Cu);
    ctx->pc = 0x268D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268D84u;
    // 0x268d88: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x268D84u, 0x268D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268D8Cu;
label_268d8c:
    // 0x268d8c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x268D8Cu;
    {
        const bool branch_taken_0x268d8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268D8Cu;
        // 0x268d90: 0x3c055352  lui         $a1, 0x5352 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21330 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268d8c) {
            ctx->pc = 0x268E04u;
            goto label_268e04;
        }
    }
    ctx->pc = 0x268D94u;
label_268d94:
    // 0x268d94: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x268d94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x268d98: 0x24060033  addiu       $a2, $zero, 0x33
    ctx->pc = 0x268d98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x268d9c: 0xc07ef54  jal         func_1FBD50
    ctx->pc = 0x268D9Cu;
    SET_GPR_U32(ctx, 31, 0x268DA4u);
    ctx->pc = 0x268DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268D9Cu;
    // 0x268da0: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FBD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FBD50u, 0x268D9Cu, 0x268DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268DA4u;
label_268da4:
    // 0x268da4: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x268DA4u;
    {
        const bool branch_taken_0x268da4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x268DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268DA4u;
        // 0x268da8: 0x3c055352  lui         $a1, 0x5352 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21330 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268da4) {
            ctx->pc = 0x268E04u;
            goto label_268e04;
        }
    }
    ctx->pc = 0x268DACu;
    // 0x268dac: 0x8f82ee34  lw          $v0, -0x11CC($gp)
    ctx->pc = 0x268dacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962740)));
    // 0x268db0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x268db0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x268db4: 0x24a5b710  addiu       $a1, $a1, -0x48F0
    ctx->pc = 0x268db4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948624));
    // 0x268db8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x268db8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268dbc: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x268dbcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x268dc0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x268DC0u;
    SET_GPR_U32(ctx, 31, 0x268DC8u);
    ctx->pc = 0x268DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268DC0u;
    // 0x268dc4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x268DC0u, 0x268DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268DC8u;
label_268dc8:
    // 0x268dc8: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x268DC8u;
    {
        const bool branch_taken_0x268dc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x268dc8) {
            ctx->pc = 0x268DCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x268DC8u;
            // 0x268dcc: 0x3c055352  lui         $a1, 0x5352 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21330 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x268E04u;
            goto label_268e04;
        }
    }
    ctx->pc = 0x268DD0u;
    // 0x268dd0: 0x8f82ee34  lw          $v0, -0x11CC($gp)
    ctx->pc = 0x268dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962740)));
    // 0x268dd4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x268dd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268dd8: 0xc07f03c  jal         func_1FC0F0
    ctx->pc = 0x268DD8u;
    SET_GPR_U32(ctx, 31, 0x268DE0u);
    ctx->pc = 0x268DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268DD8u;
    // 0x268ddc: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC0F0u, 0x268DD8u, 0x268DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268DE0u;
label_268de0:
    // 0x268de0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x268DE0u;
    {
        const bool branch_taken_0x268de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268DE0u;
        // 0x268de4: 0x3c055352  lui         $a1, 0x5352 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21330 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268de0) {
            ctx->pc = 0x268E04u;
            goto label_268e04;
        }
    }
    ctx->pc = 0x268DE8u;
label_268de8:
    // 0x268de8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x268de8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x268dec: 0x24a5b748  addiu       $a1, $a1, -0x48B8
    ctx->pc = 0x268decu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948680));
    // 0x268df0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x268df0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268df4: 0x8cc70000  lw          $a3, 0x0($a2)
    ctx->pc = 0x268df4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x268df8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x268DF8u;
    SET_GPR_U32(ctx, 31, 0x268E00u);
    ctx->pc = 0x268DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268DF8u;
    // 0x268dfc: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x268DF8u, 0x268E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268E00u;
label_268e00:
    // 0x268e00: 0x3c055352  lui         $a1, 0x5352
    ctx->pc = 0x268e00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21330 << 16));
label_268e04:
    // 0x268e04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x268e04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268e08: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x268E08u;
    SET_GPR_U32(ctx, 31, 0x268E10u);
    ctx->pc = 0x268E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268E08u;
    // 0x268e0c: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x268E08u, 0x268E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268E10u;
label_268e10:
    // 0x268e10: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x268E10u;
    {
        const bool branch_taken_0x268e10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x268E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268E10u;
        // 0x268e14: 0x3c055352  lui         $a1, 0x5352 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21330 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268e10) {
            ctx->pc = 0x268E30u;
            goto label_268e30;
        }
    }
    ctx->pc = 0x268E18u;
    // 0x268e18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x268e18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268e1c: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x268E1Cu;
    SET_GPR_U32(ctx, 31, 0x268E24u);
    ctx->pc = 0x268E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268E1Cu;
    // 0x268e20: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x268E1Cu, 0x268E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268E24u;
label_268e24:
    // 0x268e24: 0x8f83ee34  lw          $v1, -0x11CC($gp)
    ctx->pc = 0x268e24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962740)));
    // 0x268e28: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x268e28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x268e2c: 0xa062000e  sb          $v0, 0xE($v1)
    ctx->pc = 0x268e2cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 14), (uint8_t)GPR_U32(ctx, 2));
label_268e30:
    // 0x268e30: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x268e30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x268e34: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x268e34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268e38: 0x2451caf8  addiu       $s1, $v0, -0x3508
    ctx->pc = 0x268e38u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953720));
    // 0x268e3c: 0x3c120016  lui         $s2, 0x16
    ctx->pc = 0x268e3cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)22 << 16));
    // 0x268e40: 0x8f82ee34  lw          $v0, -0x11CC($gp)
    ctx->pc = 0x268e40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962740)));
    // 0x268e44: 0x0  nop
    ctx->pc = 0x268e44u;
    // NOP
label_268e48:
    // 0x268e48: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x268e48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x268e4c: 0x8f87ee38  lw          $a3, -0x11C8($gp)
    ctx->pc = 0x268e4cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962744)));
    // 0x268e50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x268e50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268e54: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x268e54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x268e58: 0x2645b538  addiu       $a1, $s2, -0x4AC8
    ctx->pc = 0x268e58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294948152));
    // 0x268e5c: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x268e5cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x268e60: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x268e60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x268e64: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x268e64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x268e68: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x268E68u;
    SET_GPR_U32(ctx, 31, 0x268E70u);
    ctx->pc = 0x268E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268E68u;
    // 0x268e6c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x268E68u, 0x268E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268E70u;
label_268e70:
    // 0x268e70: 0x2a03001a  slti        $v1, $s0, 0x1A
    ctx->pc = 0x268e70u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)26) ? 1 : 0);
    // 0x268e74: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x268E74u;
    {
        const bool branch_taken_0x268e74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x268E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268E74u;
        // 0x268e78: 0x8f82ee34  lw          $v0, -0x11CC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962740)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268e74) {
            ctx->pc = 0x268E48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_268e48;
        }
    }
    ctx->pc = 0x268E7Cu;
    // 0x268e7c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x268e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x268e80: 0x24a5b780  addiu       $a1, $a1, -0x4880
    ctx->pc = 0x268e80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948736));
    // 0x268e84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x268e84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268e88: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x268e88u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x268e8c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x268E8Cu;
    SET_GPR_U32(ctx, 31, 0x268E94u);
    ctx->pc = 0x268E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268E8Cu;
    // 0x268e90: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x268E8Cu, 0x268E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268E94u;
label_268e94:
    // 0x268e94: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x268e94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x268e98: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x268e98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x268e9c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x268e9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x268ea0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x268ea0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x268ea4: 0x3e00008  jr          $ra
    ctx->pc = 0x268EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x268EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268EA4u;
        // 0x268ea8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x268EA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x268EACu;
    // 0x268eac: 0x0  nop
    ctx->pc = 0x268eacu;
    // NOP
}
