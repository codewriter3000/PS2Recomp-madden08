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

// Function: sub_00279338
// Address: 0x279338 - 0x2795f8
void sub_00279338_0x279338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00279338_0x279338");
#endif

    switch (ctx->pc) {
        case 0x279374u: goto label_279374;
        case 0x279380u: goto label_279380;
        case 0x2793acu: goto label_2793ac;
        case 0x2793d8u: goto label_2793d8;
        case 0x279580u: goto label_279580;
        case 0x279590u: goto label_279590;
        case 0x2795a8u: goto label_2795a8;
        case 0x2795c0u: goto label_2795c0;
        case 0x2795ccu: goto label_2795cc;
        default: break;
    }

    ctx->pc = 0x279338u;

    // 0x279338: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x279338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x27933c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x27933cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x279340: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x279340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x279344: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x279344u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279348: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x279348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x27934c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x27934cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279350: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x279350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x279354: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x279354u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279358: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x279358u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27935c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x27935cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x279360: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x279360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x279364: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x279364u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x279368: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x279368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x27936c: 0xc09e2d4  jal         func_278B50
    ctx->pc = 0x27936Cu;
    SET_GPR_U32(ctx, 31, 0x279374u);
    ctx->pc = 0x279370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27936Cu;
    // 0x279370: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x278B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278B50u, 0x27936Cu, 0x279374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279374u;
label_279374:
    // 0x279374: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x279374u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279378: 0xc09e2e4  jal         func_278B90
    ctx->pc = 0x279378u;
    SET_GPR_U32(ctx, 31, 0x279380u);
    ctx->pc = 0x27937Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279378u;
    // 0x27937c: 0x328400ff  andi        $a0, $s4, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x278B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278B90u, 0x279378u, 0x279380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279380u;
label_279380:
    // 0x279380: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x279380u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x279384: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x279384u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x279388: 0x24a50658  addiu       $a1, $a1, 0x658
    ctx->pc = 0x279388u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1624));
    // 0x27938c: 0x200582d  daddu       $t3, $s0, $zero
    ctx->pc = 0x27938cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279390: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x279390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279394: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x279394u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x279398: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x279398u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x27939c: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x27939cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2793a0: 0x27a90024  addiu       $t1, $sp, 0x24
    ctx->pc = 0x2793a0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x2793a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2793A4u;
    SET_GPR_U32(ctx, 31, 0x2793ACu);
    ctx->pc = 0x2793A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2793A4u;
    // 0x2793a8: 0x27aa0028  addiu       $t2, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2793A4u, 0x2793ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2793ACu;
label_2793ac:
    // 0x2793ac: 0x14400085  bnez        $v0, . + 4 + (0x85 << 2)
    ctx->pc = 0x2793ACu;
    {
        const bool branch_taken_0x2793ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2793B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2793ACu;
        // 0x2793b0: 0x8f86f13c  lw          $a2, -0xEC4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2793ac) {
            ctx->pc = 0x2795C4u;
            goto label_2795c4;
        }
    }
    ctx->pc = 0x2793B4u;
    // 0x2793b4: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x2793b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x2793b8: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x2793b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2793bc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2793bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2793c0: 0x8cc20010  lw          $v0, 0x10($a2)
    ctx->pc = 0x2793c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x2793c4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2793c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2793c8: 0x8c720000  lw          $s2, 0x0($v1)
    ctx->pc = 0x2793c8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2793cc: 0x2452826  xor         $a1, $s2, $a1
    ctx->pc = 0x2793ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) ^ GPR_U64(ctx, 5));
    // 0x2793d0: 0xc08a54a  jal         func_229528
    ctx->pc = 0x2793D0u;
    SET_GPR_U32(ctx, 31, 0x2793D8u);
    ctx->pc = 0x2793D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2793D0u;
    // 0x2793d4: 0x2cb00001  sltiu       $s0, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x229528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229528u, 0x2793D0u, 0x2793D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2793D8u;
