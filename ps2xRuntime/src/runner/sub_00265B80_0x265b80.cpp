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

// Function: sub_00265B80
// Address: 0x265b80 - 0x265db8
void sub_00265B80_0x265b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00265B80_0x265b80");
#endif

    switch (ctx->pc) {
        case 0x265bdcu: goto label_265bdc;
        case 0x265becu: goto label_265bec;
        case 0x265bf8u: goto label_265bf8;
        case 0x265c18u: goto label_265c18;
        case 0x265c30u: goto label_265c30;
        case 0x265c58u: goto label_265c58;
        case 0x265c70u: goto label_265c70;
        case 0x265c80u: goto label_265c80;
        case 0x265c94u: goto label_265c94;
        case 0x265cc8u: goto label_265cc8;
        case 0x265ce0u: goto label_265ce0;
        case 0x265cf8u: goto label_265cf8;
        case 0x265d08u: goto label_265d08;
        case 0x265d2cu: goto label_265d2c;
        case 0x265d50u: goto label_265d50;
        case 0x265d58u: goto label_265d58;
        case 0x265d64u: goto label_265d64;
        case 0x265d74u: goto label_265d74;
        case 0x265d8cu: goto label_265d8c;
        default: break;
    }

    ctx->pc = 0x265b80u;

    // 0x265b80: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x265b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x265b84: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x265b84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x265b88: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x265b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x265b8c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x265b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x265b90: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x265b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x265b94: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x265b94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x265b98: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x265b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x265b9c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x265b9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x265ba0: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x265ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x265ba4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x265ba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x265ba8: 0x2447a740  addiu       $a3, $v0, -0x58C0
    ctx->pc = 0x265ba8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944576));
    // 0x265bac: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x265bacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x265bb0: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x265bb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x265bb4: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x265bb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x265bb8: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x265bb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x265bbc: 0x80e60010  lb          $a2, 0x10($a3)
    ctx->pc = 0x265bbcu;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x15A750u));
    // 0x265bc0: 0xb3a40007  sdl         $a0, 0x7($sp)
    ctx->pc = 0x265bc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x265bc4: 0xb7a40000  sdr         $a0, 0x0($sp)
    ctx->pc = 0x265bc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x265bc8: 0xb3a5000f  sdl         $a1, 0xF($sp)
    ctx->pc = 0x265bc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x265bcc: 0xb7a50008  sdr         $a1, 0x8($sp)
    ctx->pc = 0x265bccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x265bd0: 0xa3a60010  sb          $a2, 0x10($sp)
    ctx->pc = 0x265bd0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 6));
    // 0x265bd4: 0xc0997ba  jal         func_265EE8
    ctx->pc = 0x265BD4u;
    SET_GPR_U32(ctx, 31, 0x265BDCu);
    ctx->pc = 0x265BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265BD4u;
    // 0x265bd8: 0xafa30024  sw          $v1, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265EE8u, 0x265BD4u, 0x265BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265BDCu;
label_265bdc:
    // 0x265bdc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x265BDCu;
    {
        const bool branch_taken_0x265bdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x265BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265BDCu;
        // 0x265be0: 0x24127fff  addiu       $s2, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265bdc) {
            ctx->pc = 0x265C00u;
            goto label_265c00;
        }
    }
    ctx->pc = 0x265BE4u;
    // 0x265be4: 0xc1b8432  jal         func_6E10C8
    ctx->pc = 0x265BE4u;
    SET_GPR_U32(ctx, 31, 0x265BECu);
    ctx->pc = 0x6E10C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E10C8u, 0x265BE4u, 0x265BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265BECu;
label_265bec:
    // 0x265bec: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x265becu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265bf0: 0xc1a0f62  jal         func_683D88
    ctx->pc = 0x265BF0u;
    SET_GPR_U32(ctx, 31, 0x265BF8u);
    ctx->pc = 0x265BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265BF0u;
    // 0x265bf4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683D88u, 0x265BF0u, 0x265BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265BF8u;
