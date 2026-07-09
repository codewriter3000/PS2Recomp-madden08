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

// Function: sub_006F7EB8
// Address: 0x6f7eb8 - 0x6f80e8
void sub_006F7EB8_0x6f7eb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F7EB8_0x6f7eb8");
#endif

    switch (ctx->pc) {
        case 0x6f7eccu: goto label_6f7ecc;
        case 0x6f7ed4u: goto label_6f7ed4;
        case 0x6f7ef4u: goto label_6f7ef4;
        case 0x6f7f18u: goto label_6f7f18;
        case 0x6f7f60u: goto label_6f7f60;
        case 0x6f7f68u: goto label_6f7f68;
        case 0x6f7f70u: goto label_6f7f70;
        case 0x6f7fecu: goto label_6f7fec;
        case 0x6f8010u: goto label_6f8010;
        case 0x6f80c0u: goto label_6f80c0;
        case 0x6f80d0u: goto label_6f80d0;
        default: break;
    }

    ctx->pc = 0x6f7eb8u;

    // 0x6f7eb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6f7eb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6f7ebc: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x6f7ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6f7ec0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6f7ec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6f7ec4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6F7EC4u;
    SET_GPR_U32(ctx, 31, 0x6F7ECCu);
    ctx->pc = 0x6F7EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F7EC4u;
    // 0x6f7ec8: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6F7EC4u, 0x6F7ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F7ECCu;
label_6f7ecc:
    // 0x6f7ecc: 0xc12688e  jal         func_49A238
    ctx->pc = 0x6F7ECCu;
    SET_GPR_U32(ctx, 31, 0x6F7ED4u);
    ctx->pc = 0x6F7ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F7ECCu;
    // 0x6f7ed0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x6F7ECCu, 0x6F7ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F7ED4u;
label_6f7ed4:
    // 0x6f7ed4: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6f7ed4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6f7ed8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6f7ed8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f7edc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6f7edcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f7ee0: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x6f7ee0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f7ee4: 0x24a52b90  addiu       $a1, $a1, 0x2B90
    ctx->pc = 0x6f7ee4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11152));
    // 0x6f7ee8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f7ee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f7eec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F7EECu;
    SET_GPR_U32(ctx, 31, 0x6F7EF4u);
    ctx->pc = 0x6F7EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F7EECu;
    // 0x6f7ef0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F7EECu, 0x6F7EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F7EF4u;
label_6f7ef4:
    // 0x6f7ef4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x6f7ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f7ef8: 0x3c06008f  lui         $a2, 0x8F
    ctx->pc = 0x6f7ef8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)143 << 16));
    // 0x6f7efc: 0x3c07008f  lui         $a3, 0x8F
    ctx->pc = 0x6f7efcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)143 << 16));
    // 0x6f7f00: 0x24c635a0  addiu       $a2, $a2, 0x35A0
    ctx->pc = 0x6f7f00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13728));
    // 0x6f7f04: 0x24e735b0  addiu       $a3, $a3, 0x35B0
    ctx->pc = 0x6f7f04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 13744));
    // 0x6f7f08: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6f7f08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f7f0c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x6f7f0cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f7f10: 0xc1bd982  jal         func_6F6608
    ctx->pc = 0x6F7F10u;
    SET_GPR_U32(ctx, 31, 0x6F7F18u);
    ctx->pc = 0x6F7F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F7F10u;
    // 0x6f7f14: 0x37a90004  ori         $t1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6608u, 0x6F7F10u, 0x6F7F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F7F18u;
label_6f7f18:
    // 0x6f7f18: 0x97a30004  lhu         $v1, 0x4($sp)
    ctx->pc = 0x6f7f18u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6f7f1c: 0x97a40000  lhu         $a0, 0x0($sp)
    ctx->pc = 0x6f7f1cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f7f20: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6f7f20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f7f24: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6f7f24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6f7f28: 0xa42329ee  sh          $v1, 0x29EE($at)
    ctx->pc = 0x6f7f28u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x9129EEu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x9129EEu, _value); } while (0);
    // 0x6f7f2c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6f7f2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6f7f30: 0xa42229e8  sh          $v0, 0x29E8($at)
    ctx->pc = 0x6f7f30u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9129E8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x9129E8u, _value); } while (0);
    // 0x6f7f34: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6f7f34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6f7f38: 0xa42429ec  sh          $a0, 0x29EC($at)
    ctx->pc = 0x6f7f38u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x9129ECu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x9129ECu, _value); } while (0);
    // 0x6f7f3c: 0x3e00008  jr          $ra
    ctx->pc = 0x6F7F3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F7F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7F3Cu;
        // 0x6f7f40: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F7F3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F7F44u;
    // 0x6f7f44: 0x0  nop
    ctx->pc = 0x6f7f44u;
    // NOP
    // 0x6f7f48: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6f7f48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6f7f4c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6f7f4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6f7f50: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6f7f50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6f7f54: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6f7f54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6f7f58: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6F7F58u;
    SET_GPR_U32(ctx, 31, 0x6F7F60u);
    ctx->pc = 0x6F7F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F7F58u;
    // 0x6f7f5c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6F7F58u, 0x6F7F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F7F60u;
