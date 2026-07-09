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

// Function: FUN_00278fd8
// Address: 0x278fd8 - 0x279148
void FUN_00278fd8_0x278fd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00278fd8_0x278fd8");
#endif

    switch (ctx->pc) {
        case 0x279018u: goto label_279018;
        case 0x279024u: goto label_279024;
        case 0x279050u: goto label_279050;
        case 0x279080u: goto label_279080;
        case 0x2790a4u: goto label_2790a4;
        case 0x2790d8u: goto label_2790d8;
        case 0x279108u: goto label_279108;
        case 0x279118u: goto label_279118;
        case 0x279120u: goto label_279120;
        default: break;
    }

    ctx->pc = 0x278fd8u;

    // 0x278fd8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x278fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x278fdc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x278fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x278fe0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x278fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x278fe4: 0x309400ff  andi        $s4, $a0, 0xFF
    ctx->pc = 0x278fe4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x278fe8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x278fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x278fec: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x278fecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x278ff0: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x278ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x278ff4: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x278ff4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278ff8: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x278ff8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278ffc: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x278ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x279000: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x279000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x279004: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x279004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279008: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x279008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x27900c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x27900cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x279010: 0xc09e2d4  jal         func_278B50
    ctx->pc = 0x279010u;
    SET_GPR_U32(ctx, 31, 0x279018u);
    ctx->pc = 0x279014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279010u;
    // 0x279014: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x278B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278B50u, 0x279010u, 0x279018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279018u;
label_279018:
    // 0x279018: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x279018u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27901c: 0xc09e2e4  jal         func_278B90
    ctx->pc = 0x27901Cu;
    SET_GPR_U32(ctx, 31, 0x279024u);
    ctx->pc = 0x279020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27901Cu;
    // 0x279020: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x278B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278B90u, 0x27901Cu, 0x279024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279024u;
label_279024:
    // 0x279024: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x279024u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279028: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x279028u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27902c: 0x24a504c0  addiu       $a1, $a1, 0x4C0
    ctx->pc = 0x27902cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1216));
    // 0x279030: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x279030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279034: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x279034u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279038: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x279038u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x27903c: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x27903cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x279040: 0x37a9000c  ori         $t1, $sp, 0xC
    ctx->pc = 0x279040u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x279044: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x279044u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279048: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x279048u;
    SET_GPR_U32(ctx, 31, 0x279050u);
    ctx->pc = 0x27904Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279048u;
    // 0x27904c: 0x220582d  daddu       $t3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x279048u, 0x279050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279050u;
label_279050:
    // 0x279050: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x279050u;
    {
        const bool branch_taken_0x279050 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x279054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279050u;
        // 0x279054: 0x8f86f13c  lw          $a2, -0xEC4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279050) {
            ctx->pc = 0x2790A8u;
            goto label_2790a8;
        }
    }
    ctx->pc = 0x279058u;
    // 0x279058: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x279058u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x27905c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x27905cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x279060: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x279060u;
    {
        const bool branch_taken_0x279060 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x279064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279060u;
        // 0x279064: 0x8fa60008  lw          $a2, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279060) {
            ctx->pc = 0x279084u;
            goto label_279084;
        }
    }
    ctx->pc = 0x279068u;
    // 0x279068: 0x3c044448  lui         $a0, 0x4448
    ctx->pc = 0x279068u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17480 << 16));
    // 0x27906c: 0x8fa7000c  lw          $a3, 0xC($sp)
    ctx->pc = 0x27906cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x279070: 0x34847473  ori         $a0, $a0, 0x7473
    ctx->pc = 0x279070u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)29811);
    // 0x279074: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x279074u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x279078: 0xc09e30c  jal         func_278C30
    ctx->pc = 0x279078u;
    SET_GPR_U32(ctx, 31, 0x279080u);
    ctx->pc = 0x27907Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279078u;
    // 0x27907c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x278C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278C30u, 0x279078u, 0x279080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279080u;
