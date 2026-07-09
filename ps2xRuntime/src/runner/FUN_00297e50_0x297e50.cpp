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

// Function: FUN_00297e50
// Address: 0x297e50 - 0x2981d8
void FUN_00297e50_0x297e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00297e50_0x297e50");
#endif

    switch (ctx->pc) {
        case 0x297ec8u: goto label_297ec8;
        case 0x297ef0u: goto label_297ef0;
        case 0x297f18u: goto label_297f18;
        case 0x297f54u: goto label_297f54;
        case 0x297fb4u: goto label_297fb4;
        case 0x297fc8u: goto label_297fc8;
        case 0x297fecu: goto label_297fec;
        case 0x298000u: goto label_298000;
        case 0x29801cu: goto label_29801c;
        case 0x298030u: goto label_298030;
        case 0x298080u: goto label_298080;
        case 0x298190u: goto label_298190;
        case 0x2981acu: goto label_2981ac;
        default: break;
    }

    ctx->pc = 0x297e50u;

    // 0x297e50: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x297e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x297e54: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x297e54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x297e58: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x297e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x297e5c: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x297e5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x297e60: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x297e60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297e64: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x297e64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x297e68: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x297e68u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297e6c: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x297e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x297e70: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x297e70u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297e74: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x297e74u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297e78: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x297e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x297e7c: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x297e7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x297e80: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x297e80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x297e84: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x297e84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x297e88: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x297e88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297e8c: 0x244996c0  addiu       $t1, $v0, -0x6940
    ctx->pc = 0x297e8cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940352));
    // 0x297e90: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x297e90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x297e94: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x297e94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x297e98: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x297e98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x297e9c: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x297e9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x297ea0: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x297ea0u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x1696CCu));
    // 0x297ea4: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x297ea4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x297ea8: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x297ea8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x297eac: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x297eacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x297eb0: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x297eb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x297eb4: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x297eb4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x297eb8: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x297eb8u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x1696CDu));
    // 0x297ebc: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x297ebcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x297ec0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x297EC0u;
    SET_GPR_U32(ctx, 31, 0x297EC8u);
    ctx->pc = 0x297EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297EC0u;
    // 0x297ec4: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x297EC0u, 0x297EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297EC8u;
label_297ec8:
    // 0x297ec8: 0x3c100017  lui         $s0, 0x17
    ctx->pc = 0x297ec8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
    // 0x297ecc: 0x27a40028  addiu       $a0, $sp, 0x28
    ctx->pc = 0x297eccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x297ed0: 0x260898c0  addiu       $t0, $s0, -0x6740
    ctx->pc = 0x297ed0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 4294940864));
    // 0x297ed4: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x297ed4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x297ed8: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x297ed8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x297edc: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x297edcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x297ee0: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x297ee0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x297ee4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x297ee4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297ee8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x297EE8u;
    SET_GPR_U32(ctx, 31, 0x297EF0u);
    ctx->pc = 0x297EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297EE8u;
    // 0x297eec: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x297EE8u, 0x297EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297EF0u;
label_297ef0:
    // 0x297ef0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x297ef0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297ef4: 0x260798c0  addiu       $a3, $s0, -0x6740
    ctx->pc = 0x297ef4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 4294940864));
    // 0x297ef8: 0x68e90007  ldl         $t1, 0x7($a3)
    ctx->pc = 0x297ef8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x297efc: 0x6ce90000  ldr         $t1, 0x0($a3)
    ctx->pc = 0x297efcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x297f00: 0xb3a90047  sdl         $t1, 0x47($sp)
    ctx->pc = 0x297f00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x297f04: 0xb7a90040  sdr         $t1, 0x40($sp)
    ctx->pc = 0x297f04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x297f08: 0x27a40048  addiu       $a0, $sp, 0x48
    ctx->pc = 0x297f08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x297f0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x297f0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297f10: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x297F10u;
    SET_GPR_U32(ctx, 31, 0x297F18u);
    ctx->pc = 0x297F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297F10u;
    // 0x297f14: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x297F10u, 0x297F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297F18u;
