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

// Function: FUN_00604e78
// Address: 0x604e78 - 0x605248
void FUN_00604e78_0x604e78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00604e78_0x604e78");
#endif

    switch (ctx->pc) {
        case 0x604ea8u: goto label_604ea8;
        case 0x604ed0u: goto label_604ed0;
        case 0x604ef4u: goto label_604ef4;
        case 0x604f00u: goto label_604f00;
        case 0x604f0cu: goto label_604f0c;
        case 0x604f18u: goto label_604f18;
        case 0x604f20u: goto label_604f20;
        case 0x604f30u: goto label_604f30;
        case 0x604f64u: goto label_604f64;
        case 0x604f74u: goto label_604f74;
        case 0x604ffcu: goto label_604ffc;
        case 0x605014u: goto label_605014;
        case 0x605030u: goto label_605030;
        case 0x605078u: goto label_605078;
        case 0x605098u: goto label_605098;
        case 0x6050e4u: goto label_6050e4;
        case 0x6050f8u: goto label_6050f8;
        case 0x605108u: goto label_605108;
        case 0x605120u: goto label_605120;
        case 0x605130u: goto label_605130;
        case 0x605140u: goto label_605140;
        case 0x605150u: goto label_605150;
        case 0x605160u: goto label_605160;
        case 0x6051bcu: goto label_6051bc;
        case 0x6051d0u: goto label_6051d0;
        case 0x6051e0u: goto label_6051e0;
        case 0x6051e8u: goto label_6051e8;
        case 0x6051f8u: goto label_6051f8;
        case 0x605208u: goto label_605208;
        default: break;
    }

    ctx->pc = 0x604e78u;

    // 0x604e78: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x604e78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x604e7c: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x604e7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x604e80: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x604e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x604e84: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x604e84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x604e88: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x604e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x604e8c: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x604e8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x604e90: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x604e90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x604e94: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x604e94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x604e98: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x604e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x604e9c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x604e9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x604ea0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x604EA0u;
    SET_GPR_U32(ctx, 31, 0x604EA8u);
    ctx->pc = 0x604EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x604EA0u;
    // 0x604ea4: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x604EA0u, 0x604EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604EA8u;
label_604ea8:
    // 0x604ea8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x604ea8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x604eac: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x604eacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x604eb0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x604eb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x604eb4: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x604eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x604eb8: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x604eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x604ebc: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x604ebcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x604ec0: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x604ec0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x604ec4: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x604ec4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x604ec8: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x604ec8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x604ecc: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x604eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_604ed0:
    // 0x604ed0: 0x8f849b88  lw          $a0, -0x6478($gp)
    ctx->pc = 0x604ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
    // 0x604ed4: 0x2e21018  mult        $v0, $s7, $v0
    ctx->pc = 0x604ed4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x604ed8: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x604ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x604edc: 0x82a821  addu        $s5, $a0, $v0
    ctx->pc = 0x604edcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x604ee0: 0x92a30010  lbu         $v1, 0x10($s5)
    ctx->pc = 0x604ee0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x604ee4: 0x106000c8  beqz        $v1, . + 4 + (0xC8 << 2)
    ctx->pc = 0x604EE4u;
    {
        const bool branch_taken_0x604ee4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x604EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604EE4u;
        // 0x604ee8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x604ee4) {
            ctx->pc = 0x605208u;
            goto label_605208;
        }
    }
    ctx->pc = 0x604EECu;
    // 0x604eec: 0xc14df20  jal         func_537C80
    ctx->pc = 0x604EECu;
    SET_GPR_U32(ctx, 31, 0x604EF4u);
    ctx->pc = 0x604EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x604EECu;
    // 0x604ef0: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x604EECu, 0x604EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604EF4u;
label_604ef4:
    // 0x604ef4: 0x26a40004  addiu       $a0, $s5, 0x4
    ctx->pc = 0x604ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x604ef8: 0xc14df20  jal         func_537C80
    ctx->pc = 0x604EF8u;
    SET_GPR_U32(ctx, 31, 0x604F00u);
    ctx->pc = 0x604EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x604EF8u;
    // 0x604efc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x604EF8u, 0x604F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604F00u;
