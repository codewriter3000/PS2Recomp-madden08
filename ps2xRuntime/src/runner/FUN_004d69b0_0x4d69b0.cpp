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

// Function: FUN_004d69b0
// Address: 0x4d69b0 - 0x4d6e74
void FUN_004d69b0_0x4d69b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004d69b0_0x4d69b0");
#endif

    switch (ctx->pc) {
        case 0x4d69e0u: goto label_4d69e0;
        case 0x4d6a24u: goto label_4d6a24;
        case 0x4d6a54u: goto label_4d6a54;
        case 0x4d6a7cu: goto label_4d6a7c;
        case 0x4d6a90u: goto label_4d6a90;
        case 0x4d6aecu: goto label_4d6aec;
        case 0x4d6af4u: goto label_4d6af4;
        case 0x4d6afcu: goto label_4d6afc;
        case 0x4d6b0cu: goto label_4d6b0c;
        case 0x4d6b30u: goto label_4d6b30;
        case 0x4d6b48u: goto label_4d6b48;
        case 0x4d6b74u: goto label_4d6b74;
        case 0x4d6bdcu: goto label_4d6bdc;
        case 0x4d6c08u: goto label_4d6c08;
        case 0x4d6c20u: goto label_4d6c20;
        case 0x4d6c3cu: goto label_4d6c3c;
        case 0x4d6c60u: goto label_4d6c60;
        case 0x4d6c68u: goto label_4d6c68;
        case 0x4d6c8cu: goto label_4d6c8c;
        case 0x4d6cd4u: goto label_4d6cd4;
        case 0x4d6cdcu: goto label_4d6cdc;
        case 0x4d6cecu: goto label_4d6cec;
        case 0x4d6d04u: goto label_4d6d04;
        case 0x4d6d34u: goto label_4d6d34;
        case 0x4d6d44u: goto label_4d6d44;
        case 0x4d6d50u: goto label_4d6d50;
        case 0x4d6d60u: goto label_4d6d60;
        case 0x4d6d6cu: goto label_4d6d6c;
        case 0x4d6d8cu: goto label_4d6d8c;
        case 0x4d6da0u: goto label_4d6da0;
        case 0x4d6df0u: goto label_4d6df0;
        case 0x4d6e10u: goto label_4d6e10;
        case 0x4d6e2cu: goto label_4d6e2c;
        case 0x4d6e40u: goto label_4d6e40;
        default: break;
    }

    ctx->pc = 0x4d69b0u;

    // 0x4d69b0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x4d69b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x4d69b4: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x4d69b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x4d69b8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4d69b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d69bc: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x4d69bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x4d69c0: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x4d69c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x4d69c4: 0x26320150  addiu       $s2, $s1, 0x150
    ctx->pc = 0x4d69c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x4d69c8: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x4d69c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x4d69cc: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x4d69ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x4d69d0: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x4d69d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x4d69d4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x4d69d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x4d69d8: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4D69D8u;
    SET_GPR_U32(ctx, 31, 0x4D69E0u);
    ctx->pc = 0x4D69DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D69D8u;
    // 0x4d69dc: 0x26340400  addiu       $s4, $s1, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4D69D8u, 0x4D69E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D69E0u;
label_4d69e0:
    // 0x4d69e0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4d69e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4d69e4: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x4d69e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4d69e8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4d69e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4d69ec: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4d69ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4d69f0: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x4d69f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x4d69f4: 0x30844000  andi        $a0, $a0, 0x4000
    ctx->pc = 0x4d69f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16384);
    // 0x4d69f8: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x4d69f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x4d69fc: 0x6ba20047  ldl         $v0, 0x47($sp)
    ctx->pc = 0x4d69fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4d6a00: 0x6fa20040  ldr         $v0, 0x40($sp)
    ctx->pc = 0x4d6a00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4d6a04: 0xb3a20037  sdl         $v0, 0x37($sp)
    ctx->pc = 0x4d6a04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4d6a08: 0xb7a20030  sdr         $v0, 0x30($sp)
    ctx->pc = 0x4d6a08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4d6a0c: 0x14800110  bnez        $a0, . + 4 + (0x110 << 2)
    ctx->pc = 0x4D6A0Cu;
    {
        const bool branch_taken_0x4d6a0c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D6A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6A0Cu;
        // 0x4d6a10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6a0c) {
            ctx->pc = 0x4D6E50u;
            goto label_4d6e50;
        }
    }
    ctx->pc = 0x4D6A14u;
    // 0x4d6a14: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x4d6a14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4d6a18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4d6a18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6a1c: 0xc185dfc  jal         func_6177F0
    ctx->pc = 0x4D6A1Cu;
    SET_GPR_U32(ctx, 31, 0x4D6A24u);
    ctx->pc = 0x4D6A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6A1Cu;
    // 0x4d6a20: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6177F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6177F0u, 0x4D6A1Cu, 0x4D6A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6A24u;
