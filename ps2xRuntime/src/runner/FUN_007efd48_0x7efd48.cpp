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

// Function: FUN_007efd48
// Address: 0x7efd48 - 0x7f0208
void FUN_007efd48_0x7efd48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007efd48_0x7efd48");
#endif

    switch (ctx->pc) {
        case 0x7efd78u: goto label_7efd78;
        case 0x7efd88u: goto label_7efd88;
        case 0x7efdacu: goto label_7efdac;
        case 0x7efdb8u: goto label_7efdb8;
        case 0x7efdc0u: goto label_7efdc0;
        case 0x7efdccu: goto label_7efdcc;
        case 0x7efde4u: goto label_7efde4;
        case 0x7efdecu: goto label_7efdec;
        case 0x7efe30u: goto label_7efe30;
        case 0x7eff3cu: goto label_7eff3c;
        case 0x7effe4u: goto label_7effe4;
        case 0x7f0010u: goto label_7f0010;
        case 0x7f0018u: goto label_7f0018;
        case 0x7f002cu: goto label_7f002c;
        case 0x7f0034u: goto label_7f0034;
        case 0x7f003cu: goto label_7f003c;
        case 0x7f0054u: goto label_7f0054;
        case 0x7f00ecu: goto label_7f00ec;
        case 0x7f0140u: goto label_7f0140;
        case 0x7f0144u: goto label_7f0144;
        case 0x7f014cu: goto label_7f014c;
        case 0x7f018cu: goto label_7f018c;
        default: break;
    }

    ctx->pc = 0x7efd48u;

    // 0x7efd48: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x7efd48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x7efd4c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x7efd4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x7efd50: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7efd50u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7efd54: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x7efd54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x7efd58: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x7efd58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x7efd5c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7efd5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7efd60: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x7efd60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x7efd64: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x7efd64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x7efd68: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x7efd68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x7efd6c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x7efd6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x7efd70: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x7EFD70u;
    SET_GPR_U32(ctx, 31, 0x7EFD78u);
    ctx->pc = 0x7EFD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EFD70u;
    // 0x7efd74: 0xe7b400b0  swc1        $f20, 0xB0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x7EFD70u, 0x7EFD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EFD78u;
label_7efd78:
    // 0x7efd78: 0x82450003  lb          $a1, 0x3($s2)
    ctx->pc = 0x7efd78u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 3)));
    // 0x7efd7c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7efd7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7efd80: 0xc1faefe  jal         func_7EBBF8
    ctx->pc = 0x7EFD80u;
    SET_GPR_U32(ctx, 31, 0x7EFD88u);
    ctx->pc = 0x7EFD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EFD80u;
    // 0x7efd84: 0x82460002  lb          $a2, 0x2($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBBF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBBF8u, 0x7EFD80u, 0x7EFD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EFD88u;
label_7efd88:
    // 0x7efd88: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x7efd88u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7efd8c: 0x12a00115  beqz        $s5, . + 4 + (0x115 << 2)
    ctx->pc = 0x7EFD8Cu;
    {
        const bool branch_taken_0x7efd8c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFD8Cu;
        // 0x7efd90: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efd8c) {
            ctx->pc = 0x7F01E4u;
            goto label_7f01e4;
        }
    }
    ctx->pc = 0x7EFD94u;
    // 0x7efd94: 0x8ea20004  lw          $v0, 0x4($s5)
    ctx->pc = 0x7efd94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x7efd98: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7EFD98u;
    {
        const bool branch_taken_0x7efd98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7efd98) {
            ctx->pc = 0x7EFDC4u;
            goto label_7efdc4;
        }
    }
    ctx->pc = 0x7EFDA0u;
    // 0x7efda0: 0x82440003  lb          $a0, 0x3($s2)
    ctx->pc = 0x7efda0u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 3)));
    // 0x7efda4: 0xc1fb1ba  jal         func_7EC6E8
    ctx->pc = 0x7EFDA4u;
    SET_GPR_U32(ctx, 31, 0x7EFDACu);
    ctx->pc = 0x7EFDA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EFDA4u;
    // 0x7efda8: 0x82450002  lb          $a1, 0x2($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC6E8u, 0x7EFDA4u, 0x7EFDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EFDACu;
