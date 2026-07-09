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

// Function: FUN_00793d50
// Address: 0x793d50 - 0x7941c0
void FUN_00793d50_0x793d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00793d50_0x793d50");
#endif

    switch (ctx->pc) {
        case 0x793da0u: goto label_793da0;
        case 0x793e18u: goto label_793e18;
        case 0x793e68u: goto label_793e68;
        case 0x793e74u: goto label_793e74;
        case 0x793e8cu: goto label_793e8c;
        case 0x793eb8u: goto label_793eb8;
        case 0x793f1cu: goto label_793f1c;
        case 0x793fd8u: goto label_793fd8;
        case 0x7940c0u: goto label_7940c0;
        case 0x794100u: goto label_794100;
        case 0x794120u: goto label_794120;
        case 0x794148u: goto label_794148;
        case 0x794160u: goto label_794160;
        case 0x79417cu: goto label_79417c;
        default: break;
    }

    ctx->pc = 0x793d50u;

    // 0x793d50: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x793d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
    // 0x793d54: 0x7fb60120  sq          $s6, 0x120($sp)
    ctx->pc = 0x793d54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 22));
    // 0x793d58: 0xafa400e0  sw          $a0, 0xE0($sp)
    ctx->pc = 0x793d58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 4));
    // 0x793d5c: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x793d5cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x793d60: 0x7fb40140  sq          $s4, 0x140($sp)
    ctx->pc = 0x793d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 20));
    // 0x793d64: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x793d64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x793d68: 0x7fb70110  sq          $s7, 0x110($sp)
    ctx->pc = 0x793d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 23));
    // 0x793d6c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x793d6cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x793d70: 0x7fb10170  sq          $s1, 0x170($sp)
    ctx->pc = 0x793d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 17));
    // 0x793d74: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x793d74u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x793d78: 0x7fb50130  sq          $s5, 0x130($sp)
    ctx->pc = 0x793d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 21));
    // 0x793d7c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x793d7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x793d80: 0x7fbe0100  sq          $fp, 0x100($sp)
    ctx->pc = 0x793d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 30));
    // 0x793d84: 0x7fb00180  sq          $s0, 0x180($sp)
    ctx->pc = 0x793d84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 16));
    // 0x793d88: 0x7fb20160  sq          $s2, 0x160($sp)
    ctx->pc = 0x793d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 18));
    // 0x793d8c: 0x7fb30150  sq          $s3, 0x150($sp)
    ctx->pc = 0x793d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 19));
    // 0x793d90: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x793d90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
    // 0x793d94: 0xe7b40190  swc1        $f20, 0x190($sp)
    ctx->pc = 0x793d94u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 400), bits); }
    // 0x793d98: 0xc1e4a26  jal         func_792898
    ctx->pc = 0x793D98u;
    SET_GPR_U32(ctx, 31, 0x793DA0u);
    ctx->pc = 0x793D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x793D98u;
    // 0x793d9c: 0xafa000dc  sw          $zero, 0xDC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792898u, 0x793D98u, 0x793DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x793DA0u;
