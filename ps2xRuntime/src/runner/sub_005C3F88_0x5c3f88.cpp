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

// Function: sub_005C3F88
// Address: 0x5c3f88 - 0x5c4170
void sub_005C3F88_0x5c3f88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C3F88_0x5c3f88");
#endif

    switch (ctx->pc) {
        case 0x5c3fc0u: goto label_5c3fc0;
        case 0x5c3ff0u: goto label_5c3ff0;
        case 0x5c4008u: goto label_5c4008;
        case 0x5c4018u: goto label_5c4018;
        case 0x5c4028u: goto label_5c4028;
        case 0x5c4038u: goto label_5c4038;
        case 0x5c4048u: goto label_5c4048;
        case 0x5c4060u: goto label_5c4060;
        case 0x5c4070u: goto label_5c4070;
        case 0x5c4080u: goto label_5c4080;
        case 0x5c4090u: goto label_5c4090;
        case 0x5c409cu: goto label_5c409c;
        case 0x5c40d0u: goto label_5c40d0;
        case 0x5c4130u: goto label_5c4130;
        case 0x5c4140u: goto label_5c4140;
        default: break;
    }

    ctx->pc = 0x5c3f88u;

    // 0x5c3f88: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x5c3f88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x5c3f8c: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x5c3f8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x5c3f90: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x5c3f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x5c3f94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5c3f94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3f98: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x5c3f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x5c3f9c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x5c3f9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3fa0: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x5c3fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x5c3fa4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x5c3fa4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3fa8: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x5c3fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x5c3fac: 0x30f400ff  andi        $s4, $a3, 0xFF
    ctx->pc = 0x5c3facu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x5c3fb0: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x5c3fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x5c3fb4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x5c3fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x5c3fb8: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5C3FB8u;
    SET_GPR_U32(ctx, 31, 0x5C3FC0u);
    ctx->pc = 0x5C3FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C3FB8u;
    // 0x5c3fbc: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5C3FB8u, 0x5C3FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3FC0u;
label_5c3fc0:
    // 0x5c3fc0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5c3fc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5c3fc4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5c3fc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5c3fc8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5c3fc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5c3fcc: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x5c3fccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x5c3fd0: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x5c3fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x5c3fd4: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x5c3fd4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x5c3fd8: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x5c3fd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5c3fdc: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x5c3fdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5c3fe0: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x5c3fe0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c3fe4: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x5c3fe4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c3fe8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C3FE8u;
    SET_GPR_U32(ctx, 31, 0x5C3FF0u);
    ctx->pc = 0x5C3FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C3FE8u;
    // 0x5c3fec: 0x3a0882d  daddu       $s1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C3FE8u, 0x5C3FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3FF0u;
label_5c3ff0:
    // 0x5c3ff0: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x5c3ff0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x5c3ff4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5c3ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c3ff8: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5C3FF8u;
    {
        const bool branch_taken_0x5c3ff8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5c3ff8) {
            ctx->pc = 0x5C4020u;
            goto label_5c4020;
        }
    }
    ctx->pc = 0x5C4000u;
    // 0x5c4000: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C4000u;
    SET_GPR_U32(ctx, 31, 0x5C4008u);
    ctx->pc = 0x5C4004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4000u;
    // 0x5c4004: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C4000u, 0x5C4008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4008u;
label_5c4008:
    // 0x5c4008: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x5c4008u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x5c400c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c400cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4010: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5C4010u;
    SET_GPR_U32(ctx, 31, 0x5C4018u);
    ctx->pc = 0x5C4014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4010u;
    // 0x5c4014: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5C4010u, 0x5C4018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4018u;
label_5c4018:
    // 0x5c4018: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5C4018u;
    {
        const bool branch_taken_0x5c4018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C401Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C4018u;
        // 0x5c401c: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c4018) {
            ctx->pc = 0x5C4038u;
            goto label_5c4038;
        }
    }
    ctx->pc = 0x5C4020u;
label_5c4020:
    // 0x5c4020: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C4020u;
    SET_GPR_U32(ctx, 31, 0x5C4028u);
    ctx->pc = 0x5C4024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4020u;
    // 0x5c4024: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C4020u, 0x5C4028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4028u;
label_5c4028:
    // 0x5c4028: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x5c4028u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x5c402c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c402cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4030: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5C4030u;
    SET_GPR_U32(ctx, 31, 0x5C4038u);
    ctx->pc = 0x5C4034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4030u;
    // 0x5c4034: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5C4030u, 0x5C4038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4038u;
label_5c4038:
    // 0x5c4038: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x5c4038u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c403c: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x5c403cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x5c4040: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C4040u;
    SET_GPR_U32(ctx, 31, 0x5C4048u);
    ctx->pc = 0x5C4044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4040u;
    // 0x5c4044: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C4040u, 0x5C4048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4048u;
label_5c4048:
    // 0x5c4048: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x5c4048u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x5c404c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5c404cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c4050: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5C4050u;
    {
        const bool branch_taken_0x5c4050 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5c4050) {
            ctx->pc = 0x5C4078u;
            goto label_5c4078;
        }
    }
    ctx->pc = 0x5C4058u;
    // 0x5c4058: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C4058u;
    SET_GPR_U32(ctx, 31, 0x5C4060u);
    ctx->pc = 0x5C405Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4058u;
    // 0x5c405c: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C4058u, 0x5C4060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4060u;
label_5c4060:
    // 0x5c4060: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x5c4060u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x5c4064: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c4064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4068: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5C4068u;
    SET_GPR_U32(ctx, 31, 0x5C4070u);
    ctx->pc = 0x5C406Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4068u;
    // 0x5c406c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5C4068u, 0x5C4070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4070u;