label_7efdac:
    // 0x7efdac: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x7efdacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x7efdb0: 0xc1ef23e  jal         func_7BC8F8
    ctx->pc = 0x7EFDB0u;
    SET_GPR_U32(ctx, 31, 0x7EFDB8u);
    ctx->pc = 0x7EFDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EFDB0u;
    // 0x7efdb4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC8F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC8F8u, 0x7EFDB0u, 0x7EFDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EFDB8u;
label_7efdb8:
    // 0x7efdb8: 0xc1fb1c4  jal         func_7EC710
    ctx->pc = 0x7EFDB8u;
    SET_GPR_U32(ctx, 31, 0x7EFDC0u);
    ctx->pc = 0x7EC710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC710u, 0x7EFDB8u, 0x7EFDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EFDC0u;
label_7efdc0:
    // 0x7efdc0: 0xaea00004  sw          $zero, 0x4($s5)
    ctx->pc = 0x7efdc0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 0));
label_7efdc4:
    // 0x7efdc4: 0xc1fb860  jal         func_7EE180
    ctx->pc = 0x7EFDC4u;
    SET_GPR_U32(ctx, 31, 0x7EFDCCu);
    ctx->pc = 0x7EE180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EE180u, 0x7EFDC4u, 0x7EFDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EFDCCu;
label_7efdcc:
    // 0x7efdcc: 0xc7948118  lwc1        $f20, -0x7EE8($gp)
    ctx->pc = 0x7efdccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934808)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7efdd0: 0x96500000  lhu         $s0, 0x0($s2)
    ctx->pc = 0x7efdd0u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7efdd4: 0x240400f0  addiu       $a0, $zero, 0xF0
    ctx->pc = 0x7efdd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x7efdd8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7efdd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7efddc: 0xc1ef2a8  jal         func_7BCAA0
    ctx->pc = 0x7EFDDCu;
    SET_GPR_U32(ctx, 31, 0x7EFDE4u);
    ctx->pc = 0x7EFDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EFDDCu;
    // 0x7efde0: 0x321000f0  andi        $s0, $s0, 0xF0 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)240);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BCAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BCAA0u, 0x7EFDDCu, 0x7EFDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EFDE4u;
label_7efde4:
    // 0x7efde4: 0xc1ef2a2  jal         func_7BCA88
    ctx->pc = 0x7EFDE4u;
    SET_GPR_U32(ctx, 31, 0x7EFDECu);
    ctx->pc = 0x7EFDE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EFDE4u;
    // 0x7efde8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BCA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BCA88u, 0x7EFDE4u, 0x7EFDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EFDECu;
label_7efdec:
    // 0x7efdec: 0x82440005  lb          $a0, 0x5($s2)
    ctx->pc = 0x7efdecu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    // 0x7efdf0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7efdf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7efdf4: 0x8a43001b  lwl         $v1, 0x1B($s2)
    ctx->pc = 0x7efdf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 27); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x7efdf8: 0x9a430018  lwr         $v1, 0x18($s2)
    ctx->pc = 0x7efdf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 24); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x7efdfc: 0xaba30023  swl         $v1, 0x23($sp)
    ctx->pc = 0x7efdfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 35); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x7efe00: 0xbba30020  swr         $v1, 0x20($sp)
    ctx->pc = 0x7efe00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x7efe04: 0x8a43001f  lwl         $v1, 0x1F($s2)
    ctx->pc = 0x7efe04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 31); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x7efe08: 0x9a43001c  lwr         $v1, 0x1C($s2)
    ctx->pc = 0x7efe08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 28); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x7efe0c: 0xaba30033  swl         $v1, 0x33($sp)
    ctx->pc = 0x7efe0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 51); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x7efe10: 0xbba30030  swr         $v1, 0x30($sp)
    ctx->pc = 0x7efe10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x7efe14: 0x50820023  beql        $a0, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x7EFE14u;
    {
        const bool branch_taken_0x7efe14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x7efe14) {
            ctx->pc = 0x7EFE18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EFE14u;
            // 0x7efe18: 0x93a20020  lbu         $v0, 0x20($sp) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EFEA4u;
            goto label_7efea4;
        }
    }
    ctx->pc = 0x7EFE1Cu;
    // 0x7efe1c: 0x82450004  lb          $a1, 0x4($s2)
    ctx->pc = 0x7efe1cu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7efe20: 0x10a20020  beq         $a1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x7EFE20u;
    {
        const bool branch_taken_0x7efe20 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7EFE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFE20u;
        // 0x7efe24: 0x93a20020  lbu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efe20) {
            ctx->pc = 0x7EFEA4u;
            goto label_7efea4;
        }
    }
    ctx->pc = 0x7EFE28u;
    // 0x7efe28: 0xc1fb760  jal         func_7EDD80
    ctx->pc = 0x7EFE28u;
    SET_GPR_U32(ctx, 31, 0x7EFE30u);
    ctx->pc = 0x7EDD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EDD80u, 0x7EFE28u, 0x7EFE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EFE30u;