label_793da0:
    // 0x793da0: 0x8fa400e0  lw          $a0, 0xE0($sp)
    ctx->pc = 0x793da0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x793da4: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x793da4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x793da8: 0x24420440  addiu       $v0, $v0, 0x440
    ctx->pc = 0x793da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1088));
    // 0x793dac: 0x929e0002  lbu         $fp, 0x2($s4)
    ctx->pc = 0x793dacu;
    SET_GPR_U32(ctx, 30, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x793db0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x793db0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x793db4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x793db4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x793db8: 0x92840002  lbu         $a0, 0x2($s4)
    ctx->pc = 0x793db8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x793dbc: 0x96e30008  lhu         $v1, 0x8($s7)
    ctx->pc = 0x793dbcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 8)));
    // 0x793dc0: 0x8c550304  lw          $s5, 0x304($v0)
    ctx->pc = 0x793dc0u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 772)));
    // 0x793dc4: 0xa3a40003  sb          $a0, 0x3($sp)
    ctx->pc = 0x793dc4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x793dc8: 0xa7a30018  sh          $v1, 0x18($sp)
    ctx->pc = 0x793dc8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 3));
    // 0x793dcc: 0xafa000dc  sw          $zero, 0xDC($sp)
    ctx->pc = 0x793dccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 0));
    // 0x793dd0: 0x8a850003  lwl         $a1, 0x3($s4)
    ctx->pc = 0x793dd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x793dd4: 0x9a850000  lwr         $a1, 0x0($s4)
    ctx->pc = 0x793dd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x793dd8: 0xaaa50063  swl         $a1, 0x63($s5)
    ctx->pc = 0x793dd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 99); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x793ddc: 0xbaa50060  swr         $a1, 0x60($s5)
    ctx->pc = 0x793ddcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 96); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x793de0: 0xaea00004  sw          $zero, 0x4($s5)
    ctx->pc = 0x793de0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 0));
    // 0x793de4: 0xaea00048  sw          $zero, 0x48($s5)
    ctx->pc = 0x793de4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 72), GPR_U32(ctx, 0));
    // 0x793de8: 0xaea0004c  sw          $zero, 0x4C($s5)
    ctx->pc = 0x793de8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 76), GPR_U32(ctx, 0));
    // 0x793dec: 0xaea0000c  sw          $zero, 0xC($s5)
    ctx->pc = 0x793decu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 12), GPR_U32(ctx, 0));
    // 0x793df0: 0xaea00008  sw          $zero, 0x8($s5)
    ctx->pc = 0x793df0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 0));
    // 0x793df4: 0xa6a00046  sh          $zero, 0x46($s5)
    ctx->pc = 0x793df4u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 70), (uint16_t)GPR_U32(ctx, 0));
    // 0x793df8: 0x92a20062  lbu         $v0, 0x62($s5)
    ctx->pc = 0x793df8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 98)));
    // 0x793dfc: 0xa6a00044  sh          $zero, 0x44($s5)
    ctx->pc = 0x793dfcu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 68), (uint16_t)GPR_U32(ctx, 0));
    // 0x793e00: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x793E00u;
    {
        const bool branch_taken_0x793e00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x793E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793E00u;
        // 0x793e04: 0x26a70064  addiu       $a3, $s5, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x793e00) {
            ctx->pc = 0x793E50u;
            goto label_793e50;
        }
    }
    ctx->pc = 0x793E08u;
    // 0x793e08: 0x26e60018  addiu       $a2, $s7, 0x18
    ctx->pc = 0x793e08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), 24));
    // 0x793e0c: 0x26a50028  addiu       $a1, $s5, 0x28
    ctx->pc = 0x793e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 40));
    // 0x793e10: 0x26a40034  addiu       $a0, $s5, 0x34
    ctx->pc = 0x793e10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 52));
    // 0x793e14: 0x26a30010  addiu       $v1, $s5, 0x10
    ctx->pc = 0x793e14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 16));
label_793e18:
    // 0x793e18: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x793e18u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x793e1c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x793e1cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x793e20: 0xa4800000  sh          $zero, 0x0($a0)
    ctx->pc = 0x793e20u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x793e24: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x793e24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x793e28: 0xa4a00000  sh          $zero, 0x0($a1)
    ctx->pc = 0x793e28u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x793e2c: 0x24840002  addiu       $a0, $a0, 0x2
    ctx->pc = 0x793e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x793e30: 0x24a50002  addiu       $a1, $a1, 0x2
    ctx->pc = 0x793e30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x793e34: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x793e34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x793e38: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x793e38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x793e3c: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x793e3cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x793e40: 0x92a20062  lbu         $v0, 0x62($s5)
    ctx->pc = 0x793e40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 98)));
    // 0x793e44: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x793e44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x793e48: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x793E48u;
    {
        const bool branch_taken_0x793e48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x793E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793E48u;
        // 0x793e4c: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x793e48) {
            ctx->pc = 0x793E18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_793e18;
        }
    }
    ctx->pc = 0x793E50u;
label_793e50:
    // 0x793e50: 0x3c013c01  lui         $at, 0x3C01
    ctx->pc = 0x793e50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15361 << 16));
    // 0x793e54: 0x34210204  ori         $at, $at, 0x204
    ctx->pc = 0x793e54u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)516);
    // 0x793e58: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x793e58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x793e5c: 0x100000c5  b           . + 4 + (0xC5 << 2)
    ctx->pc = 0x793E5Cu;
    {
        const bool branch_taken_0x793e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x793E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793E5Cu;
        // 0x793e60: 0x27a400dc  addiu       $a0, $sp, 0xDC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
        ctx->in_delay_slot = false;
        if (branch_taken_0x793e5c) {
            ctx->pc = 0x794174u;
            goto label_794174;
        }
    }
    ctx->pc = 0x793E64u;
    // 0x793e64: 0x0  nop
    ctx->pc = 0x793e64u;
    // NOP
