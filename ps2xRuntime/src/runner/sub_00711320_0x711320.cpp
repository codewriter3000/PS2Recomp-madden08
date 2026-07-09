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

// Function: sub_00711320
// Address: 0x711320 - 0x7114b0
void sub_00711320_0x711320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00711320_0x711320");
#endif

    switch (ctx->pc) {
        case 0x711388u: goto label_711388;
        case 0x7113a0u: goto label_7113a0;
        case 0x7113c0u: goto label_7113c0;
        case 0x7113d8u: goto label_7113d8;
        case 0x7113e0u: goto label_7113e0;
        case 0x7113e8u: goto label_7113e8;
        case 0x7113f0u: goto label_7113f0;
        case 0x711400u: goto label_711400;
        case 0x711420u: goto label_711420;
        case 0x711428u: goto label_711428;
        case 0x711438u: goto label_711438;
        case 0x711444u: goto label_711444;
        case 0x711460u: goto label_711460;
        case 0x711474u: goto label_711474;
        case 0x711480u: goto label_711480;
        case 0x711488u: goto label_711488;
        default: break;
    }

    ctx->pc = 0x711320u;

    // 0x711320: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x711320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x711324: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x711324u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x711328: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x711328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x71132c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71132cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x711330: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x711330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x711334: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x711334u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x711338: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x711338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x71133c: 0x24518748  addiu       $s1, $v0, -0x78B8
    ctx->pc = 0x71133cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936392));
    // 0x711340: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x711340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x711344: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x711344u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x711348: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x711348u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71134c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x71134cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x711350: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x711350u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x93874Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x93874Cu, _value); } while (0);
    // 0x711354: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x711354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x711358: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x711358u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x938750u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938750u, _value); } while (0);
    // 0x71135c: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x71135cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x711360: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x711360u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x938754u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938754u, _value); } while (0);
    // 0x711364: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x711364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x711368: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x711368u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x938758u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938758u, _value); } while (0);
    // 0x71136c: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x71136cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x711370: 0xae230014  sw          $v1, 0x14($s1)
    ctx->pc = 0x711370u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x93875Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x93875Cu, _value); } while (0);
    // 0x711374: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x711374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x711378: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x711378u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x938760u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938760u, _value); } while (0);
    // 0x71137c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x71137cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x711380: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x711380u;
    SET_GPR_U32(ctx, 31, 0x711388u);
    ctx->pc = 0x711384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x711380u;
    // 0x711384: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x711380u, 0x711388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711388u;
label_711388:
    // 0x711388: 0xae220028  sw          $v0, 0x28($s1)
    ctx->pc = 0x711388u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
    // 0x71138c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71138cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x711390: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x711390u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x711394: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x711394u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x711398: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x711398u;
    SET_GPR_U32(ctx, 31, 0x7113A0u);
    ctx->pc = 0x71139Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x711398u;
    // 0x71139c: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x711398u, 0x7113A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7113A0u;
label_7113a0:
    // 0x7113a0: 0xae22002c  sw          $v0, 0x2C($s1)
    ctx->pc = 0x7113a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
    // 0x7113a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7113a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7113a8: 0xa2200025  sb          $zero, 0x25($s1)
    ctx->pc = 0x7113a8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 37), (uint8_t)GPR_U32(ctx, 0));
    // 0x7113ac: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x7113acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7113b0: 0x8e240028  lw          $a0, 0x28($s1)
    ctx->pc = 0x7113b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x7113b4: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x7113b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7113b8: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x7113B8u;
    SET_GPR_U32(ctx, 31, 0x7113C0u);
    ctx->pc = 0x7113BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7113B8u;
    // 0x7113bc: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x7113B8u, 0x7113C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7113C0u;
label_7113c0:
    // 0x7113c0: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x7113c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7113c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7113c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7113c8: 0x8e24002c  lw          $a0, 0x2C($s1)
    ctx->pc = 0x7113c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x7113cc: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x7113ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7113d0: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x7113D0u;
    SET_GPR_U32(ctx, 31, 0x7113D8u);
    ctx->pc = 0x7113D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7113D0u;
    // 0x7113d4: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x7113D0u, 0x7113D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7113D8u;
label_7113d8:
    // 0x7113d8: 0xc1c43f8  jal         func_710FE0
    ctx->pc = 0x7113D8u;
    SET_GPR_U32(ctx, 31, 0x7113E0u);
    ctx->pc = 0x710FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710FE0u, 0x7113D8u, 0x7113E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7113E0u;
label_7113e0:
    // 0x7113e0: 0xc1f64f2  jal         func_7D93C8
    ctx->pc = 0x7113E0u;
    SET_GPR_U32(ctx, 31, 0x7113E8u);
    ctx->pc = 0x7113E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7113E0u;
    // 0x7113e4: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D93C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D93C8u, 0x7113E0u, 0x7113E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7113E8u;
label_7113e8:
    // 0x7113e8: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x7113E8u;
    SET_GPR_U32(ctx, 31, 0x7113F0u);
    ctx->pc = 0x7113ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7113E8u;
    // 0x7113ec: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x7113E8u, 0x7113F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7113F0u;
label_7113f0:
    // 0x7113f0: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7113F0u;
    {
        const bool branch_taken_0x7113f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7113f0) {
            ctx->pc = 0x7113F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7113F0u;
            // 0x7113f4: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x711408u;
            goto label_711408;
        }
    }
    ctx->pc = 0x7113F8u;
    // 0x7113f8: 0xc1c087e  jal         func_7021F8
    ctx->pc = 0x7113F8u;
    SET_GPR_U32(ctx, 31, 0x711400u);
    ctx->pc = 0x7021F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7021F8u, 0x7113F8u, 0x711400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711400u;