label_7efe30:
    // 0x7efe30: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7efe30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7efe34: 0x1080001a  beqz        $a0, . + 4 + (0x1A << 2)
    ctx->pc = 0x7EFE34u;
    {
        const bool branch_taken_0x7efe34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFE34u;
        // 0x7efe38: 0x93a20020  lbu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efe34) {
            ctx->pc = 0x7EFEA0u;
            goto label_7efea0;
        }
    }
    ctx->pc = 0x7EFE3Cu;
    // 0x7efe3c: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x7efe3cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7efe40: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x7efe40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7efe44: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7EFE44u;
    {
        const bool branch_taken_0x7efe44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFE44u;
        // 0x7efe48: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efe44) {
            ctx->pc = 0x7EFE54u;
            goto label_7efe54;
        }
    }
    ctx->pc = 0x7EFE4Cu;
    // 0x7efe4c: 0xa3a20020  sb          $v0, 0x20($sp)
    ctx->pc = 0x7efe4cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 2));
    // 0x7efe50: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x7efe50u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_7efe54:
    // 0x7efe54: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x7efe54u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7efe58: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x7efe58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7efe5c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7EFE5Cu;
    {
        const bool branch_taken_0x7efe5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFE5Cu;
        // 0x7efe60: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7efe5c) {
            ctx->pc = 0x7EFE68u;
            goto label_7efe68;
        }
    }
    ctx->pc = 0x7EFE64u;
    // 0x7efe64: 0xa3a20030  sb          $v0, 0x30($sp)
    ctx->pc = 0x7efe64u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 2));
label_7efe68:
    // 0x7efe68: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x7efe68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7efe6c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7efe6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x7efe70: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x7efe70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7efe74: 0x88430007  lwl         $v1, 0x7($v0)
    ctx->pc = 0x7efe74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x7efe78: 0x98430004  lwr         $v1, 0x4($v0)
    ctx->pc = 0x7efe78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 4); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x7efe7c: 0xaba30023  swl         $v1, 0x23($sp)
    ctx->pc = 0x7efe7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 35); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x7efe80: 0xbba30020  swr         $v1, 0x20($sp)
    ctx->pc = 0x7efe80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x7efe84: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x7efe84u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7efe88: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7efe88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7efe8c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x7efe8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7efe90: 0x88620007  lwl         $v0, 0x7($v1)
    ctx->pc = 0x7efe90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x7efe94: 0x98620004  lwr         $v0, 0x4($v1)
    ctx->pc = 0x7efe94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 4); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x7efe98: 0xaba20033  swl         $v0, 0x33($sp)
    ctx->pc = 0x7efe98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 51); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x7efe9c: 0xbba20030  swr         $v0, 0x30($sp)
    ctx->pc = 0x7efe9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_7efea0:
    // 0x7efea0: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x7efea0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