label_793e68:
    // 0x793e68: 0x27a600d4  addiu       $a2, $sp, 0xD4
    ctx->pc = 0x793e68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x793e6c: 0xc1e3a16  jal         func_78E858
    ctx->pc = 0x793E6Cu;
    SET_GPR_U32(ctx, 31, 0x793E74u);
    ctx->pc = 0x793E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x793E6Cu;
    // 0x793e70: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78E858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78E858u, 0x793E6Cu, 0x793E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x793E74u;
label_793e74:
    // 0x793e74: 0x8fa700d0  lw          $a3, 0xD0($sp)
    ctx->pc = 0x793e74u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x793e78: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x793e78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x793e7c: 0x8fa800d4  lw          $t0, 0xD4($sp)
    ctx->pc = 0x793e7cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x793e80: 0x24050065  addiu       $a1, $zero, 0x65
    ctx->pc = 0x793e80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x793e84: 0xc1e4634  jal         func_7918D0
    ctx->pc = 0x793E84u;
    SET_GPR_U32(ctx, 31, 0x793E8Cu);
    ctx->pc = 0x793E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x793E84u;
    // 0x793e88: 0x27a600d8  addiu       $a2, $sp, 0xD8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7918D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7918D0u, 0x793E84u, 0x793E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x793E8Cu;
label_793e8c:
    // 0x793e8c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x793e8cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x793e90: 0x6610005  bgez        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x793E90u;
    {
        const bool branch_taken_0x793e90 = (GPR_S32(ctx, 19) >= 0);
        ctx->pc = 0x793E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793E90u;
        // 0x793e94: 0x8fa200d8  lw          $v0, 0xD8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x793e90) {
            ctx->pc = 0x793EA8u;
            goto label_793ea8;
        }
    }
    ctx->pc = 0x793E98u;
    // 0x793e98: 0x2402fff7  addiu       $v0, $zero, -0x9
    ctx->pc = 0x793e98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x793e9c: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x793e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
    // 0x793ea0: 0x100000b4  b           . + 4 + (0xB4 << 2)
    ctx->pc = 0x793EA0u;
    {
        const bool branch_taken_0x793ea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x793EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793EA0u;
        // 0x793ea4: 0x27a400dc  addiu       $a0, $sp, 0xDC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
        ctx->in_delay_slot = false;
        if (branch_taken_0x793ea0) {
            ctx->pc = 0x794174u;
            goto label_794174;
        }
    }
    ctx->pc = 0x793EA8u;
label_793ea8:
    // 0x793ea8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x793ea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x793eac: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x793eacu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
    // 0x793eb0: 0xc1e4edc  jal         func_793B70
    ctx->pc = 0x793EB0u;
    SET_GPR_U32(ctx, 31, 0x793EB8u);
    ctx->pc = 0x793EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x793EB0u;
    // 0x793eb4: 0x92850002  lbu         $a1, 0x2($s4) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x793B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x793B70u, 0x793EB0u, 0x793EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x793EB8u;
label_793eb8:
    // 0x793eb8: 0x24050090  addiu       $a1, $zero, 0x90
    ctx->pc = 0x793eb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x793ebc: 0xa2a20042  sb          $v0, 0x42($s5)
    ctx->pc = 0x793ebcu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 66), (uint8_t)GPR_U32(ctx, 2));
    // 0x793ec0: 0x2652018  mult        $a0, $s3, $a1
    ctx->pc = 0x793ec0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x793ec4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x793ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x793ec8: 0x3c050095  lui         $a1, 0x95
    ctx->pc = 0x793ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)149 << 16));
    // 0x793ecc: 0x24a501f8  addiu       $a1, $a1, 0x1F8
    ctx->pc = 0x793eccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 504));
    // 0x793ed0: 0x8ca201d4  lw          $v0, 0x1D4($a1)
    ctx->pc = 0x793ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9503CCu));
    // 0x793ed4: 0x448021  addu        $s0, $v0, $a0
    ctx->pc = 0x793ed4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x793ed8: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x793ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    // 0x793edc: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x793edcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x793ee0: 0x96820000  lhu         $v0, 0x0($s4)
    ctx->pc = 0x793ee0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x793ee4: 0xa6020020  sh          $v0, 0x20($s0)
    ctx->pc = 0x793ee4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 2));
    // 0x793ee8: 0x92830003  lbu         $v1, 0x3($s4)
    ctx->pc = 0x793ee8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 3)));
    // 0x793eec: 0xa2030022  sb          $v1, 0x22($s0)
    ctx->pc = 0x793eecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 34), (uint8_t)GPR_U32(ctx, 3));
    // 0x793ef0: 0x92820002  lbu         $v0, 0x2($s4)
    ctx->pc = 0x793ef0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x793ef4: 0xa2020023  sb          $v0, 0x23($s0)
    ctx->pc = 0x793ef4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 35), (uint8_t)GPR_U32(ctx, 2));
    // 0x793ef8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x793ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x793efc: 0x92830002  lbu         $v1, 0x2($s4)
    ctx->pc = 0x793efcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x793f00: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x793F00u;
    {
        const bool branch_taken_0x793f00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x793f00) {
            ctx->pc = 0x793F14u;
            goto label_793f14;
        }
    }
    ctx->pc = 0x793F08u;
    // 0x793f08: 0x96c20008  lhu         $v0, 0x8($s6)
    ctx->pc = 0x793f08u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x793f0c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x793F0Cu;
    {
        const bool branch_taken_0x793f0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x793F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793F0Cu;
        // 0x793f10: 0xa602001c  sh          $v0, 0x1C($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x793f0c) {
            ctx->pc = 0x793F1Cu;
            goto label_793f1c;
        }
    }
    ctx->pc = 0x793F14u;