label_5c4070:
    // 0x5c4070: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5C4070u;
    {
        const bool branch_taken_0x5c4070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C4074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C4070u;
        // 0x5c4074: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c4070) {
            ctx->pc = 0x5C4090u;
            goto label_5c4090;
        }
    }
    ctx->pc = 0x5C4078u;
label_5c4078:
    // 0x5c4078: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C4078u;
    SET_GPR_U32(ctx, 31, 0x5C4080u);
    ctx->pc = 0x5C407Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4078u;
    // 0x5c407c: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C4078u, 0x5C4080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4080u;
label_5c4080:
    // 0x5c4080: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x5c4080u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x5c4084: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c4084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4088: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5C4088u;
    SET_GPR_U32(ctx, 31, 0x5C4090u);
    ctx->pc = 0x5C408Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4088u;
    // 0x5c408c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5C4088u, 0x5C4090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4090u;
label_5c4090:
    // 0x5c4090: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x5c4090u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c4094: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5C4094u;
    SET_GPR_U32(ctx, 31, 0x5C409Cu);
    ctx->pc = 0x5C4098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4094u;
    // 0x5c4098: 0xe6200004  swc1        $f0, 0x4($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5C4094u, 0x5C409Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C409Cu;
label_5c409c:
    // 0x5c409c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5c409cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5c40a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5c40a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c40a4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5c40a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5c40a8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5c40a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5c40ac: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x5c40acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x5c40b0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x5c40b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c40b4: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x5c40b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x5c40b8: 0x6ba70047  ldl         $a3, 0x47($sp)
    ctx->pc = 0x5c40b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x5c40bc: 0x6fa70040  ldr         $a3, 0x40($sp)
    ctx->pc = 0x5c40bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x5c40c0: 0xb3a70037  sdl         $a3, 0x37($sp)
    ctx->pc = 0x5c40c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c40c4: 0xb7a70030  sdr         $a3, 0x30($sp)
    ctx->pc = 0x5c40c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c40c8: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x5C40C8u;
    SET_GPR_U32(ctx, 31, 0x5C40D0u);
    ctx->pc = 0x5C40CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C40C8u;
    // 0x5c40cc: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x5C40C8u, 0x5C40D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C40D0u;
label_5c40d0:
    // 0x5c40d0: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x5c40d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c40d4: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x5c40d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5c40d8: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x5c40d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x5c40dc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5c40dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5c40e0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5c40e0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5c40e4: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5c40e4u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5c40e8: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x5c40e8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c40ec: 0x0  nop
    ctx->pc = 0x5c40ecu;
    // NOP
    // 0x5c40f0: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x5C40F0u;
    {
        const bool branch_taken_0x5c40f0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5C40F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C40F0u;
        // 0x5c40f4: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c40f0) {
            ctx->pc = 0x5C4148u;
            goto label_5c4148;
        }
    }
    ctx->pc = 0x5C40F8u;
    // 0x5c40f8: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x5c40f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c40fc: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x5c40fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5c4100: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x5c4100u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x5c4104: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5c4104u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5c4108: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5c4108u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5c410c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5c410cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5c4110: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x5c4110u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c4114: 0x0  nop
    ctx->pc = 0x5c4114u;
    // NOP
    // 0x5c4118: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x5C4118u;
    {
        const bool branch_taken_0x5c4118 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5C411Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C4118u;
        // 0x5c411c: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c4118) {
            ctx->pc = 0x5C414Cu;
            goto label_5c414c;
        }
    }
    ctx->pc = 0x5C4120u;
    // 0x5c4120: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C4120u;
    {
        const bool branch_taken_0x5c4120 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C4124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C4120u;
        // 0x5c4124: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c4120) {
            ctx->pc = 0x5C4138u;
            goto label_5c4138;
        }
    }
    ctx->pc = 0x5C4128u;
    // 0x5c4128: 0xc170fca  jal         func_5C3F28
    ctx->pc = 0x5C4128u;
    SET_GPR_U32(ctx, 31, 0x5C4130u);
    ctx->pc = 0x5C412Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4128u;
    // 0x5c412c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C3F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C3F28u, 0x5C4128u, 0x5C4130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4130u;
label_5c4130:
    // 0x5c4130: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5C4130u;
    {
        const bool branch_taken_0x5c4130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C4134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C4130u;
        // 0x5c4134: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c4130) {
            ctx->pc = 0x5C4144u;
            goto label_5c4144;
        }
    }
    ctx->pc = 0x5C4138u;
label_5c4138:
    // 0x5c4138: 0xc170fca  jal         func_5C3F28
    ctx->pc = 0x5C4138u;
    SET_GPR_U32(ctx, 31, 0x5C4140u);
    ctx->pc = 0x5C413Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4138u;
    // 0x5c413c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C3F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C3F28u, 0x5C4138u, 0x5C4140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4140u;
label_5c4140:
    // 0x5c4140: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x5c4140u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5c4144:
    // 0x5c4144: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x5c4144u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_5c4148:
    // 0x5c4148: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x5c4148u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_5c414c:
    // 0x5c414c: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x5c414cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5c4150: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x5c4150u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5c4154: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x5c4154u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5c4158: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x5c4158u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5c415c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x5c415cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5c4160: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x5c4160u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5c4164: 0x3e00008  jr          $ra
    ctx->pc = 0x5C4164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C4168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C4164u;
        // 0x5c4168: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C4164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C416Cu;
    // 0x5c416c: 0x0  nop
    ctx->pc = 0x5c416cu;
    // NOP
}