label_7efea4:
    // 0x7efea4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7efea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7efea8: 0xc6210010  lwc1        $f1, 0x10($s1)
    ctx->pc = 0x7efea8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7efeac: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7efeacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7efeb0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7efeb0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7efeb4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7efeb4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7efeb8: 0xc6240000  lwc1        $f4, 0x0($s1)
    ctx->pc = 0x7efeb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x7efebc: 0x93a20021  lbu         $v0, 0x21($sp)
    ctx->pc = 0x7efebcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 33)));
    // 0x7efec0: 0x93a30022  lbu         $v1, 0x22($sp)
    ctx->pc = 0x7efec0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 34)));
    // 0x7efec4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x7efec4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x7efec8: 0x93a60023  lbu         $a2, 0x23($sp)
    ctx->pc = 0x7efec8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 35)));
    // 0x7efecc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x7efeccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7efed0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7efed0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x7efed4: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x7efed4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x7efed8: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x7efed8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x7efedc: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x7efedcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x7efee0: 0x44861800  mtc1        $a2, $f3
    ctx->pc = 0x7efee0u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x7efee4: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x7efee4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x7efee8: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x7efee8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x7efeec: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x7efeecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x7efef0: 0xc6240014  lwc1        $f4, 0x14($s1)
    ctx->pc = 0x7efef0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x7efef4: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x7efef4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7efef8: 0x46040840  add.s       $f1, $f1, $f4
    ctx->pc = 0x7efef8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x7efefc: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x7efefcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x7eff00: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x7eff00u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x7eff04: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x7eff04u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x7eff08: 0xc6200018  lwc1        $f0, 0x18($s1)
    ctx->pc = 0x7eff08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7eff0c: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x7eff0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7eff10: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x7eff10u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x7eff14: 0x4602a082  mul.s       $f2, $f20, $f2
    ctx->pc = 0x7eff14u;
    ctx->f[2] = FPU_MUL_S(ctx->f[20], ctx->f[2]);
    // 0x7eff18: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->pc = 0x7eff18u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x7eff1c: 0xe7a20008  swc1        $f2, 0x8($sp)
    ctx->pc = 0x7eff1cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x7eff20: 0xc620001c  lwc1        $f0, 0x1C($s1)
    ctx->pc = 0x7eff20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7eff24: 0xc621000c  lwc1        $f1, 0xC($s1)
    ctx->pc = 0x7eff24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7eff28: 0x460018c0  add.s       $f3, $f3, $f0
    ctx->pc = 0x7eff28u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x7eff2c: 0x4603a0c2  mul.s       $f3, $f20, $f3
    ctx->pc = 0x7eff2cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[20], ctx->f[3]);
    // 0x7eff30: 0x460118c2  mul.s       $f3, $f3, $f1
    ctx->pc = 0x7eff30u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x7eff34: 0xc1ef276  jal         func_7BC9D8
    ctx->pc = 0x7EFF34u;
    SET_GPR_U32(ctx, 31, 0x7EFF3Cu);
    ctx->pc = 0x7EFF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EFF34u;
    // 0x7eff38: 0xe7a3000c  swc1        $f3, 0xC($sp) (Delay Slot)
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC9D8u, 0x7EFF34u, 0x7EFF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EFF3Cu;
label_7eff3c:
    // 0x7eff3c: 0x96430000  lhu         $v1, 0x0($s2)
    ctx->pc = 0x7eff3cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7eff40: 0x30630050  andi        $v1, $v1, 0x50
    ctx->pc = 0x7eff40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)80);
    // 0x7eff44: 0x10600032  beqz        $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x7EFF44u;
    {
        const bool branch_taken_0x7eff44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EFF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EFF44u;
        // 0x7eff48: 0x93a20030  lbu         $v0, 0x30($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eff44) {
            ctx->pc = 0x7F0010u;
            goto label_7f0010;
        }
    }
    ctx->pc = 0x7EFF4Cu;
    // 0x7eff4c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7eff4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7eff50: 0xc6210010  lwc1        $f1, 0x10($s1)
    ctx->pc = 0x7eff50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7eff54: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7eff54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eff58: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7eff58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7eff5c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7eff5cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7eff60: 0xc6240000  lwc1        $f4, 0x0($s1)
    ctx->pc = 0x7eff60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x7eff64: 0x93a20031  lbu         $v0, 0x31($sp)
    ctx->pc = 0x7eff64u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 49)));
    // 0x7eff68: 0x93a30032  lbu         $v1, 0x32($sp)
    ctx->pc = 0x7eff68u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 50)));
    // 0x7eff6c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x7eff6cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x7eff70: 0x93a60033  lbu         $a2, 0x33($sp)
    ctx->pc = 0x7eff70u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 51)));
    // 0x7eff74: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x7eff74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7eff78: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7eff78u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x7eff7c: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x7eff7cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x7eff80: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x7eff80u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x7eff84: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x7eff84u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x7eff88: 0x44861800  mtc1        $a2, $f3
    ctx->pc = 0x7eff88u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x7eff8c: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x7eff8cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x7eff90: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x7eff90u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x7eff94: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x7eff94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x7eff98: 0xc6240014  lwc1        $f4, 0x14($s1)
    ctx->pc = 0x7eff98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x7eff9c: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x7eff9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7effa0: 0x46040840  add.s       $f1, $f1, $f4
    ctx->pc = 0x7effa0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x7effa4: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x7effa4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x7effa8: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x7effa8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x7effac: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x7effacu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x7effb0: 0xc6200018  lwc1        $f0, 0x18($s1)
    ctx->pc = 0x7effb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7effb4: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x7effb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7effb8: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x7effb8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x7effbc: 0x4602a082  mul.s       $f2, $f20, $f2
    ctx->pc = 0x7effbcu;
    ctx->f[2] = FPU_MUL_S(ctx->f[20], ctx->f[2]);
    // 0x7effc0: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->pc = 0x7effc0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x7effc4: 0xe7a20008  swc1        $f2, 0x8($sp)
    ctx->pc = 0x7effc4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x7effc8: 0xc620001c  lwc1        $f0, 0x1C($s1)
    ctx->pc = 0x7effc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7effcc: 0xc621000c  lwc1        $f1, 0xC($s1)
    ctx->pc = 0x7effccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7effd0: 0x460018c0  add.s       $f3, $f3, $f0
    ctx->pc = 0x7effd0u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x7effd4: 0x4603a0c2  mul.s       $f3, $f20, $f3
    ctx->pc = 0x7effd4u;
    ctx->f[3] = FPU_MUL_S(ctx->f[20], ctx->f[3]);
    // 0x7effd8: 0x460118c2  mul.s       $f3, $f3, $f1
    ctx->pc = 0x7effd8u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x7effdc: 0xc1ef276  jal         func_7BC9D8
    ctx->pc = 0x7EFFDCu;
    SET_GPR_U32(ctx, 31, 0x7EFFE4u);
    ctx->pc = 0x7EFFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EFFDCu;
    // 0x7effe0: 0xe7a3000c  swc1        $f3, 0xC($sp) (Delay Slot)
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC9D8u, 0x7EFFDCu, 0x7EFFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EFFE4u;
label_7effe4:
    // 0x7effe4: 0x8243000c  lb          $v1, 0xC($s2)
    ctx->pc = 0x7effe4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x7effe8: 0x8242000d  lb          $v0, 0xD($s2)
    ctx->pc = 0x7effe8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 13)));
    // 0x7effec: 0x8244000e  lb          $a0, 0xE($s2)
    ctx->pc = 0x7effecu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 14)));
    // 0x7efff0: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x7efff0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x7efff4: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x7efff4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x7efff8: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x7efff8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x7efffc: 0x46806b60  cvt.s.w     $f13, $f13
    ctx->pc = 0x7efffcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[13], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    // 0x7f0000: 0x44847000  mtc1        $a0, $f14
    ctx->pc = 0x7f0000u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x7f0004: 0x468073a0  cvt.s.w     $f14, $f14
    ctx->pc = 0x7f0004u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[14], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x7f0008: 0xc1ef2b0  jal         func_7BCAC0
    ctx->pc = 0x7F0008u;
    SET_GPR_U32(ctx, 31, 0x7F0010u);
    ctx->pc = 0x7BCAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BCAC0u, 0x7F0008u, 0x7F0010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F0010u;