label_2793d8:
    // 0x2793d8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2793d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2793dc: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x2793dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2793e0: 0x10a20078  beq         $a1, $v0, . + 4 + (0x78 << 2)
    ctx->pc = 0x2793E0u;
    {
        const bool branch_taken_0x2793e0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2793E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2793E0u;
        // 0x2793e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2793e0) {
            ctx->pc = 0x2795C4u;
            goto label_2795c4;
        }
    }
    ctx->pc = 0x2793E8u;
    // 0x2793e8: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2793E8u;
    {
        const bool branch_taken_0x2793e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2793ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2793E8u;
        // 0x2793ec: 0xa21804  sllv        $v1, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2793e8) {
            ctx->pc = 0x2793F8u;
            goto label_2793f8;
        }
    }
    ctx->pc = 0x2793F0u;
    // 0x2793f0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2793F0u;
    {
        const bool branch_taken_0x2793f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2793F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2793F0u;
        // 0x2793f4: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2793f0) {
            ctx->pc = 0x2793FCu;
            goto label_2793fc;
        }
    }
    ctx->pc = 0x2793F8u;
label_2793f8:
    // 0x2793f8: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x2793f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_2793fc:
    // 0x2793fc: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x2793fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x279400: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x279400u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x279404: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x279404u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x279408: 0x1220004c  beqz        $s1, . + 4 + (0x4C << 2)
    ctx->pc = 0x279408u;
    {
        const bool branch_taken_0x279408 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x27940Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279408u;
        // 0x27940c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279408) {
            ctx->pc = 0x27953Cu;
            goto label_27953c;
        }
    }
    ctx->pc = 0x279410u;
    // 0x279410: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x279410u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x279414: 0x2462fffe  addiu       $v0, $v1, -0x2
    ctx->pc = 0x279414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x279418: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x279418u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x27941c: 0x54400039  bnel        $v0, $zero, . + 4 + (0x39 << 2)
    ctx->pc = 0x27941Cu;
    {
        const bool branch_taken_0x27941c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x27941c) {
            ctx->pc = 0x279420u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27941Cu;
            // 0x279420: 0x8fa30028  lw          $v1, 0x28($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x279504u;
            goto label_279504;
        }
    }
    ctx->pc = 0x279424u;
    // 0x279424: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x279424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x279428: 0x10620035  beq         $v1, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x279428u;
    {
        const bool branch_taken_0x279428 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27942Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279428u;
        // 0x27942c: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279428) {
            ctx->pc = 0x279500u;
            goto label_279500;
        }
    }
    ctx->pc = 0x279430u;
    // 0x279430: 0x10620033  beq         $v1, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x279430u;
    {
        const bool branch_taken_0x279430 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x279434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279430u;
        // 0x279434: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279430) {
            ctx->pc = 0x279500u;
            goto label_279500;
        }
    }
    ctx->pc = 0x279438u;
    // 0x279438: 0x10620031  beq         $v1, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x279438u;
    {
        const bool branch_taken_0x279438 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27943Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279438u;
        // 0x27943c: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279438) {
            ctx->pc = 0x279500u;
            goto label_279500;
        }
    }
    ctx->pc = 0x279440u;
    // 0x279440: 0x1062002f  beq         $v1, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x279440u;
    {
        const bool branch_taken_0x279440 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x279444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279440u;
        // 0x279444: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279440) {
            ctx->pc = 0x279500u;
            goto label_279500;
        }
    }
    ctx->pc = 0x279448u;
    // 0x279448: 0x1062002d  beq         $v1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x279448u;
    {
        const bool branch_taken_0x279448 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27944Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279448u;
        // 0x27944c: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279448) {
            ctx->pc = 0x279500u;
            goto label_279500;
        }
    }
    ctx->pc = 0x279450u;
    // 0x279450: 0x1062002b  beq         $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x279450u;
    {
        const bool branch_taken_0x279450 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x279454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279450u;
        // 0x279454: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279450) {
            ctx->pc = 0x279500u;
            goto label_279500;
        }
    }
    ctx->pc = 0x279458u;
    // 0x279458: 0x10620029  beq         $v1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x279458u;
    {
        const bool branch_taken_0x279458 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27945Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279458u;
        // 0x27945c: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279458) {
            ctx->pc = 0x279500u;
            goto label_279500;
        }
    }
    ctx->pc = 0x279460u;
    // 0x279460: 0x10620027  beq         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x279460u;
    {
        const bool branch_taken_0x279460 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x279464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279460u;
        // 0x279464: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279460) {
            ctx->pc = 0x279500u;
            goto label_279500;
        }
    }
    ctx->pc = 0x279468u;
    // 0x279468: 0x10620025  beq         $v1, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x279468u;
    {
        const bool branch_taken_0x279468 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27946Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279468u;
        // 0x27946c: 0x2402001a  addiu       $v0, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279468) {
            ctx->pc = 0x279500u;
            goto label_279500;
        }
    }
    ctx->pc = 0x279470u;
    // 0x279470: 0x10620023  beq         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x279470u;
    {
        const bool branch_taken_0x279470 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x279474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279470u;
        // 0x279474: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279470) {
            ctx->pc = 0x279500u;
            goto label_279500;
        }
    }
    ctx->pc = 0x279478u;
    // 0x279478: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x279478u;
    {
        const bool branch_taken_0x279478 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27947Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279478u;
        // 0x27947c: 0x24020022  addiu       $v0, $zero, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279478) {
            ctx->pc = 0x279500u;
            goto label_279500;
        }
    }
    ctx->pc = 0x279480u;
    // 0x279480: 0x1062001f  beq         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x279480u;
    {
        const bool branch_taken_0x279480 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x279484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279480u;
        // 0x279484: 0x24020023  addiu       $v0, $zero, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279480) {
            ctx->pc = 0x279500u;
            goto label_279500;
        }
    }
    ctx->pc = 0x279488u;
    // 0x279488: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x279488u;
    {
        const bool branch_taken_0x279488 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27948Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279488u;
        // 0x27948c: 0x24020026  addiu       $v0, $zero, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279488) {
            ctx->pc = 0x279500u;
            goto label_279500;
        }
    }
    ctx->pc = 0x279490u;
    // 0x279490: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x279490u;
    {
        const bool branch_taken_0x279490 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x279494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279490u;
        // 0x279494: 0x24020027  addiu       $v0, $zero, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279490) {
            ctx->pc = 0x279500u;
            goto label_279500;
        }
    }
    ctx->pc = 0x279498u;
    // 0x279498: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x279498u;
    {
        const bool branch_taken_0x279498 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27949Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279498u;
        // 0x27949c: 0x24020028  addiu       $v0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279498) {
            ctx->pc = 0x279500u;
            goto label_279500;
        }
    }
    ctx->pc = 0x2794A0u;
    // 0x2794a0: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2794A0u;
    {
        const bool branch_taken_0x2794a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2794A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2794A0u;
        // 0x2794a4: 0x2402002a  addiu       $v0, $zero, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2794a0) {
            ctx->pc = 0x279500u;
            goto label_279500;
        }
    }
    ctx->pc = 0x2794A8u;
    // 0x2794a8: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2794A8u;
    {
        const bool branch_taken_0x2794a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2794ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2794A8u;
        // 0x2794ac: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2794a8) {
            ctx->pc = 0x279500u;
            goto label_279500;
        }
    }
    ctx->pc = 0x2794B0u;
    // 0x2794b0: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2794B0u;
    {
        const bool branch_taken_0x2794b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2794B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2794B0u;
        // 0x2794b4: 0x2402002d  addiu       $v0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2794b0) {
            ctx->pc = 0x279500u;
            goto label_279500;
        }
    }
    ctx->pc = 0x2794B8u;
    // 0x2794b8: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2794B8u;
    {
        const bool branch_taken_0x2794b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2794BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2794B8u;
        // 0x2794bc: 0x2402002e  addiu       $v0, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2794b8) {
            ctx->pc = 0x279500u;
            goto label_279500;
        }
    }
    ctx->pc = 0x2794C0u;
    // 0x2794c0: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2794C0u;
    {
        const bool branch_taken_0x2794c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2794C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2794C0u;
        // 0x2794c4: 0x2402002f  addiu       $v0, $zero, 0x2F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2794c0) {
            ctx->pc = 0x279500u;
            goto label_279500;
        }
    }
    ctx->pc = 0x2794C8u;
    // 0x2794c8: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2794C8u;
    {
        const bool branch_taken_0x2794c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2794CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2794C8u;
        // 0x2794cc: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2794c8) {
            ctx->pc = 0x279500u;
            goto label_279500;
        }
    }
    ctx->pc = 0x2794D0u;
    // 0x2794d0: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2794D0u;
    {
        const bool branch_taken_0x2794d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2794D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2794D0u;
        // 0x2794d4: 0x24020032  addiu       $v0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2794d0) {
            ctx->pc = 0x279500u;
            goto label_279500;
        }
    }
    ctx->pc = 0x2794D8u;
    // 0x2794d8: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2794D8u;
    {
        const bool branch_taken_0x2794d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2794DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2794D8u;
        // 0x2794dc: 0x24020033  addiu       $v0, $zero, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2794d8) {
            ctx->pc = 0x279500u;
            goto label_279500;
        }
    }
    ctx->pc = 0x2794E0u;
    // 0x2794e0: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2794E0u;
    {
        const bool branch_taken_0x2794e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2794E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2794E0u;
        // 0x2794e4: 0x24020034  addiu       $v0, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2794e0) {
            ctx->pc = 0x279500u;
            goto label_279500;
        }
    }
    ctx->pc = 0x2794E8u;
    // 0x2794e8: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2794E8u;
    {
        const bool branch_taken_0x2794e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2794ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2794E8u;
        // 0x2794ec: 0x24020036  addiu       $v0, $zero, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2794e8) {
            ctx->pc = 0x279500u;
            goto label_279500;
        }
    }
    ctx->pc = 0x2794F0u;
    // 0x2794f0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2794F0u;
    {
        const bool branch_taken_0x2794f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2794F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2794F0u;
        // 0x2794f4: 0x24020035  addiu       $v0, $zero, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2794f0) {
            ctx->pc = 0x279500u;
            goto label_279500;
        }
    }
    ctx->pc = 0x2794F8u;
    // 0x2794f8: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2794F8u;
    {
        const bool branch_taken_0x2794f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2794FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2794F8u;
        // 0x2794fc: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2794f8) {
            ctx->pc = 0x279528u;
            goto label_279528;
        }
    }
    ctx->pc = 0x279500u;