label_279080:
    // 0x279080: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x279080u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_279084:
    // 0x279084: 0x12600007  beqz        $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x279084u;
    {
        const bool branch_taken_0x279084 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x279088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279084u;
        // 0x279088: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279084) {
            ctx->pc = 0x2790A4u;
            goto label_2790a4;
        }
    }
    ctx->pc = 0x27908Cu;
    // 0x27908c: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x27908cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x279090: 0x24a50538  addiu       $a1, $a1, 0x538
    ctx->pc = 0x279090u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1336));
    // 0x279094: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x279094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279098: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x279098u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27909c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27909Cu;
    SET_GPR_U32(ctx, 31, 0x2790A4u);
    ctx->pc = 0x2790A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27909Cu;
    // 0x2790a0: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27909Cu, 0x2790A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2790A4u;
label_2790a4:
    // 0x2790a4: 0x8f86f13c  lw          $a2, -0xEC4($gp)
    ctx->pc = 0x2790a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
label_2790a8:
    // 0x2790a8: 0x3a4303ff  xori        $v1, $s2, 0x3FF
    ctx->pc = 0x2790a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1023);
    // 0x2790ac: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x2790acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x2790b0: 0x24070060  addiu       $a3, $zero, 0x60
    ctx->pc = 0x2790b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x2790b4: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2790b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2790b8: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x2790b8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x2790bc: 0x8cc50014  lw          $a1, 0x14($a2)
    ctx->pc = 0x2790bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x2790c0: 0x441818  mult        $v1, $v0, $a0
    ctx->pc = 0x2790c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2790c4: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x2790c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x2790c8: 0x471018  mult        $v0, $v0, $a3
    ctx->pc = 0x2790c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2790cc: 0xa28021  addu        $s0, $a1, $v0
    ctx->pc = 0x2790ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x2790d0: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x2790D0u;
    SET_GPR_U32(ctx, 31, 0x2790D8u);
    ctx->pc = 0x2790D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2790D0u;
    // 0x2790d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x2790D0u, 0x2790D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2790D8u;
label_2790d8:
    // 0x2790d8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2790D8u;
    {
        const bool branch_taken_0x2790d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2790DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2790D8u;
        // 0x2790dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2790d8) {
            ctx->pc = 0x2790E8u;
            goto label_2790e8;
        }
    }
    ctx->pc = 0x2790E0u;
    // 0x2790e0: 0x5662000a  bnel        $s3, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2790E0u;
    {
        const bool branch_taken_0x2790e0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x2790e0) {
            ctx->pc = 0x2790E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2790E0u;
            // 0x2790e4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27910Cu;
            goto label_27910c;
        }
    }
    ctx->pc = 0x2790E8u;
label_2790e8:
    // 0x2790e8: 0x8f82f13c  lw          $v0, -0xEC4($gp)
    ctx->pc = 0x2790e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
    // 0x2790ec: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2790ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2790f0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x2790f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2790f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2790f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2790f8: 0x8c46001c  lw          $a2, 0x1C($v0)
    ctx->pc = 0x2790f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x2790fc: 0x24050060  addiu       $a1, $zero, 0x60
    ctx->pc = 0x2790fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x279100: 0xc09e11a  jal         func_278468
    ctx->pc = 0x279100u;
    SET_GPR_U32(ctx, 31, 0x279108u);
    ctx->pc = 0x279104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279100u;
    // 0x279104: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x278468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278468u, 0x279100u, 0x279108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279108u;
label_279108:
    // 0x279108: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x279108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_27910c:
    // 0x27910c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x27910cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279110: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x279110u;
    SET_GPR_U32(ctx, 31, 0x279118u);
    ctx->pc = 0x279114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279110u;
    // 0x279114: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x279110u, 0x279118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279118u;
label_279118:
    // 0x279118: 0xc1c484a  jal         func_712128
    ctx->pc = 0x279118u;
    SET_GPR_U32(ctx, 31, 0x279120u);
    ctx->pc = 0x27911Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279118u;
    // 0x27911c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x279118u, 0x279120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279120u;
label_279120:
    // 0x279120: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x279120u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x279124: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x279124u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x279128: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x279128u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x27912c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x27912cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x279130: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x279130u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x279134: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x279134u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x279138: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x279138u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27913c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x27913cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x279140: 0x3e00008  jr          $ra
    ctx->pc = 0x279140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x279144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279140u;
        // 0x279144: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x279140u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x279148u;
}
