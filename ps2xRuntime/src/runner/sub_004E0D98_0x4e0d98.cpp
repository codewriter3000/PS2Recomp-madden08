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

// Function: sub_004E0D98
// Address: 0x4e0d98 - 0x4e1010
void sub_004E0D98_0x4e0d98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004E0D98_0x4e0d98");
#endif

    switch (ctx->pc) {
        case 0x4e0dd0u: goto label_4e0dd0;
        case 0x4e0ddcu: goto label_4e0ddc;
        case 0x4e0e00u: goto label_4e0e00;
        case 0x4e0e14u: goto label_4e0e14;
        case 0x4e0e24u: goto label_4e0e24;
        case 0x4e0e50u: goto label_4e0e50;
        case 0x4e0e70u: goto label_4e0e70;
        case 0x4e0e88u: goto label_4e0e88;
        case 0x4e0f04u: goto label_4e0f04;
        case 0x4e0f48u: goto label_4e0f48;
        case 0x4e0f60u: goto label_4e0f60;
        case 0x4e0f7cu: goto label_4e0f7c;
        case 0x4e0fa4u: goto label_4e0fa4;
        case 0x4e0facu: goto label_4e0fac;
        case 0x4e0fd4u: goto label_4e0fd4;
        case 0x4e0fe8u: goto label_4e0fe8;
        default: break;
    }

    ctx->pc = 0x4e0d98u;

    // 0x4e0d98: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4e0d98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4e0d9c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4e0d9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e0da0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x4e0da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x4e0da4: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x4e0da4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4e0da8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4e0da8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e0dac: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4e0dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4e0db0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x4e0db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x4e0db4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4e0db4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e0db8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x4e0db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x4e0dbc: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x4e0dbcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x4e0dc0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x4e0dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x4e0dc4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4e0dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4e0dc8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4E0DC8u;
    SET_GPR_U32(ctx, 31, 0x4E0DD0u);
    ctx->pc = 0x4E0DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E0DC8u;
    // 0x4e0dcc: 0x26320150  addiu       $s2, $s1, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4E0DC8u, 0x4E0DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E0DD0u;
label_4e0dd0:
    // 0x4e0dd0: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x4e0dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4e0dd4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4E0DD4u;
    SET_GPR_U32(ctx, 31, 0x4E0DDCu);
    ctx->pc = 0x4E0DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E0DD4u;
    // 0x4e0dd8: 0x90700001  lbu         $s0, 0x1($v1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4E0DD4u, 0x4E0DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E0DDCu;
label_4e0ddc:
    // 0x4e0ddc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4e0ddcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4e0de0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4e0de0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e0de4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4e0de4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4e0de8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4e0de8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4e0dec: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x4e0decu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x4e0df0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4e0df0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e0df4: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x4e0df4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x4e0df8: 0xc1839e2  jal         func_60E788
    ctx->pc = 0x4E0DF8u;
    SET_GPR_U32(ctx, 31, 0x4E0E00u);
    ctx->pc = 0x4E0DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E0DF8u;
    // 0x4e0dfc: 0xc7b40024  lwc1        $f20, 0x24($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x60E788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60E788u, 0x4E0DF8u, 0x4E0E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E0E00u;
label_4e0e00:
    // 0x4e0e00: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x4e0e00u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e0e04: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x4E0E04u;
    {
        const bool branch_taken_0x4e0e04 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e0e04) {
            ctx->pc = 0x4E0E1Cu;
            goto label_4e0e1c;
        }
    }
    ctx->pc = 0x4E0E0Cu;
    // 0x4e0e0c: 0xc13811a  jal         func_4E0468
    ctx->pc = 0x4E0E0Cu;
    SET_GPR_U32(ctx, 31, 0x4E0E14u);
    ctx->pc = 0x4E0E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E0E0Cu;
    // 0x4e0e10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E0468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E0468u, 0x4E0E0Cu, 0x4E0E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E0E14u;
label_4e0e14:
    // 0x4e0e14: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4E0E14u;
    {
        const bool branch_taken_0x4e0e14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E0E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E0E14u;
        // 0x4e0e18: 0x2183c  dsll32      $v1, $v0, 0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e0e14) {
            ctx->pc = 0x4E0E28u;
            goto label_4e0e28;
        }
    }
    ctx->pc = 0x4E0E1Cu;
