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

// Function: FUN_00352068
// Address: 0x352068 - 0x352150
void FUN_00352068_0x352068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00352068_0x352068");
#endif

    switch (ctx->pc) {
        case 0x352068u: goto label_352068;
        case 0x35206cu: goto label_35206c;
        case 0x352070u: goto label_352070;
        case 0x352074u: goto label_352074;
        case 0x352078u: goto label_352078;
        case 0x35207cu: goto label_35207c;
        case 0x352080u: goto label_352080;
        case 0x352084u: goto label_352084;
        case 0x352088u: goto label_352088;
        case 0x35208cu: goto label_35208c;
        case 0x352090u: goto label_352090;
        case 0x352094u: goto label_352094;
        case 0x352098u: goto label_352098;
        case 0x35209cu: goto label_35209c;
        case 0x3520a0u: goto label_3520a0;
        case 0x3520a4u: goto label_3520a4;
        case 0x3520a8u: goto label_3520a8;
        case 0x3520acu: goto label_3520ac;
        case 0x3520b0u: goto label_3520b0;
        case 0x3520b4u: goto label_3520b4;
        case 0x3520b8u: goto label_3520b8;
        case 0x3520bcu: goto label_3520bc;
        case 0x3520c0u: goto label_3520c0;
        case 0x3520c4u: goto label_3520c4;
        case 0x3520c8u: goto label_3520c8;
        case 0x3520ccu: goto label_3520cc;
        case 0x3520d0u: goto label_3520d0;
        case 0x3520d4u: goto label_3520d4;
        case 0x3520d8u: goto label_3520d8;
        case 0x3520dcu: goto label_3520dc;
        case 0x3520e0u: goto label_3520e0;
        case 0x3520e4u: goto label_3520e4;
        case 0x3520e8u: goto label_3520e8;
        case 0x3520ecu: goto label_3520ec;
        case 0x3520f0u: goto label_3520f0;
        case 0x3520f4u: goto label_3520f4;
        case 0x3520f8u: goto label_3520f8;
        case 0x3520fcu: goto label_3520fc;
        case 0x352100u: goto label_352100;
        case 0x352104u: goto label_352104;
        case 0x352108u: goto label_352108;
        case 0x35210cu: goto label_35210c;
        case 0x352110u: goto label_352110;
        case 0x352114u: goto label_352114;
        case 0x352118u: goto label_352118;
        case 0x35211cu: goto label_35211c;
        case 0x352120u: goto label_352120;
        case 0x352124u: goto label_352124;
        case 0x352128u: goto label_352128;
        case 0x35212cu: goto label_35212c;
        case 0x352130u: goto label_352130;
        case 0x352134u: goto label_352134;
        case 0x352138u: goto label_352138;
        case 0x35213cu: goto label_35213c;
        case 0x352140u: goto label_352140;
        case 0x352144u: goto label_352144;
        case 0x352148u: goto label_352148;
        case 0x35214cu: goto label_35214c;
        default: break;
    }

    ctx->pc = 0x352068u;

label_352068:
    // 0x352068: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x352068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_35206c:
    // 0x35206c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x35206cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_352070:
    // 0x352070: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x352070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_352074:
    // 0x352074: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x352074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_352078:
    // 0x352078: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x352078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35207c:
    // 0x35207c: 0xc0d3b94  jal         func_34EE50
label_352080:
    if (ctx->pc == 0x352080u) {
        ctx->pc = 0x352080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35207Cu;
        // 0x352080: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352084u;
        goto label_352084;
    }
    ctx->pc = 0x35207Cu;
    SET_GPR_U32(ctx, 31, 0x352084u);
    ctx->pc = 0x352080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35207Cu;
    // 0x352080: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34EE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34EE50u, 0x35207Cu, 0x352084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352084u;
label_352084:
    // 0x352084: 0x22880  sll         $a1, $v0, 2
    ctx->pc = 0x352084u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_352088:
    // 0x352088: 0xb01021  addu        $v0, $a1, $s0
    ctx->pc = 0x352088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