label_297f18:
    // 0x297f18: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x297f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x297f1c: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x297f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x297f20: 0xafa20060  sw          $v0, 0x60($sp)
    ctx->pc = 0x297f20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
    // 0x297f24: 0x124200a2  beq         $s2, $v0, . + 4 + (0xA2 << 2)
    ctx->pc = 0x297F24u;
    {
        const bool branch_taken_0x297f24 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x297F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297F24u;
        // 0x297f28: 0xafa20064  sw          $v0, 0x64($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297f24) {
            ctx->pc = 0x2981B0u;
            goto label_2981b0;
        }
    }
    ctx->pc = 0x297F2Cu;
    // 0x297f2c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x297f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x297f30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x297f30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297f34: 0x24a59ae0  addiu       $a1, $a1, -0x6520
    ctx->pc = 0x297f34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941408));
    // 0x297f38: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x297f38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x297f3c: 0x27a70064  addiu       $a3, $sp, 0x64
    ctx->pc = 0x297f3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x297f40: 0x27a80068  addiu       $t0, $sp, 0x68
    ctx->pc = 0x297f40u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x297f44: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x297f44u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297f48: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x297f48u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297f4c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x297F4Cu;
    SET_GPR_U32(ctx, 31, 0x297F54u);
    ctx->pc = 0x297F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297F4Cu;
    // 0x297f50: 0x240582d  daddu       $t3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x297F4Cu, 0x297F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297F54u;
label_297f54:
    // 0x297f54: 0x14400097  bnez        $v0, . + 4 + (0x97 << 2)
    ctx->pc = 0x297F54u;
    {
        const bool branch_taken_0x297f54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x297F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297F54u;
        // 0x297f58: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297f54) {
            ctx->pc = 0x2981B4u;
            goto label_2981b4;
        }
    }
    ctx->pc = 0x297F5Cu;
    // 0x297f5c: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x297f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x297f60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x297f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x297f64: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x297F64u;
    {
        const bool branch_taken_0x297f64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x297F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297F64u;
        // 0x297f68: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297f64) {
            ctx->pc = 0x297F94u;
            goto label_297f94;
        }
    }
    ctx->pc = 0x297F6Cu;
    // 0x297f6c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x297F6Cu;
    {
        const bool branch_taken_0x297f6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x297F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297F6Cu;
        // 0x297f70: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297f6c) {
            ctx->pc = 0x297F80u;
            goto label_297f80;
        }
    }
    ctx->pc = 0x297F74u;
    // 0x297f74: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x297f74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x297f78: 0x10520006  beq         $v0, $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x297F78u;
    {
        const bool branch_taken_0x297f78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x297F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297F78u;
        // 0x297f7c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297f78) {
            ctx->pc = 0x297F94u;
            goto label_297f94;
        }
    }
    ctx->pc = 0x297F80u;
label_297f80:
    // 0x297f80: 0x1462008c  bne         $v1, $v0, . + 4 + (0x8C << 2)
    ctx->pc = 0x297F80u;
    {
        const bool branch_taken_0x297f80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x297F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297F80u;
        // 0x297f84: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297f80) {
            ctx->pc = 0x2981B4u;
            goto label_2981b4;
        }
    }
    ctx->pc = 0x297F88u;
    // 0x297f88: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x297f88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x297f8c: 0x14520089  bne         $v0, $s2, . + 4 + (0x89 << 2)
    ctx->pc = 0x297F8Cu;
    {
        const bool branch_taken_0x297f8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x297F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297F8Cu;
        // 0x297f90: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297f8c) {
            ctx->pc = 0x2981B4u;
            goto label_2981b4;
        }
    }
    ctx->pc = 0x297F94u;