label_4e0e1c:
    // 0x4e0e1c: 0xc138200  jal         func_4E0800
    ctx->pc = 0x4E0E1Cu;
    SET_GPR_U32(ctx, 31, 0x4E0E24u);
    ctx->pc = 0x4E0E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E0E1Cu;
    // 0x4e0e20: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E0800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E0800u, 0x4E0E1Cu, 0x4E0E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E0E24u;
label_4e0e24:
    // 0x4e0e24: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4e0e24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_4e0e28:
    // 0x4e0e28: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4e0e28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4e0e2c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4e0e2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4e0e30: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x4e0e30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x4e0e34: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x4e0e34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x4e0e38: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x4e0e38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4e0e3c: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x4e0e3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4e0e40: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x4e0e40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4e0e44: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x4e0e44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4e0e48: 0xc13807c  jal         func_4E01F0
    ctx->pc = 0x4E0E48u;
    SET_GPR_U32(ctx, 31, 0x4E0E50u);
    ctx->pc = 0x4E0E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E0E48u;
    // 0x4e0e4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E01F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E01F0u, 0x4E0E48u, 0x4E0E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E0E50u;
label_4e0e50:
    // 0x4e0e50: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4E0E50u;
    {
        const bool branch_taken_0x4e0e50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E0E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E0E50u;
        // 0x4e0e54: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e0e50) {
            ctx->pc = 0x4E0E90u;
            goto label_4e0e90;
        }
    }
    ctx->pc = 0x4E0E58u;
    // 0x4e0e58: 0x16020007  bne         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4E0E58u;
    {
        const bool branch_taken_0x4e0e58 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4E0E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E0E58u;
        // 0x4e0e5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e0e58) {
            ctx->pc = 0x4E0E78u;
            goto label_4e0e78;
        }
    }
    ctx->pc = 0x4E0E60u;
    // 0x4e0e60: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x4e0e60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x4e0e64: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x4e0e64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4e0e68: 0xc183818  jal         func_60E060
    ctx->pc = 0x4E0E68u;
    SET_GPR_U32(ctx, 31, 0x4E0E70u);
    ctx->pc = 0x4E0E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E0E68u;
    // 0x4e0e6c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60E060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60E060u, 0x4E0E68u, 0x4E0E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E0E70u;
label_4e0e70:
    // 0x4e0e70: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4E0E70u;
    {
        const bool branch_taken_0x4e0e70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E0E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E0E70u;
        // 0x4e0e74: 0xc7a00014  lwc1        $f0, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e0e70) {
            ctx->pc = 0x4E0E8Cu;
            goto label_4e0e8c;
        }
    }
    ctx->pc = 0x4E0E78u;
label_4e0e78:
    // 0x4e0e78: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x4e0e78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x4e0e7c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x4e0e7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4e0e80: 0xc183818  jal         func_60E060
    ctx->pc = 0x4E0E80u;
    SET_GPR_U32(ctx, 31, 0x4E0E88u);
    ctx->pc = 0x4E0E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E0E80u;
    // 0x4e0e84: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60E060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60E060u, 0x4E0E80u, 0x4E0E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E0E88u;
label_4e0e88:
    // 0x4e0e88: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x4e0e88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4e0e8c:
    // 0x4e0e8c: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x4e0e8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_4e0e90:
    // 0x4e0e90: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4e0e90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e0e94: 0x3c01424c  lui         $at, 0x424C
    ctx->pc = 0x4e0e94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16972 << 16));
    // 0x4e0e98: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e0e98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e0e9c: 0x0  nop
    ctx->pc = 0x4e0e9cu;
    // NOP
    // 0x4e0ea0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4e0ea0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e0ea4: 0x0  nop
    ctx->pc = 0x4e0ea4u;
    // NOP
    // 0x4e0ea8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4E0EA8u;
    {
        const bool branch_taken_0x4e0ea8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e0ea8) {
            ctx->pc = 0x4E0EACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E0EA8u;
            // 0x4e0eac: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E0EB0u;
            goto label_4e0eb0;
        }
    }
    ctx->pc = 0x4E0EB0u;