label_35208c:
    // 0x35208c: 0x8c430044  lw          $v1, 0x44($v0)
    ctx->pc = 0x35208cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_352090:
    // 0x352090: 0x8c640014  lw          $a0, 0x14($v1)
    ctx->pc = 0x352090u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_352094:
    // 0x352094: 0x2491ffff  addiu       $s1, $a0, -0x1
    ctx->pc = 0x352094u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_352098:
    // 0x352098: 0x6200027  bltz        $s1, . + 4 + (0x27 << 2)
label_35209c:
    if (ctx->pc == 0x35209Cu) {
        ctx->pc = 0x35209Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352098u;
        // 0x35209c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3520A0u;
        goto label_3520a0;
    }
    ctx->pc = 0x352098u;
    {
        const bool branch_taken_0x352098 = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x35209Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352098u;
        // 0x35209c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352098) {
            ctx->pc = 0x352138u;
            goto label_352138;
        }
    }
    ctx->pc = 0x3520A0u;
label_3520a0:
    // 0x3520a0: 0x26520044  addiu       $s2, $s2, 0x44
    ctx->pc = 0x3520a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 68));
label_3520a4:
    // 0x3520a4: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x3520a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_3520a8:
    // 0x3520a8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3520a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3520ac:
    // 0x3520ac: 0xc116efa  jal         func_45BBE8
label_3520b0:
    if (ctx->pc == 0x3520B0u) {
        ctx->pc = 0x3520B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3520ACu;
        // 0x3520b0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3520B4u;
        goto label_3520b4;
    }
    ctx->pc = 0x3520ACu;
    SET_GPR_U32(ctx, 31, 0x3520B4u);
    ctx->pc = 0x3520B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3520ACu;
    // 0x3520b0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3520ACu, 0x3520B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3520B4u;
label_3520b4:
    // 0x3520b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3520b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3520b8:
    // 0x3520b8: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x3520b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3520bc:
    // 0x3520bc: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x3520bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_3520c0:
    // 0x3520c0: 0x5440001b  bnel        $v0, $zero, . + 4 + (0x1B << 2)
label_3520c4:
    if (ctx->pc == 0x3520C4u) {
        ctx->pc = 0x3520C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3520C0u;
        // 0x3520c4: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3520C8u;
        goto label_3520c8;
    }
    ctx->pc = 0x3520C0u;
    {
        const bool branch_taken_0x3520c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3520c0) {
            ctx->pc = 0x3520C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3520C0u;
            // 0x3520c4: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x352130u;
            goto label_352130;
        }
    }
    ctx->pc = 0x3520C8u;
label_3520c8:
    // 0x3520c8: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x3520c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_3520cc:
    // 0x3520cc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3520d0:
    if (ctx->pc == 0x3520D0u) {
        ctx->pc = 0x3520D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3520CCu;
        // 0x3520d0: 0x31082  srl         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3520D4u;
        goto label_3520d4;
    }
    ctx->pc = 0x3520CCu;
    {
        const bool branch_taken_0x3520cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3520D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3520CCu;
        // 0x3520d0: 0x31082  srl         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3520cc) {
            ctx->pc = 0x3520E0u;
            goto label_3520e0;
        }
    }
    ctx->pc = 0x3520D4u;
label_3520d4:
    // 0x3520d4: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x3520d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
label_3520d8:
    // 0x3520d8: 0x10000002  b           . + 4 + (0x2 << 2)
label_3520dc:
    if (ctx->pc == 0x3520DCu) {
        ctx->pc = 0x3520DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3520D8u;
        // 0x3520dc: 0x34420001  ori         $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3520E0u;
        goto label_3520e0;
    }
    ctx->pc = 0x3520D8u;
    {
        const bool branch_taken_0x3520d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3520DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3520D8u;
        // 0x3520dc: 0x34420001  ori         $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3520d8) {
            ctx->pc = 0x3520E4u;
            goto label_3520e4;
        }
    }
    ctx->pc = 0x3520E0u;