label_6f7f60:
    // 0x6f7f60: 0xc1783fe  jal         func_5E0FF8
    ctx->pc = 0x6F7F60u;
    SET_GPR_U32(ctx, 31, 0x6F7F68u);
    ctx->pc = 0x6F7F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F7F60u;
    // 0x6f7f64: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FF8u, 0x6F7F60u, 0x6F7F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F7F68u;
label_6f7f68:
    // 0x6f7f68: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x6F7F68u;
    SET_GPR_U32(ctx, 31, 0x6F7F70u);
    ctx->pc = 0x6F7F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F7F68u;
    // 0x6f7f6c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x6F7F68u, 0x6F7F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F7F70u;
label_6f7f70:
    // 0x6f7f70: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x6f7f70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x6f7f74: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x6f7f74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x6f7f78: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x6f7f78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x6f7f7c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x6f7f7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x6f7f80: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x6f7f80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x6f7f84: 0x2e100003  sltiu       $s0, $s0, 0x3
    ctx->pc = 0x6f7f84u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x6f7f88: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x6f7f88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x6f7f8c: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x6f7f8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6f7f90: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x6f7f90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6f7f94: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x6f7f94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f7f98: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x6f7f98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f7f9c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6F7F9Cu;
    {
        const bool branch_taken_0x6f7f9c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F7FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7F9Cu;
        // 0x6f7fa0: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f7f9c) {
            ctx->pc = 0x6F7FC0u;
            goto label_6f7fc0;
        }
    }
    ctx->pc = 0x6F7FA4u;
    // 0x6f7fa4: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x6f7fa4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x6f7fa8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6f7fa8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6f7fac: 0x0  nop
    ctx->pc = 0x6f7facu;
    // NOP
    // 0x6f7fb0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x6f7fb0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6f7fb4: 0x0  nop
    ctx->pc = 0x6f7fb4u;
    // NOP
    // 0x6f7fb8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x6F7FB8u;
    {
        const bool branch_taken_0x6f7fb8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6f7fb8) {
            ctx->pc = 0x6F7FBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F7FB8u;
            // 0x6f7fbc: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F7FC0u;
            goto label_6f7fc0;
        }
    }
    ctx->pc = 0x6F7FC0u;
label_6f7fc0:
    // 0x6f7fc0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6f7fc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f7fc4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6f7fc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f7fc8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6f7fc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f7fcc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6f7fccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f7fd0: 0x3e00008  jr          $ra
    ctx->pc = 0x6F7FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F7FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7FD0u;
        // 0x6f7fd4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F7FD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F7FD8u;
    // 0x6f7fd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f7fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6f7fdc: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x6f7fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x6f7fe0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f7fe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f7fe4: 0xc1bd942  jal         func_6F6508
    ctx->pc = 0x6F7FE4u;
    SET_GPR_U32(ctx, 31, 0x6F7FECu);
    ctx->pc = 0x6F7FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F7FE4u;
    // 0x6f7fe8: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x6F7FE4u, 0x6F7FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F7FECu;
label_6f7fec:
    // 0x6f7fec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f7fecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f7ff0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6f7ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f7ff4: 0x3e00008  jr          $ra
    ctx->pc = 0x6F7FF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F7FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7FF4u;
        // 0x6f7ff8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F7FF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F7FFCu;
    // 0x6f7ffc: 0x0  nop
    ctx->pc = 0x6f7ffcu;
    // NOP
    // 0x6f8000: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f8000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6f8004: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f8004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f8008: 0xc1be03a  jal         func_6F80E8
    ctx->pc = 0x6F8008u;
    SET_GPR_U32(ctx, 31, 0x6F8010u);
    ctx->pc = 0x6F80E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F80E8u, 0x6F8008u, 0x6F8010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F8010u;