label_297f94:
    // 0x297f94: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x297f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x297f98: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x297F98u;
    {
        const bool branch_taken_0x297f98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x297F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297F98u;
        // 0x297f9c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297f98) {
            ctx->pc = 0x297FD0u;
            goto label_297fd0;
        }
    }
    ctx->pc = 0x297FA0u;
    // 0x297fa0: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x297fa0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x297fa4: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x297fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x297fa8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x297fa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297fac: 0xc0a5d32  jal         func_2974C8
    ctx->pc = 0x297FACu;
    SET_GPR_U32(ctx, 31, 0x297FB4u);
    ctx->pc = 0x297FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297FACu;
    // 0x297fb0: 0x24060015  addiu       $a2, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2974C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2974C8u, 0x297FACu, 0x297FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297FB4u;
label_297fb4:
    // 0x297fb4: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x297fb4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x297fb8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x297fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x297fbc: 0x24a5d348  addiu       $a1, $a1, -0x2CB8
    ctx->pc = 0x297fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955848));
    // 0x297fc0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x297FC0u;
    SET_GPR_U32(ctx, 31, 0x297FC8u);
    ctx->pc = 0x297FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297FC0u;
    // 0x297fc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x297FC0u, 0x297FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297FC8u;
label_297fc8:
    // 0x297fc8: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x297FC8u;
    {
        const bool branch_taken_0x297fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x297FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297FC8u;
        // 0x297fcc: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297fc8) {
            ctx->pc = 0x298034u;
            goto label_298034;
        }
    }
    ctx->pc = 0x297FD0u;
label_297fd0:
    // 0x297fd0: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x297FD0u;
    {
        const bool branch_taken_0x297fd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x297FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297FD0u;
        // 0x297fd4: 0x27b10020  addiu       $s1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297fd0) {
            ctx->pc = 0x29800Cu;
            goto label_29800c;
        }
    }
    ctx->pc = 0x297FD8u;
    // 0x297fd8: 0x27b10040  addiu       $s1, $sp, 0x40
    ctx->pc = 0x297fd8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x297fdc: 0x8fa40064  lw          $a0, 0x64($sp)
    ctx->pc = 0x297fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x297fe0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x297fe0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297fe4: 0xc0a5d32  jal         func_2974C8
    ctx->pc = 0x297FE4u;
    SET_GPR_U32(ctx, 31, 0x297FECu);
    ctx->pc = 0x297FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297FE4u;
    // 0x297fe8: 0x24060015  addiu       $a2, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2974C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2974C8u, 0x297FE4u, 0x297FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297FECu;
label_297fec:
    // 0x297fec: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x297fecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x297ff0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x297ff0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x297ff4: 0x24a5d348  addiu       $a1, $a1, -0x2CB8
    ctx->pc = 0x297ff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955848));
    // 0x297ff8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x297FF8u;
    SET_GPR_U32(ctx, 31, 0x298000u);
    ctx->pc = 0x297FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297FF8u;
    // 0x297ffc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x297FF8u, 0x298000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298000u;
label_298000:
    // 0x298000: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x298000u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298004: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x298004u;
    {
        const bool branch_taken_0x298004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298004u;
        // 0x298008: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298004) {
            ctx->pc = 0x298038u;
            goto label_298038;
        }
    }
    ctx->pc = 0x29800Cu;
label_29800c:
    // 0x29800c: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x29800cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x298010: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x298010u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298014: 0xc0a5d32  jal         func_2974C8
    ctx->pc = 0x298014u;
    SET_GPR_U32(ctx, 31, 0x29801Cu);
    ctx->pc = 0x298018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x298014u;
    // 0x298018: 0x24060015  addiu       $a2, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2974C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2974C8u, 0x298014u, 0x29801Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29801Cu;
label_29801c:
    // 0x29801c: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x29801cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x298020: 0x8fa40064  lw          $a0, 0x64($sp)
    ctx->pc = 0x298020u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x298024: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x298024u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298028: 0xc0a5d32  jal         func_2974C8
    ctx->pc = 0x298028u;
    SET_GPR_U32(ctx, 31, 0x298030u);
    ctx->pc = 0x29802Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x298028u;
    // 0x29802c: 0x24060015  addiu       $a2, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2974C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2974C8u, 0x298028u, 0x298030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298030u;
