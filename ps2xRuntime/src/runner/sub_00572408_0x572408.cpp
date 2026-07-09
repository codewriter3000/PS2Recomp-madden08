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

// Function: sub_00572408
// Address: 0x572408 - 0x5725c0
void sub_00572408_0x572408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00572408_0x572408");
#endif

    switch (ctx->pc) {
        case 0x572428u: goto label_572428;
        case 0x572440u: goto label_572440;
        case 0x57245cu: goto label_57245c;
        case 0x57249cu: goto label_57249c;
        case 0x5724bcu: goto label_5724bc;
        case 0x5724ccu: goto label_5724cc;
        case 0x5724d4u: goto label_5724d4;
        case 0x5724e4u: goto label_5724e4;
        case 0x5724f4u: goto label_5724f4;
        case 0x572504u: goto label_572504;
        case 0x572514u: goto label_572514;
        case 0x572534u: goto label_572534;
        case 0x572560u: goto label_572560;
        case 0x572580u: goto label_572580;
        case 0x572590u: goto label_572590;
        case 0x572598u: goto label_572598;
        case 0x5725a8u: goto label_5725a8;
        case 0x5725b0u: goto label_5725b0;
        default: break;
    }

    ctx->pc = 0x572408u;

    // 0x572408: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x572408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x57240c: 0x8f829238  lw          $v0, -0x6DC8($gp)
    ctx->pc = 0x57240cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x572410: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x572410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x572414: 0x9443010c  lhu         $v1, 0x10C($v0)
    ctx->pc = 0x572414u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 268)));
    // 0x572418: 0x8c440110  lw          $a0, 0x110($v0)
    ctx->pc = 0x572418u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 272)));
    // 0x57241c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x57241cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x572420: 0xc149318  jal         func_524C60
    ctx->pc = 0x572420u;
    SET_GPR_U32(ctx, 31, 0x572428u);
    ctx->pc = 0x572424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572420u;
    // 0x572424: 0xa443010c  sh          $v1, 0x10C($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 268), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x524C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524C60u, 0x572420u, 0x572428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572428u;
label_572428:
    // 0x572428: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x572428u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x57242c: 0x8c63e088  lw          $v1, -0x1F78($v1)
    ctx->pc = 0x57242cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90E088u));
    // 0x572430: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x572430u;
    {
        const bool branch_taken_0x572430 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x572434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572430u;
        // 0x572434: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x572430) {
            ctx->pc = 0x572448u;
            goto label_572448;
        }
    }
    ctx->pc = 0x572438u;
    // 0x572438: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x572438u;
    SET_GPR_U32(ctx, 31, 0x572440u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x572438u, 0x572440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572440u;
label_572440:
    // 0x572440: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x572440u;
    {
        const bool branch_taken_0x572440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x572444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572440u;
        // 0x572444: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x572440) {
            ctx->pc = 0x57244Cu;
            goto label_57244c;
        }
    }
    ctx->pc = 0x572448u;
label_572448:
    // 0x572448: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x572448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_57244c:
    // 0x57244c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x57244Cu;
    {
        const bool branch_taken_0x57244c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x572450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57244Cu;
        // 0x572450: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57244c) {
            ctx->pc = 0x572478u;
            goto label_572478;
        }
    }
    ctx->pc = 0x572454u;
    // 0x572454: 0xc1040e2  jal         func_410388
    ctx->pc = 0x572454u;
    SET_GPR_U32(ctx, 31, 0x57245Cu);
    ctx->pc = 0x410388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410388u, 0x572454u, 0x57245Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57245Cu;
label_57245c:
    // 0x57245c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x57245Cu;
    {
        const bool branch_taken_0x57245c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x572460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57245Cu;
        // 0x572460: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57245c) {
            ctx->pc = 0x572478u;
            goto label_572478;
        }
    }
    ctx->pc = 0x572464u;
    // 0x572464: 0x8f839238  lw          $v1, -0x6DC8($gp)
    ctx->pc = 0x572464u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x572468: 0x24020259  addiu       $v0, $zero, 0x259
    ctx->pc = 0x572468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 601));
    // 0x57246c: 0xa462010c  sh          $v0, 0x10C($v1)
    ctx->pc = 0x57246cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 268), (uint16_t)GPR_U32(ctx, 2));
    // 0x572470: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x572470u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x572474: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x572474u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