label_793f14:
    // 0x793f14: 0xc1e4af2  jal         func_792BC8
    ctx->pc = 0x793F14u;
    SET_GPR_U32(ctx, 31, 0x793F1Cu);
    ctx->pc = 0x793F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x793F14u;
    // 0x793f18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792BC8u, 0x793F14u, 0x793F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x793F1Cu;
label_793f1c:
    // 0x793f1c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x793f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x793f20: 0xa600004c  sh          $zero, 0x4C($s0)
    ctx->pc = 0x793f20u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 76), (uint16_t)GPR_U32(ctx, 0));
    // 0x793f24: 0xa6020012  sh          $v0, 0x12($s0)
    ctx->pc = 0x793f24u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 18), (uint16_t)GPR_U32(ctx, 2));
    // 0x793f28: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x793f28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x793f2c: 0x8e040064  lw          $a0, 0x64($s0)
    ctx->pc = 0x793f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x793f30: 0x96e20000  lhu         $v0, 0x0($s7)
    ctx->pc = 0x793f30u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x793f34: 0xa6020088  sh          $v0, 0x88($s0)
    ctx->pc = 0x793f34u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 136), (uint16_t)GPR_U32(ctx, 2));
    // 0x793f38: 0x96c3000c  lhu         $v1, 0xC($s6)
    ctx->pc = 0x793f38u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 12)));
    // 0x793f3c: 0xa603008c  sh          $v1, 0x8C($s0)
    ctx->pc = 0x793f3cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 140), (uint16_t)GPR_U32(ctx, 3));
    // 0x793f40: 0x92c20001  lbu         $v0, 0x1($s6)
    ctx->pc = 0x793f40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 1)));
    // 0x793f44: 0xa2020068  sb          $v0, 0x68($s0)
    ctx->pc = 0x793f44u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 104), (uint8_t)GPR_U32(ctx, 2));
    // 0x793f48: 0x92c30005  lbu         $v1, 0x5($s6)
    ctx->pc = 0x793f48u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 5)));
    // 0x793f4c: 0xa2030060  sb          $v1, 0x60($s0)
    ctx->pc = 0x793f4cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 96), (uint8_t)GPR_U32(ctx, 3));
    // 0x793f50: 0x82c20005  lb          $v0, 0x5($s6)
    ctx->pc = 0x793f50u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 22), 5)));
    // 0x793f54: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x793f54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x793f58: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x793f58u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x793f5c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x793f5cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x793f60: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x793f60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x793f64: 0x82e30006  lb          $v1, 0x6($s7)
    ctx->pc = 0x793f64u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 23), 6)));
    // 0x793f68: 0xa2000026  sb          $zero, 0x26($s0)
    ctx->pc = 0x793f68u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 38), (uint8_t)GPR_U32(ctx, 0));
    // 0x793f6c: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x793f6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x793f70: 0xa2000027  sb          $zero, 0x27($s0)
    ctx->pc = 0x793f70u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 39), (uint8_t)GPR_U32(ctx, 0));
    // 0x793f74: 0xae000078  sw          $zero, 0x78($s0)
    ctx->pc = 0x793f74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 0));
    // 0x793f78: 0xae000080  sw          $zero, 0x80($s0)
    ctx->pc = 0x793f78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 0));
    // 0x793f7c: 0xa6030086  sh          $v1, 0x86($s0)
    ctx->pc = 0x793f7cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 134), (uint16_t)GPR_U32(ctx, 3));
    // 0x793f80: 0x82c20000  lb          $v0, 0x0($s6)
    ctx->pc = 0x793f80u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x793f84: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x793f84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x793f88: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x793f88u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x793f8c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x793f8cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x793f90: 0xe6000038  swc1        $f0, 0x38($s0)
    ctx->pc = 0x793f90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
    // 0x793f94: 0x92830002  lbu         $v1, 0x2($s4)
    ctx->pc = 0x793f94u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x793f98: 0x1060003b  beqz        $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x793F98u;
    {
        const bool branch_taken_0x793f98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x793F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793F98u;
        // 0x793f9c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x793f98) {
            ctx->pc = 0x794088u;
            goto label_794088;
        }
    }
    ctx->pc = 0x793FA0u;
    // 0x793fa0: 0x3c040095  lui         $a0, 0x95
    ctx->pc = 0x793fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
    // 0x793fa4: 0x3c087fff  lui         $t0, 0x7FFF
    ctx->pc = 0x793fa4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)32767 << 16));
    // 0x793fa8: 0x248a01f8  addiu       $t2, $a0, 0x1F8
    ctx->pc = 0x793fa8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), 504));
    // 0x793fac: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x793facu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x793fb0: 0x255801e0  addiu       $t8, $t2, 0x1E0
    ctx->pc = 0x793fb0u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 10), 480));
    // 0x793fb4: 0x240e0090  addiu       $t6, $zero, 0x90
    ctx->pc = 0x793fb4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x793fb8: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x793fb8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x793fbc: 0x3c0d007f  lui         $t5, 0x7F
    ctx->pc = 0x793fbcu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)127 << 16));
    // 0x793fc0: 0x3508ffff  ori         $t0, $t0, 0xFFFF
    ctx->pc = 0x793fc0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    // 0x793fc4: 0x3c0c0089  lui         $t4, 0x89
    ctx->pc = 0x793fc4u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)137 << 16));
    // 0x793fc8: 0x240b0005  addiu       $t3, $zero, 0x5
    ctx->pc = 0x793fc8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x793fcc: 0x26060004  addiu       $a2, $s0, 0x4
    ctx->pc = 0x793fccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x793fd0: 0x26e7000c  addiu       $a3, $s7, 0xC
    ctx->pc = 0x793fd0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 23), 12));
    // 0x793fd4: 0x0  nop
    ctx->pc = 0x793fd4u;
    // NOP
