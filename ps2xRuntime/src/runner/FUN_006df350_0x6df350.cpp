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

// Function: FUN_006df350
// Address: 0x6df350 - 0x6df458
void FUN_006df350_0x6df350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006df350_0x6df350");
#endif

    switch (ctx->pc) {
        case 0x6df384u: goto label_6df384;
        case 0x6df3acu: goto label_6df3ac;
        case 0x6df410u: goto label_6df410;
        case 0x6df444u: goto label_6df444;
        default: break;
    }

    ctx->pc = 0x6df350u;

    // 0x6df350: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6df350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6df354: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x6df354u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df358: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6df358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6df35c: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x6df35cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x6df360: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x6df360u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x6df364: 0x11020009  beq         $t0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6DF364u;
    {
        const bool branch_taken_0x6df364 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DF368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF364u;
        // 0x6df368: 0xafa50004  sw          $a1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df364) {
            ctx->pc = 0x6DF38Cu;
            goto label_6df38c;
        }
    }
    ctx->pc = 0x6DF36Cu;
    // 0x6df36c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6df36cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6df370: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6df370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df374: 0x24a5c0d8  addiu       $a1, $a1, -0x3F28
    ctx->pc = 0x6df374u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951128));
    // 0x6df378: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6df378u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df37c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6DF37Cu;
    SET_GPR_U32(ctx, 31, 0x6DF384u);
    ctx->pc = 0x6DF380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DF37Cu;
    // 0x6df380: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6DF37Cu, 0x6DF384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DF384u;
label_6df384:
    // 0x6df384: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6DF384u;
    {
        const bool branch_taken_0x6df384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DF388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF384u;
        // 0x6df388: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df384) {
            ctx->pc = 0x6DF3B0u;
            goto label_6df3b0;
        }
    }
    ctx->pc = 0x6DF38Cu;
label_6df38c:
    // 0x6df38c: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x6df38cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df390: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6df390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df394: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6df394u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6df398: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6df398u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df39c: 0x24a5c120  addiu       $a1, $a1, -0x3EE0
    ctx->pc = 0x6df39cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951200));
    // 0x6df3a0: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x6df3a0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x6df3a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6DF3A4u;
    SET_GPR_U32(ctx, 31, 0x6DF3ACu);
    ctx->pc = 0x6DF3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DF3A4u;
    // 0x6df3a8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6DF3A4u, 0x6DF3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DF3ACu;
label_6df3ac:
    // 0x6df3ac: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6df3acu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6df3b0:
    // 0x6df3b0: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6DF3B0u;
    {
        const bool branch_taken_0x6df3b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DF3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF3B0u;
        // 0x6df3b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df3b0) {
            ctx->pc = 0x6DF3D4u;
            goto label_6df3d4;
        }
    }
    ctx->pc = 0x6DF3B8u;
    // 0x6df3b8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x6df3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6df3bc: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6DF3BCu;
    {
        const bool branch_taken_0x6df3bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DF3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF3BCu;
        // 0x6df3c0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df3bc) {
            ctx->pc = 0x6DF3D4u;
            goto label_6df3d4;
        }
    }
    ctx->pc = 0x6DF3C4u;
    // 0x6df3c4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6DF3C4u;
    {
        const bool branch_taken_0x6df3c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DF3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF3C4u;
        // 0x6df3c8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df3c4) {
            ctx->pc = 0x6DF3D4u;
            goto label_6df3d4;
        }
    }
    ctx->pc = 0x6DF3CCu;
    // 0x6df3cc: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6DF3CCu;
    {
        const bool branch_taken_0x6df3cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6DF3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF3CCu;
        // 0x6df3d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df3cc) {
            ctx->pc = 0x6DF3DCu;
            goto label_6df3dc;
        }
    }
    ctx->pc = 0x6DF3D4u;
label_6df3d4:
    // 0x6df3d4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6df3d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6df3d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6df3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6df3dc:
    // 0x6df3dc: 0x1482001b  bne         $a0, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x6DF3DCu;
    {
        const bool branch_taken_0x6df3dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x6DF3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF3DCu;
        // 0x6df3e0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df3dc) {
            ctx->pc = 0x6DF44Cu;
            goto label_6df44c;
        }
    }
    ctx->pc = 0x6DF3E4u;
    // 0x6df3e4: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x6df3e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6df3e8: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x6df3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x6df3ec: 0x10c2000d  beq         $a2, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6DF3ECu;
    {
        const bool branch_taken_0x6df3ec = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DF3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF3ECu;
        // 0x6df3f0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df3ec) {
            ctx->pc = 0x6DF424u;
            goto label_6df424;
        }
    }
    ctx->pc = 0x6DF3F4u;
    // 0x6df3f4: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x6df3f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6df3f8: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6df3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6df3fc: 0x10e20006  beq         $a3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6DF3FCu;
    {
        const bool branch_taken_0x6df3fc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DF400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF3FCu;
        // 0x6df400: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df3fc) {
            ctx->pc = 0x6DF418u;
            goto label_6df418;
        }
    }
    ctx->pc = 0x6DF404u;
    // 0x6df404: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6df404u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6df408: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6DF408u;
    SET_GPR_U32(ctx, 31, 0x6DF410u);
    ctx->pc = 0x6DF40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DF408u;
    // 0x6df40c: 0x24a5c178  addiu       $a1, $a1, -0x3E88 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6DF408u, 0x6DF410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DF410u;
label_6df410:
    // 0x6df410: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6DF410u;
    {
        const bool branch_taken_0x6df410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DF414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF410u;
        // 0x6df414: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df410) {
            ctx->pc = 0x6DF448u;
            goto label_6df448;
        }
    }
    ctx->pc = 0x6DF418u;
label_6df418:
    // 0x6df418: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6df418u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6df41c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6DF41Cu;
    {
        const bool branch_taken_0x6df41c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DF420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF41Cu;
        // 0x6df420: 0x24a5c1a8  addiu       $a1, $a1, -0x3E58 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df41c) {
            ctx->pc = 0x6DF43Cu;
            goto label_6df43c;
        }
    }
    ctx->pc = 0x6DF424u;
label_6df424:
    // 0x6df424: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x6df424u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6df428: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6df428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6df42c: 0x10c20006  beq         $a2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6DF42Cu;
    {
        const bool branch_taken_0x6df42c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DF430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF42Cu;
        // 0x6df430: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df42c) {
            ctx->pc = 0x6DF448u;
            goto label_6df448;
        }
    }
    ctx->pc = 0x6DF434u;
    // 0x6df434: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6df434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df438: 0x24a5c1c8  addiu       $a1, $a1, -0x3E38
    ctx->pc = 0x6df438u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951368));
label_6df43c:
    // 0x6df43c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6DF43Cu;
    SET_GPR_U32(ctx, 31, 0x6DF444u);
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6DF43Cu, 0x6DF444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DF444u;
label_6df444:
    // 0x6df444: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6df444u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6df448:
    // 0x6df448: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6df448u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_6df44c:
    // 0x6df44c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6df44cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df450: 0x3e00008  jr          $ra
    ctx->pc = 0x6DF450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DF454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF450u;
        // 0x6df454: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DF450u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DF458u;
}