label_7f0010:
    // 0x7f0010: 0xc1fb842  jal         func_7EE108
    ctx->pc = 0x7F0010u;
    SET_GPR_U32(ctx, 31, 0x7F0018u);
    ctx->pc = 0x7EE108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EE108u, 0x7F0010u, 0x7F0018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F0018u;
label_7f0018:
    // 0x7f0018: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x7f0018u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7f001c: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7F001Cu;
    {
        const bool branch_taken_0x7f001c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x7f001c) {
            ctx->pc = 0x7F0034u;
            goto label_7f0034;
        }
    }
    ctx->pc = 0x7F0024u;
    // 0x7f0024: 0xc1ef6e8  jal         func_7BDBA0
    ctx->pc = 0x7F0024u;
    SET_GPR_U32(ctx, 31, 0x7F002Cu);
    ctx->pc = 0x7BDBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BDBA0u, 0x7F0024u, 0x7F002Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F002Cu;
label_7f002c:
    // 0x7f002c: 0xc1fb840  jal         func_7EE100
    ctx->pc = 0x7F002Cu;
    SET_GPR_U32(ctx, 31, 0x7F0034u);
    ctx->pc = 0x7F0030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F002Cu;
    // 0x7f0030: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EE100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EE100u, 0x7F002Cu, 0x7F0034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F0034u;