label_572478:
    // 0x572478: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x572478u;
    {
        const bool branch_taken_0x572478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57247Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572478u;
        // 0x57247c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x572478) {
            ctx->pc = 0x57248Cu;
            goto label_57248c;
        }
    }
    ctx->pc = 0x572480u;
    // 0x572480: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x572480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x572484: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x572484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x572488: 0x2c430002  sltiu       $v1, $v0, 0x2
    ctx->pc = 0x572488u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_57248c:
    // 0x57248c: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x57248Cu;
    {
        const bool branch_taken_0x57248c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x572490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57248Cu;
        // 0x572490: 0x8f839238  lw          $v1, -0x6DC8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57248c) {
            ctx->pc = 0x5724A4u;
            goto label_5724a4;
        }
    }
    ctx->pc = 0x572494u;
    // 0x572494: 0xc1f6f92  jal         func_7DBE48
    ctx->pc = 0x572494u;
    SET_GPR_U32(ctx, 31, 0x57249Cu);
    ctx->pc = 0x7DBE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DBE48u, 0x572494u, 0x57249Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57249Cu;
label_57249c:
    // 0x57249c: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x57249Cu;
    {
        const bool branch_taken_0x57249c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5724A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57249Cu;
        // 0x5724a0: 0x8f839238  lw          $v1, -0x6DC8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57249c) {
            ctx->pc = 0x5724ECu;
            goto label_5724ec;
        }
    }
    ctx->pc = 0x5724A4u;
label_5724a4:
    // 0x5724a4: 0x8462010c  lh          $v0, 0x10C($v1)
    ctx->pc = 0x5724a4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 268)));
    // 0x5724a8: 0x28420259  slti        $v0, $v0, 0x259
    ctx->pc = 0x5724a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)601) ? 1 : 0);
    // 0x5724ac: 0x14400041  bnez        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x5724ACu;
    {
        const bool branch_taken_0x5724ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5724B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5724ACu;
        // 0x5724b0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5724ac) {
            ctx->pc = 0x5725B4u;
            goto label_5725b4;
        }
    }
    ctx->pc = 0x5724B4u;
    // 0x5724b4: 0xc1c5800  jal         func_716000
    ctx->pc = 0x5724B4u;
    SET_GPR_U32(ctx, 31, 0x5724BCu);
    ctx->pc = 0x5724B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5724B4u;
    // 0x5724b8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716000u, 0x5724B4u, 0x5724BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5724BCu;
label_5724bc:
    // 0x5724bc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5724BCu;
    {
        const bool branch_taken_0x5724bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5724bc) {
            ctx->pc = 0x5724CCu;
            goto label_5724cc;
        }
    }
    ctx->pc = 0x5724C4u;
    // 0x5724c4: 0xc1c580c  jal         func_716030
    ctx->pc = 0x5724C4u;
    SET_GPR_U32(ctx, 31, 0x5724CCu);
    ctx->pc = 0x5724C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5724C4u;
    // 0x5724c8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716030u, 0x5724C4u, 0x5724CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5724CCu;
label_5724cc:
    // 0x5724cc: 0xc1c5800  jal         func_716000
    ctx->pc = 0x5724CCu;
    SET_GPR_U32(ctx, 31, 0x5724D4u);
    ctx->pc = 0x5724D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5724CCu;
    // 0x5724d0: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716000u, 0x5724CCu, 0x5724D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5724D4u;