label_604f00:
    // 0x604f00: 0x26a40008  addiu       $a0, $s5, 0x8
    ctx->pc = 0x604f00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
    // 0x604f04: 0xc14df20  jal         func_537C80
    ctx->pc = 0x604F04u;
    SET_GPR_U32(ctx, 31, 0x604F0Cu);
    ctx->pc = 0x604F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x604F04u;
    // 0x604f08: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x604F04u, 0x604F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604F0Cu;
label_604f0c:
    // 0x604f0c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x604f0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x604f10: 0xc14df20  jal         func_537C80
    ctx->pc = 0x604F10u;
    SET_GPR_U32(ctx, 31, 0x604F18u);
    ctx->pc = 0x604F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x604F10u;
    // 0x604f14: 0x26a4000c  addiu       $a0, $s5, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x604F10u, 0x604F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604F18u;
label_604f18:
    // 0x604f18: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x604F18u;
    SET_GPR_U32(ctx, 31, 0x604F20u);
    ctx->pc = 0x604F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x604F18u;
    // 0x604f1c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x604F18u, 0x604F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604F20u;
label_604f20:
    // 0x604f20: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x604F20u;
    {
        const bool branch_taken_0x604f20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x604f20) {
            ctx->pc = 0x604F5Cu;
            goto label_604f5c;
        }
    }
    ctx->pc = 0x604F28u;
    // 0x604f28: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x604F28u;
    SET_GPR_U32(ctx, 31, 0x604F30u);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x604F28u, 0x604F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604F30u;
label_604f30:
    // 0x604f30: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x604f30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x604f34: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x604F34u;
    {
        const bool branch_taken_0x604f34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x604F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604F34u;
        // 0x604f38: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x604f34) {
            ctx->pc = 0x604F5Cu;
            goto label_604f5c;
        }
    }
    ctx->pc = 0x604F3Cu;
    // 0x604f3c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x604f3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x604f40: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x604f40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x604f44: 0xc68201b0  lwc1        $f2, 0x1B0($s4)
    ctx->pc = 0x604f44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x604f48: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x604f48u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x604f4c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x604f4cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x604f50: 0x0  nop
    ctx->pc = 0x604f50u;
    // NOP
    // 0x604f54: 0x45010010  bc1t        . + 4 + (0x10 << 2)
    ctx->pc = 0x604F54u;
    {
        const bool branch_taken_0x604f54 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x604F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604F54u;
        // 0x604f58: 0x8f839b88  lw          $v1, -0x6478($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x604f54) {
            ctx->pc = 0x604F98u;
            goto label_604f98;
        }
    }
    ctx->pc = 0x604F5Cu;
label_604f5c:
    // 0x604f5c: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x604F5Cu;
    SET_GPR_U32(ctx, 31, 0x604F64u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x604F5Cu, 0x604F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604F64u;
label_604f64:
    // 0x604f64: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x604F64u;
    {
        const bool branch_taken_0x604f64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x604F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604F64u;
        // 0x604f68: 0x8f839b88  lw          $v1, -0x6478($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x604f64) {
            ctx->pc = 0x604F98u;
            goto label_604f98;
        }
    }
    ctx->pc = 0x604F6Cu;
    // 0x604f6c: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x604F6Cu;
    SET_GPR_U32(ctx, 31, 0x604F74u);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x604F6Cu, 0x604F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604F74u;
label_604f74:
    // 0x604f74: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x604f74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x604f78: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x604F78u;
    {
        const bool branch_taken_0x604f78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x604F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604F78u;
        // 0x604f7c: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x604f78) {
            ctx->pc = 0x604F94u;
            goto label_604f94;
        }
    }
    ctx->pc = 0x604F80u;
    // 0x604f80: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x604f80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x604f84: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x604f84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x604f88: 0xc68201b0  lwc1        $f2, 0x1B0($s4)
    ctx->pc = 0x604f88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x604f8c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x604f8cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x604f90: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x604f90u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_604f94:
    // 0x604f94: 0x8f839b88  lw          $v1, -0x6478($gp)
    ctx->pc = 0x604f94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