label_793fd8:
    // 0x793fd8: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x793fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x793fdc: 0x94e40000  lhu         $a0, 0x0($a3)
    ctx->pc = 0x793fdcu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x793fe0: 0x4f1018  mult        $v0, $v0, $t7
    ctx->pc = 0x793fe0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x793fe4: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x793fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x793fe8: 0x84c50000  lh          $a1, 0x0($a2)
    ctx->pc = 0x793fe8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x793fec: 0xae2818  mult        $a1, $a1, $t6
    ctx->pc = 0x793fecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x793ff0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x793ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x793ff4: 0x781821  addu        $v1, $v1, $t8
    ctx->pc = 0x793ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 24)));
    // 0x793ff8: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x793ff8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x793ffc: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x793ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x794000: 0xa4c4004c  sh          $a0, 0x4C($a2)
    ctx->pc = 0x794000u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 76), (uint16_t)GPR_U32(ctx, 4));
    // 0x794004: 0x8d4201d4  lw          $v0, 0x1D4($t2)
    ctx->pc = 0x794004u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 468)));
    // 0x794008: 0x452021  addu        $a0, $v0, $a1
    ctx->pc = 0x794008u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x79400c: 0xa4920024  sh          $s2, 0x24($a0)
    ctx->pc = 0x79400cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 36), (uint16_t)GPR_U32(ctx, 18));
    // 0x794010: 0x92c20004  lbu         $v0, 0x4($s6)
    ctx->pc = 0x794010u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x794014: 0xa082005f  sb          $v0, 0x5F($a0)
    ctx->pc = 0x794014u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 95), (uint8_t)GPR_U32(ctx, 2));
    // 0x794018: 0x92e30003  lbu         $v1, 0x3($s7)
    ctx->pc = 0x794018u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 3)));
    // 0x79401c: 0xa083002b  sb          $v1, 0x2B($a0)
    ctx->pc = 0x79401cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 43), (uint8_t)GPR_U32(ctx, 3));
    // 0x794020: 0xc6010038  lwc1        $f1, 0x38($s0)
    ctx->pc = 0x794020u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x794024: 0xa089005c  sb          $t1, 0x5C($a0)
    ctx->pc = 0x794024u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 92), (uint8_t)GPR_U32(ctx, 9));
    // 0x794028: 0xa080005e  sb          $zero, 0x5E($a0)
    ctx->pc = 0x794028u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 94), (uint8_t)GPR_U32(ctx, 0));
    // 0x79402c: 0xa080005d  sb          $zero, 0x5D($a0)
    ctx->pc = 0x79402cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 93), (uint8_t)GPR_U32(ctx, 0));
    // 0x794030: 0xe4810038  swc1        $f1, 0x38($a0)
    ctx->pc = 0x794030u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 56), bits); }
    // 0x794034: 0xc580b864  lwc1        $f0, -0x479C($t4)
    ctx->pc = 0x794034u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 4294948964)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x794038: 0xac800074  sw          $zero, 0x74($a0)
    ctx->pc = 0x794038u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 116), GPR_U32(ctx, 0));
    // 0x79403c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x79403cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x794040: 0xac800030  sw          $zero, 0x30($a0)
    ctx->pc = 0x794040u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 0));
    // 0x794044: 0xac8d0040  sw          $t5, 0x40($a0)
    ctx->pc = 0x794044u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 13));
    // 0x794048: 0xac880044  sw          $t0, 0x44($a0)
    ctx->pc = 0x794048u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 8));
    // 0x79404c: 0xe4810048  swc1        $f1, 0x48($a0)
    ctx->pc = 0x79404cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 72), bits); }
    // 0x794050: 0xac80003c  sw          $zero, 0x3C($a0)
    ctx->pc = 0x794050u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 0));
    // 0x794054: 0xac800070  sw          $zero, 0x70($a0)
    ctx->pc = 0x794054u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 112), GPR_U32(ctx, 0));
    // 0x794058: 0x162b0003  bne         $s1, $t3, . + 4 + (0x3 << 2)
    ctx->pc = 0x794058u;
    {
        const bool branch_taken_0x794058 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 11));
        ctx->pc = 0x79405Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794058u;
        // 0x79405c: 0xac80007c  sw          $zero, 0x7C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 124), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794058) {
            ctx->pc = 0x794068u;
            goto label_794068;
        }
    }
    ctx->pc = 0x794060u;
    // 0x794060: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x794060u;
    {
        const bool branch_taken_0x794060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x794064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794060u;
        // 0x794064: 0xa089004e  sb          $t1, 0x4E($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 78), (uint8_t)GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794060) {
            ctx->pc = 0x79406Cu;
            goto label_79406c;
        }
    }
    ctx->pc = 0x794068u;
