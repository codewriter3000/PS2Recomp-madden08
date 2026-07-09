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

// Function: sub_0073E078
// Address: 0x73e078 - 0x73e420
void sub_0073E078_0x73e078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0073E078_0x73e078");
#endif

    switch (ctx->pc) {
        case 0x73e0c0u: goto label_73e0c0;
        case 0x73e0c8u: goto label_73e0c8;
        case 0x73e100u: goto label_73e100;
        case 0x73e110u: goto label_73e110;
        case 0x73e118u: goto label_73e118;
        case 0x73e1e8u: goto label_73e1e8;
        case 0x73e1f8u: goto label_73e1f8;
        case 0x73e224u: goto label_73e224;
        case 0x73e258u: goto label_73e258;
        case 0x73e2c4u: goto label_73e2c4;
        case 0x73e2d0u: goto label_73e2d0;
        case 0x73e2d8u: goto label_73e2d8;
        case 0x73e2f8u: goto label_73e2f8;
        case 0x73e310u: goto label_73e310;
        case 0x73e328u: goto label_73e328;
        case 0x73e344u: goto label_73e344;
        default: break;
    }

    ctx->pc = 0x73e078u;

    // 0x73e078: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x73e078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x73e07c: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x73e07cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x73e080: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x73e080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x73e084: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x73e084u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73e088: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x73e088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x73e08c: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x73e08cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x73e090: 0x24110008  addiu       $s1, $zero, 0x8
    ctx->pc = 0x73e090u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x73e094: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x73e094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x73e098: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x73e098u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73e09c: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x73e09cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x73e0a0: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x73e0a0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73e0a4: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x73e0a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x73e0a8: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x73e0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x73e0ac: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x73e0acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x73e0b0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x73e0b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x73e0b4: 0xe7b400e0  swc1        $f20, 0xE0($sp)
    ctx->pc = 0x73e0b4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x73e0b8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x73E0B8u;
    SET_GPR_U32(ctx, 31, 0x73E0C0u);
    ctx->pc = 0x73E0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73E0B8u;
    // 0x73e0bc: 0xafa40034  sw          $a0, 0x34($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x73E0B8u, 0x73E0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73E0C0u;
label_73e0c0:
    // 0x73e0c0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x73E0C0u;
    SET_GPR_U32(ctx, 31, 0x73E0C8u);
    ctx->pc = 0x73E0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73E0C0u;
    // 0x73e0c4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x73E0C0u, 0x73E0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73E0C8u;
label_73e0c8:
    // 0x73e0c8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x73e0c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x73e0cc: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x73e0ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x73e0d0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x73e0d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x73e0d4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x73e0d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x73e0d8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x73e0d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x73e0dc: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x73e0dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x73e0e0: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x73e0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x73e0e4: 0x504000c1  beql        $v0, $zero, . + 4 + (0xC1 << 2)
    ctx->pc = 0x73E0E4u;
    {
        const bool branch_taken_0x73e0e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x73e0e4) {
            ctx->pc = 0x73E0E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73E0E4u;
            // 0x73e0e8: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73E3ECu;
            goto label_73e3ec;
        }
    }
    ctx->pc = 0x73E0ECu;
    // 0x73e0ec: 0x12e000be  beqz        $s7, . + 4 + (0xBE << 2)
    ctx->pc = 0x73E0ECu;
    {
        const bool branch_taken_0x73e0ec = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E0ECu;
        // 0x73e0f0: 0x320400ff  andi        $a0, $s0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e0ec) {
            ctx->pc = 0x73E3E8u;
            goto label_73e3e8;
        }
    }
    ctx->pc = 0x73E0F4u;
    // 0x73e0f4: 0xaee00000  sw          $zero, 0x0($s7)
    ctx->pc = 0x73e0f4u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
    // 0x73e0f8: 0xc1cf908  jal         func_73E420
    ctx->pc = 0x73E0F8u;
    SET_GPR_U32(ctx, 31, 0x73E100u);
    ctx->pc = 0x73E0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73E0F8u;
    // 0x73e0fc: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73E420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73E420u, 0x73E0F8u, 0x73E100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73E100u;
