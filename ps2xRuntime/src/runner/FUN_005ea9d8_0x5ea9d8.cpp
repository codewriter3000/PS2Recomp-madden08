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

// Function: FUN_005ea9d8
// Address: 0x5ea9d8 - 0x5eab00
void FUN_005ea9d8_0x5ea9d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005ea9d8_0x5ea9d8");
#endif

    switch (ctx->pc) {
        case 0x5eaa3cu: goto label_5eaa3c;
        case 0x5eaa54u: goto label_5eaa54;
        case 0x5eaa60u: goto label_5eaa60;
        case 0x5eaa88u: goto label_5eaa88;
        case 0x5eaaa0u: goto label_5eaaa0;
        case 0x5eaaacu: goto label_5eaaac;
        case 0x5eaac8u: goto label_5eaac8;
        case 0x5eaad8u: goto label_5eaad8;
        case 0x5eaaf0u: goto label_5eaaf0;
        default: break;
    }

    ctx->pc = 0x5ea9d8u;

    // 0x5ea9d8: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x5ea9d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x5ea9dc: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5ea9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5ea9e0: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x5ea9e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x5ea9e4: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x5ea9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
    // 0x5ea9e8: 0x9045dac8  lbu         $a1, -0x2538($v0)
    ctx->pc = 0x5ea9e8u;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x8BDAC8u));
    // 0x5ea9ec: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x5ea9ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x5ea9f0: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x5ea9f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
    // 0x5ea9f4: 0x2467db90  addiu       $a3, $v1, -0x2470
    ctx->pc = 0x5ea9f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957968));
    // 0x5ea9f8: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x5ea9f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5ea9fc: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x5ea9fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5eaa00: 0x68e4000f  ldl         $a0, 0xF($a3)
    ctx->pc = 0x5eaa00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x5eaa04: 0x6ce40008  ldr         $a0, 0x8($a3)
    ctx->pc = 0x5eaa04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x5eaa08: 0x80e60010  lb          $a2, 0x10($a3)
    ctx->pc = 0x5eaa08u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x8BDBA0u));
    // 0x5eaa0c: 0xb3a20047  sdl         $v0, 0x47($sp)
    ctx->pc = 0x5eaa0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5eaa10: 0xb7a20040  sdr         $v0, 0x40($sp)
    ctx->pc = 0x5eaa10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5eaa14: 0xb3a4004f  sdl         $a0, 0x4F($sp)
    ctx->pc = 0x5eaa14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 79); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5eaa18: 0xb7a40048  sdr         $a0, 0x48($sp)
    ctx->pc = 0x5eaa18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 72); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5eaa1c: 0xa3a60050  sb          $a2, 0x50($sp)
    ctx->pc = 0x5eaa1cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 6));
    // 0x5eaa20: 0x80e20011  lb          $v0, 0x11($a3)
    ctx->pc = 0x5eaa20u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x8BDBA1u));
    // 0x5eaa24: 0xa3a20051  sb          $v0, 0x51($sp)
    ctx->pc = 0x5eaa24u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 81), (uint8_t)GPR_U32(ctx, 2));
    // 0x5eaa28: 0xa3a50060  sb          $a1, 0x60($sp)
    ctx->pc = 0x5eaa28u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 96), (uint8_t)GPR_U32(ctx, 5));
    // 0x5eaa2c: 0x27a40061  addiu       $a0, $sp, 0x61
    ctx->pc = 0x5eaa2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 97));
    // 0x5eaa30: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5eaa30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eaa34: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5EAA34u;
    SET_GPR_U32(ctx, 31, 0x5EAA3Cu);
    ctx->pc = 0x5EAA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAA34u;
    // 0x5eaa38: 0x24060063  addiu       $a2, $zero, 0x63 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5EAA34u, 0x5EAA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAA3Cu;
label_5eaa3c:
    // 0x5eaa3c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x5eaa3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x5eaa40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5eaa40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eaa44: 0x90437200  lbu         $v1, 0x7200($v0)
    ctx->pc = 0x5eaa44u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x907200u));
    // 0x5eaa48: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x5eaa48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x5eaa4c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5EAA4Cu;
    SET_GPR_U32(ctx, 31, 0x5EAA54u);
    ctx->pc = 0x5EAA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAA4Cu;
    // 0x5eaa50: 0xa3a300d0  sb          $v1, 0xD0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 208), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5EAA4Cu, 0x5EAA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAA54u;