label_794068:
    // 0x794068: 0xa080004e  sb          $zero, 0x4E($a0)
    ctx->pc = 0x794068u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 78), (uint8_t)GPR_U32(ctx, 0));
label_79406c:
    // 0x79406c: 0xa480001e  sh          $zero, 0x1E($a0)
    ctx->pc = 0x79406cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 30), (uint16_t)GPR_U32(ctx, 0));
    // 0x794070: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x794070u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x794074: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x794074u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x794078: 0x92830002  lbu         $v1, 0x2($s4)
    ctx->pc = 0x794078u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x79407c: 0x223102a  slt         $v0, $s1, $v1
    ctx->pc = 0x79407cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x794080: 0x1440ffd5  bnez        $v0, . + 4 + (-0x2B << 2)
    ctx->pc = 0x794080u;
    {
        const bool branch_taken_0x794080 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x794084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794080u;
        // 0x794084: 0x24e70002  addiu       $a3, $a3, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794080) {
            ctx->pc = 0x793FD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_793fd8;
        }
    }
    ctx->pc = 0x794088u;
label_794088:
    // 0x794088: 0x92820002  lbu         $v0, 0x2($s4)
    ctx->pc = 0x794088u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x79408c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x79408cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x794090: 0x14450004  bne         $v0, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x794090u;
    {
        const bool branch_taken_0x794090 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x794090) {
            ctx->pc = 0x7940A4u;
            goto label_7940a4;
        }
    }
    ctx->pc = 0x794098u;
    // 0x794098: 0x96c2000a  lhu         $v0, 0xA($s6)
    ctx->pc = 0x794098u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 10)));
    // 0x79409c: 0xa602001e  sh          $v0, 0x1E($s0)
    ctx->pc = 0x79409cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 2));
    // 0x7940a0: 0x92820002  lbu         $v0, 0x2($s4)
    ctx->pc = 0x7940a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