label_604f98:
    // 0x604f98: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x604f98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
    // 0x604f9c: 0x2c42003d  sltiu       $v0, $v0, 0x3D
    ctx->pc = 0x604f9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)61) ? 1 : 0);
    // 0x604fa0: 0x50400039  beql        $v0, $zero, . + 4 + (0x39 << 2)
    ctx->pc = 0x604FA0u;
    {
        const bool branch_taken_0x604fa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x604fa0) {
            ctx->pc = 0x604FA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x604FA0u;
            // 0x604fa4: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x605088u;
            goto label_605088;
        }
    }
    ctx->pc = 0x604FA8u;
    // 0x604fa8: 0xc68101b4  lwc1        $f1, 0x1B4($s4)
    ctx->pc = 0x604fa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x604fac: 0xc64001b4  lwc1        $f0, 0x1B4($s2)
    ctx->pc = 0x604facu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x604fb0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x604fb0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x604fb4: 0x0  nop
    ctx->pc = 0x604fb4u;
    // NOP
    // 0x604fb8: 0x45030033  bc1tl       . + 4 + (0x33 << 2)
    ctx->pc = 0x604FB8u;
    {
        const bool branch_taken_0x604fb8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x604fb8) {
            ctx->pc = 0x604FBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x604FB8u;
            // 0x604fbc: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x605088u;
            goto label_605088;
        }
    }
    ctx->pc = 0x604FC0u;
    // 0x604fc0: 0x12600009  beqz        $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x604FC0u;
    {
        const bool branch_taken_0x604fc0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x604FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604FC0u;
        // 0x604fc4: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x604fc0) {
            ctx->pc = 0x604FE8u;
            goto label_604fe8;
        }
    }
    ctx->pc = 0x604FC8u;
    // 0x604fc8: 0xc66001b4  lwc1        $f0, 0x1B4($s3)
    ctx->pc = 0x604fc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x604fcc: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x604fccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x604fd0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x604fd0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x604fd4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x604fd4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x604fd8: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x604fd8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x604fdc: 0x0  nop
    ctx->pc = 0x604fdcu;
    // NOP
    // 0x604fe0: 0x45030029  bc1tl       . + 4 + (0x29 << 2)
    ctx->pc = 0x604FE0u;
    {
        const bool branch_taken_0x604fe0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x604fe0) {
            ctx->pc = 0x604FE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x604FE0u;
            // 0x604fe4: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x605088u;
            goto label_605088;
        }
    }
    ctx->pc = 0x604FE8u;
label_604fe8:
    // 0x604fe8: 0x8e8401c8  lw          $a0, 0x1C8($s4)
    ctx->pc = 0x604fe8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 456)));
    // 0x604fec: 0x3c10002e  lui         $s0, 0x2E
    ctx->pc = 0x604fecu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)46 << 16));
    // 0x604ff0: 0x8e4501c8  lw          $a1, 0x1C8($s2)
    ctx->pc = 0x604ff0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x604ff4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x604FF4u;
    SET_GPR_U32(ctx, 31, 0x604FFCu);
    ctx->pc = 0x604FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x604FF4u;
    // 0x604ff8: 0x361038e2  ori         $s0, $s0, 0x38E2 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)14562);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x604FF4u, 0x604FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604FFCu;
label_604ffc:
    // 0x604ffc: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x604ffcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x605000: 0x50400021  beql        $v0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x605000u;
    {
        const bool branch_taken_0x605000 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x605000) {
            ctx->pc = 0x605004u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x605000u;
            // 0x605004: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x605088u;
            goto label_605088;
        }
    }
    ctx->pc = 0x605008u;
    // 0x605008: 0x8e2401c8  lw          $a0, 0x1C8($s1)
    ctx->pc = 0x605008u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x60500c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x60500Cu;
    SET_GPR_U32(ctx, 31, 0x605014u);
    ctx->pc = 0x605010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60500Cu;
    // 0x605010: 0x8e4501c8  lw          $a1, 0x1C8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x60500Cu, 0x605014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605014u;
