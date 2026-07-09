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

// Function: sub_00764F40
// Address: 0x764f40 - 0x7650a8
void sub_00764F40_0x764f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00764F40_0x764f40");
#endif

    switch (ctx->pc) {
        case 0x764f90u: goto label_764f90;
        case 0x764f98u: goto label_764f98;
        case 0x764fb4u: goto label_764fb4;
        case 0x764fc0u: goto label_764fc0;
        case 0x764fc8u: goto label_764fc8;
        case 0x764fd0u: goto label_764fd0;
        case 0x765000u: goto label_765000;
        case 0x765024u: goto label_765024;
        case 0x765040u: goto label_765040;
        case 0x76505cu: goto label_76505c;
        case 0x765064u: goto label_765064;
        default: break;
    }

    ctx->pc = 0x764f40u;

    // 0x764f40: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x764f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x764f44: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x764f44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x764f48: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x764f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x764f4c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x764f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x764f50: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x764f50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x764f54: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x764f54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x764f58: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x764f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x764f5c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x764f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x764f60: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x764f60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x764f64: 0x2449e0d0  addiu       $t1, $v0, -0x1F30
    ctx->pc = 0x764f64u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959312));
    // 0x764f68: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x764f68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x764f6c: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x764f6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x764f70: 0x6927000f  ldl         $a3, 0xF($t1)
    ctx->pc = 0x764f70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x764f74: 0x6d270008  ldr         $a3, 0x8($t1)
    ctx->pc = 0x764f74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x764f78: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x764f78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x764f7c: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x764f7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x764f80: 0xb3a7000f  sdl         $a3, 0xF($sp)
    ctx->pc = 0x764f80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x764f84: 0xb7a70008  sdr         $a3, 0x8($sp)
    ctx->pc = 0x764f84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x764f88: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x764F88u;
    SET_GPR_U32(ctx, 31, 0x764F90u);
    ctx->pc = 0x764F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x764F88u;
    // 0x764f8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x764F88u, 0x764F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x764F90u;
label_764f90:
    // 0x764f90: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x764F90u;
    SET_GPR_U32(ctx, 31, 0x764F98u);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x764F90u, 0x764F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x764F98u;
label_764f98:
    // 0x764f98: 0x3c120091  lui         $s2, 0x91
    ctx->pc = 0x764f98u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)145 << 16));
    // 0x764f9c: 0x8e52f3b0  lw          $s2, -0xC50($s2)
    ctx->pc = 0x764f9cu;
    SET_GPR_S32(ctx, 18, (int32_t)FAST_READ32(0x90F3B0u));
    // 0x764fa0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x764fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x764fa4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x764fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x764fa8: 0x26420010  addiu       $v0, $s2, 0x10
    ctx->pc = 0x764fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x764fac: 0xc1f06a8  jal         func_7C1AA0
    ctx->pc = 0x764FACu;
    SET_GPR_U32(ctx, 31, 0x764FB4u);
    ctx->pc = 0x764FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x764FACu;
    // 0x764fb0: 0xaf821c40  sw          $v0, 0x1C40($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 7232), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1AA0u, 0x764FACu, 0x764FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x764FB4u;
label_764fb4:
    // 0x764fb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x764fb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x764fb8: 0xc1f0674  jal         func_7C19D0
    ctx->pc = 0x764FB8u;
    SET_GPR_U32(ctx, 31, 0x764FC0u);
    ctx->pc = 0x764FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x764FB8u;
    // 0x764fbc: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C19D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C19D0u, 0x764FB8u, 0x764FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x764FC0u;
label_764fc0:
    // 0x764fc0: 0xc1f07f4  jal         func_7C1FD0
    ctx->pc = 0x764FC0u;
    SET_GPR_U32(ctx, 31, 0x764FC8u);
    ctx->pc = 0x764FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x764FC0u;
    // 0x764fc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1FD0u, 0x764FC0u, 0x764FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x764FC8u;
label_764fc8:
    // 0x764fc8: 0xc1f07f6  jal         func_7C1FD8
    ctx->pc = 0x764FC8u;
    SET_GPR_U32(ctx, 31, 0x764FD0u);
    ctx->pc = 0x764FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x764FC8u;
    // 0x764fcc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1FD8u, 0x764FC8u, 0x764FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x764FD0u;