label_73e100:
    // 0x73e100: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x73e100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x73e104: 0x38420045  xori        $v0, $v0, 0x45
    ctx->pc = 0x73e104u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)69);
    // 0x73e108: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x73E108u;
    SET_GPR_U32(ctx, 31, 0x73E110u);
    ctx->pc = 0x73E10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73E108u;
    // 0x73e10c: 0x62880a  movz        $s1, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x73E108u, 0x73E110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73E110u;
label_73e110:
    // 0x73e110: 0xc1cf908  jal         func_73E420
    ctx->pc = 0x73E110u;
    SET_GPR_U32(ctx, 31, 0x73E118u);
    ctx->pc = 0x73E114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73E110u;
    // 0x73e114: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73E420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73E420u, 0x73E110u, 0x73E118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73E118u;
label_73e118:
    // 0x73e118: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x73e118u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73e11c: 0x2402009d  addiu       $v0, $zero, 0x9D
    ctx->pc = 0x73e11cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 157));
    // 0x73e120: 0x10620028  beq         $v1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x73E120u;
    {
        const bool branch_taken_0x73e120 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x73E124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E120u;
        // 0x73e124: 0x2862009e  slti        $v0, $v1, 0x9E (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)158) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e120) {
            ctx->pc = 0x73E1C4u;
            goto label_73e1c4;
        }
    }
    ctx->pc = 0x73E128u;
    // 0x73e128: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x73E128u;
    {
        const bool branch_taken_0x73e128 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E128u;
        // 0x73e12c: 0x24020025  addiu       $v0, $zero, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e128) {
            ctx->pc = 0x73E16Cu;
            goto label_73e16c;
        }
    }
    ctx->pc = 0x73E130u;
    // 0x73e130: 0x10620024  beq         $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x73E130u;
    {
        const bool branch_taken_0x73e130 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x73E134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E130u;
        // 0x73e134: 0x28620026  slti        $v0, $v1, 0x26 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)38) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e130) {
            ctx->pc = 0x73E1C4u;
            goto label_73e1c4;
        }
    }
    ctx->pc = 0x73E138u;
    // 0x73e138: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x73E138u;
    {
        const bool branch_taken_0x73e138 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E138u;
        // 0x73e13c: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e138) {
            ctx->pc = 0x73E150u;
            goto label_73e150;
        }
    }
    ctx->pc = 0x73E140u;
    // 0x73e140: 0x50620023  beql        $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x73E140u;
    {
        const bool branch_taken_0x73e140 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x73e140) {
            ctx->pc = 0x73E144u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73E140u;
            // 0x73e144: 0x36310020  ori         $s1, $s1, 0x20 (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)32);
            ctx->in_delay_slot = false;
            ctx->pc = 0x73E1D0u;
            goto label_73e1d0;
        }
    }
    ctx->pc = 0x73E148u;
    // 0x73e148: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x73E148u;
    {
        const bool branch_taken_0x73e148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E148u;
        // 0x73e14c: 0x36310010  ori         $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e148) {
            ctx->pc = 0x73E1D0u;
            goto label_73e1d0;
        }
    }
    ctx->pc = 0x73E150u;
label_73e150:
    // 0x73e150: 0x24020027  addiu       $v0, $zero, 0x27
    ctx->pc = 0x73e150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x73e154: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x73E154u;
    {
        const bool branch_taken_0x73e154 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x73E158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E154u;
        // 0x73e158: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e154) {
            ctx->pc = 0x73E1B4u;
            goto label_73e1b4;
        }
    }
    ctx->pc = 0x73E15Cu;
    // 0x73e15c: 0x5062001c  beql        $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x73E15Cu;
    {
        const bool branch_taken_0x73e15c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x73e15c) {
            ctx->pc = 0x73E160u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73E15Cu;
            // 0x73e160: 0x36310020  ori         $s1, $s1, 0x20 (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)32);
            ctx->in_delay_slot = false;
            ctx->pc = 0x73E1D0u;
            goto label_73e1d0;
        }
    }
    ctx->pc = 0x73E164u;
    // 0x73e164: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x73E164u;
    {
        const bool branch_taken_0x73e164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E164u;
        // 0x73e168: 0x36310010  ori         $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e164) {
            ctx->pc = 0x73E1D0u;
            goto label_73e1d0;
        }
    }
    ctx->pc = 0x73E16Cu;