label_605014:
    // 0x605014: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x605014u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x605018: 0x5040001b  beql        $v0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x605018u;
    {
        const bool branch_taken_0x605018 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x605018) {
            ctx->pc = 0x60501Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x605018u;
            // 0x60501c: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x605088u;
            goto label_605088;
        }
    }
    ctx->pc = 0x605020u;
    // 0x605020: 0x56600007  bnel        $s3, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x605020u;
    {
        const bool branch_taken_0x605020 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x605020) {
            ctx->pc = 0x605024u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x605020u;
            // 0x605024: 0x8e62031c  lw          $v0, 0x31C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x605040u;
            goto label_605040;
        }
    }
    ctx->pc = 0x605028u;
    // 0x605028: 0xc181888  jal         func_606220
    ctx->pc = 0x605028u;
    SET_GPR_U32(ctx, 31, 0x605030u);
    ctx->pc = 0x60502Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x605028u;
    // 0x60502c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x605028u, 0x605030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605030u;
label_605030:
    // 0x605030: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x605030u;
    {
        const bool branch_taken_0x605030 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x605030) {
            ctx->pc = 0x605088u;
            goto label_605088;
        }
    }
    ctx->pc = 0x605038u;
    // 0x605038: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x605038u;
    {
        const bool branch_taken_0x605038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60503Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605038u;
        // 0x60503c: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x605038) {
            ctx->pc = 0x605088u;
            goto label_605088;
        }
    }
    ctx->pc = 0x605040u;
label_605040:
    // 0x605040: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x605040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x605044: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x605044u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x605048: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x605048u;
    {
        const bool branch_taken_0x605048 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x60504Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605048u;
        // 0x60504c: 0x2402001e  addiu       $v0, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x605048) {
            ctx->pc = 0x605058u;
            goto label_605058;
        }
    }
    ctx->pc = 0x605050u;
    // 0x605050: 0x54820003  bnel        $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x605050u;
    {
        const bool branch_taken_0x605050 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x605050) {
            ctx->pc = 0x605054u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x605050u;
            // 0x605054: 0x8e62000c  lw          $v0, 0xC($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x605060u;
            goto label_605060;
        }
    }
    ctx->pc = 0x605058u;
label_605058:
    // 0x605058: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x605058u;
    {
        const bool branch_taken_0x605058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60505Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605058u;
        // 0x60505c: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x605058) {
            ctx->pc = 0x605088u;
            goto label_605088;
        }
    }
    ctx->pc = 0x605060u;
label_605060:
    // 0x605060: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x605060u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x605064: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x605064u;
    {
        const bool branch_taken_0x605064 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x605064) {
            ctx->pc = 0x605088u;
            goto label_605088;
        }
    }
    ctx->pc = 0x60506Cu;
    // 0x60506c: 0x8e6401d0  lw          $a0, 0x1D0($s3)
    ctx->pc = 0x60506cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 464)));
    // 0x605070: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x605070u;
    SET_GPR_U32(ctx, 31, 0x605078u);
    ctx->pc = 0x605074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x605070u;
    // 0x605074: 0x3c0500c0  lui         $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x605070u, 0x605078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605078u;
label_605078:
    // 0x605078: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x605078u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x60507c: 0x3463aaa9  ori         $v1, $v1, 0xAAA9
    ctx->pc = 0x60507cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43689);
    // 0x605080: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x605080u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x605084: 0x38760001  xori        $s6, $v1, 0x1
    ctx->pc = 0x605084u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
label_605088:
    // 0x605088: 0x12c00060  beqz        $s6, . + 4 + (0x60 << 2)
    ctx->pc = 0x605088u;
    {
        const bool branch_taken_0x605088 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x60508Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605088u;
        // 0x60508c: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x605088) {
            ctx->pc = 0x60520Cu;
            goto label_60520c;
        }
    }
    ctx->pc = 0x605090u;
    // 0x605090: 0xc1812b6  jal         func_604AD8
    ctx->pc = 0x605090u;
    SET_GPR_U32(ctx, 31, 0x605098u);
    ctx->pc = 0x605094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x605090u;
    // 0x605094: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x604AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x604AD8u, 0x605090u, 0x605098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605098u;