label_7f0034:
    // 0x7f0034: 0xc1fb84a  jal         func_7EE128
    ctx->pc = 0x7F0034u;
    SET_GPR_U32(ctx, 31, 0x7F003Cu);
    ctx->pc = 0x7F0038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F0034u;
    // 0x7f0038: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EE128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EE128u, 0x7F0034u, 0x7F003Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F003Cu;
label_7f003c:
    // 0x7f003c: 0x86420000  lh          $v0, 0x0($s2)
    ctx->pc = 0x7f003cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7f0040: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x7f0040u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x7f0044: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7F0044u;
    {
        const bool branch_taken_0x7f0044 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f0044) {
            ctx->pc = 0x7F0048u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F0044u;
            // 0x7f0048: 0x86420006  lh          $v0, 0x6($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F0058u;
            goto label_7f0058;
        }
    }
    ctx->pc = 0x7F004Cu;
    // 0x7f004c: 0xc1fbc60  jal         func_7EF180
    ctx->pc = 0x7F004Cu;
    SET_GPR_U32(ctx, 31, 0x7F0054u);
    ctx->pc = 0x7F0050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F004Cu;
    // 0x7f0050: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EF180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EF180u, 0x7F004Cu, 0x7F0054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F0054u;
label_7f0054:
    // 0x7f0054: 0x86420006  lh          $v0, 0x6($s2)
    ctx->pc = 0x7f0054u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
label_7f0058:
    // 0x7f0058: 0x86430008  lh          $v1, 0x8($s2)
    ctx->pc = 0x7f0058u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x7f005c: 0x8644000a  lh          $a0, 0xA($s2)
    ctx->pc = 0x7f005cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 10)));
    // 0x7f0060: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x7f0060u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x7f0064: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x7f0064u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x7f0068: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x7f0068u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7f006c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7f006cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x7f0070: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x7f0070u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7f0074: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7f0074u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7f0078: 0x96430000  lhu         $v1, 0x0($s2)
    ctx->pc = 0x7f0078u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7f007c: 0xe7a20010  swc1        $f2, 0x10($sp)
    ctx->pc = 0x7f007cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x7f0080: 0x30620100  andi        $v0, $v1, 0x100
    ctx->pc = 0x7f0080u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x7f0084: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x7f0084u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x7f0088: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x7F0088u;
    {
        const bool branch_taken_0x7f0088 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F008Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0088u;
        // 0x7f008c: 0xe7a00018  swc1        $f0, 0x18($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0088) {
            ctx->pc = 0x7F00C8u;
            goto label_7f00c8;
        }
    }
    ctx->pc = 0x7F0090u;
    // 0x7f0090: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x7f0090u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x7f0094: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7F0094u;
    {
        const bool branch_taken_0x7f0094 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f0094) {
            ctx->pc = 0x7F0098u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F0094u;
            // 0x7f0098: 0x30620002  andi        $v0, $v1, 0x2 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F00ACu;
            goto label_7f00ac;
        }
    }
    ctx->pc = 0x7F009Cu;
    // 0x7f009c: 0x96420014  lhu         $v0, 0x14($s2)
    ctx->pc = 0x7f009cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x7f00a0: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x7f00a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x7f00a4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7F00A4u;
    {
        const bool branch_taken_0x7f00a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F00A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F00A4u;
        // 0x7f00a8: 0x21443  sra         $v0, $v0, 17 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f00a4) {
            ctx->pc = 0x7F00B8u;
            goto label_7f00b8;
        }
    }
    ctx->pc = 0x7F00ACu;