label_73e16c:
    // 0x73e16c: 0x240200af  addiu       $v0, $zero, 0xAF
    ctx->pc = 0x73e16cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    // 0x73e170: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x73E170u;
    {
        const bool branch_taken_0x73e170 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x73E174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E170u;
        // 0x73e174: 0x286200b0  slti        $v0, $v1, 0xB0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)176) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e170) {
            ctx->pc = 0x73E1C4u;
            goto label_73e1c4;
        }
    }
    ctx->pc = 0x73E178u;
    // 0x73e178: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x73E178u;
    {
        const bool branch_taken_0x73e178 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E178u;
        // 0x73e17c: 0x286200a3  slti        $v0, $v1, 0xA3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)163) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e178) {
            ctx->pc = 0x73E198u;
            goto label_73e198;
        }
    }
    ctx->pc = 0x73E180u;
    // 0x73e180: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x73E180u;
    {
        const bool branch_taken_0x73e180 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E180u;
        // 0x73e184: 0x286200a0  slti        $v0, $v1, 0xA0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)160) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e180) {
            ctx->pc = 0x73E1CCu;
            goto label_73e1cc;
        }
    }
    ctx->pc = 0x73E188u;
    // 0x73e188: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x73E188u;
    {
        const bool branch_taken_0x73e188 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x73e188) {
            ctx->pc = 0x73E18Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73E188u;
            // 0x73e18c: 0x36310010  ori         $s1, $s1, 0x10 (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)16);
            ctx->in_delay_slot = false;
            ctx->pc = 0x73E1D0u;
            goto label_73e1d0;
        }
    }
    ctx->pc = 0x73E190u;
    // 0x73e190: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x73E190u;
    {
        const bool branch_taken_0x73e190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E190u;
        // 0x73e194: 0x36310004  ori         $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e190) {
            ctx->pc = 0x73E1D0u;
            goto label_73e1d0;
        }
    }
    ctx->pc = 0x73E198u;
label_73e198:
    // 0x73e198: 0x240200b1  addiu       $v0, $zero, 0xB1
    ctx->pc = 0x73e198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 177));
    // 0x73e19c: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x73E19Cu;
    {
        const bool branch_taken_0x73e19c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x73E1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E19Cu;
        // 0x73e1a0: 0x240200c6  addiu       $v0, $zero, 0xC6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 198));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e19c) {
            ctx->pc = 0x73E1BCu;
            goto label_73e1bc;
        }
    }
    ctx->pc = 0x73E1A4u;
    // 0x73e1a4: 0x5062000a  beql        $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x73E1A4u;
    {
        const bool branch_taken_0x73e1a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x73e1a4) {
            ctx->pc = 0x73E1A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73E1A4u;
            // 0x73e1a8: 0x36310004  ori         $s1, $s1, 0x4 (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)4);
            ctx->in_delay_slot = false;
            ctx->pc = 0x73E1D0u;
            goto label_73e1d0;
        }
    }
    ctx->pc = 0x73E1ACu;
    // 0x73e1ac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x73E1ACu;
    {
        const bool branch_taken_0x73e1ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E1ACu;
        // 0x73e1b0: 0x36310010  ori         $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e1ac) {
            ctx->pc = 0x73E1D0u;
            goto label_73e1d0;
        }
    }
    ctx->pc = 0x73E1B4u;
label_73e1b4:
    // 0x73e1b4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x73E1B4u;
    {
        const bool branch_taken_0x73e1b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E1B4u;
        // 0x73e1b8: 0x36310001  ori         $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e1b4) {
            ctx->pc = 0x73E1D0u;
            goto label_73e1d0;
        }
    }
    ctx->pc = 0x73E1BCu;
label_73e1bc:
    // 0x73e1bc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x73E1BCu;
    {
        const bool branch_taken_0x73e1bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E1BCu;
        // 0x73e1c0: 0x36310004  ori         $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e1bc) {
            ctx->pc = 0x73E1D0u;
            goto label_73e1d0;
        }
    }
    ctx->pc = 0x73E1C4u;