label_605098:
    // 0x605098: 0x8e230400  lw          $v1, 0x400($s1)
    ctx->pc = 0x605098u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
    // 0x60509c: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x60509cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x6050a0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6050A0u;
    {
        const bool branch_taken_0x6050a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6050A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6050A0u;
        // 0x6050a4: 0x28620005  slti        $v0, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6050a0) {
            ctx->pc = 0x6050B0u;
            goto label_6050b0;
        }
    }
    ctx->pc = 0x6050A8u;
    // 0x6050a8: 0x5040002e  beql        $v0, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x6050A8u;
    {
        const bool branch_taken_0x6050a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6050a8) {
            ctx->pc = 0x6050ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6050A8u;
            // 0x6050ac: 0x8e830400  lw          $v1, 0x400($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1024)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x605164u;
            goto label_605164;
        }
    }
    ctx->pc = 0x6050B0u;
label_6050b0:
    // 0x6050b0: 0x8e420400  lw          $v0, 0x400($s2)
    ctx->pc = 0x6050b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1024)));
    // 0x6050b4: 0x2444fffd  addiu       $a0, $v0, -0x3
    ctx->pc = 0x6050b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x6050b8: 0x2c830007  sltiu       $v1, $a0, 0x7
    ctx->pc = 0x6050b8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x6050bc: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x6050BCu;
    {
        const bool branch_taken_0x6050bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6050C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6050BCu;
        // 0x6050c0: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6050bc) {
            ctx->pc = 0x605108u;
            goto label_605108;
        }
    }
    ctx->pc = 0x6050C4u;
    // 0x6050c4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6050c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6050c8: 0x24420220  addiu       $v0, $v0, 0x220
    ctx->pc = 0x6050c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 544));
    // 0x6050cc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6050ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6050d0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6050d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6050d4: 0x800008  jr          $a0
    ctx->pc = 0x6050D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6050DCu: goto label_6050dc;
            case 0x605108u: goto label_605108;
            case 0x605160u: goto label_605160;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6050D4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6050DCu;
label_6050dc:
    // 0x6050dc: 0xc14df20  jal         func_537C80
    ctx->pc = 0x6050DCu;
    SET_GPR_U32(ctx, 31, 0x6050E4u);
    ctx->pc = 0x6050E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6050DCu;
    // 0x6050e0: 0x26440404  addiu       $a0, $s2, 0x404 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x6050DCu, 0x6050E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6050E4u;
label_6050e4:
    // 0x6050e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6050e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6050e8: 0x52110008  beql        $s0, $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6050E8u;
    {
        const bool branch_taken_0x6050e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        if (branch_taken_0x6050e8) {
            ctx->pc = 0x6050ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6050E8u;
            // 0x6050ec: 0x8e230400  lw          $v1, 0x400($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60510Cu;
            goto label_60510c;
        }
    }
    ctx->pc = 0x6050F0u;
    // 0x6050f0: 0xc18165c  jal         func_605970
    ctx->pc = 0x6050F0u;
    SET_GPR_U32(ctx, 31, 0x6050F8u);
    ctx->pc = 0x6050F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6050F0u;
    // 0x6050f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x6050F0u, 0x6050F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6050F8u;
label_6050f8:
    // 0x6050f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6050f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6050fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6050fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x605100: 0xc181632  jal         func_6058C8
    ctx->pc = 0x605100u;
    SET_GPR_U32(ctx, 31, 0x605108u);
    ctx->pc = 0x605104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x605100u;
    // 0x605104: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6058C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6058C8u, 0x605100u, 0x605108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605108u;
label_605108:
    // 0x605108: 0x8e230400  lw          $v1, 0x400($s1)
    ctx->pc = 0x605108u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
label_60510c:
    // 0x60510c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x60510cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x605110: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x605110u;
    {
        const bool branch_taken_0x605110 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x605110) {
            ctx->pc = 0x605138u;
            goto label_605138;
        }
    }
    ctx->pc = 0x605118u;
    // 0x605118: 0xc18165c  jal         func_605970
    ctx->pc = 0x605118u;
    SET_GPR_U32(ctx, 31, 0x605120u);
    ctx->pc = 0x60511Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x605118u;
    // 0x60511c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x605118u, 0x605120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605120u;