label_4d6a24:
    // 0x4d6a24: 0x1440010a  bnez        $v0, . + 4 + (0x10A << 2)
    ctx->pc = 0x4D6A24u;
    {
        const bool branch_taken_0x4d6a24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D6A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6A24u;
        // 0x4d6a28: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6a24) {
            ctx->pc = 0x4D6E50u;
            goto label_4d6e50;
        }
    }
    ctx->pc = 0x4D6A2Cu;
    // 0x4d6a2c: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x4d6a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x4d6a30: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4d6a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4d6a34: 0x4410083  bgez        $v0, . + 4 + (0x83 << 2)
    ctx->pc = 0x4D6A34u;
    {
        const bool branch_taken_0x4d6a34 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x4D6A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6A34u;
        // 0x4d6a38: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6a34) {
            ctx->pc = 0x4D6C44u;
            goto label_4d6c44;
        }
    }
    ctx->pc = 0x4D6A3Cu;
    // 0x4d6a3c: 0x86220ba0  lh          $v0, 0xBA0($s1)
    ctx->pc = 0x4d6a3cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2976)));
    // 0x4d6a40: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x4d6a40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4d6a44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4d6a44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6a48: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x4d6a48u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4d6a4c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4D6A4Cu;
    SET_GPR_U32(ctx, 31, 0x4D6A54u);
    ctx->pc = 0x4D6A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6A4Cu;
    // 0x4d6a50: 0x102903  sra         $a1, $s0, 4 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4D6A4Cu, 0x4D6A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6A54u;
label_4d6a54:
    // 0x4d6a54: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x4d6a54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x4d6a58: 0x108143  sra         $s0, $s0, 5
    ctx->pc = 0x4d6a58u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 5));
    // 0x4d6a5c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x4d6a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4d6a60: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4d6a60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6a64: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4d6a64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4d6a68: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4d6a68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6a6c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x4d6a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x4d6a70: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4d6a70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6a74: 0xc1672a0  jal         func_59CA80
    ctx->pc = 0x4D6A74u;
    SET_GPR_U32(ctx, 31, 0x4D6A7Cu);
    ctx->pc = 0x4D6A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6A74u;
    // 0x4d6a78: 0xae430010  sw          $v1, 0x10($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA80u, 0x4D6A74u, 0x4D6A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6A7Cu;
label_4d6a7c:
    // 0x4d6a7c: 0x54400072  bnel        $v0, $zero, . + 4 + (0x72 << 2)
    ctx->pc = 0x4D6A7Cu;
    {
        const bool branch_taken_0x4d6a7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d6a7c) {
            ctx->pc = 0x4D6A80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D6A7Cu;
            // 0x4d6a80: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D6C48u;
            goto label_4d6c48;
        }
    }
    ctx->pc = 0x4D6A84u;
    // 0x4d6a84: 0x92450018  lbu         $a1, 0x18($s2)
    ctx->pc = 0x4d6a84u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x4d6a88: 0xc18357a  jal         func_60D5E8
    ctx->pc = 0x4D6A88u;
    SET_GPR_U32(ctx, 31, 0x4D6A90u);
    ctx->pc = 0x4D6A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6A88u;
    // 0x4d6a8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60D5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60D5E8u, 0x4D6A88u, 0x4D6A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6A90u;