label_298030:
    // 0x298030: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x298030u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_298034:
    // 0x298034: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x298034u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_298038:
    // 0x298038: 0x3a620019  xori        $v0, $s3, 0x19
    ctx->pc = 0x298038u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)25);
    // 0x29803c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x29803Cu;
    {
        const bool branch_taken_0x29803c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x298040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29803Cu;
        // 0x298040: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29803c) {
            ctx->pc = 0x298050u;
            goto label_298050;
        }
    }
    ctx->pc = 0x298044u;
    // 0x298044: 0x2e620001  sltiu       $v0, $s3, 0x1
    ctx->pc = 0x298044u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x298048: 0x1444000f  bne         $v0, $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x298048u;
    {
        const bool branch_taken_0x298048 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x29804Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298048u;
        // 0x29804c: 0x2662ffce  addiu       $v0, $s3, -0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967246));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298048) {
            ctx->pc = 0x298088u;
            goto label_298088;
        }
    }
    ctx->pc = 0x298050u;
label_298050:
    // 0x298050: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x298050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x298054: 0x56420005  bnel        $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x298054u;
    {
        const bool branch_taken_0x298054 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x298054) {
            ctx->pc = 0x298058u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x298054u;
            // 0x298058: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29806Cu;
            goto label_29806c;
        }
    }
    ctx->pc = 0x29805Cu;
    // 0x29805c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29805cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x298060: 0x26860001  addiu       $a2, $s4, 0x1
    ctx->pc = 0x298060u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x298064: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x298064u;
    {
        const bool branch_taken_0x298064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298064u;
        // 0x298068: 0x24a59b60  addiu       $a1, $a1, -0x64A0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941536));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298064) {
            ctx->pc = 0x298078u;
            goto label_298078;
        }
    }
    ctx->pc = 0x29806Cu;
label_29806c:
    // 0x29806c: 0x26860001  addiu       $a2, $s4, 0x1
    ctx->pc = 0x29806cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x298070: 0x24a59b70  addiu       $a1, $a1, -0x6490
    ctx->pc = 0x298070u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941552));
    // 0x298074: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x298074u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_298078:
    // 0x298078: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x298078u;
    SET_GPR_U32(ctx, 31, 0x298080u);
    ctx->pc = 0x29807Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x298078u;
    // 0x29807c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x298078u, 0x298080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298080u;
label_298080:
    // 0x298080: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x298080u;
    {
        const bool branch_taken_0x298080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298080u;
        // 0x298084: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298080) {
            ctx->pc = 0x2981A4u;
            goto label_2981a4;
        }
    }
    ctx->pc = 0x298088u;
label_298088:
    // 0x298088: 0x2c43004c  sltiu       $v1, $v0, 0x4C
    ctx->pc = 0x298088u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)76) ? 1 : 0);
    // 0x29808c: 0x14640045  bne         $v1, $a0, . + 4 + (0x45 << 2)
    ctx->pc = 0x29808Cu;
    {
        const bool branch_taken_0x29808c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x298090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29808Cu;
        // 0x298090: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29808c) {
            ctx->pc = 0x2981A4u;
            goto label_2981a4;
        }
    }
    ctx->pc = 0x298094u;
    // 0x298094: 0x3a620032  xori        $v0, $s3, 0x32
    ctx->pc = 0x298094u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)50);
    // 0x298098: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x298098u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x29809c: 0x14430016  bne         $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x29809Cu;
    {
        const bool branch_taken_0x29809c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2980A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29809Cu;
        // 0x2980a0: 0x3a62004b  xori        $v0, $s3, 0x4B (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)75);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29809c) {
            ctx->pc = 0x2980F8u;
            goto label_2980f8;
        }
    }
    ctx->pc = 0x2980A4u;
    // 0x2980a4: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x2980a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2980a8: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x2980a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2980ac: 0x10640003  beq         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2980ACu;
    {
        const bool branch_taken_0x2980ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x2980B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2980ACu;
        // 0x2980b0: 0x8fa20064  lw          $v0, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2980ac) {
            ctx->pc = 0x2980BCu;
            goto label_2980bc;
        }
    }
    ctx->pc = 0x2980B4u;
    // 0x2980b4: 0x14440005  bne         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2980B4u;
    {
        const bool branch_taken_0x2980b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x2980b4) {
            ctx->pc = 0x2980CCu;
            goto label_2980cc;
        }
    }
    ctx->pc = 0x2980BCu;