label_711400:
    // 0x711400: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x711400u;
    {
        const bool branch_taken_0x711400 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x711404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711400u;
        // 0x711404: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x711400) {
            ctx->pc = 0x711410u;
            goto label_711410;
        }
    }
    ctx->pc = 0x711408u;
label_711408:
    // 0x711408: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x711408u;
    {
        const bool branch_taken_0x711408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71140Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711408u;
        // 0x71140c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x711408) {
            ctx->pc = 0x711414u;
            goto label_711414;
        }
    }
    ctx->pc = 0x711410u;
label_711410:
    // 0x711410: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x711410u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_711414:
    // 0x711414: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x711414u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x711418: 0xc1f59e6  jal         func_7D6798
    ctx->pc = 0x711418u;
    SET_GPR_U32(ctx, 31, 0x711420u);
    ctx->pc = 0x71141Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x711418u;
    // 0x71141c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6798u, 0x711418u, 0x711420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711420u;
label_711420:
    // 0x711420: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x711420u;
    SET_GPR_U32(ctx, 31, 0x711428u);
    ctx->pc = 0x711424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x711420u;
    // 0x711424: 0xae428748  sw          $v0, -0x78B8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294936392), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x711420u, 0x711428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711428u;
label_711428:
    // 0x711428: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x711428u;
    {
        const bool branch_taken_0x711428 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71142Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711428u;
        // 0x71142c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x711428) {
            ctx->pc = 0x71143Cu;
            goto label_71143c;
        }
    }
    ctx->pc = 0x711430u;
    // 0x711430: 0xc1c37fe  jal         func_70DFF8
    ctx->pc = 0x711430u;
    SET_GPR_U32(ctx, 31, 0x711438u);
    ctx->pc = 0x70DFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70DFF8u, 0x711430u, 0x711438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711438u;
label_711438:
    // 0x711438: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x711438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_71143c:
    // 0x71143c: 0xc1f64f2  jal         func_7D93C8
    ctx->pc = 0x71143Cu;
    SET_GPR_U32(ctx, 31, 0x711444u);
    ctx->pc = 0x711440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71143Cu;
    // 0x711440: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D93C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D93C8u, 0x71143Cu, 0x711444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711444u;
label_711444:
    // 0x711444: 0x26508748  addiu       $s0, $s2, -0x78B8
    ctx->pc = 0x711444u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294936392));
    // 0x711448: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x711448u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x71144c: 0xa2110024  sb          $s1, 0x24($s0)
    ctx->pc = 0x71144cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 36), (uint8_t)GPR_U32(ctx, 17));
    // 0x711450: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x711450u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x711454: 0xa2000026  sb          $zero, 0x26($s0)
    ctx->pc = 0x711454u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 38), (uint8_t)GPR_U32(ctx, 0));
    // 0x711458: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x711458u;
    SET_GPR_U32(ctx, 31, 0x711460u);
    ctx->pc = 0x71145Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x711458u;
    // 0x71145c: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x711458u, 0x711460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711460u;
label_711460:
    // 0x711460: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x711460u;
    {
        const bool branch_taken_0x711460 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x711464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711460u;
        // 0x711464: 0x3c040001  lui         $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x711460) {
            ctx->pc = 0x711478u;
            goto label_711478;
        }
    }
    ctx->pc = 0x711468u;
    // 0x711468: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x711468u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x71146c: 0xc1f7522  jal         func_7DD488
    ctx->pc = 0x71146Cu;
    SET_GPR_U32(ctx, 31, 0x711474u);
    ctx->pc = 0x711470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71146Cu;
    // 0x711470: 0x3484b000  ori         $a0, $a0, 0xB000 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)45056);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DD488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DD488u, 0x71146Cu, 0x711474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711474u;
label_711474:
    // 0x711474: 0xa2110026  sb          $s1, 0x26($s0)
    ctx->pc = 0x711474u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 38), (uint8_t)GPR_U32(ctx, 17));
label_711478:
    // 0x711478: 0xc1c452c  jal         func_7114B0
    ctx->pc = 0x711478u;
    SET_GPR_U32(ctx, 31, 0x711480u);
    ctx->pc = 0x71147Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x711478u;
    // 0x71147c: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7114B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7114B0u, 0x711478u, 0x711480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711480u;
label_711480:
    // 0x711480: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x711480u;
    SET_GPR_U32(ctx, 31, 0x711488u);
    ctx->pc = 0x711484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x711480u;
    // 0x711484: 0x8e448748  lw          $a0, -0x78B8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294936392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x711480u, 0x711488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711488u;
label_711488:
    // 0x711488: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x711488u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x71148c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x71148cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x711490: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x711490u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x711494: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x711494u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x711498: 0xae438748  sw          $v1, -0x78B8($s2)
    ctx->pc = 0x711498u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294936392), GPR_U32(ctx, 3));
    // 0x71149c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x71149cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7114a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7114a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7114a4: 0x3e00008  jr          $ra
    ctx->pc = 0x7114A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7114A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7114A4u;
        // 0x7114a8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7114A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7114ACu;
    // 0x7114ac: 0x0  nop
    ctx->pc = 0x7114acu;
    // NOP
}