label_5eaa54:
    // 0x5eaa54: 0xafbd0030  sw          $sp, 0x30($sp)
    ctx->pc = 0x5eaa54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 29));
    // 0x5eaa58: 0xc10f68e  jal         func_43DA38
    ctx->pc = 0x5EAA58u;
    SET_GPR_U32(ctx, 31, 0x5EAA60u);
    ctx->pc = 0x5EAA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAA58u;
    // 0x5eaa5c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA38u, 0x5EAA58u, 0x5EAA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAA60u;
label_5eaa60:
    // 0x5eaa60: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x5eaa60u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5eaa64: 0x0  nop
    ctx->pc = 0x5eaa64u;
    // NOP
    // 0x5eaa68: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5eaa68u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5eaa6c: 0x0  nop
    ctx->pc = 0x5eaa6cu;
    // NOP
    // 0x5eaa70: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x5EAA70u;
    {
        const bool branch_taken_0x5eaa70 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5EAA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EAA70u;
        // 0x5eaa74: 0x27b00060  addiu       $s0, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eaa70) {
            ctx->pc = 0x5EAA90u;
            goto label_5eaa90;
        }
    }
    ctx->pc = 0x5EAA78u;
    // 0x5eaa78: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5eaa78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5eaa7c: 0x24a5dba8  addiu       $a1, $a1, -0x2458
    ctx->pc = 0x5eaa7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957992));
    // 0x5eaa80: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5EAA80u;
    SET_GPR_U32(ctx, 31, 0x5EAA88u);
    ctx->pc = 0x5EAA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAA80u;
    // 0x5eaa84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5EAA80u, 0x5EAA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAA88u;
label_5eaa88:
    // 0x5eaa88: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5EAA88u;
    {
        const bool branch_taken_0x5eaa88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EAA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EAA88u;
        // 0x5eaa8c: 0xafb00018  sw          $s0, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eaa88) {
            ctx->pc = 0x5EAAA4u;
            goto label_5eaaa4;
        }
    }
    ctx->pc = 0x5EAA90u;
label_5eaa90:
    // 0x5eaa90: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5eaa90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5eaa94: 0x24a5dbc8  addiu       $a1, $a1, -0x2438
    ctx->pc = 0x5eaa94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958024));
    // 0x5eaa98: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5EAA98u;
    SET_GPR_U32(ctx, 31, 0x5EAAA0u);
    ctx->pc = 0x5EAA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAA98u;
    // 0x5eaa9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5EAA98u, 0x5EAAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAAA0u;
label_5eaaa0:
    // 0x5eaaa0: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x5eaaa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
label_5eaaa4:
    // 0x5eaaa4: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5EAAA4u;
    SET_GPR_U32(ctx, 31, 0x5EAAACu);
    ctx->pc = 0x5EAAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAAA4u;
    // 0x5eaaa8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5EAAA4u, 0x5EAAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAAACu;
label_5eaaac:
    // 0x5eaaac: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x5eaaacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x5eaab0: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x5eaab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5eaab4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x5eaab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eaab8: 0xafa30034  sw          $v1, 0x34($sp)
    ctx->pc = 0x5eaab8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 3));
    // 0x5eaabc: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x5eaabcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
    // 0x5eaac0: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5EAAC0u;
    SET_GPR_U32(ctx, 31, 0x5EAAC8u);
    ctx->pc = 0x5EAAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAAC0u;
    // 0x5eaac4: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5EAAC0u, 0x5EAAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAAC8u;
label_5eaac8:
    // 0x5eaac8: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x5eaac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5eaacc: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x5eaaccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x5eaad0: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x5EAAD0u;
    SET_GPR_U32(ctx, 31, 0x5EAAD8u);
    ctx->pc = 0x5EAAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAAD0u;
    // 0x5eaad4: 0xafa30038  sw          $v1, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x5EAAD0u, 0x5EAAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAAD8u;
label_5eaad8:
    // 0x5eaad8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5eaad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eaadc: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x5eaadcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5eaae0: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x5eaae0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x5eaae4: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x5eaae4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5eaae8: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x5EAAE8u;
    SET_GPR_U32(ctx, 31, 0x5EAAF0u);
    ctx->pc = 0x5EAAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAAE8u;
    // 0x5eaaec: 0x27a80030  addiu       $t0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x5EAAE8u, 0x5EAAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAAF0u;
label_5eaaf0:
    // 0x5eaaf0: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x5eaaf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x5eaaf4: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x5eaaf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x5eaaf8: 0x3e00008  jr          $ra
    ctx->pc = 0x5EAAF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EAAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EAAF8u;
        // 0x5eaafc: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EAAF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EAB00u;
}
