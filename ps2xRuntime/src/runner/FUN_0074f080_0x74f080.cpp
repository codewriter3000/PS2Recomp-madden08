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

// Function: FUN_0074f080
// Address: 0x74f080 - 0x74f248
void FUN_0074f080_0x74f080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0074f080_0x74f080");
#endif

    switch (ctx->pc) {
        case 0x74f0b8u: goto label_74f0b8;
        case 0x74f0f4u: goto label_74f0f4;
        case 0x74f0fcu: goto label_74f0fc;
        case 0x74f14cu: goto label_74f14c;
        case 0x74f154u: goto label_74f154;
        case 0x74f198u: goto label_74f198;
        case 0x74f1f0u: goto label_74f1f0;
        default: break;
    }

    ctx->pc = 0x74f080u;

    // 0x74f080: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x74f080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x74f084: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x74f084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x74f088: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x74f088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x74f08c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x74f08cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74f090: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x74f090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x74f094: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x74f094u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74f098: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x74f098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x74f09c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x74f09cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74f0a0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x74f0a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x74f0a4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x74f0a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x74f0a8: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x74f0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x74f0ac: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x74f0acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x74f0b0: 0xc1eff1e  jal         func_7BFC78
    ctx->pc = 0x74F0B0u;
    SET_GPR_U32(ctx, 31, 0x74F0B8u);
    ctx->pc = 0x74F0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74F0B0u;
    // 0x74f0b4: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFC78u, 0x74F0B0u, 0x74F0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74F0B8u;
label_74f0b8:
    // 0x74f0b8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x74f0b8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74f0bc: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x74f0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x74f0c0: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x74F0C0u;
    {
        const bool branch_taken_0x74f0c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x74F0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74F0C0u;
        // 0x74f0c4: 0x2c620019  sltiu       $v0, $v1, 0x19 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x74f0c0) {
            ctx->pc = 0x74F0E4u;
            goto label_74f0e4;
        }
    }
    ctx->pc = 0x74F0C8u;
    // 0x74f0c8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x74F0C8u;
    {
        const bool branch_taken_0x74f0c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x74F0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74F0C8u;
        // 0x74f0cc: 0x24140002  addiu       $s4, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74f0c8) {
            ctx->pc = 0x74F0DCu;
            goto label_74f0dc;
        }
    }
    ctx->pc = 0x74F0D0u;
    // 0x74f0d0: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x74f0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x74f0d4: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x74F0D4u;
    {
        const bool branch_taken_0x74f0d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x74f0d4) {
            ctx->pc = 0x74F0D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74F0D4u;
            // 0x74f0d8: 0x24140004  addiu       $s4, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x74F0E8u;
            goto label_74f0e8;
        }
    }
    ctx->pc = 0x74F0DCu;
label_74f0dc:
    // 0x74f0dc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x74F0DCu;
    {
        const bool branch_taken_0x74f0dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74F0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74F0DCu;
        // 0x74f0e0: 0x2416000a  addiu       $s6, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74f0dc) {
            ctx->pc = 0x74F0ECu;
            goto label_74f0ec;
        }
    }
    ctx->pc = 0x74F0E4u;
label_74f0e4:
    // 0x74f0e4: 0x24140004  addiu       $s4, $zero, 0x4
    ctx->pc = 0x74f0e4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_74f0e8:
    // 0x74f0e8: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x74f0e8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_74f0ec:
    // 0x74f0ec: 0xc1eff1e  jal         func_7BFC78
    ctx->pc = 0x74F0ECu;
    SET_GPR_U32(ctx, 31, 0x74F0F4u);
    ctx->pc = 0x7BFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFC78u, 0x74F0ECu, 0x74F0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74F0F4u;
label_74f0f4:
    // 0x74f0f4: 0xc1d3bee  jal         func_74EFB8
    ctx->pc = 0x74F0F4u;
    SET_GPR_U32(ctx, 31, 0x74F0FCu);
    ctx->pc = 0x74F0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74F0F4u;
    // 0x74f0f8: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x74EFB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74EFB8u, 0x74F0F4u, 0x74F0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74F0FCu;