label_4d6a90:
    // 0x4d6a90: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4d6a90u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6a94: 0x2a620002  slti        $v0, $s3, 0x2
    ctx->pc = 0x4d6a94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x4d6a98: 0x5440004b  bnel        $v0, $zero, . + 4 + (0x4B << 2)
    ctx->pc = 0x4D6A98u;
    {
        const bool branch_taken_0x4d6a98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d6a98) {
            ctx->pc = 0x4D6A9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D6A98u;
            // 0x4d6a9c: 0x8e230400  lw          $v1, 0x400($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D6BC8u;
            goto label_4d6bc8;
        }
    }
    ctx->pc = 0x4D6AA0u;
    // 0x4d6aa0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4d6aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4d6aa4: 0x12620037  beq         $s3, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x4D6AA4u;
    {
        const bool branch_taken_0x4d6aa4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x4D6AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6AA4u;
        // 0x4d6aa8: 0xc7a00034  lwc1        $f0, 0x34($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6aa4) {
            ctx->pc = 0x4D6B84u;
            goto label_4d6b84;
        }
    }
    ctx->pc = 0x4D6AACu;
    // 0x4d6aac: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4d6aacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4d6ab0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d6ab0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d6ab4: 0x96220ba0  lhu         $v0, 0xBA0($s1)
    ctx->pc = 0x4d6ab4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2976)));
    // 0x4d6ab8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4d6ab8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4d6abc: 0xc62201b4  lwc1        $f2, 0x1B4($s1)
    ctx->pc = 0x4d6abcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4d6ac0: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x4d6ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x4d6ac4: 0x8e230400  lw          $v1, 0x400($s1)
    ctx->pc = 0x4d6ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
    // 0x4d6ac8: 0x284c3  sra         $s0, $v0, 19
    ctx->pc = 0x4d6ac8u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 19));
    // 0x4d6acc: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4d6accu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d6ad0: 0x38630004  xori        $v1, $v1, 0x4
    ctx->pc = 0x4d6ad0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)4);
    // 0x4d6ad4: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x4d6ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x4d6ad8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4D6AD8u;
    {
        const bool branch_taken_0x4d6ad8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D6ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6AD8u;
        // 0x4d6adc: 0x43800a  movz        $s0, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6ad8) {
            ctx->pc = 0x4D6AE4u;
            goto label_4d6ae4;
        }
    }
    ctx->pc = 0x4D6AE0u;
    // 0x4d6ae0: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x4d6ae0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_4d6ae4:
    // 0x4d6ae4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4D6AE4u;
    SET_GPR_U32(ctx, 31, 0x4D6AECu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4D6AE4u, 0x4D6AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6AECu;
label_4d6aec:
    // 0x4d6aec: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4D6AECu;
    SET_GPR_U32(ctx, 31, 0x4D6AF4u);
    ctx->pc = 0x4D6AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6AECu;
    // 0x4d6af0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4D6AECu, 0x4D6AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6AF4u;
label_4d6af4:
    // 0x4d6af4: 0xc16db44  jal         func_5B6D10
    ctx->pc = 0x4D6AF4u;
    SET_GPR_U32(ctx, 31, 0x4D6AFCu);
    ctx->pc = 0x4D6AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6AF4u;
    // 0x4d6af8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6D10u, 0x4D6AF4u, 0x4D6AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6AFCu;
label_4d6afc:
    // 0x4d6afc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4D6AFCu;
    {
        const bool branch_taken_0x4d6afc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D6B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6AFCu;
        // 0x4d6b00: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6afc) {
            ctx->pc = 0x4D6B28u;
            goto label_4d6b28;
        }
    }
    ctx->pc = 0x4D6B04u;
    // 0x4d6b04: 0xc186736  jal         func_619CD8
    ctx->pc = 0x4D6B04u;
    SET_GPR_U32(ctx, 31, 0x4D6B0Cu);
    ctx->pc = 0x4D6B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6B04u;
    // 0x4d6b08: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CD8u, 0x4D6B04u, 0x4D6B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6B0Cu;
label_4d6b0c:
    // 0x4d6b0c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4d6b0cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6b10: 0x2c620004  sltiu       $v0, $v1, 0x4
    ctx->pc = 0x4d6b10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x4d6b14: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4D6B14u;
    {
        const bool branch_taken_0x4d6b14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D6B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6B14u;
        // 0x4d6b18: 0x2c630002  sltiu       $v1, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6b14) {
            ctx->pc = 0x4D6B24u;
            goto label_4d6b24;
        }
    }
    ctx->pc = 0x4D6B1Cu;
    // 0x4d6b1c: 0x101042  srl         $v0, $s0, 1
    ctx->pc = 0x4d6b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x4d6b20: 0x43800a  movz        $s0, $v0, $v1
    ctx->pc = 0x4d6b20u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_4d6b24:
    // 0x4d6b24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4d6b24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d6b28:
    // 0x4d6b28: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4D6B28u;
    SET_GPR_U32(ctx, 31, 0x4D6B30u);
    ctx->pc = 0x4D6B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6B28u;
    // 0x4d6b2c: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4D6B28u, 0x4D6B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6B30u;
label_4d6b30:
    // 0x4d6b30: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x4d6b30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x4d6b34: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x4D6B34u;
    {
        const bool branch_taken_0x4d6b34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D6B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6B34u;
        // 0x4d6b38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6b34) {
            ctx->pc = 0x4D6C44u;
            goto label_4d6c44;
        }
    }
    ctx->pc = 0x4D6B3Cu;
    // 0x4d6b3c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4d6b3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6b40: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4D6B40u;
    SET_GPR_U32(ctx, 31, 0x4D6B48u);
    ctx->pc = 0x4D6B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6B40u;
    // 0x4d6b44: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4D6B40u, 0x4D6B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6B48u;
