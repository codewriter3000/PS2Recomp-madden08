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

// Function: sub_006B6C08
// Address: 0x6b6c08 - 0x6b6d90
void sub_006B6C08_0x6b6c08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B6C08_0x6b6c08");
#endif

    switch (ctx->pc) {
        case 0x6b6c60u: goto label_6b6c60;
        case 0x6b6cdcu: goto label_6b6cdc;
        case 0x6b6d00u: goto label_6b6d00;
        case 0x6b6d28u: goto label_6b6d28;
        default: break;
    }

    ctx->pc = 0x6b6c08u;

    // 0x6b6c08: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x6b6c08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x6b6c0c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6b6c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6b6c10: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x6b6c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x6b6c14: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x6b6c14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x6b6c18: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6b6c18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b6c1c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x6b6c1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x6b6c20: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x6b6c20u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b6c24: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x6b6c24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x6b6c28: 0x27b40010  addiu       $s4, $sp, 0x10
    ctx->pc = 0x6b6c28u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6b6c2c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x6b6c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x6b6c30: 0x3c150087  lui         $s5, 0x87
    ctx->pc = 0x6b6c30u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)135 << 16));
    // 0x6b6c34: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x6b6c34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x6b6c38: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6b6c38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6b6c3c: 0xffa40000  sd          $a0, 0x0($sp)
    ctx->pc = 0x6b6c3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
    // 0x6b6c40: 0x244790c0  addiu       $a3, $v0, -0x6F40
    ctx->pc = 0x6b6c40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938816));
    // 0x6b6c44: 0x88e30003  lwl         $v1, 0x3($a3)
    ctx->pc = 0x6b6c44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x6b6c48: 0x98e30000  lwr         $v1, 0x0($a3)
    ctx->pc = 0x6b6c48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x6b6c4c: 0x80e40004  lb          $a0, 0x4($a3)
    ctx->pc = 0x6b6c4cu;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x9090C4u));
    // 0x6b6c50: 0xaba30013  swl         $v1, 0x13($sp)
    ctx->pc = 0x6b6c50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6b6c54: 0xbba30010  swr         $v1, 0x10($sp)
    ctx->pc = 0x6b6c54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6b6c58: 0xa3a40014  sb          $a0, 0x14($sp)
    ctx->pc = 0x6b6c58u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 20), (uint8_t)GPR_U32(ctx, 4));
    // 0x6b6c5c: 0x24020238  addiu       $v0, $zero, 0x238
    ctx->pc = 0x6b6c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 568));
label_6b6c60:
    // 0x6b6c60: 0x2531821  addu        $v1, $s2, $s3
    ctx->pc = 0x6b6c60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x6b6c64: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x6b6c64u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6b6c68: 0x26a4c700  addiu       $a0, $s5, -0x3900
    ctx->pc = 0x6b6c68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294952704));
    // 0x6b6c6c: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x6b6c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x6b6c70: 0x8f85b908  lw          $a1, -0x46F8($gp)
    ctx->pc = 0x6b6c70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b6c74: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6b6c74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6b6c78: 0x2923021  addu        $a2, $s4, $s2
    ctx->pc = 0x6b6c78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
    // 0x6b6c7c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x6b6c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6b6c80: 0x246301bc  addiu       $v1, $v1, 0x1BC
    ctx->pc = 0x6b6c80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 444));
    // 0x6b6c84: 0xa38021  addu        $s0, $a1, $v1
    ctx->pc = 0x6b6c84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x6b6c88: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x6b6c88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
    // 0x6b6c8c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x6b6c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x6b6c90: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x6b6c90u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6b6c94: 0x2444ffdb  addiu       $a0, $v0, -0x25
    ctx->pc = 0x6b6c94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967259));
    // 0x6b6c98: 0x2c830030  sltiu       $v1, $a0, 0x30
    ctx->pc = 0x6b6c98u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)48) ? 1 : 0);
    // 0x6b6c9c: 0x1060002d  beqz        $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x6B6C9Cu;
    {
        const bool branch_taken_0x6b6c9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B6CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B6C9Cu;
        // 0x6b6ca0: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b6c9c) {
            ctx->pc = 0x6B6D54u;
            goto label_6b6d54;
        }
    }
    ctx->pc = 0x6B6CA4u;
    // 0x6b6ca4: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6b6ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6b6ca8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6b6ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6b6cac: 0x24424df0  addiu       $v0, $v0, 0x4DF0
    ctx->pc = 0x6b6cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19952));
    // 0x6b6cb0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6b6cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6b6cb4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6b6cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6b6cb8: 0x800008  jr          $a0
    ctx->pc = 0x6B6CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6B6CC0u: goto label_6b6cc0;
            case 0x6B6CE4u: goto label_6b6ce4;
            case 0x6B6D0Cu: goto label_6b6d0c;
            case 0x6B6D30u: goto label_6b6d30;
            case 0x6B6D48u: goto label_6b6d48;
            case 0x6B6D54u: goto label_6b6d54;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B6CB8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6B6CC0u;
label_6b6cc0:
    // 0x6b6cc0: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x6b6cc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6b6cc4: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x6b6cc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6b6cc8: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x6b6cc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b6ccc: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x6b6cccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b6cd0: 0xdfa40020  ld          $a0, 0x20($sp)
    ctx->pc = 0x6b6cd0u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b6cd4: 0xc1ada4e  jal         func_6B6938
    ctx->pc = 0x6B6CD4u;
    SET_GPR_U32(ctx, 31, 0x6B6CDCu);
    ctx->pc = 0x6B6CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B6CD4u;
    // 0x6b6cd8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B6938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B6938u, 0x6B6CD4u, 0x6B6CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B6CDCu;