label_73e1c4:
    // 0x73e1c4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x73E1C4u;
    {
        const bool branch_taken_0x73e1c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E1C4u;
        // 0x73e1c8: 0x36310020  ori         $s1, $s1, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e1c4) {
            ctx->pc = 0x73E1D0u;
            goto label_73e1d0;
        }
    }
    ctx->pc = 0x73E1CCu;
label_73e1cc:
    // 0x73e1cc: 0x36310010  ori         $s1, $s1, 0x10
    ctx->pc = 0x73e1ccu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)16);
label_73e1d0:
    // 0x73e1d0: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x73e1d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x73e1d4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x73e1d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x73e1d8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x73e1d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73e1dc: 0x27b40010  addiu       $s4, $sp, 0x10
    ctx->pc = 0x73e1dcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x73e1e0: 0x3c1e0090  lui         $fp, 0x90
    ctx->pc = 0x73e1e0u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)144 << 16));
    // 0x73e1e4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x73e1e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_73e1e8:
    // 0x73e1e8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x73e1e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73e1ec: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x73e1ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73e1f0: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x73E1F0u;
    SET_GPR_U32(ctx, 31, 0x73E1F8u);
    ctx->pc = 0x73E1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73E1F0u;
    // 0x73e1f4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x73E1F0u, 0x73E1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73E1F8u;
label_73e1f8:
    // 0x73e1f8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x73e1f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73e1fc: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x73e1fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x73e200: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x73E200u;
    {
        const bool branch_taken_0x73e200 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E200u;
        // 0x73e204: 0x240300ff  addiu       $v1, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e200) {
            ctx->pc = 0x73E298u;
            goto label_73e298;
        }
    }
    ctx->pc = 0x73E208u;
    // 0x73e208: 0x10a30023  beq         $a1, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x73E208u;
    {
        const bool branch_taken_0x73e208 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x73E20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E208u;
        // 0x73e20c: 0x8fa20038  lw          $v0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e208) {
            ctx->pc = 0x73E298u;
            goto label_73e298;
        }
    }
    ctx->pc = 0x73E210u;
    // 0x73e210: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x73e210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73e214: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x73e214u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x73e218: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x73e218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x73e21c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x73E21Cu;
    SET_GPR_U32(ctx, 31, 0x73E224u);
    ctx->pc = 0x73E220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73E21Cu;
    // 0x73e220: 0xafa20038  sw          $v0, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x73E21Cu, 0x73E224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73E224u;
label_73e224:
    // 0x73e224: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x73e224u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73e228: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x73e228u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x73e22c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x73e22cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x73e230: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x73e230u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x73e234: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x73e234u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x73e238: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x73e238u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x73e23c: 0x0  nop
    ctx->pc = 0x73e23cu;
    // NOP
    // 0x73e240: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x73E240u;
    {
        const bool branch_taken_0x73e240 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x73E244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E240u;
        // 0x73e244: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e240) {
            ctx->pc = 0x73E270u;
            goto label_73e270;
        }
    }
    ctx->pc = 0x73E248u;
    // 0x73e248: 0x96070b1e  lhu         $a3, 0xB1E($s0)
    ctx->pc = 0x73e248u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2846)));
    // 0x73e24c: 0x27c5a5b8  addiu       $a1, $fp, -0x5A48
    ctx->pc = 0x73e24cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294944184));
    // 0x73e250: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x73E250u;
    SET_GPR_U32(ctx, 31, 0x73E258u);
    ctx->pc = 0x73E254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73E250u;
    // 0x73e254: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x73E250u, 0x73E258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73E258u;
label_73e258:
    // 0x73e258: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x73e258u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x73e25c: 0x75102b  sltu        $v0, $v1, $s5
    ctx->pc = 0x73e25cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x73e260: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x73E260u;
    {
        const bool branch_taken_0x73e260 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x73e260) {
            ctx->pc = 0x73E264u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73E260u;
            // 0x73e264: 0x92020b30  lbu         $v0, 0xB30($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73E274u;
            goto label_73e274;
        }
    }
    ctx->pc = 0x73E268u;
    // 0x73e268: 0x60a82d  daddu       $s5, $v1, $zero
    ctx->pc = 0x73e268u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73e26c: 0x200b02d  daddu       $s6, $s0, $zero
    ctx->pc = 0x73e26cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_73e270:
    // 0x73e270: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x73e270u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