label_4d6b48:
    // 0x4d6b48: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4d6b48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4d6b4c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x4d6b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4d6b50: 0x1662000a  bne         $s3, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4D6B50u;
    {
        const bool branch_taken_0x4d6b50 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D6B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6B50u;
        // 0x4d6b54: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6b50) {
            ctx->pc = 0x4D6B7Cu;
            goto label_4d6b7c;
        }
    }
    ctx->pc = 0x4D6B58u;
    // 0x4d6b58: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x4d6b58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4d6b5c: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4d6b5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4d6b60: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4d6b60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6b64: 0xa3b00002  sb          $s0, 0x2($sp)
    ctx->pc = 0x4d6b64u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 16));
    // 0x4d6b68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4d6b68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6b6c: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x4D6B6Cu;
    SET_GPR_U32(ctx, 31, 0x4D6B74u);
    ctx->pc = 0x4D6B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6B6Cu;
    // 0x4d6b70: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x4D6B6Cu, 0x4D6B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6B74u;
label_4d6b74:
    // 0x4d6b74: 0x100000b5  b           . + 4 + (0xB5 << 2)
    ctx->pc = 0x4D6B74u;
    {
        const bool branch_taken_0x4d6b74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D6B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6B74u;
        // 0x4d6b78: 0xa2500018  sb          $s0, 0x18($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 24), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6b74) {
            ctx->pc = 0x4D6E4Cu;
            goto label_4d6e4c;
        }
    }
    ctx->pc = 0x4D6B7Cu;
label_4d6b7c:
    // 0x4d6b7c: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x4D6B7Cu;
    {
        const bool branch_taken_0x4d6b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D6B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6B7Cu;
        // 0x4d6b80: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6b7c) {
            ctx->pc = 0x4D6C2Cu;
            goto label_4d6c2c;
        }
    }
    ctx->pc = 0x4D6B84u;
label_4d6b84:
    // 0x4d6b84: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4d6b84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4d6b88: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d6b88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d6b8c: 0x96220ba0  lhu         $v0, 0xBA0($s1)
    ctx->pc = 0x4d6b8cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2976)));
    // 0x4d6b90: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4d6b90u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4d6b94: 0xc62201b4  lwc1        $f2, 0x1B4($s1)
    ctx->pc = 0x4d6b94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4d6b98: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x4d6b98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x4d6b9c: 0x8e230400  lw          $v1, 0x400($s1)
    ctx->pc = 0x4d6b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
    // 0x4d6ba0: 0x284c3  sra         $s0, $v0, 19
    ctx->pc = 0x4d6ba0u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 19));
    // 0x4d6ba4: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4d6ba4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d6ba8: 0x38630004  xori        $v1, $v1, 0x4
    ctx->pc = 0x4d6ba8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)4);
    // 0x4d6bac: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x4d6bacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x4d6bb0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4D6BB0u;
    {
        const bool branch_taken_0x4d6bb0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D6BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6BB0u;
        // 0x4d6bb4: 0x43800a  movz        $s0, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6bb0) {
            ctx->pc = 0x4D6BBCu;
            goto label_4d6bbc;
        }
    }
    ctx->pc = 0x4D6BB8u;
    // 0x4d6bb8: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x4d6bb8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_4d6bbc:
    // 0x4d6bbc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4d6bbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6bc0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x4D6BC0u;
    {
        const bool branch_taken_0x4d6bc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D6BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6BC0u;
        // 0x4d6bc4: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6bc0) {
            ctx->pc = 0x4D6C00u;
            goto label_4d6c00;
        }
    }
    ctx->pc = 0x4D6BC8u;
label_4d6bc8:
    // 0x4d6bc8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4d6bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4d6bcc: 0x1462001e  bne         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x4D6BCCu;
    {
        const bool branch_taken_0x4d6bcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D6BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6BCCu;
        // 0x4d6bd0: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6bcc) {
            ctx->pc = 0x4D6C48u;
            goto label_4d6c48;
        }
    }
    ctx->pc = 0x4D6BD4u;
    // 0x4d6bd4: 0xc14df20  jal         func_537C80
    ctx->pc = 0x4D6BD4u;
    SET_GPR_U32(ctx, 31, 0x4D6BDCu);
    ctx->pc = 0x4D6BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6BD4u;
    // 0x4d6bd8: 0x26240404  addiu       $a0, $s1, 0x404 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x4D6BD4u, 0x4D6BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6BDCu;