label_7940a4:
    // 0x7940a4: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x7940A4u;
    {
        const bool branch_taken_0x7940a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7940A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7940A4u;
        // 0x7940a8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7940a4) {
            ctx->pc = 0x7940F4u;
            goto label_7940f4;
        }
    }
    ctx->pc = 0x7940ACu;
    // 0x7940ac: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7940acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7940b0: 0x24070090  addiu       $a3, $zero, 0x90
    ctx->pc = 0x7940b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x7940b4: 0x244801f8  addiu       $t0, $v0, 0x1F8
    ctx->pc = 0x7940b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
    // 0x7940b8: 0x26060004  addiu       $a2, $s0, 0x4
    ctx->pc = 0x7940b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x7940bc: 0x0  nop
    ctx->pc = 0x7940bcu;
    // NOP
label_7940c0:
    // 0x7940c0: 0x84c30000  lh          $v1, 0x0($a2)
    ctx->pc = 0x7940c0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7940c4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7940c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x7940c8: 0x8d0401d4  lw          $a0, 0x1D4($t0)
    ctx->pc = 0x7940c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 468)));
    // 0x7940cc: 0x671818  mult        $v1, $v1, $a3
    ctx->pc = 0x7940ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7940d0: 0x94c5004c  lhu         $a1, 0x4C($a2)
    ctx->pc = 0x7940d0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 76)));
    // 0x7940d4: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x7940d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7940d8: 0x9482001c  lhu         $v0, 0x1C($a0)
    ctx->pc = 0x7940d8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x7940dc: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x7940dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7940e0: 0xa482001c  sh          $v0, 0x1C($a0)
    ctx->pc = 0x7940e0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x7940e4: 0x92830002  lbu         $v1, 0x2($s4)
    ctx->pc = 0x7940e4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x7940e8: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x7940e8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7940ec: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x7940ECu;
    {
        const bool branch_taken_0x7940ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7940F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7940ECu;
        // 0x7940f0: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7940ec) {
            ctx->pc = 0x7940C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7940c0;
        }
    }
    ctx->pc = 0x7940F4u;
label_7940f4:
    // 0x7940f4: 0xa600008a  sh          $zero, 0x8A($s0)
    ctx->pc = 0x7940f4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 138), (uint16_t)GPR_U32(ctx, 0));
    // 0x7940f8: 0xc1e4a5e  jal         func_792978
    ctx->pc = 0x7940F8u;
    SET_GPR_U32(ctx, 31, 0x794100u);
    ctx->pc = 0x7940FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7940F8u;
    // 0x7940fc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792978u, 0x7940F8u, 0x794100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x794100u;
label_794100:
    // 0x794100: 0x96c6000e  lhu         $a2, 0xE($s6)
    ctx->pc = 0x794100u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 14)));
    // 0x794104: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x794104u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x794108: 0x8fa400e0  lw          $a0, 0xE0($sp)
    ctx->pc = 0x794108u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x79410c: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x79410cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x794110: 0x96c70014  lhu         $a3, 0x14($s6)
    ctx->pc = 0x794110u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 20)));
    // 0x794114: 0x2e0502d  daddu       $t2, $s7, $zero
    ctx->pc = 0x794114u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x794118: 0xc1e67d4  jal         func_799F50
    ctx->pc = 0x794118u;
    SET_GPR_U32(ctx, 31, 0x794120u);
    ctx->pc = 0x79411Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x794118u;
    // 0x79411c: 0x96c80016  lhu         $t0, 0x16($s6) (Delay Slot)
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 22)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x799F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x799F50u, 0x794118u, 0x794120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x794120u;
label_794120:
    // 0x794120: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x794120u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x794124: 0x6410018  bgez        $s2, . + 4 + (0x18 << 2)
    ctx->pc = 0x794124u;
    {
        const bool branch_taken_0x794124 = (GPR_S32(ctx, 18) >= 0);
        if (branch_taken_0x794124) {
            ctx->pc = 0x794188u;
            goto label_794188;
        }
    }
    ctx->pc = 0x79412Cu;
    // 0x79412c: 0x13c0000f  beqz        $fp, . + 4 + (0xF << 2)
    ctx->pc = 0x79412Cu;
    {
        const bool branch_taken_0x79412c = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x794130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79412Cu;
        // 0x794130: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79412c) {
            ctx->pc = 0x79416Cu;
            goto label_79416c;
        }
    }
    ctx->pc = 0x794134u;
    // 0x794134: 0x24030090  addiu       $v1, $zero, 0x90
    ctx->pc = 0x794134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x794138: 0x3c040095  lui         $a0, 0x95
    ctx->pc = 0x794138u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
    // 0x79413c: 0x2638018  mult        $s0, $s3, $v1
    ctx->pc = 0x79413cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x794140: 0x249301f8  addiu       $s3, $a0, 0x1F8
    ctx->pc = 0x794140u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 504));
    // 0x794144: 0x8e6201d4  lw          $v0, 0x1D4($s3)
    ctx->pc = 0x794144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 468)));