label_74f0fc:
    // 0x74f0fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x74f0fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74f100: 0xa7b10004  sh          $s1, 0x4($sp)
    ctx->pc = 0x74f100u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 17));
    // 0x74f104: 0x2511018  mult        $v0, $s2, $s1
    ctx->pc = 0x74f104u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x74f108: 0x151a02  srl         $v1, $s5, 8
    ctx->pc = 0x74f108u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 21), 8));
    // 0x74f10c: 0x122982  srl         $a1, $s2, 6
    ctx->pc = 0x74f10cu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 18), 6));
    // 0x74f110: 0xa7a30010  sh          $v1, 0x10($sp)
    ctx->pc = 0x74f110u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x74f114: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x74f114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74f118: 0xa3b4000a  sb          $s4, 0xA($sp)
    ctx->pc = 0x74f118u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 10), (uint8_t)GPR_U32(ctx, 20));
    // 0x74f11c: 0xa3a50014  sb          $a1, 0x14($sp)
    ctx->pc = 0x74f11cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 20), (uint8_t)GPR_U32(ctx, 5));
    // 0x74f120: 0x508818  mult        $s1, $v0, $s0
    ctx->pc = 0x74f120u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x74f124: 0xa3b60015  sb          $s6, 0x15($sp)
    ctx->pc = 0x74f124u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 21), (uint8_t)GPR_U32(ctx, 22));
    // 0x74f128: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x74f128u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
    // 0x74f12c: 0xa7b20006  sh          $s2, 0x6($sp)
    ctx->pc = 0x74f12cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 6), (uint16_t)GPR_U32(ctx, 18));
    // 0x74f130: 0xa3a00008  sb          $zero, 0x8($sp)
    ctx->pc = 0x74f130u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x74f134: 0x111202  srl         $v0, $s1, 8
    ctx->pc = 0x74f134u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 17), 8));
    // 0x74f138: 0xa7a0000c  sh          $zero, 0xC($sp)
    ctx->pc = 0x74f138u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x74f13c: 0xa7a20012  sh          $v0, 0x12($sp)
    ctx->pc = 0x74f13cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 18), (uint16_t)GPR_U32(ctx, 2));
    // 0x74f140: 0xa3a00016  sb          $zero, 0x16($sp)
    ctx->pc = 0x74f140u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 22), (uint8_t)GPR_U32(ctx, 0));
    // 0x74f144: 0xc1fda06  jal         func_7F6818
    ctx->pc = 0x74F144u;
    SET_GPR_U32(ctx, 31, 0x74F14Cu);
    ctx->pc = 0x74F148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74F144u;
    // 0x74f148: 0xa3a00017  sb          $zero, 0x17($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 23), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6818u, 0x74F144u, 0x74F14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74F14Cu;
label_74f14c:
    // 0x74f14c: 0xc1eff1e  jal         func_7BFC78
    ctx->pc = 0x74F14Cu;
    SET_GPR_U32(ctx, 31, 0x74F154u);
    ctx->pc = 0x7BFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFC78u, 0x74F14Cu, 0x74F154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74F154u;
label_74f154:
    // 0x74f154: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x74f154u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74f158: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x74f158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x74f15c: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x74F15Cu;
    {
        const bool branch_taken_0x74f15c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x74F160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74F15Cu;
        // 0x74f160: 0x2c620019  sltiu       $v0, $v1, 0x19 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x74f15c) {
            ctx->pc = 0x74F1E4u;
            goto label_74f1e4;
        }
    }
    ctx->pc = 0x74F164u;
    // 0x74f164: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x74F164u;
    {
        const bool branch_taken_0x74f164 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x74f164) {
            ctx->pc = 0x74F168u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74F164u;
            // 0x74f168: 0x230001b  divu        $zero, $s1, $s0 (Delay Slot)
            { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,17); } }
            ctx->in_delay_slot = false;
            ctx->pc = 0x74F17Cu;
            goto label_74f17c;
        }
    }
    ctx->pc = 0x74F16Cu;
    // 0x74f16c: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x74f16cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x74f170: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x74F170u;
    {
        const bool branch_taken_0x74f170 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x74f170) {
            ctx->pc = 0x74F1E4u;
            goto label_74f1e4;
        }
    }
    ctx->pc = 0x74F178u;
    // 0x74f178: 0x230001b  divu        $zero, $s1, $s0
    ctx->pc = 0x74f178u;
    { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,17); } }
label_74f17c:
    // 0x74f17c: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x74F17Cu;
    {
        const bool branch_taken_0x74f17c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x74f17c) {
            ctx->pc = 0x74F180u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74F17Cu;
            // 0x74f180: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x74F184u;
            goto label_74f184;
        }
    }
    ctx->pc = 0x74F184u;