label_4d6bdc:
    // 0x4d6bdc: 0x8c430414  lw          $v1, 0x414($v0)
    ctx->pc = 0x4d6bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1044)));
    // 0x4d6be0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4d6be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4d6be4: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x4D6BE4u;
    {
        const bool branch_taken_0x4d6be4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D6BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6BE4u;
        // 0x4d6be8: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6be4) {
            ctx->pc = 0x4D6C48u;
            goto label_4d6c48;
        }
    }
    ctx->pc = 0x4D6BECu;
    // 0x4d6bec: 0x96220ba0  lhu         $v0, 0xBA0($s1)
    ctx->pc = 0x4d6becu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2976)));
    // 0x4d6bf0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4d6bf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6bf4: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x4d6bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x4d6bf8: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x4d6bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x4d6bfc: 0x28483  sra         $s0, $v0, 18
    ctx->pc = 0x4d6bfcu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 18));
label_4d6c00:
    // 0x4d6c00: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4D6C00u;
    SET_GPR_U32(ctx, 31, 0x4D6C08u);
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4D6C00u, 0x4D6C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6C08u;
label_4d6c08:
    // 0x4d6c08: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x4d6c08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x4d6c0c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4D6C0Cu;
    {
        const bool branch_taken_0x4d6c0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D6C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6C0Cu;
        // 0x4d6c10: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6c0c) {
            ctx->pc = 0x4D6C44u;
            goto label_4d6c44;
        }
    }
    ctx->pc = 0x4D6C14u;
    // 0x4d6c14: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4d6c14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6c18: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4D6C18u;
    SET_GPR_U32(ctx, 31, 0x4D6C20u);
    ctx->pc = 0x4D6C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6C18u;
    // 0x4d6c1c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4D6C18u, 0x4D6C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6C20u;
label_4d6c20:
    // 0x4d6c20: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4d6c20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4d6c24: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4d6c24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4d6c28: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4d6c28u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
label_4d6c2c:
    // 0x4d6c2c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4d6c2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6c30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4d6c30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6c34: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4D6C34u;
    SET_GPR_U32(ctx, 31, 0x4D6C3Cu);
    ctx->pc = 0x4D6C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6C34u;
    // 0x4d6c38: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4D6C34u, 0x4D6C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6C3Cu;
label_4d6c3c:
    // 0x4d6c3c: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x4D6C3Cu;
    {
        const bool branch_taken_0x4d6c3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D6C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6C3Cu;
        // 0x4d6c40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6c3c) {
            ctx->pc = 0x4D6E50u;
            goto label_4d6e50;
        }
    }
    ctx->pc = 0x4D6C44u;
label_4d6c44:
    // 0x4d6c44: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x4d6c44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_4d6c48:
    // 0x4d6c48: 0x262501b0  addiu       $a1, $s1, 0x1B0
    ctx->pc = 0x4d6c48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4d6c4c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x4d6c4cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6c50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4d6c50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6c54: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4d6c54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6c58: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4D6C58u;
    SET_GPR_U32(ctx, 31, 0x4D6C60u);
    ctx->pc = 0x4D6C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6C58u;
    // 0x4d6c5c: 0x200a82d  daddu       $s5, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D6C58u, 0x4D6C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6C60u;
label_4d6c60:
    // 0x4d6c60: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4D6C60u;
    SET_GPR_U32(ctx, 31, 0x4D6C68u);
    ctx->pc = 0x4D6C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6C60u;
    // 0x4d6c64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4D6C60u, 0x4D6C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6C68u;
label_4d6c68:
    // 0x4d6c68: 0xc6410008  lwc1        $f1, 0x8($s2)
    ctx->pc = 0x4d6c68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d6c6c: 0x46010842  mul.s       $f1, $f1, $f1
    ctx->pc = 0x4d6c6cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[1]);
    // 0x4d6c70: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d6c70u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d6c74: 0x0  nop
    ctx->pc = 0x4d6c74u;
    // NOP
    // 0x4d6c78: 0x45010075  bc1t        . + 4 + (0x75 << 2)
    ctx->pc = 0x4D6C78u;
    {
        const bool branch_taken_0x4d6c78 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D6C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6C78u;
        // 0x4d6c7c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6c78) {
            ctx->pc = 0x4D6E50u;
            goto label_4d6e50;
        }
    }
    ctx->pc = 0x4D6C80u;
    // 0x4d6c80: 0x8e2401c8  lw          $a0, 0x1C8($s1)
    ctx->pc = 0x4d6c80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4d6c84: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D6C84u;
    SET_GPR_U32(ctx, 31, 0x4D6C8Cu);
    ctx->pc = 0x4D6C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6C84u;
    // 0x4d6c88: 0x8e45000c  lw          $a1, 0xC($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D6C84u, 0x4D6C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6C8Cu;