label_6f8010:
    // 0x6f8010: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f8010u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f8014: 0x3e00008  jr          $ra
    ctx->pc = 0x6F8014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F8018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8014u;
        // 0x6f8018: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F8014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F801Cu;
    // 0x6f801c: 0x0  nop
    ctx->pc = 0x6f801cu;
    // NOP
    // 0x6f8020: 0x3e00008  jr          $ra
    ctx->pc = 0x6F8020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F8020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F8028u;
    // 0x6f8028: 0x3e00008  jr          $ra
    ctx->pc = 0x6F8028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F802Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8028u;
        // 0x6f802c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F8028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F8030u;
    // 0x6f8030: 0x3e00008  jr          $ra
    ctx->pc = 0x6F8030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F8034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8030u;
        // 0x6f8034: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F8030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F8038u;
    // 0x6f8038: 0x3e00008  jr          $ra
    ctx->pc = 0x6F8038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F8038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F8040u;
    // 0x6f8040: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x6f8040u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6f8044: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6f8044u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6f8048: 0x24428070  addiu       $v0, $v0, -0x7F90
    ctx->pc = 0x6f8048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934640));
    // 0x6f804c: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x6f804cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x6f8050: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6f8050u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6f8054: 0x3e00008  jr          $ra
    ctx->pc = 0x6F8054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F8058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8054u;
        // 0x6f8058: 0x84820000  lh          $v0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F8054u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F805Cu;
    // 0x6f805c: 0x0  nop
    ctx->pc = 0x6f805cu;
    // NOP
    // 0x6f8060: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6f8060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6f8064: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x6f8064u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6f8068: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6f8068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6f806c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6f806cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6f8070: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6f8070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6f8074: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x6f8074u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8078: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6f8078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6f807c: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6F807Cu;
    {
        const bool branch_taken_0x6f807c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F8080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F807Cu;
        // 0x6f8080: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f807c) {
            ctx->pc = 0x6F80C0u;
            goto label_6f80c0;
        }
    }
    ctx->pc = 0x6F8084u;
    // 0x6f8084: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x6f8084u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x6f8088: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6F8088u;
    {
        const bool branch_taken_0x6f8088 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F808Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8088u;
        // 0x6f808c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8088) {
            ctx->pc = 0x6F80C4u;
            goto label_6f80c4;
        }
    }
    ctx->pc = 0x6F8090u;
    // 0x6f8090: 0x28620005  slti        $v0, $v1, 0x5
    ctx->pc = 0x6f8090u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x6f8094: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6F8094u;
    {
        const bool branch_taken_0x6f8094 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F8098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8094u;
        // 0x6f8098: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8094) {
            ctx->pc = 0x6F80C4u;
            goto label_6f80c4;
        }
    }
    ctx->pc = 0x6F809Cu;
    // 0x6f809c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x6f809cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x6f80a0: 0x24428070  addiu       $v0, $v0, -0x7F90
    ctx->pc = 0x6f80a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934640));
    // 0x6f80a4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6f80a4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6f80a8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f80a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6f80ac: 0x24c69f08  addiu       $a2, $a2, -0x60F8
    ctx->pc = 0x6f80acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942472));
    // 0x6f80b0: 0x84670000  lh          $a3, 0x0($v1)
    ctx->pc = 0x6f80b0u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6f80b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6f80b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f80b8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6F80B8u;
    SET_GPR_U32(ctx, 31, 0x6F80C0u);
    ctx->pc = 0x6F80BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F80B8u;
    // 0x6f80bc: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6F80B8u, 0x6F80C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F80C0u;
label_6f80c0:
    // 0x6f80c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6f80c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6f80c4:
    // 0x6f80c4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6f80c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f80c8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6F80C8u;
    SET_GPR_U32(ctx, 31, 0x6F80D0u);
    ctx->pc = 0x6F80CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F80C8u;
    // 0x6f80cc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6F80C8u, 0x6F80D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F80D0u;
label_6f80d0:
    // 0x6f80d0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6f80d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f80d4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6f80d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f80d8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6f80d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f80dc: 0x3e00008  jr          $ra
    ctx->pc = 0x6F80DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F80E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F80DCu;
        // 0x6f80e0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F80DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F80E4u;
    // 0x6f80e4: 0x0  nop
    ctx->pc = 0x6f80e4u;
    // NOP
}