label_74f184:
    // 0x74f184: 0x3012  mflo        $a2
    ctx->pc = 0x74f184u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x74f188: 0x10c00025  beqz        $a2, . + 4 + (0x25 << 2)
    ctx->pc = 0x74F188u;
    {
        const bool branch_taken_0x74f188 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x74F18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74F188u;
        // 0x74f18c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74f188) {
            ctx->pc = 0x74F220u;
            goto label_74f220;
        }
    }
    ctx->pc = 0x74F190u;
    // 0x74f190: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x74f190u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74f194: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x74f194u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_74f198:
    // 0x74f198: 0x230001b  divu        $zero, $s1, $s0
    ctx->pc = 0x74f198u;
    { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,17); } }
    // 0x74f19c: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x74f19cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x74f1a0: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x74f1a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x74f1a4: 0x3062001f  andi        $v0, $v1, 0x1F
    ctx->pc = 0x74f1a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)31);
    // 0x74f1a8: 0x30647c00  andi        $a0, $v1, 0x7C00
    ctx->pc = 0x74f1a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)31744);
    // 0x74f1ac: 0x21280  sll         $v0, $v0, 10
    ctx->pc = 0x74f1acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 10));
    // 0x74f1b0: 0x306303e0  andi        $v1, $v1, 0x3E0
    ctx->pc = 0x74f1b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)992);
    // 0x74f1b4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x74f1b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x74f1b8: 0x42282  srl         $a0, $a0, 10
    ctx->pc = 0x74f1b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 10));
    // 0x74f1bc: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x74f1bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x74f1c0: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x74f1c0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x74f1c4: 0x52070001  beql        $s0, $a3, . + 4 + (0x1 << 2)
    ctx->pc = 0x74F1C4u;
    {
        const bool branch_taken_0x74f1c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 7));
        if (branch_taken_0x74f1c4) {
            ctx->pc = 0x74F1C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74F1C4u;
            // 0x74f1c8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x74F1CCu;
            goto label_74f1cc;
        }
    }
    ctx->pc = 0x74F1CCu;
label_74f1cc:
    // 0x74f1cc: 0x3012  mflo        $a2
    ctx->pc = 0x74f1ccu;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x74f1d0: 0x106102b  sltu        $v0, $t0, $a2
    ctx->pc = 0x74f1d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x74f1d4: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x74F1D4u;
    {
        const bool branch_taken_0x74f1d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x74F1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74F1D4u;
        // 0x74f1d8: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74f1d4) {
            ctx->pc = 0x74F198u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_74f198;
        }
    }
    ctx->pc = 0x74F1DCu;
    // 0x74f1dc: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x74F1DCu;
    {
        const bool branch_taken_0x74f1dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74F1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74F1DCu;
        // 0x74f1e0: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74f1dc) {
            ctx->pc = 0x74F224u;
            goto label_74f224;
        }
    }
    ctx->pc = 0x74F1E4u;
label_74f1e4:
    // 0x74f1e4: 0x1220000e  beqz        $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x74F1E4u;
    {
        const bool branch_taken_0x74f1e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x74F1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74F1E4u;
        // 0x74f1e8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74f1e4) {
            ctx->pc = 0x74F220u;
            goto label_74f220;
        }
    }
    ctx->pc = 0x74F1ECu;
    // 0x74f1ec: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x74f1ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_74f1f0:
    // 0x74f1f0: 0x90e50000  lbu         $a1, 0x0($a3)
    ctx->pc = 0x74f1f0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x74f1f4: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x74f1f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x74f1f8: 0x90e30002  lbu         $v1, 0x2($a3)
    ctx->pc = 0x74f1f8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x74f1fc: 0x111302b  sltu        $a2, $t0, $s1
    ctx->pc = 0x74f1fcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x74f200: 0x90e20001  lbu         $v0, 0x1($a3)
    ctx->pc = 0x74f200u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x74f204: 0x90e40003  lbu         $a0, 0x3($a3)
    ctx->pc = 0x74f204u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 3)));
    // 0x74f208: 0xa0e30000  sb          $v1, 0x0($a3)
    ctx->pc = 0x74f208u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x74f20c: 0xa0e20001  sb          $v0, 0x1($a3)
    ctx->pc = 0x74f20cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x74f210: 0xa0e50002  sb          $a1, 0x2($a3)
    ctx->pc = 0x74f210u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x74f214: 0xa0e40003  sb          $a0, 0x3($a3)
    ctx->pc = 0x74f214u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x74f218: 0x14c0fff5  bnez        $a2, . + 4 + (-0xB << 2)
    ctx->pc = 0x74F218u;
    {
        const bool branch_taken_0x74f218 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x74F21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74F218u;
        // 0x74f21c: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74f218) {
            ctx->pc = 0x74F1F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_74f1f0;
        }
    }
    ctx->pc = 0x74F220u;
label_74f220:
    // 0x74f220: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x74f220u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_74f224:
    // 0x74f224: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x74f224u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x74f228: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x74f228u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x74f22c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x74f22cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x74f230: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x74f230u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x74f234: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x74f234u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x74f238: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x74f238u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x74f23c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x74f23cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x74f240: 0x3e00008  jr          $ra
    ctx->pc = 0x74F240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74F244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74F240u;
        // 0x74f244: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74F240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74F248u;
}