label_4d6c8c:
    // 0x4d6c8c: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x4d6c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x4d6c90: 0x3463c71b  ori         $v1, $v1, 0xC71B
    ctx->pc = 0x4d6c90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50971);
    // 0x4d6c94: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d6c94u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d6c98: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4D6C98u;
    {
        const bool branch_taken_0x4d6c98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d6c98) {
            ctx->pc = 0x4D6C9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D6C98u;
            // 0x4d6c9c: 0xa2200215  sb          $zero, 0x215($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 533), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D6CACu;
            goto label_4d6cac;
        }
    }
    ctx->pc = 0x4D6CA0u;
    // 0x4d6ca0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4d6ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4d6ca4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4D6CA4u;
    {
        const bool branch_taken_0x4d6ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D6CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6CA4u;
        // 0x4d6ca8: 0xa2220215  sb          $v0, 0x215($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 533), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6ca4) {
            ctx->pc = 0x4D6CB0u;
            goto label_4d6cb0;
        }
    }
    ctx->pc = 0x4D6CACu;
label_4d6cac:
    // 0x4d6cac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4d6cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4d6cb0:
    // 0x4d6cb0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4d6cb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4d6cb4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4d6cb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4d6cb8: 0xa2220214  sb          $v0, 0x214($s1)
    ctx->pc = 0x4d6cb8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4d6cbc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4d6cbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6cc0: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4d6cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4d6cc4: 0xae220210  sw          $v0, 0x210($s1)
    ctx->pc = 0x4d6cc4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 2));
    // 0x4d6cc8: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x4d6cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4d6ccc: 0xc185eee  jal         func_617BB8
    ctx->pc = 0x4D6CCCu;
    SET_GPR_U32(ctx, 31, 0x4D6CD4u);
    ctx->pc = 0x4D6CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6CCCu;
    // 0x4d6cd0: 0xae23020c  sw          $v1, 0x20C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617BB8u, 0x4D6CCCu, 0x4D6CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6CD4u;
label_4d6cd4:
    // 0x4d6cd4: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4D6CD4u;
    SET_GPR_U32(ctx, 31, 0x4D6CDCu);
    ctx->pc = 0x4D6CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6CD4u;
    // 0x4d6cd8: 0xe6200208  swc1        $f0, 0x208($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4D6CD4u, 0x4D6CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6CDCu;
label_4d6cdc:
    // 0x4d6cdc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4d6cdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6ce0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4d6ce0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6ce4: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4D6CE4u;
    SET_GPR_U32(ctx, 31, 0x4D6CECu);
    ctx->pc = 0x4D6CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6CE4u;
    // 0x4d6ce8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4D6CE4u, 0x4D6CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6CECu;
label_4d6cec:
    // 0x4d6cec: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4d6cecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4d6cf0: 0x5443002e  bnel        $v0, $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x4D6CF0u;
    {
        const bool branch_taken_0x4d6cf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4d6cf0) {
            ctx->pc = 0x4D6CF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D6CF0u;
            // 0x4d6cf4: 0x8e420014  lw          $v0, 0x14($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D6DACu;
            goto label_4d6dac;
        }
    }
    ctx->pc = 0x4D6CF8u;
    // 0x4d6cf8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4d6cf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6cfc: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4D6CFCu;
    SET_GPR_U32(ctx, 31, 0x4D6D04u);
    ctx->pc = 0x4D6D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6CFCu;
    // 0x4d6d00: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4D6CFCu, 0x4D6D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6D04u;
label_4d6d04:
    // 0x4d6d04: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x4d6d04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d6d08: 0x3c014053  lui         $at, 0x4053
    ctx->pc = 0x4d6d08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16467 << 16));
    // 0x4d6d0c: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x4d6d0cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x4d6d10: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d6d10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d6d14: 0x0  nop
    ctx->pc = 0x4d6d14u;
    // NOP
    // 0x4d6d18: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d6d18u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d6d1c: 0x0  nop
    ctx->pc = 0x4d6d1cu;
    // NOP
    // 0x4d6d20: 0x45020022  bc1fl       . + 4 + (0x22 << 2)
    ctx->pc = 0x4D6D20u;
    {
        const bool branch_taken_0x4d6d20 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d6d20) {
            ctx->pc = 0x4D6D24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D6D20u;
            // 0x4d6d24: 0x8e420014  lw          $v0, 0x14($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D6DACu;
            goto label_4d6dac;
        }
    }
    ctx->pc = 0x4D6D28u;
    // 0x4d6d28: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x4d6d28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4d6d2c: 0xc147552  jal         func_51D548
    ctx->pc = 0x4D6D2Cu;
    SET_GPR_U32(ctx, 31, 0x4D6D34u);
    ctx->pc = 0x4D6D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6D2Cu;
    // 0x4d6d30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D548u, 0x4D6D2Cu, 0x4D6D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6D34u;