label_73e274:
    // 0x73e274: 0x92030b32  lbu         $v1, 0xB32($s0)
    ctx->pc = 0x73e274u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2866)));
    // 0x73e278: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x73E278u;
    {
        const bool branch_taken_0x73e278 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x73E27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E278u;
        // 0x73e27c: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e278) {
            ctx->pc = 0x73E298u;
            goto label_73e298;
        }
    }
    ctx->pc = 0x73E280u;
    // 0x73e280: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x73E280u;
    {
        const bool branch_taken_0x73e280 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E280u;
        // 0x73e284: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e280) {
            ctx->pc = 0x73E29Cu;
            goto label_73e29c;
        }
    }
    ctx->pc = 0x73E288u;
    // 0x73e288: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x73E288u;
    {
        const bool branch_taken_0x73e288 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x73e288) {
            ctx->pc = 0x73E28Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73E288u;
            // 0x73e28c: 0x305200ff  andi        $s2, $v0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x73E2A0u;
            goto label_73e2a0;
        }
    }
    ctx->pc = 0x73E290u;
    // 0x73e290: 0xaef00000  sw          $s0, 0x0($s7)
    ctx->pc = 0x73e290u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 16));
    // 0x73e294: 0x36310800  ori         $s1, $s1, 0x800
    ctx->pc = 0x73e294u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2048);
label_73e298:
    // 0x73e298: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x73e298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_73e29c:
    // 0x73e29c: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x73e29cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_73e2a0:
    // 0x73e2a0: 0x2e430005  sltiu       $v1, $s2, 0x5
    ctx->pc = 0x73e2a0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x73e2a4: 0x1460ffd0  bnez        $v1, . + 4 + (-0x30 << 2)
    ctx->pc = 0x73E2A4u;
    {
        const bool branch_taken_0x73e2a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x73E2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E2A4u;
        // 0x73e2a8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e2a4) {
            ctx->pc = 0x73E1E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_73e1e8;
        }
    }
    ctx->pc = 0x73E2ACu;
    // 0x73e2ac: 0x12c00046  beqz        $s6, . + 4 + (0x46 << 2)
    ctx->pc = 0x73E2ACu;
    {
        const bool branch_taken_0x73e2ac = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E2ACu;
        // 0x73e2b0: 0x32220800  andi        $v0, $s1, 0x800 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2048);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e2ac) {
            ctx->pc = 0x73E3C8u;
            goto label_73e3c8;
        }
    }
    ctx->pc = 0x73E2B4u;
    // 0x73e2b4: 0x14400045  bnez        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x73E2B4u;
    {
        const bool branch_taken_0x73e2b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73E2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E2B4u;
        // 0x73e2b8: 0x8fa30038  lw          $v1, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e2b4) {
            ctx->pc = 0x73E3CCu;
            goto label_73e3cc;
        }
    }
    ctx->pc = 0x73E2BCu;
    // 0x73e2bc: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x73E2BCu;
    SET_GPR_U32(ctx, 31, 0x73E2C4u);
    ctx->pc = 0x73E2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73E2BCu;
    // 0x73e2c0: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x73E2BCu, 0x73E2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73E2C4u;
label_73e2c4:
    // 0x73e2c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x73e2c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73e2c8: 0xc14750a  jal         func_51D428
    ctx->pc = 0x73E2C8u;
    SET_GPR_U32(ctx, 31, 0x73E2D0u);
    ctx->pc = 0x73E2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73E2C8u;
    // 0x73e2cc: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x73E2C8u, 0x73E2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73E2D0u;
label_73e2d0:
    // 0x73e2d0: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x73E2D0u;
    SET_GPR_U32(ctx, 31, 0x73E2D8u);
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x73E2D0u, 0x73E2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73E2D8u;
label_73e2d8:
    // 0x73e2d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x73e2d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73e2dc: 0x12000017  beqz        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x73E2DCu;
    {
        const bool branch_taken_0x73e2dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E2DCu;
        // 0x73e2e0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e2dc) {
            ctx->pc = 0x73E33Cu;
            goto label_73e33c;
        }
    }
    ctx->pc = 0x73E2E4u;
    // 0x73e2e4: 0x92020187  lbu         $v0, 0x187($s0)
    ctx->pc = 0x73e2e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 391)));
    // 0x73e2e8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x73E2E8u;
    {
        const bool branch_taken_0x73e2e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73E2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E2E8u;
        // 0x73e2ec: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e2e8) {
            ctx->pc = 0x73E2F8u;
            goto label_73e2f8;
        }
    }
    ctx->pc = 0x73E2F0u;
    // 0x73e2f0: 0xc189852  jal         func_626148
    ctx->pc = 0x73E2F0u;
    SET_GPR_U32(ctx, 31, 0x73E2F8u);
    ctx->pc = 0x626148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626148u, 0x73E2F0u, 0x73E2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73E2F8u;