label_5724d4:
    // 0x5724d4: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x5724D4u;
    {
        const bool branch_taken_0x5724d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5724d4) {
            ctx->pc = 0x572558u;
            goto label_572558;
        }
    }
    ctx->pc = 0x5724DCu;
    // 0x5724dc: 0xc1c580c  jal         func_716030
    ctx->pc = 0x5724DCu;
    SET_GPR_U32(ctx, 31, 0x5724E4u);
    ctx->pc = 0x5724E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5724DCu;
    // 0x5724e0: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716030u, 0x5724DCu, 0x5724E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5724E4u;
label_5724e4:
    // 0x5724e4: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x5724E4u;
    {
        const bool branch_taken_0x5724e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5724e4) {
            ctx->pc = 0x572558u;
            goto label_572558;
        }
    }
    ctx->pc = 0x5724ECu;
label_5724ec:
    // 0x5724ec: 0xc1c5800  jal         func_716000
    ctx->pc = 0x5724ECu;
    SET_GPR_U32(ctx, 31, 0x5724F4u);
    ctx->pc = 0x5724F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5724ECu;
    // 0x5724f0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716000u, 0x5724ECu, 0x5724F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5724F4u;
label_5724f4:
    // 0x5724f4: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x5724F4u;
    {
        const bool branch_taken_0x5724f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5724F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5724F4u;
        // 0x5724f8: 0x8f839238  lw          $v1, -0x6DC8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5724f4) {
            ctx->pc = 0x572568u;
            goto label_572568;
        }
    }
    ctx->pc = 0x5724FCu;
    // 0x5724fc: 0xc1c5800  jal         func_716000
    ctx->pc = 0x5724FCu;
    SET_GPR_U32(ctx, 31, 0x572504u);
    ctx->pc = 0x572500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5724FCu;
    // 0x572500: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716000u, 0x5724FCu, 0x572504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572504u;
label_572504:
    // 0x572504: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x572504u;
    {
        const bool branch_taken_0x572504 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x572508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572504u;
        // 0x572508: 0x8f839238  lw          $v1, -0x6DC8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x572504) {
            ctx->pc = 0x572568u;
            goto label_572568;
        }
    }
    ctx->pc = 0x57250Cu;
    // 0x57250c: 0xc1c5800  jal         func_716000
    ctx->pc = 0x57250Cu;
    SET_GPR_U32(ctx, 31, 0x572514u);
    ctx->pc = 0x572510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57250Cu;
    // 0x572510: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716000u, 0x57250Cu, 0x572514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572514u;
label_572514:
    // 0x572514: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x572514u;
    {
        const bool branch_taken_0x572514 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x572518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572514u;
        // 0x572518: 0x8f839238  lw          $v1, -0x6DC8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x572514) {
            ctx->pc = 0x572568u;
            goto label_572568;
        }
    }
    ctx->pc = 0x57251Cu;
    // 0x57251c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x57251cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x572520: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x572520u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x572524: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x572524u;
    {
        const bool branch_taken_0x572524 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x572528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572524u;
        // 0x572528: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x572524) {
            ctx->pc = 0x57253Cu;
            goto label_57253c;
        }
    }
    ctx->pc = 0x57252Cu;
    // 0x57252c: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x57252Cu;
    SET_GPR_U32(ctx, 31, 0x572534u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x57252Cu, 0x572534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572534u;
label_572534:
    // 0x572534: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x572534u;
    {
        const bool branch_taken_0x572534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x572538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572534u;
        // 0x572538: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x572534) {
            ctx->pc = 0x572540u;
            goto label_572540;
        }
    }
    ctx->pc = 0x57253Cu;
label_57253c:
    // 0x57253c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x57253cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_572540:
    // 0x572540: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x572540u;
    {
        const bool branch_taken_0x572540 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x572544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572540u;
        // 0x572544: 0x8f839238  lw          $v1, -0x6DC8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x572540) {
            ctx->pc = 0x572568u;
            goto label_572568;
        }
    }
    ctx->pc = 0x572548u;
    // 0x572548: 0x8462010c  lh          $v0, 0x10C($v1)
    ctx->pc = 0x572548u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 268)));
    // 0x57254c: 0x284200f1  slti        $v0, $v0, 0xF1
    ctx->pc = 0x57254cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)241) ? 1 : 0);
    // 0x572550: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x572550u;
    {
        const bool branch_taken_0x572550 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x572554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572550u;
        // 0x572554: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x572550) {
            ctx->pc = 0x5725B4u;
            goto label_5725b4;
        }
    }
    ctx->pc = 0x572558u;