label_3520e0:
    // 0x3520e0: 0x3062000c  andi        $v0, $v1, 0xC
    ctx->pc = 0x3520e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)12);
label_3520e4:
    // 0x3520e4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x3520e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3520e8:
    // 0x3520e8: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
label_3520ec:
    if (ctx->pc == 0x3520ECu) {
        ctx->pc = 0x3520ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3520E8u;
        // 0x3520ec: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3520F0u;
        goto label_3520f0;
    }
    ctx->pc = 0x3520E8u;
    {
        const bool branch_taken_0x3520e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3520e8) {
            ctx->pc = 0x3520ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3520E8u;
            // 0x3520ec: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x352130u;
            goto label_352130;
        }
    }
    ctx->pc = 0x3520F0u;
label_3520f0:
    // 0x3520f0: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x3520f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3520f4:
    // 0x3520f4: 0x26050008  addiu       $a1, $s0, 0x8
    ctx->pc = 0x3520f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3520f8:
    // 0x3520f8: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3520f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3520fc:
    // 0x3520fc: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x3520fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_352100:
    // 0x352100: 0x40f809  jalr        $v0
label_352104:
    if (ctx->pc == 0x352104u) {
        ctx->pc = 0x352104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352100u;
        // 0x352104: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352108u;
        goto label_352108;
    }
    ctx->pc = 0x352100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x352108u);
        ctx->pc = 0x352104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352100u;
        // 0x352104: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352100u, 0x352108u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x352108u;
label_352108:
    // 0x352108: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_35210c:
    if (ctx->pc == 0x35210Cu) {
        ctx->pc = 0x35210Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352108u;
        // 0x35210c: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352110u;
        goto label_352110;
    }
    ctx->pc = 0x352108u;
    {
        const bool branch_taken_0x352108 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x352108) {
            ctx->pc = 0x35210Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x352108u;
            // 0x35210c: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x352130u;
            goto label_352130;
        }
    }
    ctx->pc = 0x352110u;
label_352110:
    // 0x352110: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x352110u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_352114:
    // 0x352114: 0x2606000c  addiu       $a2, $s0, 0xC
    ctx->pc = 0x352114u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_352118:
    // 0x352118: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x352118u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35211c:
    // 0x35211c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x35211cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_352120:
    // 0x352120: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x352120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_352124:
    // 0x352124: 0x40f809  jalr        $v0
label_352128:
    if (ctx->pc == 0x352128u) {
        ctx->pc = 0x352128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352124u;
        // 0x352128: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35212Cu;
        goto label_35212c;
    }
    ctx->pc = 0x352124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35212Cu);
        ctx->pc = 0x352128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352124u;
        // 0x352128: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352124u, 0x35212Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35212Cu;
label_35212c:
    // 0x35212c: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x35212cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_352130:
    // 0x352130: 0x623ffdd  bgezl       $s1, . + 4 + (-0x23 << 2)
label_352134:
    if (ctx->pc == 0x352134u) {
        ctx->pc = 0x352134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352130u;
        // 0x352134: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352138u;
        goto label_352138;
    }
    ctx->pc = 0x352130u;
    {
        const bool branch_taken_0x352130 = (GPR_S32(ctx, 17) >= 0);
        if (branch_taken_0x352130) {
            ctx->pc = 0x352134u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x352130u;
            // 0x352134: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3520A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3520a8;
        }
    }
    ctx->pc = 0x352138u;
label_352138:
    // 0x352138: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x352138u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35213c:
    // 0x35213c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x35213cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_352140:
    // 0x352140: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x352140u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_352144:
    // 0x352144: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x352144u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_352148:
    // 0x352148: 0x3e00008  jr          $ra
label_35214c:
    if (ctx->pc == 0x35214Cu) {
        ctx->pc = 0x35214Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352148u;
        // 0x35214c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352150u;
        goto label_fallthrough_0x352148;
    }
    ctx->pc = 0x352148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35214Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352148u;
        // 0x35214c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352148u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x352148:
    ctx->pc = 0x352150u;
}