label_794148:
    // 0x794148: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x794148u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x79414c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x79414cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x794150: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x794150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x794154: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x794154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x794158: 0xc1e475c  jal         func_791D70
    ctx->pc = 0x794158u;
    SET_GPR_U32(ctx, 31, 0x794160u);
    ctx->pc = 0x79415Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x794158u;
    // 0x79415c: 0x84440004  lh          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x791D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x791D70u, 0x794158u, 0x794160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x794160u;
label_794160:
    // 0x794160: 0x23e102a  slt         $v0, $s1, $fp
    ctx->pc = 0x794160u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
    // 0x794164: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x794164u;
    {
        const bool branch_taken_0x794164 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x794164) {
            ctx->pc = 0x794168u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x794164u;
            // 0x794168: 0x8e6201d4  lw          $v0, 0x1D4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x794148u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_794148;
        }
    }
    ctx->pc = 0x79416Cu;
label_79416c:
    // 0x79416c: 0xaeb20000  sw          $s2, 0x0($s5)
    ctx->pc = 0x79416cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 18));
    // 0x794170: 0x27a400dc  addiu       $a0, $sp, 0xDC
    ctx->pc = 0x794170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
label_794174:
    // 0x794174: 0xc1e5256  jal         func_794958
    ctx->pc = 0x794174u;
    SET_GPR_U32(ctx, 31, 0x79417Cu);
    ctx->pc = 0x794178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x794174u;
    // 0x794178: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x794958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x794958u, 0x794174u, 0x79417Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79417Cu;
label_79417c:
    // 0x79417c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x79417cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x794180: 0x5640ff39  bnel        $s2, $zero, . + 4 + (-0xC7 << 2)
    ctx->pc = 0x794180u;
    {
        const bool branch_taken_0x794180 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x794180) {
            ctx->pc = 0x794184u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x794180u;
            // 0x794184: 0x27a500d0  addiu       $a1, $sp, 0xD0 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
            ctx->in_delay_slot = false;
            ctx->pc = 0x793E68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_793e68;
        }
    }
    ctx->pc = 0x794188u;
label_794188:
    // 0x794188: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x794188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x79418c: 0x7bb00180  lq          $s0, 0x180($sp)
    ctx->pc = 0x79418cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x794190: 0x7bb10170  lq          $s1, 0x170($sp)
    ctx->pc = 0x794190u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x794194: 0x7bb20160  lq          $s2, 0x160($sp)
    ctx->pc = 0x794194u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x794198: 0x7bb30150  lq          $s3, 0x150($sp)
    ctx->pc = 0x794198u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x79419c: 0x7bb40140  lq          $s4, 0x140($sp)
    ctx->pc = 0x79419cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x7941a0: 0x7bb50130  lq          $s5, 0x130($sp)
    ctx->pc = 0x7941a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x7941a4: 0x7bb60120  lq          $s6, 0x120($sp)
    ctx->pc = 0x7941a4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x7941a8: 0x7bb70110  lq          $s7, 0x110($sp)
    ctx->pc = 0x7941a8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x7941ac: 0x7bbe0100  lq          $fp, 0x100($sp)
    ctx->pc = 0x7941acu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x7941b0: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x7941b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x7941b4: 0xc7b40190  lwc1        $f20, 0x190($sp)
    ctx->pc = 0x7941b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 400)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7941b8: 0x3e00008  jr          $ra
    ctx->pc = 0x7941B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7941BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7941B8u;
        // 0x7941bc: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7941B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7941C0u;
}