label_4d6d34:
    // 0x4d6d34: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4d6d34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6d38: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4d6d38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6d3c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4D6D3Cu;
    SET_GPR_U32(ctx, 31, 0x4D6D44u);
    ctx->pc = 0x4D6D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6D3Cu;
    // 0x4d6d40: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D6D3Cu, 0x4D6D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6D44u;
label_4d6d44:
    // 0x4d6d44: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x4d6d44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4d6d48: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D6D48u;
    SET_GPR_U32(ctx, 31, 0x4D6D50u);
    ctx->pc = 0x4D6D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6D48u;
    // 0x4d6d4c: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D6D48u, 0x4D6D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6D50u;
label_4d6d50:
    // 0x4d6d50: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x4d6d50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4d6d54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4d6d54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6d58: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D6D58u;
    SET_GPR_U32(ctx, 31, 0x4D6D60u);
    ctx->pc = 0x4D6D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6D58u;
    // 0x4d6d5c: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D6D58u, 0x4D6D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6D60u;
label_4d6d60:
    // 0x4d6d60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4d6d60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6d64: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D6D64u;
    SET_GPR_U32(ctx, 31, 0x4D6D6Cu);
    ctx->pc = 0x4D6D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6D64u;
    // 0x4d6d68: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D6D64u, 0x4D6D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6D6Cu;
label_4d6d6c:
    // 0x4d6d6c: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x4d6d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x4d6d70: 0x34635554  ori         $v1, $v1, 0x5554
    ctx->pc = 0x4d6d70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21844);
    // 0x4d6d74: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d6d74u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d6d78: 0x5460000c  bnel        $v1, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x4D6D78u;
    {
        const bool branch_taken_0x4d6d78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d6d78) {
            ctx->pc = 0x4D6D7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D6D78u;
            // 0x4d6d7c: 0x8e420014  lw          $v0, 0x14($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D6DACu;
            goto label_4d6dac;
        }
    }
    ctx->pc = 0x4D6D80u;
    // 0x4d6d80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4d6d80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6d84: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4D6D84u;
    SET_GPR_U32(ctx, 31, 0x4D6D8Cu);
    ctx->pc = 0x4D6D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6D84u;
    // 0x4d6d88: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4D6D84u, 0x4D6D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6D8Cu;
label_4d6d8c:
    // 0x4d6d8c: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x4d6d8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4d6d90: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4D6D90u;
    {
        const bool branch_taken_0x4d6d90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D6D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6D90u;
        // 0x4d6d94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6d90) {
            ctx->pc = 0x4D6DA8u;
            goto label_4d6da8;
        }
    }
    ctx->pc = 0x4D6D98u;
    // 0x4d6d98: 0xc12fbcc  jal         func_4BEF30
    ctx->pc = 0x4D6D98u;
    SET_GPR_U32(ctx, 31, 0x4D6DA0u);
    ctx->pc = 0x4D6D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6D98u;
    // 0x4d6d9c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BEF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BEF30u, 0x4D6D98u, 0x4D6DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6DA0u;
label_4d6da0:
    // 0x4d6da0: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x4D6DA0u;
    {
        const bool branch_taken_0x4d6da0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D6DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6DA0u;
        // 0x4d6da4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6da0) {
            ctx->pc = 0x4D6E50u;
            goto label_4d6e50;
        }
    }
    ctx->pc = 0x4D6DA8u;