label_73e2f8:
    // 0x73e2f8: 0x92020159  lbu         $v0, 0x159($s0)
    ctx->pc = 0x73e2f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 345)));
    // 0x73e2fc: 0x241200ff  addiu       $s2, $zero, 0xFF
    ctx->pc = 0x73e2fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x73e300: 0x10520004  beq         $v0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x73E300u;
    {
        const bool branch_taken_0x73e300 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x73E304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E300u;
        // 0x73e304: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e300) {
            ctx->pc = 0x73E314u;
            goto label_73e314;
        }
    }
    ctx->pc = 0x73E308u;
    // 0x73e308: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x73E308u;
    SET_GPR_U32(ctx, 31, 0x73E310u);
    ctx->pc = 0x73E30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73E308u;
    // 0x73e30c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x73E308u, 0x73E310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73E310u;
label_73e310:
    // 0x73e310: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x73e310u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73e314:
    // 0x73e314: 0x9202015e  lbu         $v0, 0x15E($s0)
    ctx->pc = 0x73e314u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 350)));
    // 0x73e318: 0x10520004  beq         $v0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x73E318u;
    {
        const bool branch_taken_0x73e318 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x73E31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E318u;
        // 0x73e31c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e318) {
            ctx->pc = 0x73E32Cu;
            goto label_73e32c;
        }
    }
    ctx->pc = 0x73E320u;
    // 0x73e320: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x73E320u;
    SET_GPR_U32(ctx, 31, 0x73E328u);
    ctx->pc = 0x73E324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73E320u;
    // 0x73e324: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x73E320u, 0x73E328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73E328u;
label_73e328:
    // 0x73e328: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x73e328u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73e32c:
    // 0x73e32c: 0x52960003  beql        $s4, $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x73E32Cu;
    {
        const bool branch_taken_0x73e32c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 22));
        if (branch_taken_0x73e32c) {
            ctx->pc = 0x73E330u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73E32Cu;
            // 0x73e330: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73E33Cu;
            goto label_73e33c;
        }
    }
    ctx->pc = 0x73E334u;
    // 0x73e334: 0x52b60001  beql        $s5, $s6, . + 4 + (0x1 << 2)
    ctx->pc = 0x73E334u;
    {
        const bool branch_taken_0x73e334 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 22));
        if (branch_taken_0x73e334) {
            ctx->pc = 0x73E338u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73E334u;
            // 0x73e338: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73E33Cu;
            goto label_73e33c;
        }
    }
    ctx->pc = 0x73E33Cu;
label_73e33c:
    // 0x73e33c: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x73E33Cu;
    SET_GPR_U32(ctx, 31, 0x73E344u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x73E33Cu, 0x73E344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73E344u;
label_73e344:
    // 0x73e344: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x73E344u;
    {
        const bool branch_taken_0x73e344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E344u;
        // 0x73e348: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e344) {
            ctx->pc = 0x73E364u;
            goto label_73e364;
        }
    }
    ctx->pc = 0x73E34Cu;
    // 0x73e34c: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x73e34cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x73e350: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x73e350u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x73e354: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x73e354u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x73e358: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x73e358u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x73e35c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x73E35Cu;
    {
        const bool branch_taken_0x73e35c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E35Cu;
        // 0x73e360: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e35c) {
            ctx->pc = 0x73E378u;
            goto label_73e378;
        }
    }
    ctx->pc = 0x73E364u;