label_265bf8:
    // 0x265bf8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x265BF8u;
    {
        const bool branch_taken_0x265bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x265BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265BF8u;
        // 0x265bfc: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265bf8) {
            ctx->pc = 0x265C04u;
            goto label_265c04;
        }
    }
    ctx->pc = 0x265C00u;
label_265c00:
    // 0x265c00: 0x2413001f  addiu       $s3, $zero, 0x1F
    ctx->pc = 0x265c00u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_265c04:
    // 0x265c04: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x265c04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265c08: 0x24070011  addiu       $a3, $zero, 0x11
    ctx->pc = 0x265c08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x265c0c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x265c0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265c10: 0xc1a0f76  jal         func_683DD8
    ctx->pc = 0x265C10u;
    SET_GPR_U32(ctx, 31, 0x265C18u);
    ctx->pc = 0x265C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265C10u;
    // 0x265c14: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683DD8u, 0x265C10u, 0x265C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265C18u;
label_265c18:
    // 0x265c18: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x265c18u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x265c1c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x265c1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265c20: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x265c20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265c24: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x265c24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265c28: 0xc1925cc  jal         func_649730
    ctx->pc = 0x265C28u;
    SET_GPR_U32(ctx, 31, 0x265C30u);
    ctx->pc = 0x265C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265C28u;
    // 0x265c2c: 0xae110ee8  sw          $s1, 0xEE8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 3816), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x649730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x649730u, 0x265C28u, 0x265C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265C30u;
label_265c30:
    // 0x265c30: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x265c30u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265c34: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x265c34u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x265c38: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x265c38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265c3c: 0x24c653c0  addiu       $a2, $a2, 0x53C0
    ctx->pc = 0x265c3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 21440));
    // 0x265c40: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x265c40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x265c44: 0x24070040  addiu       $a3, $zero, 0x40
    ctx->pc = 0x265c44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x265c48: 0xae000ee8  sw          $zero, 0xEE8($s0)
    ctx->pc = 0x265c48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3816), GPR_U32(ctx, 0));
    // 0x265c4c: 0xa782ed6c  sh          $v0, -0x1294($gp)
    ctx->pc = 0x265c4cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294962540), (uint16_t)GPR_U32(ctx, 2));
    // 0x265c50: 0xc1a0f76  jal         func_683DD8
    ctx->pc = 0x265C50u;
    SET_GPR_U32(ctx, 31, 0x265C58u);
    ctx->pc = 0x265C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265C50u;
    // 0x265c54: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683DD8u, 0x265C50u, 0x265C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265C58u;
label_265c58:
    // 0x265c58: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x265c58u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x265c5c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x265c5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265c60: 0x24c65400  addiu       $a2, $a2, 0x5400
    ctx->pc = 0x265c60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 21504));
    // 0x265c64: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x265c64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x265c68: 0xc1a0f76  jal         func_683DD8
    ctx->pc = 0x265C68u;
    SET_GPR_U32(ctx, 31, 0x265C70u);
    ctx->pc = 0x265C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265C68u;
    // 0x265c6c: 0x24070040  addiu       $a3, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683DD8u, 0x265C68u, 0x265C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265C70u;
label_265c70:
    // 0x265c70: 0x26a20ee8  addiu       $v0, $s5, 0xEE8
    ctx->pc = 0x265c70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 3816));
    // 0x265c74: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x265c74u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x265c78: 0x27b40024  addiu       $s4, $sp, 0x24
    ctx->pc = 0x265c78u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x265c7c: 0x2450000c  addiu       $s0, $v0, 0xC
    ctx->pc = 0x265c7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
label_265c80:
    // 0x265c80: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x265c80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265c84: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x265c84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265c88: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x265c88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265c8c: 0xc1a0f76  jal         func_683DD8
    ctx->pc = 0x265C8Cu;
    SET_GPR_U32(ctx, 31, 0x265C94u);
    ctx->pc = 0x265C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265C8Cu;
    // 0x265c90: 0x24070011  addiu       $a3, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683DD8u, 0x265C8Cu, 0x265C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265C94u;