label_7f00ac:
    // 0x7f00ac: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x7F00ACu;
    {
        const bool branch_taken_0x7f00ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f00ac) {
            ctx->pc = 0x7F00B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F00ACu;
            // 0x7f00b0: 0x86420016  lh          $v0, 0x16($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 22)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F00CCu;
            goto label_7f00cc;
        }
    }
    ctx->pc = 0x7F00B4u;
    // 0x7f00b4: 0x86420014  lh          $v0, 0x14($s2)
    ctx->pc = 0x7f00b4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
label_7f00b8:
    // 0x7f00b8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7f00b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7f00bc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7f00bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7f00c0: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x7f00c0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x7f00c4: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x7f00c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_7f00c8:
    // 0x7f00c8: 0x86420016  lh          $v0, 0x16($s2)
    ctx->pc = 0x7f00c8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 22)));
label_7f00cc:
    // 0x7f00cc: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x7f00ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f00d0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7f00d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7f00d4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7f00d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7f00d8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x7f00d8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x7f00dc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7f00dcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x7f00e0: 0x44140800  mfc1        $s4, $f1
    ctx->pc = 0x7f00e0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 20, bits); }
    // 0x7f00e4: 0xc1ef3c8  jal         func_7BCF20
    ctx->pc = 0x7F00E4u;
    SET_GPR_U32(ctx, 31, 0x7F00ECu);
    ctx->pc = 0x7F00E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F00E4u;
    // 0x7f00e8: 0x8ea40000  lw          $a0, 0x0($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BCF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BCF20u, 0x7F00E4u, 0x7F00ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F00ECu;
label_7f00ec:
    // 0x7f00ec: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7f00ecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f00f0: 0x92530010  lbu         $s3, 0x10($s2)
    ctx->pc = 0x7f00f0u;
    SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x7f00f4: 0x9242000f  lbu         $v0, 0xF($s2)
    ctx->pc = 0x7f00f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 15)));
    // 0x7f00f8: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x7f00f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7f00fc: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x7F00FCu;
    {
        const bool branch_taken_0x7f00fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F0100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F00FCu;
        // 0x7f0100: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f00fc) {
            ctx->pc = 0x7F01E4u;
            goto label_7f01e4;
        }
    }
    ctx->pc = 0x7F0104u;
    // 0x7f0104: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x7f0104u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7f0108: 0x4483a000  mtc1        $v1, $f20
    ctx->pc = 0x7f0108u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x7f010c: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x7f010cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x7f0110: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x7f0110u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x7f0114: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7F0114u;
    {
        const bool branch_taken_0x7f0114 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F0118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0114u;
        // 0x7f0118: 0x326500ff  andi        $a1, $s3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0114) {
            ctx->pc = 0x7F0144u;
            goto label_7f0144;
        }
    }
    ctx->pc = 0x7F011Cu;
    // 0x7f011c: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x7f011cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f0120: 0x44940800  mtc1        $s4, $f1
    ctx->pc = 0x7f0120u;
    { uint32_t bits = GPR_U32(ctx, 20); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7f0124: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7f0124u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x7f0128: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x7f0128u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x7f012c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x7f012cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7f0130: 0x0  nop
    ctx->pc = 0x7f0130u;
    // NOP
    // 0x7f0134: 0x4501002c  bc1t        . + 4 + (0x2C << 2)
    ctx->pc = 0x7F0134u;
    {
        const bool branch_taken_0x7f0134 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x7F0138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0134u;
        // 0x7f0138: 0x7bb10090  lq          $s1, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0134) {
            ctx->pc = 0x7F01E8u;
            goto label_7f01e8;
        }
    }
    ctx->pc = 0x7F013Cu;
    // 0x7f013c: 0x0  nop
    ctx->pc = 0x7f013cu;
    // NOP
label_7f0140:
    // 0x7f0140: 0x326500ff  andi        $a1, $s3, 0xFF
    ctx->pc = 0x7f0140u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