label_6b6cdc:
    // 0x6b6cdc: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x6B6CDCu;
    {
        const bool branch_taken_0x6b6cdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B6CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B6CDCu;
        // 0x6b6ce0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b6cdc) {
            ctx->pc = 0x6B6D54u;
            goto label_6b6d54;
        }
    }
    ctx->pc = 0x6B6CE4u;
label_6b6ce4:
    // 0x6b6ce4: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x6b6ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x6b6ce8: 0x240200a6  addiu       $v0, $zero, 0xA6
    ctx->pc = 0x6b6ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 166));
    // 0x6b6cec: 0xa2220010  sb          $v0, 0x10($s1)
    ctx->pc = 0x6b6cecu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x6b6cf0: 0xa2200011  sb          $zero, 0x11($s1)
    ctx->pc = 0x6b6cf0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 17), (uint8_t)GPR_U32(ctx, 0));
    // 0x6b6cf4: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x6b6cf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x6b6cf8: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x6B6CF8u;
    SET_GPR_U32(ctx, 31, 0x6B6D00u);
    ctx->pc = 0x6B6CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B6CF8u;
    // 0x6b6cfc: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x6B6CF8u, 0x6B6D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B6D00u;
label_6b6d00:
    // 0x6b6d00: 0x21443  sra         $v0, $v0, 17
    ctx->pc = 0x6b6d00u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 17));
    // 0x6b6d04: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x6B6D04u;
    {
        const bool branch_taken_0x6b6d04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B6D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B6D04u;
        // 0x6b6d08: 0xa2220012  sb          $v0, 0x12($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 18), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b6d04) {
            ctx->pc = 0x6B6D54u;
            goto label_6b6d54;
        }
    }
    ctx->pc = 0x6B6D0Cu;
label_6b6d0c:
    // 0x6b6d0c: 0x6ba60007  ldl         $a2, 0x7($sp)
    ctx->pc = 0x6b6d0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x6b6d10: 0x6fa60000  ldr         $a2, 0x0($sp)
    ctx->pc = 0x6b6d10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6b6d14: 0xb3a60027  sdl         $a2, 0x27($sp)
    ctx->pc = 0x6b6d14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b6d18: 0xb7a60020  sdr         $a2, 0x20($sp)
    ctx->pc = 0x6b6d18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b6d1c: 0xdfa40020  ld          $a0, 0x20($sp)
    ctx->pc = 0x6b6d1cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b6d20: 0xc1ada7a  jal         func_6B69E8
    ctx->pc = 0x6B6D20u;
    SET_GPR_U32(ctx, 31, 0x6B6D28u);
    ctx->pc = 0x6B6D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B6D20u;
    // 0x6b6d24: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B69E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B69E8u, 0x6B6D20u, 0x6B6D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B6D28u;
label_6b6d28:
    // 0x6b6d28: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6B6D28u;
    {
        const bool branch_taken_0x6b6d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B6D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B6D28u;
        // 0x6b6d2c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b6d28) {
            ctx->pc = 0x6B6D54u;
            goto label_6b6d54;
        }
    }
    ctx->pc = 0x6B6D30u;
label_6b6d30:
    // 0x6b6d30: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x6b6d30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x6b6d34: 0x240200a8  addiu       $v0, $zero, 0xA8
    ctx->pc = 0x6b6d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
    // 0x6b6d38: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x6b6d38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6b6d3c: 0xa2220010  sb          $v0, 0x10($s1)
    ctx->pc = 0x6b6d3cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x6b6d40: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6B6D40u;
    {
        const bool branch_taken_0x6b6d40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B6D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B6D40u;
        // 0x6b6d44: 0xa2230011  sb          $v1, 0x11($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 17), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b6d40) {
            ctx->pc = 0x6B6D54u;
            goto label_6b6d54;
        }
    }
    ctx->pc = 0x6B6D48u;
label_6b6d48:
    // 0x6b6d48: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x6b6d48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x6b6d4c: 0x240200d4  addiu       $v0, $zero, 0xD4
    ctx->pc = 0x6b6d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    // 0x6b6d50: 0xa2220010  sb          $v0, 0x10($s1)
    ctx->pc = 0x6b6d50u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 2));
label_6b6d54:
    // 0x6b6d54: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x6b6d54u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x6b6d58: 0x2e420005  sltiu       $v0, $s2, 0x5
    ctx->pc = 0x6b6d58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x6b6d5c: 0x1440ffc0  bnez        $v0, . + 4 + (-0x40 << 2)
    ctx->pc = 0x6B6D5Cu;
    {
        const bool branch_taken_0x6b6d5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B6D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B6D5Cu;
        // 0x6b6d60: 0x24020238  addiu       $v0, $zero, 0x238 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b6d5c) {
            ctx->pc = 0x6B6C60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b6c60;
        }
    }
    ctx->pc = 0x6B6D64u;
    // 0x6b6d64: 0x2721021  addu        $v0, $s3, $s2
    ctx->pc = 0x6b6d64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    // 0x6b6d68: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x6b6d68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6b6d6c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x6b6d6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6b6d70: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x6b6d70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6b6d74: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x6b6d74u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6b6d78: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x6b6d78u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6b6d7c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x6b6d7cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6b6d80: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6b6d80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6b6d84: 0x3e00008  jr          $ra
    ctx->pc = 0x6B6D84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B6D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B6D84u;
        // 0x6b6d88: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B6D84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B6D8Cu;
    // 0x6b6d8c: 0x0  nop
    ctx->pc = 0x6b6d8cu;
    // NOP
}