label_605120:
    // 0x605120: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x605120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x605124: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x605124u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x605128: 0xc181632  jal         func_6058C8
    ctx->pc = 0x605128u;
    SET_GPR_U32(ctx, 31, 0x605130u);
    ctx->pc = 0x60512Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x605128u;
    // 0x60512c: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6058C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6058C8u, 0x605128u, 0x605130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605130u;
label_605130:
    // 0x605130: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x605130u;
    {
        const bool branch_taken_0x605130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x605134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605130u;
        // 0x605134: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x605130) {
            ctx->pc = 0x605154u;
            goto label_605154;
        }
    }
    ctx->pc = 0x605138u;
label_605138:
    // 0x605138: 0xc18165c  jal         func_605970
    ctx->pc = 0x605138u;
    SET_GPR_U32(ctx, 31, 0x605140u);
    ctx->pc = 0x60513Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x605138u;
    // 0x60513c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x605138u, 0x605140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605140u;
label_605140:
    // 0x605140: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x605140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x605144: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x605144u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x605148: 0xc181632  jal         func_6058C8
    ctx->pc = 0x605148u;
    SET_GPR_U32(ctx, 31, 0x605150u);
    ctx->pc = 0x60514Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x605148u;
    // 0x60514c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6058C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6058C8u, 0x605148u, 0x605150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605150u;
label_605150:
    // 0x605150: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x605150u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_605154:
    // 0x605154: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x605154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x605158: 0xc18168a  jal         func_605A28
    ctx->pc = 0x605158u;
    SET_GPR_U32(ctx, 31, 0x605160u);
    ctx->pc = 0x60515Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x605158u;
    // 0x60515c: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605A28u, 0x605158u, 0x605160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605160u;
label_605160:
    // 0x605160: 0x8e830400  lw          $v1, 0x400($s4)
    ctx->pc = 0x605160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1024)));
label_605164:
    // 0x605164: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x605164u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x605168: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x605168u;
    {
        const bool branch_taken_0x605168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60516Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605168u;
        // 0x60516c: 0x28620005  slti        $v0, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x605168) {
            ctx->pc = 0x605178u;
            goto label_605178;
        }
    }
    ctx->pc = 0x605170u;
    // 0x605170: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x605170u;
    {
        const bool branch_taken_0x605170 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x605174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605170u;
        // 0x605174: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x605170) {
            ctx->pc = 0x60520Cu;
            goto label_60520c;
        }
    }
    ctx->pc = 0x605178u;
label_605178:
    // 0x605178: 0x12600024  beqz        $s3, . + 4 + (0x24 << 2)
    ctx->pc = 0x605178u;
    {
        const bool branch_taken_0x605178 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x60517Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605178u;
        // 0x60517c: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x605178) {
            ctx->pc = 0x60520Cu;
            goto label_60520c;
        }
    }
    ctx->pc = 0x605180u;
    // 0x605180: 0x8e630400  lw          $v1, 0x400($s3)
    ctx->pc = 0x605180u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1024)));
    // 0x605184: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x605184u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x605188: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x605188u;
    {
        const bool branch_taken_0x605188 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60518Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605188u;
        // 0x60518c: 0x28620005  slti        $v0, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x605188) {
            ctx->pc = 0x6051A8u;
            goto label_6051a8;
        }
    }
    ctx->pc = 0x605190u;
    // 0x605190: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x605190u;
    {
        const bool branch_taken_0x605190 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x605194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605190u;
        // 0x605194: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x605190) {
            ctx->pc = 0x605208u;
            goto label_605208;
        }
    }
    ctx->pc = 0x605198u;
    // 0x605198: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x605198u;
    {
        const bool branch_taken_0x605198 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x605198) {
            ctx->pc = 0x6051B4u;
            goto label_6051b4;
        }
    }
    ctx->pc = 0x6051A0u;
    // 0x6051a0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6051A0u;
    {
        const bool branch_taken_0x6051a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6051a0) {
            ctx->pc = 0x6051E0u;
            goto label_6051e0;
        }
    }
    ctx->pc = 0x6051A8u;