label_4e0eb0:
    // 0x4e0eb0: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x4e0eb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e0eb4: 0x3c01423c  lui         $at, 0x423C
    ctx->pc = 0x4e0eb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16956 << 16));
    // 0x4e0eb8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e0eb8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e0ebc: 0x0  nop
    ctx->pc = 0x4e0ebcu;
    // NOP
    // 0x4e0ec0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4e0ec0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e0ec4: 0x0  nop
    ctx->pc = 0x4e0ec4u;
    // NOP
    // 0x4e0ec8: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x4E0EC8u;
    {
        const bool branch_taken_0x4e0ec8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E0ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E0EC8u;
        // 0x4e0ecc: 0x263301b0  addiu       $s3, $s1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e0ec8) {
            ctx->pc = 0x4E0EF4u;
            goto label_4e0ef4;
        }
    }
    ctx->pc = 0x4E0ED0u;
    // 0x4e0ed0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4e0ed0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4e0ed4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e0ed4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e0ed8: 0x0  nop
    ctx->pc = 0x4e0ed8u;
    // NOP
    // 0x4e0edc: 0x4600a000  add.s       $f0, $f20, $f0
    ctx->pc = 0x4e0edcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x4e0ee0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4e0ee0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e0ee4: 0x0  nop
    ctx->pc = 0x4e0ee4u;
    // NOP
    // 0x4e0ee8: 0x45030002  bc1tl       . + 4 + (0x2 << 2)
    ctx->pc = 0x4E0EE8u;
    {
        const bool branch_taken_0x4e0ee8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e0ee8) {
            ctx->pc = 0x4E0EECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E0EE8u;
            // 0x4e0eec: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E0EF4u;
            goto label_4e0ef4;
        }
    }
    ctx->pc = 0x4E0EF0u;
    // 0x4e0ef0: 0x263301b0  addiu       $s3, $s1, 0x1B0
    ctx->pc = 0x4e0ef0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
label_4e0ef4:
    // 0x4e0ef4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4e0ef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e0ef8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4e0ef8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e0efc: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4E0EFCu;
    SET_GPR_U32(ctx, 31, 0x4E0F04u);
    ctx->pc = 0x4E0F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E0EFCu;
    // 0x4e0f00: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4E0EFCu, 0x4E0F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E0F04u;
label_4e0f04:
    // 0x4e0f04: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x4e0f04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e0f08: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x4e0f08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x4e0f0c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e0f0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e0f10: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4e0f10u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4e0f14: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4e0f14u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e0f18: 0x0  nop
    ctx->pc = 0x4e0f18u;
    // NOP
    // 0x4e0f1c: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4E0F1Cu;
    {
        const bool branch_taken_0x4e0f1c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E0F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E0F1Cu;
        // 0x4e0f20: 0xc7ac0004  lwc1        $f12, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e0f1c) {
            ctx->pc = 0x4E0F38u;
            goto label_4e0f38;
        }
    }
    ctx->pc = 0x4E0F24u;
    // 0x4e0f24: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4e0f24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4e0f28: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e0f28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e0f2c: 0x0  nop
    ctx->pc = 0x4e0f2cu;
    // NOP
    // 0x4e0f30: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x4e0f30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x4e0f34: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4e0f34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_4e0f38:
    // 0x4e0f38: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4e0f38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4e0f3c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4e0f3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4e0f40: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4E0F40u;
    SET_GPR_U32(ctx, 31, 0x4E0F48u);
    ctx->pc = 0x4E0F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E0F40u;
    // 0x4e0f44: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4E0F40u, 0x4E0F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E0F48u;
label_4e0f48:
    // 0x4e0f48: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4e0f48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4e0f4c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4e0f4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e0f50: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4e0f50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4e0f54: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4e0f54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4e0f58: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4E0F58u;
    SET_GPR_U32(ctx, 31, 0x4E0F60u);
    ctx->pc = 0x4E0F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E0F58u;
    // 0x4e0f5c: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4E0F58u, 0x4E0F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E0F60u;
label_4e0f60:
    // 0x4e0f60: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4e0f60u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e0f64: 0x0  nop
    ctx->pc = 0x4e0f64u;
    // NOP
    // 0x4e0f68: 0x4500001d  bc1f        . + 4 + (0x1D << 2)
    ctx->pc = 0x4E0F68u;
    {
        const bool branch_taken_0x4e0f68 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E0F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E0F68u;
        // 0x4e0f6c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e0f68) {
            ctx->pc = 0x4E0FE0u;
            goto label_4e0fe0;
        }
    }
    ctx->pc = 0x4E0F70u;
    // 0x4e0f70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4e0f70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e0f74: 0xc183b80  jal         func_60EE00
    ctx->pc = 0x4E0F74u;
    SET_GPR_U32(ctx, 31, 0x4E0F7Cu);
    ctx->pc = 0x4E0F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E0F74u;
    // 0x4e0f78: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60EE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60EE00u, 0x4E0F74u, 0x4E0F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E0F7Cu;