label_7f0144:
    // 0x7f0144: 0xc1fbc40  jal         func_7EF100
    ctx->pc = 0x7F0144u;
    SET_GPR_U32(ctx, 31, 0x7F014Cu);
    ctx->pc = 0x7F0148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F0144u;
    // 0x7f0148: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EF100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EF100u, 0x7F0144u, 0x7F014Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F014Cu;
label_7f014c:
    // 0x7f014c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x7f014cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x7f0150: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x7f0150u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x7f0154: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7f0154u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f0158: 0x96020002  lhu         $v0, 0x2($s0)
    ctx->pc = 0x7f0158u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x7f015c: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x7f015cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7f0160: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x7f0160u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7f0164: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x7f0164u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7f0168: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x7f0168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x7f016c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x7f016cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x7f0170: 0x80510000  lb          $s1, 0x0($v0)
    ctx->pc = 0x7f0170u;
    SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7f0174: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x7f0174u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x7f0178: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x7f0178u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x7f017c: 0x96460000  lhu         $a2, 0x0($s2)
    ctx->pc = 0x7f017cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7f0180: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x7f0180u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x7f0184: 0xc1ef688  jal         func_7BDA20
    ctx->pc = 0x7F0184u;
    SET_GPR_U32(ctx, 31, 0x7F018Cu);
    ctx->pc = 0x7F0188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F0184u;
    // 0x7f0188: 0x30c6000f  andi        $a2, $a2, 0xF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)15);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BDA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BDA20u, 0x7F0184u, 0x7F018Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F018Cu;
label_7f018c:
    // 0x7f018c: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x7f018cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x7f0190: 0x96040002  lhu         $a0, 0x2($s0)
    ctx->pc = 0x7f0190u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x7f0194: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x7f0194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7f0198: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7f0198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7f019c: 0xa0510000  sb          $s1, 0x0($v0)
    ctx->pc = 0x7f019cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 17));
    // 0x7f01a0: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x7f01a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f01a4: 0x9242000f  lbu         $v0, 0xF($s2)
    ctx->pc = 0x7f01a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 15)));
    // 0x7f01a8: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x7f01a8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x7f01ac: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x7f01acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7f01b0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7F01B0u;
    {
        const bool branch_taken_0x7f01b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F01B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F01B0u;
        // 0x7f01b4: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f01b0) {
            ctx->pc = 0x7F01E0u;
            goto label_7f01e0;
        }
    }
    ctx->pc = 0x7F01B8u;
    // 0x7f01b8: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x7f01b8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7f01bc: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x7f01bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x7f01c0: 0x1040ffe0  beqz        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x7F01C0u;
    {
        const bool branch_taken_0x7f01c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F01C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F01C0u;
        // 0x7f01c4: 0x326500ff  andi        $a1, $s3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f01c0) {
            ctx->pc = 0x7F0144u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f0144;
        }
    }
    ctx->pc = 0x7F01C8u;
    // 0x7f01c8: 0x46140040  add.s       $f1, $f0, $f20
    ctx->pc = 0x7f01c8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x7f01cc: 0x44940000  mtc1        $s4, $f0
    ctx->pc = 0x7f01ccu;
    { uint32_t bits = GPR_U32(ctx, 20); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7f01d0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7f01d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7f01d4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x7f01d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7f01d8: 0x4500ffd9  bc1f        . + 4 + (-0x27 << 2)
    ctx->pc = 0x7F01D8u;
    {
        const bool branch_taken_0x7f01d8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7f01d8) {
            ctx->pc = 0x7F0140u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f0140;
        }
    }
    ctx->pc = 0x7F01E0u;
label_7f01e0:
    // 0x7f01e0: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x7f01e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_7f01e4:
    // 0x7f01e4: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x7f01e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_7f01e8:
    // 0x7f01e8: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x7f01e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7f01ec: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x7f01ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7f01f0: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x7f01f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7f01f4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x7f01f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7f01f8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x7f01f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7f01fc: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x7f01fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7f0200: 0x3e00008  jr          $ra
    ctx->pc = 0x7F0200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F0204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0200u;
        // 0x7f0204: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F0200u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F0208u;
}