label_279500:
    // 0x279500: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x279500u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_279504:
    // 0x279504: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x279504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x279508: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x279508u;
    {
        const bool branch_taken_0x279508 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27950Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279508u;
        // 0x27950c: 0x8fa30020  lw          $v1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279508) {
            ctx->pc = 0x279524u;
            goto label_279524;
        }
    }
    ctx->pc = 0x279510u;
    // 0x279510: 0x240203f7  addiu       $v0, $zero, 0x3F7
    ctx->pc = 0x279510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
    // 0x279514: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x279514u;
    {
        const bool branch_taken_0x279514 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x279518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279514u;
        // 0x279518: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279514) {
            ctx->pc = 0x279524u;
            goto label_279524;
        }
    }
    ctx->pc = 0x27951Cu;
    // 0x27951c: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x27951Cu;
    {
        const bool branch_taken_0x27951c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x27951c) {
            ctx->pc = 0x279520u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27951Cu;
            // 0x279520: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27953Cu;
            goto label_27953c;
        }
    }
    ctx->pc = 0x279524u;
label_279524:
    // 0x279524: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x279524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_279528:
    // 0x279528: 0x10a20004  beq         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x279528u;
    {
        const bool branch_taken_0x279528 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x27952Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279528u;
        // 0x27952c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279528) {
            ctx->pc = 0x27953Cu;
            goto label_27953c;
        }
    }
    ctx->pc = 0x279530u;
    // 0x279530: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x279530u;
    {
        const bool branch_taken_0x279530 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x279534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279530u;
        // 0x279534: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279530) {
            ctx->pc = 0x279540u;
            goto label_279540;
        }
    }
    ctx->pc = 0x279538u;
    // 0x279538: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x279538u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_27953c:
    // 0x27953c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x27953cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_279540:
    // 0x279540: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x279540u;
    {
        const bool branch_taken_0x279540 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x279544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279540u;
        // 0x279544: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279540) {
            ctx->pc = 0x279564u;
            goto label_279564;
        }
    }
    ctx->pc = 0x279548u;
    // 0x279548: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x279548u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x27954c: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x27954cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x279550: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x279550u;
    {
        const bool branch_taken_0x279550 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x279554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279550u;
        // 0x279554: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279550) {
            ctx->pc = 0x279560u;
            goto label_279560;
        }
    }
    ctx->pc = 0x279558u;
    // 0x279558: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x279558u;
    {
        const bool branch_taken_0x279558 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x27955Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279558u;
        // 0x27955c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279558) {
            ctx->pc = 0x279568u;
            goto label_279568;
        }
    }
    ctx->pc = 0x279560u;