label_4e0f7c:
    // 0x4e0f7c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4e0f7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e0f80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e0f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e0f84: 0x16820016  bne         $s4, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4E0F84u;
    {
        const bool branch_taken_0x4e0f84 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x4E0F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E0F84u;
        // 0x4e0f88: 0xae400008  sw          $zero, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e0f84) {
            ctx->pc = 0x4E0FE0u;
            goto label_4e0fe0;
        }
    }
    ctx->pc = 0x4E0F8Cu;
    // 0x4e0f8c: 0x10a00014  beqz        $a1, . + 4 + (0x14 << 2)
    ctx->pc = 0x4E0F8Cu;
    {
        const bool branch_taken_0x4e0f8c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E0F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E0F8Cu;
        // 0x4e0f90: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e0f8c) {
            ctx->pc = 0x4E0FE0u;
            goto label_4e0fe0;
        }
    }
    ctx->pc = 0x4E0F94u;
    // 0x4e0f94: 0x24a501b0  addiu       $a1, $a1, 0x1B0
    ctx->pc = 0x4e0f94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
    // 0x4e0f98: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4e0f98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e0f9c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4E0F9Cu;
    SET_GPR_U32(ctx, 31, 0x4E0FA4u);
    ctx->pc = 0x4E0FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E0F9Cu;
    // 0x4e0fa0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4E0F9Cu, 0x4E0FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E0FA4u;
label_4e0fa4:
    // 0x4e0fa4: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4E0FA4u;
    SET_GPR_U32(ctx, 31, 0x4E0FACu);
    ctx->pc = 0x4E0FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E0FA4u;
    // 0x4e0fa8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4E0FA4u, 0x4E0FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E0FACu;
label_4e0fac:
    // 0x4e0fac: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4e0facu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e0fb0: 0x0  nop
    ctx->pc = 0x4e0fb0u;
    // NOP
    // 0x4e0fb4: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x4E0FB4u;
    {
        const bool branch_taken_0x4e0fb4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E0FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E0FB4u;
        // 0x4e0fb8: 0xc7ac0024  lwc1        $f12, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e0fb4) {
            ctx->pc = 0x4E0FE0u;
            goto label_4e0fe0;
        }
    }
    ctx->pc = 0x4E0FBCu;
    // 0x4e0fbc: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x4e0fbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x4e0fc0: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4e0fc0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4e0fc4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e0fc4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e0fc8: 0xc7ad0020  lwc1        $f13, 0x20($sp)
    ctx->pc = 0x4e0fc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4e0fcc: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4E0FCCu;
    SET_GPR_U32(ctx, 31, 0x4E0FD4u);
    ctx->pc = 0x4E0FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E0FCCu;
    // 0x4e0fd0: 0xe6400008  swc1        $f0, 0x8($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4E0FCCu, 0x4E0FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E0FD4u;
label_4e0fd4:
    // 0x4e0fd4: 0x3c0300c0  lui         $v1, 0xC0
    ctx->pc = 0x4e0fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)192 << 16));
    // 0x4e0fd8: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x4e0fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x4e0fdc: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x4e0fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_4e0fe0:
    // 0x4e0fe0: 0xc1380aa  jal         func_4E02A8
    ctx->pc = 0x4E0FE0u;
    SET_GPR_U32(ctx, 31, 0x4E0FE8u);
    ctx->pc = 0x4E0FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E0FE0u;
    // 0x4e0fe4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E02A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E02A8u, 0x4E0FE0u, 0x4E0FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E0FE8u;
label_4e0fe8:
    // 0x4e0fe8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4e0fe8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4e0fec: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4e0fecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4e0ff0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4e0ff0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4e0ff4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4e0ff4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4e0ff8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x4e0ff8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4e0ffc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4e0ffcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4e1000: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x4e1000u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4e1004: 0x3e00008  jr          $ra
    ctx->pc = 0x4E1004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E1008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1004u;
        // 0x4e1008: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E1004u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E100Cu;
    // 0x4e100c: 0x0  nop
    ctx->pc = 0x4e100cu;
    // NOP
}