label_764fd0:
    // 0x764fd0: 0xdbb30000  lqc2        $vf19, 0x0($sp)
    ctx->pc = 0x764fd0u;
    ctx->vu0_vf[19] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x764fd4: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x764fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x764fd8: 0xd8540000  lqc2        $vf20, 0x0($v0)
    ctx->pc = 0x764fd8u;
    ctx->vu0_vf[20] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x764fdc: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x764fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x764fe0: 0x8c632d88  lw          $v1, 0x2D88($v1)
    ctx->pc = 0x764fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912D88u));
    // 0x764fe4: 0x1060001b  beqz        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x764FE4u;
    {
        const bool branch_taken_0x764fe4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x764FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x764FE4u;
        // 0x764fe8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x764fe4) {
            ctx->pc = 0x765054u;
            goto label_765054;
        }
    }
    ctx->pc = 0x764FECu;
    // 0x764fec: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x764fecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x764ff0: 0x3c135000  lui         $s3, 0x5000
    ctx->pc = 0x764ff0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)20480 << 16));
    // 0x764ff4: 0x2450ba80  addiu       $s0, $v0, -0x4580
    ctx->pc = 0x764ff4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949504));
    // 0x764ff8: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x764ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x93BAC0u));
    // 0x764ffc: 0x0  nop
    ctx->pc = 0x764ffcu;
    // NOP
label_765000:
    // 0x765000: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x765000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x765004: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x765004u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x765008: 0xac530000  sw          $s3, 0x0($v0)
    ctx->pc = 0x765008u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 19));
    // 0x76500c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x76500cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x765010: 0x8c63f3b0  lw          $v1, -0xC50($v1)
    ctx->pc = 0x765010u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90F3B0u));
    // 0x765014: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x765014u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x765018: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x765018u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    // 0x76501c: 0xc1f1134  jal         func_7C44D0
    ctx->pc = 0x76501Cu;
    SET_GPR_U32(ctx, 31, 0x765024u);
    ctx->pc = 0x765020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76501Cu;
    // 0x765020: 0xac400008  sw          $zero, 0x8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C44D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C44D0u, 0x76501Cu, 0x765024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x765024u;
label_765024:
    // 0x765024: 0xc60c0044  lwc1        $f12, 0x44($s0)
    ctx->pc = 0x765024u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x765028: 0xc60d0048  lwc1        $f13, 0x48($s0)
    ctx->pc = 0x765028u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x76502c: 0x8e04004c  lw          $a0, 0x4C($s0)
    ctx->pc = 0x76502cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x765030: 0x92050050  lbu         $a1, 0x50($s0)
    ctx->pc = 0x765030u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x765034: 0x82060051  lb          $a2, 0x51($s0)
    ctx->pc = 0x765034u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 81)));
    // 0x765038: 0xc1d9474  jal         func_7651D0
    ctx->pc = 0x765038u;
    SET_GPR_U32(ctx, 31, 0x765040u);
    ctx->pc = 0x76503Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x765038u;
    // 0x76503c: 0x26100060  addiu       $s0, $s0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7651D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7651D0u, 0x765038u, 0x765040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x765040u;
label_765040:
    // 0x765040: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x765040u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x765044: 0x8c422d88  lw          $v0, 0x2D88($v0)
    ctx->pc = 0x765044u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912D88u));
    // 0x765048: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x765048u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x76504c: 0x5440ffec  bnel        $v0, $zero, . + 4 + (-0x14 << 2)
    ctx->pc = 0x76504Cu;
    {
        const bool branch_taken_0x76504c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x76504c) {
            ctx->pc = 0x765050u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76504Cu;
            // 0x765050: 0x8e020040  lw          $v0, 0x40($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x765000u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_765000;
        }
    }
    ctx->pc = 0x765054u;
label_765054:
    // 0x765054: 0xc1f06ce  jal         func_7C1B38
    ctx->pc = 0x765054u;
    SET_GPR_U32(ctx, 31, 0x76505Cu);
    ctx->pc = 0x7C1B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1B38u, 0x765054u, 0x76505Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76505Cu;
label_76505c:
    // 0x76505c: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x76505Cu;
    SET_GPR_U32(ctx, 31, 0x765064u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x76505Cu, 0x765064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x765064u;
label_765064:
    // 0x765064: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x765064u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x765068: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x765068u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x76506c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x76506cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x765070: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x765070u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x765074: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x765074u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x765078: 0x8c63f3b0  lw          $v1, -0xC50($v1)
    ctx->pc = 0x765078u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90F3B0u));
    // 0x76507c: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x76507cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
    // 0x765080: 0xae430004  sw          $v1, 0x4($s2)
    ctx->pc = 0x765080u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
    // 0x765084: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x765084u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x765088: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x765088u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x76508c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x76508cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x765090: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x765090u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x765094: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x765094u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x765098: 0xac202d88  sw          $zero, 0x2D88($at)
    ctx->pc = 0x765098u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912D88u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912D88u, _value); } while (0);
    // 0x76509c: 0x3e00008  jr          $ra
    ctx->pc = 0x76509Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7650A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76509Cu;
        // 0x7650a0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76509Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7650A4u;
    // 0x7650a4: 0x0  nop
    ctx->pc = 0x7650a4u;
    // NOP
}