label_265c94:
    // 0x265c94: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x265c94u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x265c98: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x265c98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x265c9c: 0x2a220071  slti        $v0, $s1, 0x71
    ctx->pc = 0x265c9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)113) ? 1 : 0);
    // 0x265ca0: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x265CA0u;
    {
        const bool branch_taken_0x265ca0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x265CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265CA0u;
        // 0x265ca4: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265ca0) {
            ctx->pc = 0x265C80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_265c80;
        }
    }
    ctx->pc = 0x265CA8u;
    // 0x265ca8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x265ca8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x265cac: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x265cacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265cb0: 0x24a5a758  addiu       $a1, $a1, -0x58A8
    ctx->pc = 0x265cb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944600));
    // 0x265cb4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x265cb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265cb8: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x265cb8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x265cbc: 0x24e72edc  addiu       $a3, $a3, 0x2EDC
    ctx->pc = 0x265cbcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 11996));
    // 0x265cc0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x265CC0u;
    SET_GPR_U32(ctx, 31, 0x265CC8u);
    ctx->pc = 0x265CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265CC0u;
    // 0x265cc4: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x265CC0u, 0x265CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265CC8u;
label_265cc8:
    // 0x265cc8: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x265cc8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x265ccc: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x265cccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x265cd0: 0x24a5a7a0  addiu       $a1, $a1, -0x5860
    ctx->pc = 0x265cd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944672));
    // 0x265cd4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x265cd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265cd8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x265CD8u;
    SET_GPR_U32(ctx, 31, 0x265CE0u);
    ctx->pc = 0x265CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265CD8u;
    // 0x265cdc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x265CD8u, 0x265CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265CE0u;
label_265ce0:
    // 0x265ce0: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x265ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x265ce4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x265ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x265ce8: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x265CE8u;
    {
        const bool branch_taken_0x265ce8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x265CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265CE8u;
        // 0x265cec: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265ce8) {
            ctx->pc = 0x265D0Cu;
            goto label_265d0c;
        }
    }
    ctx->pc = 0x265CF0u;
    // 0x265cf0: 0xc08e60a  jal         func_239828
    ctx->pc = 0x265CF0u;
    SET_GPR_U32(ctx, 31, 0x265CF8u);
    ctx->pc = 0x239828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239828u, 0x265CF0u, 0x265CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265CF8u;
label_265cf8:
    // 0x265cf8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x265CF8u;
    {
        const bool branch_taken_0x265cf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x265CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265CF8u;
        // 0x265cfc: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265cf8) {
            ctx->pc = 0x265D0Cu;
            goto label_265d0c;
        }
    }
    ctx->pc = 0x265D00u;
    // 0x265d00: 0xc1b0d3e  jal         func_6C34F8
    ctx->pc = 0x265D00u;
    SET_GPR_U32(ctx, 31, 0x265D08u);
    ctx->pc = 0x265D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265D00u;
    // 0x265d04: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C34F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C34F8u, 0x265D00u, 0x265D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265D08u;
label_265d08:
    // 0x265d08: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x265d08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_265d0c:
    // 0x265d0c: 0x2442fc0a  addiu       $v0, $v0, -0x3F6
    ctx->pc = 0x265d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966282));
    // 0x265d10: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x265d10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x265d14: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x265D14u;
    {
        const bool branch_taken_0x265d14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x265D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265D14u;
        // 0x265d18: 0x8f825768  lw          $v0, 0x5768($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22376)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265d14) {
            ctx->pc = 0x265D20u;
            goto label_265d20;
        }
    }
    ctx->pc = 0x265D1Cu;
    // 0x265d1c: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x265d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_265d20:
    // 0x265d20: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x265d20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x265d24: 0xc1b3c14  jal         func_6CF050
    ctx->pc = 0x265D24u;
    SET_GPR_U32(ctx, 31, 0x265D2Cu);
    ctx->pc = 0x265D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265D24u;
    // 0x265d28: 0x26b00ee8  addiu       $s0, $s5, 0xEE8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 3816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CF050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CF050u, 0x265D24u, 0x265D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265D2Cu;