label_2980bc:
    // 0x2980bc: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2980bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2980c0: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x2980c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2980c4: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x2980C4u;
    {
        const bool branch_taken_0x2980c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2980C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2980C4u;
        // 0x2980c8: 0x24a59b80  addiu       $a1, $a1, -0x6480 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2980c4) {
            ctx->pc = 0x298188u;
            goto label_298188;
        }
    }
    ctx->pc = 0x2980CCu;
label_2980cc:
    // 0x2980cc: 0x16430004  bne         $s2, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2980CCu;
    {
        const bool branch_taken_0x2980cc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        ctx->pc = 0x2980D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2980CCu;
        // 0x2980d0: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2980cc) {
            ctx->pc = 0x2980E0u;
            goto label_2980e0;
        }
    }
    ctx->pc = 0x2980D4u;
    // 0x2980d4: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x2980d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2980d8: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x2980D8u;
    {
        const bool branch_taken_0x2980d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2980DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2980D8u;
        // 0x2980dc: 0x24a59b90  addiu       $a1, $a1, -0x6470 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941584));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2980d8) {
            ctx->pc = 0x298188u;
            goto label_298188;
        }
    }
    ctx->pc = 0x2980E0u;
label_2980e0:
    // 0x2980e0: 0x16420030  bne         $s2, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x2980E0u;
    {
        const bool branch_taken_0x2980e0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x2980E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2980E0u;
        // 0x2980e4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2980e0) {
            ctx->pc = 0x2981A4u;
            goto label_2981a4;
        }
    }
    ctx->pc = 0x2980E8u;
    // 0x2980e8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2980e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2980ec: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x2980ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2980f0: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x2980F0u;
    {
        const bool branch_taken_0x2980f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2980F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2980F0u;
        // 0x2980f4: 0x24a59ba0  addiu       $a1, $a1, -0x6460 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941600));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2980f0) {
            ctx->pc = 0x298188u;
            goto label_298188;
        }
    }
    ctx->pc = 0x2980F8u;
label_2980f8:
    // 0x2980f8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2980f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2980fc: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x2980FCu;
    {
        const bool branch_taken_0x2980fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x298100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2980FCu;
        // 0x298100: 0x3a620064  xori        $v0, $s3, 0x64 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)100);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2980fc) {
            ctx->pc = 0x29812Cu;
            goto label_29812c;
        }
    }
    ctx->pc = 0x298104u;
    // 0x298104: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x298104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x298108: 0x56420005  bnel        $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x298108u;
    {
        const bool branch_taken_0x298108 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x298108) {
            ctx->pc = 0x29810Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x298108u;
            // 0x29810c: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x298120u;
            goto label_298120;
        }
    }
    ctx->pc = 0x298110u;
    // 0x298110: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x298110u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x298114: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x298114u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298118: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x298118u;
    {
        const bool branch_taken_0x298118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29811Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298118u;
        // 0x29811c: 0x24a59b80  addiu       $a1, $a1, -0x6480 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298118) {
            ctx->pc = 0x298188u;
            goto label_298188;
        }
    }
    ctx->pc = 0x298120u;
label_298120:
    // 0x298120: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x298120u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298124: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x298124u;
    {
        const bool branch_taken_0x298124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298124u;
        // 0x298128: 0x24a59bb0  addiu       $a1, $a1, -0x6450 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941616));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298124) {
            ctx->pc = 0x298188u;
            goto label_298188;
        }
    }
    ctx->pc = 0x29812Cu;