label_73e364:
    // 0x73e364: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x73e364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x73e368: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x73e368u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x73e36c: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x73e36cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x73e370: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x73e370u;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
    // 0x73e374: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x73e374u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_73e378:
    // 0x73e378: 0x0  nop
    ctx->pc = 0x73e378u;
    // NOP
    // 0x73e37c: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
    ctx->pc = 0x73E37Cu;
    {
        const bool branch_taken_0x73e37c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x73e37c) {
            ctx->pc = 0x73E380u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73E37Cu;
            // 0x73e380: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73E384u;
            goto label_73e384;
        }
    }
    ctx->pc = 0x73E384u;
label_73e384:
    // 0x73e384: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x73e384u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x73e388: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x73e388u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x73e38c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x73e38cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x73e390: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x73e390u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x73e394: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x73e394u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x73e398: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x73e398u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x73e39c: 0x0  nop
    ctx->pc = 0x73e39cu;
    // NOP
    // 0x73e3a0: 0x45020009  bc1fl       . + 4 + (0x9 << 2)
    ctx->pc = 0x73E3A0u;
    {
        const bool branch_taken_0x73e3a0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x73e3a0) {
            ctx->pc = 0x73E3A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73E3A0u;
            // 0x73e3a4: 0xaef60000  sw          $s6, 0x0($s7) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 22));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73E3C8u;
            goto label_73e3c8;
        }
    }
    ctx->pc = 0x73E3A8u;
    // 0x73e3a8: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x73E3A8u;
    {
        const bool branch_taken_0x73e3a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x73e3a8) {
            ctx->pc = 0x73E3ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73E3A8u;
            // 0x73e3ac: 0x36310040  ori         $s1, $s1, 0x40 (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)64);
            ctx->in_delay_slot = false;
            ctx->pc = 0x73E3BCu;
            goto label_73e3bc;
        }
    }
    ctx->pc = 0x73E3B0u;
    // 0x73e3b0: 0x36310080  ori         $s1, $s1, 0x80
    ctx->pc = 0x73e3b0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)128);
    // 0x73e3b4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x73E3B4u;
    {
        const bool branch_taken_0x73e3b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E3B4u;
        // 0x73e3b8: 0x36220200  ori         $v0, $s1, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)512);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e3b4) {
            ctx->pc = 0x73E3C0u;
            goto label_73e3c0;
        }
    }
    ctx->pc = 0x73E3BCu;
label_73e3bc:
    // 0x73e3bc: 0x36220100  ori         $v0, $s1, 0x100
    ctx->pc = 0x73e3bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)256);
label_73e3c0:
    // 0x73e3c0: 0x5e880b  movn        $s1, $v0, $fp
    ctx->pc = 0x73e3c0u;
    if (GPR_U64(ctx, 30) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x73e3c4: 0xaef60000  sw          $s6, 0x0($s7)
    ctx->pc = 0x73e3c4u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 22));
label_73e3c8:
    // 0x73e3c8: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x73e3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_73e3cc:
    // 0x73e3cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x73e3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x73e3d0: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x73E3D0u;
    {
        const bool branch_taken_0x73e3d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x73E3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E3D0u;
        // 0x73e3d4: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e3d0) {
            ctx->pc = 0x73E3E4u;
            goto label_73e3e4;
        }
    }
    ctx->pc = 0x73E3D8u;
    // 0x73e3d8: 0xaef60000  sw          $s6, 0x0($s7)
    ctx->pc = 0x73e3d8u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 22));
    // 0x73e3dc: 0x36310400  ori         $s1, $s1, 0x400
    ctx->pc = 0x73e3dcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)1024);
    // 0x73e3e0: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x73e3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_73e3e4:
    // 0x73e3e4: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x73e3e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
label_73e3e8:
    // 0x73e3e8: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x73e3e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_73e3ec:
    // 0x73e3ec: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x73e3ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x73e3f0: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x73e3f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x73e3f4: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x73e3f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x73e3f8: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x73e3f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x73e3fc: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x73e3fcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x73e400: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x73e400u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x73e404: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x73e404u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x73e408: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x73e408u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x73e40c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x73e40cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x73e410: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x73e410u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x73e414: 0x3e00008  jr          $ra
    ctx->pc = 0x73E414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x73E418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E414u;
        // 0x73e418: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73E414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x73E41Cu;
    // 0x73e41c: 0x0  nop
    ctx->pc = 0x73e41cu;
    // NOP
}