label_572558:
    // 0x572558: 0xc15c782  jal         func_571E08
    ctx->pc = 0x572558u;
    SET_GPR_U32(ctx, 31, 0x572560u);
    ctx->pc = 0x571E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571E08u, 0x572558u, 0x572560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572560u;
label_572560:
    // 0x572560: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x572560u;
    {
        const bool branch_taken_0x572560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x572564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572560u;
        // 0x572564: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x572560) {
            ctx->pc = 0x5725B4u;
            goto label_5725b4;
        }
    }
    ctx->pc = 0x572568u;
label_572568:
    // 0x572568: 0x8462010c  lh          $v0, 0x10C($v1)
    ctx->pc = 0x572568u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 268)));
    // 0x57256c: 0x28420259  slti        $v0, $v0, 0x259
    ctx->pc = 0x57256cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)601) ? 1 : 0);
    // 0x572570: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x572570u;
    {
        const bool branch_taken_0x572570 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x572574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572570u;
        // 0x572574: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x572570) {
            ctx->pc = 0x5725B4u;
            goto label_5725b4;
        }
    }
    ctx->pc = 0x572578u;
    // 0x572578: 0xc1c5800  jal         func_716000
    ctx->pc = 0x572578u;
    SET_GPR_U32(ctx, 31, 0x572580u);
    ctx->pc = 0x57257Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572578u;
    // 0x57257c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716000u, 0x572578u, 0x572580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572580u;
label_572580:
    // 0x572580: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x572580u;
    {
        const bool branch_taken_0x572580 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x572580) {
            ctx->pc = 0x572590u;
            goto label_572590;
        }
    }
    ctx->pc = 0x572588u;
    // 0x572588: 0xc1c580c  jal         func_716030
    ctx->pc = 0x572588u;
    SET_GPR_U32(ctx, 31, 0x572590u);
    ctx->pc = 0x57258Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572588u;
    // 0x57258c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716030u, 0x572588u, 0x572590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572590u;
label_572590:
    // 0x572590: 0xc1c5800  jal         func_716000
    ctx->pc = 0x572590u;
    SET_GPR_U32(ctx, 31, 0x572598u);
    ctx->pc = 0x572594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572590u;
    // 0x572594: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716000u, 0x572590u, 0x572598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572598u;
label_572598:
    // 0x572598: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x572598u;
    {
        const bool branch_taken_0x572598 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x572598) {
            ctx->pc = 0x5725A8u;
            goto label_5725a8;
        }
    }
    ctx->pc = 0x5725A0u;
    // 0x5725a0: 0xc1c580c  jal         func_716030
    ctx->pc = 0x5725A0u;
    SET_GPR_U32(ctx, 31, 0x5725A8u);
    ctx->pc = 0x5725A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5725A0u;
    // 0x5725a4: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716030u, 0x5725A0u, 0x5725A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5725A8u;
label_5725a8:
    // 0x5725a8: 0xc15c782  jal         func_571E08
    ctx->pc = 0x5725A8u;
    SET_GPR_U32(ctx, 31, 0x5725B0u);
    ctx->pc = 0x571E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571E08u, 0x5725A8u, 0x5725B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5725B0u;
label_5725b0:
    // 0x5725b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5725b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5725b4:
    // 0x5725b4: 0x3e00008  jr          $ra
    ctx->pc = 0x5725B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5725B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5725B4u;
        // 0x5725b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5725B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5725BCu;
    // 0x5725bc: 0x0  nop
    ctx->pc = 0x5725bcu;
    // NOP
}