label_29812c:
    // 0x29812c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x29812cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x298130: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x298130u;
    {
        const bool branch_taken_0x298130 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x298134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298130u;
        // 0x298134: 0x3a62007d  xori        $v0, $s3, 0x7D (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)125);
        ctx->in_delay_slot = false;
        if (branch_taken_0x298130) {
            ctx->pc = 0x298160u;
            goto label_298160;
        }
    }
    ctx->pc = 0x298138u;
    // 0x298138: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x298138u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x29813c: 0x56420005  bnel        $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x29813Cu;
    {
        const bool branch_taken_0x29813c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x29813c) {
            ctx->pc = 0x298140u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29813Cu;
            // 0x298140: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x298154u;
            goto label_298154;
        }
    }
    ctx->pc = 0x298144u;
    // 0x298144: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x298144u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x298148: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x298148u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29814c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x29814Cu;
    {
        const bool branch_taken_0x29814c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29814Cu;
        // 0x298150: 0x24a59bc0  addiu       $a1, $a1, -0x6440 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941632));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29814c) {
            ctx->pc = 0x298188u;
            goto label_298188;
        }
    }
    ctx->pc = 0x298154u;
label_298154:
    // 0x298154: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x298154u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298158: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x298158u;
    {
        const bool branch_taken_0x298158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29815Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298158u;
        // 0x29815c: 0x24a59bd0  addiu       $a1, $a1, -0x6430 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941648));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298158) {
            ctx->pc = 0x298188u;
            goto label_298188;
        }
    }
    ctx->pc = 0x298160u;
label_298160:
    // 0x298160: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x298160u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x298164: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x298164u;
    {
        const bool branch_taken_0x298164 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x298168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298164u;
        // 0x298168: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298164) {
            ctx->pc = 0x298198u;
            goto label_298198;
        }
    }
    ctx->pc = 0x29816Cu;
    // 0x29816c: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x29816cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x298170: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x298170u;
    {
        const bool branch_taken_0x298170 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x298174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298170u;
        // 0x298174: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298170) {
            ctx->pc = 0x298180u;
            goto label_298180;
        }
    }
    ctx->pc = 0x298178u;
    // 0x298178: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x298178u;
    {
        const bool branch_taken_0x298178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29817Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298178u;
        // 0x29817c: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298178) {
            ctx->pc = 0x298184u;
            goto label_298184;
        }
    }
    ctx->pc = 0x298180u;
label_298180:
    // 0x298180: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x298180u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_298184:
    // 0x298184: 0x24a59be0  addiu       $a1, $a1, -0x6420
    ctx->pc = 0x298184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941664));
label_298188:
    // 0x298188: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x298188u;
    SET_GPR_U32(ctx, 31, 0x298190u);
    ctx->pc = 0x29818Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x298188u;
    // 0x29818c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x298188u, 0x298190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298190u;
label_298190:
    // 0x298190: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x298190u;
    {
        const bool branch_taken_0x298190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298190u;
        // 0x298194: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298190) {
            ctx->pc = 0x2981A4u;
            goto label_2981a4;
        }
    }
    ctx->pc = 0x298198u;
label_298198:
    // 0x298198: 0x8c43d348  lw          $v1, -0x2CB8($v0)
    ctx->pc = 0x298198u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955848)));
    // 0x29819c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x29819cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x2981a0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2981a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2981a4:
    // 0x2981a4: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x2981A4u;
    SET_GPR_U32(ctx, 31, 0x2981ACu);
    ctx->pc = 0x2981A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2981A4u;
    // 0x2981a8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x2981A4u, 0x2981ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2981ACu;
label_2981ac:
    // 0x2981ac: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x2981acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2981b0:
    // 0x2981b0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2981b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2981b4:
    // 0x2981b4: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x2981b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2981b8: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x2981b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2981bc: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x2981bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2981c0: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x2981c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2981c4: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x2981c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2981c8: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x2981c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2981cc: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x2981ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2981d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2981D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2981D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2981D0u;
        // 0x2981d4: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2981D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2981D8u;
}