label_279560:
    // 0x279560: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x279560u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_279564:
    // 0x279564: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x279564u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_279568:
    // 0x279568: 0x12200016  beqz        $s1, . + 4 + (0x16 << 2)
    ctx->pc = 0x279568u;
    {
        const bool branch_taken_0x279568 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x27956Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279568u;
        // 0x27956c: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279568) {
            ctx->pc = 0x2795C4u;
            goto label_2795c4;
        }
    }
    ctx->pc = 0x279570u;
    // 0x279570: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x279570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279574: 0x24a506e8  addiu       $a1, $a1, 0x6E8
    ctx->pc = 0x279574u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1768));
    // 0x279578: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x279578u;
    SET_GPR_U32(ctx, 31, 0x279580u);
    ctx->pc = 0x27957Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279578u;
    // 0x27957c: 0x27a6002c  addiu       $a2, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x279578u, 0x279580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279580u;
label_279580:
    // 0x279580: 0x24107fff  addiu       $s0, $zero, 0x7FFF
    ctx->pc = 0x279580u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x279584: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x279584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279588: 0xc09e204  jal         func_278810
    ctx->pc = 0x279588u;
    SET_GPR_U32(ctx, 31, 0x279590u);
    ctx->pc = 0x27958Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279588u;
    // 0x27958c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x278810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278810u, 0x279588u, 0x279590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279590u;