label_4d6da8:
    // 0x4d6da8: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x4d6da8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_4d6dac:
    // 0x4d6dac: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4d6dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4d6db0: 0x1c400026  bgtz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x4D6DB0u;
    {
        const bool branch_taken_0x4d6db0 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x4D6DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6DB0u;
        // 0x4d6db4: 0xae420014  sw          $v0, 0x14($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6db0) {
            ctx->pc = 0x4D6E4Cu;
            goto label_4d6e4c;
        }
    }
    ctx->pc = 0x4D6DB8u;
    // 0x4d6db8: 0x86220ba0  lh          $v0, 0xBA0($s1)
    ctx->pc = 0x4d6db8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2976)));
    // 0x4d6dbc: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x4d6dbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4d6dc0: 0x86230bb0  lh          $v1, 0xBB0($s1)
    ctx->pc = 0x4d6dc0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2992)));
    // 0x4d6dc4: 0x2407001f  addiu       $a3, $zero, 0x1F
    ctx->pc = 0x4d6dc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x4d6dc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4d6dc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6dcc: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x4d6dccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x4d6dd0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4d6dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4d6dd4: 0xc3302a  slt         $a2, $a2, $v1
    ctx->pc = 0x4d6dd4u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4d6dd8: 0x2462001f  addiu       $v0, $v1, 0x1F
    ctx->pc = 0x4d6dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 31));
    // 0x4d6ddc: 0x66100b  movn        $v0, $v1, $a2
    ctx->pc = 0x4d6ddcu;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x4d6de0: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x4d6de0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x4d6de4: 0xe23823  subu        $a3, $a3, $v0
    ctx->pc = 0x4d6de4u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x4d6de8: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4D6DE8u;
    SET_GPR_U32(ctx, 31, 0x4D6DF0u);
    ctx->pc = 0x4D6DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6DE8u;
    // 0x4d6dec: 0xae470014  sw          $a3, 0x14($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4D6DE8u, 0x4D6DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6DF0u;
label_4d6df0:
    // 0x4d6df0: 0x2c420023  sltiu       $v0, $v0, 0x23
    ctx->pc = 0x4d6df0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)35) ? 1 : 0);
    // 0x4d6df4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4D6DF4u;
    {
        const bool branch_taken_0x4d6df4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D6DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6DF4u;
        // 0x4d6df8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6df4) {
            ctx->pc = 0x4D6E34u;
            goto label_4d6e34;
        }
    }
    ctx->pc = 0x4D6DFCu;
    // 0x4d6dfc: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x4d6dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x4d6e00: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4D6E00u;
    {
        const bool branch_taken_0x4d6e00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D6E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6E00u;
        // 0x4d6e04: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6e00) {
            ctx->pc = 0x4D6E50u;
            goto label_4d6e50;
        }
    }
    ctx->pc = 0x4D6E08u;
    // 0x4d6e08: 0xc14df20  jal         func_537C80
    ctx->pc = 0x4D6E08u;
    SET_GPR_U32(ctx, 31, 0x4D6E10u);
    ctx->pc = 0x4D6E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6E08u;
    // 0x4d6e0c: 0x26840004  addiu       $a0, $s4, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x4D6E08u, 0x4D6E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6E10u;
label_4d6e10:
    // 0x4d6e10: 0x8e830014  lw          $v1, 0x14($s4)
    ctx->pc = 0x4d6e10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x4d6e14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4d6e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4d6e18: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4D6E18u;
    {
        const bool branch_taken_0x4d6e18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D6E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6E18u;
        // 0x4d6e1c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6e18) {
            ctx->pc = 0x4D6E50u;
            goto label_4d6e50;
        }
    }
    ctx->pc = 0x4D6E20u;
    // 0x4d6e20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4d6e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6e24: 0xc133c36  jal         func_4CF0D8
    ctx->pc = 0x4D6E24u;
    SET_GPR_U32(ctx, 31, 0x4D6E2Cu);
    ctx->pc = 0x4D6E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6E24u;
    // 0x4d6e28: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CF0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CF0D8u, 0x4D6E24u, 0x4D6E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6E2Cu;
label_4d6e2c:
    // 0x4d6e2c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4D6E2Cu;
    {
        const bool branch_taken_0x4d6e2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D6E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6E2Cu;
        // 0x4d6e30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6e2c) {
            ctx->pc = 0x4D6E50u;
            goto label_4d6e50;
        }
    }
    ctx->pc = 0x4D6E34u;
label_4d6e34:
    // 0x4d6e34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4d6e34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6e38: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4D6E38u;
    SET_GPR_U32(ctx, 31, 0x4D6E40u);
    ctx->pc = 0x4D6E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6E38u;
    // 0x4d6e3c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4D6E38u, 0x4D6E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6E40u;
label_4d6e40:
    // 0x4d6e40: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x4d6e40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x4d6e44: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4d6e44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4d6e48: 0xae430014  sw          $v1, 0x14($s2)
    ctx->pc = 0x4d6e48u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 3));
label_4d6e4c:
    // 0x4d6e4c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4d6e4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d6e50:
    // 0x4d6e50: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x4d6e50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4d6e54: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x4d6e54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4d6e58: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x4d6e58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4d6e5c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x4d6e5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4d6e60: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x4d6e60u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4d6e64: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x4d6e64u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4d6e68: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x4d6e68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4d6e6c: 0x3e00008  jr          $ra
    ctx->pc = 0x4D6E6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D6E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6E6Cu;
        // 0x4d6e70: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D6E6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D6E74u;
}