label_265d2c:
    // 0x265d2c: 0x8e1100b0  lw          $s1, 0xB0($s0)
    ctx->pc = 0x265d2cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 176)));
    // 0x265d30: 0xae02011c  sw          $v0, 0x11C($s0)
    ctx->pc = 0x265d30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 284), GPR_U32(ctx, 2));
    // 0x265d34: 0x16200009  bnez        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x265D34u;
    {
        const bool branch_taken_0x265d34 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x265D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265D34u;
        // 0x265d38: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265d34) {
            ctx->pc = 0x265D5Cu;
            goto label_265d5c;
        }
    }
    ctx->pc = 0x265D3Cu;
    // 0x265d3c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x265d3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265d40: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x265d40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x265d44: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x265d44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265d48: 0xc1a0f76  jal         func_683DD8
    ctx->pc = 0x265D48u;
    SET_GPR_U32(ctx, 31, 0x265D50u);
    ctx->pc = 0x265D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265D48u;
    // 0x265d4c: 0x24070011  addiu       $a3, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683DD8u, 0x265D48u, 0x265D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265D50u;
label_265d50:
    // 0x265d50: 0xc0991e4  jal         func_264790
    ctx->pc = 0x265D50u;
    SET_GPR_U32(ctx, 31, 0x265D58u);
    ctx->pc = 0x265D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265D50u;
    // 0x265d54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x264790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x264790u, 0x265D50u, 0x265D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265D58u;
label_265d58:
    // 0x265d58: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x265d58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_265d5c:
    // 0x265d5c: 0xc0991ac  jal         func_2646B0
    ctx->pc = 0x265D5Cu;
    SET_GPR_U32(ctx, 31, 0x265D64u);
    ctx->pc = 0x265D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265D5Cu;
    // 0x265d60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2646B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2646B0u, 0x265D5Cu, 0x265D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265D64u;
label_265d64:
    // 0x265d64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x265d64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265d68: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x265d68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265d6c: 0xc0991b8  jal         func_2646E0
    ctx->pc = 0x265D6Cu;
    SET_GPR_U32(ctx, 31, 0x265D74u);
    ctx->pc = 0x265D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265D6Cu;
    // 0x265d70: 0xae0200a0  sw          $v0, 0xA0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 160), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2646E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2646E0u, 0x265D6Cu, 0x265D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265D74u;
label_265d74:
    // 0x265d74: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x265d74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265d78: 0xae0200b0  sw          $v0, 0xB0($s0)
    ctx->pc = 0x265d78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 176), GPR_U32(ctx, 2));
    // 0x265d7c: 0x2405002d  addiu       $a1, $zero, 0x2D
    ctx->pc = 0x265d7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x265d80: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x265d80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265d84: 0xc1a0f76  jal         func_683DD8
    ctx->pc = 0x265D84u;
    SET_GPR_U32(ctx, 31, 0x265D8Cu);
    ctx->pc = 0x265D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265D84u;
    // 0x265d88: 0x24070011  addiu       $a3, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683DD8u, 0x265D84u, 0x265D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265D8Cu;
label_265d8c:
    // 0x265d8c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x265d8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x265d90: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x265d90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x265d94: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x265d94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x265d98: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x265d98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x265d9c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x265d9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x265da0: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x265da0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x265da4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x265da4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x265da8: 0xa382ed58  sb          $v0, -0x12A8($gp)
    ctx->pc = 0x265da8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294962520), (uint8_t)GPR_U32(ctx, 2));
    // 0x265dac: 0x3e00008  jr          $ra
    ctx->pc = 0x265DACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x265DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265DACu;
        // 0x265db0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265DACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x265DB4u;
    // 0x265db4: 0x0  nop
    ctx->pc = 0x265db4u;
    // NOP
}