label_279590:
    // 0x279590: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x279590u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x279594: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x279594u;
    {
        const bool branch_taken_0x279594 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x279598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279594u;
        // 0x279598: 0x8fa5002c  lw          $a1, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279594) {
            ctx->pc = 0x2795B0u;
            goto label_2795b0;
        }
    }
    ctx->pc = 0x27959Cu;
    // 0x27959c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x27959cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2795a0: 0xc09e262  jal         func_278988
    ctx->pc = 0x2795A0u;
    SET_GPR_U32(ctx, 31, 0x2795A8u);
    ctx->pc = 0x2795A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2795A0u;
    // 0x2795a4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x278988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278988u, 0x2795A0u, 0x2795A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2795A8u;
label_2795a8:
    // 0x2795a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2795a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2795ac: 0x8fa5002c  lw          $a1, 0x2C($sp)
    ctx->pc = 0x2795acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_2795b0:
    // 0x2795b0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2795b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2795b4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2795b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2795b8: 0xc08a590  jal         func_229640
    ctx->pc = 0x2795B8u;
    SET_GPR_U32(ctx, 31, 0x2795C0u);
    ctx->pc = 0x2795BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2795B8u;
    // 0x2795bc: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229640u, 0x2795B8u, 0x2795C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2795C0u;
label_2795c0:
    // 0x2795c0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2795c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2795c4:
    // 0x2795c4: 0xc1c484a  jal         func_712128
    ctx->pc = 0x2795C4u;
    SET_GPR_U32(ctx, 31, 0x2795CCu);
    ctx->pc = 0x2795C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2795C4u;
    // 0x2795c8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x2795C4u, 0x2795CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2795CCu;
label_2795cc:
    // 0x2795cc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2795ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2795d0: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x2795d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2795d4: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x2795d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2795d8: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x2795d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2795dc: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x2795dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2795e0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2795e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2795e4: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x2795e4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2795e8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2795e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2795ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2795ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2795F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2795ECu;
        // 0x2795f0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2795ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2795F4u;
    // 0x2795f4: 0x0  nop
    ctx->pc = 0x2795f4u;
    // NOP
}