label_6051a8:
    // 0x6051a8: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x6051a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x6051ac: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6051ACu;
    {
        const bool branch_taken_0x6051ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6051ac) {
            ctx->pc = 0x6051E0u;
            goto label_6051e0;
        }
    }
    ctx->pc = 0x6051B4u;
label_6051b4:
    // 0x6051b4: 0xc14df20  jal         func_537C80
    ctx->pc = 0x6051B4u;
    SET_GPR_U32(ctx, 31, 0x6051BCu);
    ctx->pc = 0x6051B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6051B4u;
    // 0x6051b8: 0x26440404  addiu       $a0, $s2, 0x404 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x6051B4u, 0x6051BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6051BCu;
label_6051bc:
    // 0x6051bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6051bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6051c0: 0x12140007  beq         $s0, $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x6051C0u;
    {
        const bool branch_taken_0x6051c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 20));
        if (branch_taken_0x6051c0) {
            ctx->pc = 0x6051E0u;
            goto label_6051e0;
        }
    }
    ctx->pc = 0x6051C8u;
    // 0x6051c8: 0xc18165c  jal         func_605970
    ctx->pc = 0x6051C8u;
    SET_GPR_U32(ctx, 31, 0x6051D0u);
    ctx->pc = 0x6051CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6051C8u;
    // 0x6051cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x6051C8u, 0x6051D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6051D0u;
label_6051d0:
    // 0x6051d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6051d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6051d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6051d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6051d8: 0xc181632  jal         func_6058C8
    ctx->pc = 0x6051D8u;
    SET_GPR_U32(ctx, 31, 0x6051E0u);
    ctx->pc = 0x6051DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6051D8u;
    // 0x6051dc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6058C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6058C8u, 0x6051D8u, 0x6051E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6051E0u;
label_6051e0:
    // 0x6051e0: 0xc18165c  jal         func_605970
    ctx->pc = 0x6051E0u;
    SET_GPR_U32(ctx, 31, 0x6051E8u);
    ctx->pc = 0x6051E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6051E0u;
    // 0x6051e4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x6051E0u, 0x6051E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6051E8u;
label_6051e8:
    // 0x6051e8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6051e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6051ec: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6051ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6051f0: 0xc181632  jal         func_6058C8
    ctx->pc = 0x6051F0u;
    SET_GPR_U32(ctx, 31, 0x6051F8u);
    ctx->pc = 0x6051F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6051F0u;
    // 0x6051f4: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6058C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6058C8u, 0x6051F0u, 0x6051F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6051F8u;
label_6051f8:
    // 0x6051f8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6051f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6051fc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6051fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x605200: 0xc18168a  jal         func_605A28
    ctx->pc = 0x605200u;
    SET_GPR_U32(ctx, 31, 0x605208u);
    ctx->pc = 0x605204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x605200u;
    // 0x605204: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605A28u, 0x605200u, 0x605208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605208u;
label_605208:
    // 0x605208: 0x26e20001  addiu       $v0, $s7, 0x1
    ctx->pc = 0x605208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_60520c:
    // 0x60520c: 0x305700ff  andi        $s7, $v0, 0xFF
    ctx->pc = 0x60520cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x605210: 0x2ee30004  sltiu       $v1, $s7, 0x4
    ctx->pc = 0x605210u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x605214: 0x5460ff2e  bnel        $v1, $zero, . + 4 + (-0xD2 << 2)
    ctx->pc = 0x605214u;
    {
        const bool branch_taken_0x605214 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x605214) {
            ctx->pc = 0x605218u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x605214u;
            // 0x605218: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x604ED0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_604ed0;
        }
    }
    ctx->pc = 0x60521Cu;
    // 0x60521c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x60521cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x605220: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x605220u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x605224: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x605224u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x605228: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x605228u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x60522c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x60522cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x605230: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x605230u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x605234: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x605234u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x605238: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x605238u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x60523c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x60523cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x605240: 0x3e00008  jr          $ra
    ctx->pc = 0x605240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x605244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605240u;
        // 0x605244: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x605240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x605248u;
}
