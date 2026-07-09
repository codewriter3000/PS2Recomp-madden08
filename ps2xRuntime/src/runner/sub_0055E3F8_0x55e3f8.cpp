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

// Function: sub_0055E3F8
// Address: 0x55e3f8 - 0x55e9d8
void sub_0055E3F8_0x55e3f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0055E3F8_0x55e3f8");
#endif

    switch (ctx->pc) {
        case 0x55e418u: goto label_55e418;
        case 0x55e424u: goto label_55e424;
        case 0x55e42cu: goto label_55e42c;
        case 0x55e434u: goto label_55e434;
        case 0x55e43cu: goto label_55e43c;
        case 0x55e458u: goto label_55e458;
        case 0x55e474u: goto label_55e474;
        case 0x55e484u: goto label_55e484;
        case 0x55e49cu: goto label_55e49c;
        case 0x55e4c4u: goto label_55e4c4;
        case 0x55e4d4u: goto label_55e4d4;
        case 0x55e4e4u: goto label_55e4e4;
        case 0x55e4f4u: goto label_55e4f4;
        case 0x55e510u: goto label_55e510;
        case 0x55e518u: goto label_55e518;
        case 0x55e528u: goto label_55e528;
        case 0x55e534u: goto label_55e534;
        case 0x55e54cu: goto label_55e54c;
        case 0x55e564u: goto label_55e564;
        case 0x55e584u: goto label_55e584;
        case 0x55e590u: goto label_55e590;
        case 0x55e5a8u: goto label_55e5a8;
        case 0x55e5b0u: goto label_55e5b0;
        case 0x55e5d0u: goto label_55e5d0;
        case 0x55e5dcu: goto label_55e5dc;
        case 0x55e5f4u: goto label_55e5f4;
        case 0x55e5fcu: goto label_55e5fc;
        case 0x55e604u: goto label_55e604;
        case 0x55e610u: goto label_55e610;
        case 0x55e61cu: goto label_55e61c;
        case 0x55e684u: goto label_55e684;
        case 0x55e694u: goto label_55e694;
        case 0x55e6a4u: goto label_55e6a4;
        case 0x55e6b8u: goto label_55e6b8;
        case 0x55e6c4u: goto label_55e6c4;
        case 0x55e6ccu: goto label_55e6cc;
        case 0x55e6ecu: goto label_55e6ec;
        case 0x55e708u: goto label_55e708;
        case 0x55e764u: goto label_55e764;
        case 0x55e76cu: goto label_55e76c;
        case 0x55e774u: goto label_55e774;
        case 0x55e784u: goto label_55e784;
        case 0x55e7bcu: goto label_55e7bc;
        case 0x55e7d8u: goto label_55e7d8;
        case 0x55e7e8u: goto label_55e7e8;
        case 0x55e814u: goto label_55e814;
        case 0x55e85cu: goto label_55e85c;
        case 0x55e864u: goto label_55e864;
        case 0x55e878u: goto label_55e878;
        case 0x55e880u: goto label_55e880;
        case 0x55e894u: goto label_55e894;
        case 0x55e8a4u: goto label_55e8a4;
        case 0x55e8bcu: goto label_55e8bc;
        case 0x55e8d8u: goto label_55e8d8;
        case 0x55e900u: goto label_55e900;
        case 0x55e92cu: goto label_55e92c;
        case 0x55e940u: goto label_55e940;
        case 0x55e954u: goto label_55e954;
        case 0x55e964u: goto label_55e964;
        case 0x55e984u: goto label_55e984;
        case 0x55e9a0u: goto label_55e9a0;
        case 0x55e9bcu: goto label_55e9bc;
        default: break;
    }

    ctx->pc = 0x55e3f8u;

    // 0x55e3f8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x55e3f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x55e3fc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x55e3fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x55e400: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x55e400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x55e404: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x55e404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x55e408: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x55e408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x55e40c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55e40cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55e410: 0xc1badfa  jal         func_6EB7E8
    ctx->pc = 0x55E410u;
    SET_GPR_U32(ctx, 31, 0x55E418u);
    ctx->pc = 0x6EB7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB7E8u, 0x55E410u, 0x55E418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E418u;
label_55e418:
    // 0x55e418: 0x24040016  addiu       $a0, $zero, 0x16
    ctx->pc = 0x55e418u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x55e41c: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x55E41Cu;
    SET_GPR_U32(ctx, 31, 0x55E424u);
    ctx->pc = 0x55E420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E41Cu;
    // 0x55e420: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x55E41Cu, 0x55E424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E424u;
label_55e424:
    // 0x55e424: 0xc154890  jal         func_552240
    ctx->pc = 0x55E424u;
    SET_GPR_U32(ctx, 31, 0x55E42Cu);
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x55E424u, 0x55E42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E42Cu;
label_55e42c:
    // 0x55e42c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x55E42Cu;
    SET_GPR_U32(ctx, 31, 0x55E434u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x55E42Cu, 0x55E434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E434u;
label_55e434:
    // 0x55e434: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x55E434u;
    SET_GPR_U32(ctx, 31, 0x55E43Cu);
    ctx->pc = 0x55E438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E434u;
    // 0x55e438: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x55E434u, 0x55E43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E43Cu;
label_55e43c:
    // 0x55e43c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x55e43cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55e440: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x55e440u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x55e444: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x55e444u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x55e448: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55E448u;
    {
        const bool branch_taken_0x55e448 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55E44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E448u;
        // 0x55e44c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e448) {
            ctx->pc = 0x55E460u;
            goto label_55e460;
        }
    }
    ctx->pc = 0x55E450u;
    // 0x55e450: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x55E450u;
    SET_GPR_U32(ctx, 31, 0x55E458u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x55E450u, 0x55E458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E458u;
label_55e458:
    // 0x55e458: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x55E458u;
    {
        const bool branch_taken_0x55e458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55E45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E458u;
        // 0x55e45c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e458) {
            ctx->pc = 0x55E464u;
            goto label_55e464;
        }
    }
    ctx->pc = 0x55E460u;
label_55e460:
    // 0x55e460: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x55e460u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_55e464:
    // 0x55e464: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x55E464u;
    {
        const bool branch_taken_0x55e464 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55E468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E464u;
        // 0x55e468: 0x8f828ffc  lw          $v0, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e464) {
            ctx->pc = 0x55E4B0u;
            goto label_55e4b0;
        }
    }
    ctx->pc = 0x55E46Cu;
    // 0x55e46c: 0xc157144  jal         func_55C510
    ctx->pc = 0x55E46Cu;
    SET_GPR_U32(ctx, 31, 0x55E474u);
    ctx->pc = 0x55E470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E46Cu;
    // 0x55e470: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55E46Cu, 0x55E474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E474u;
label_55e474:
    // 0x55e474: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x55E474u;
    {
        const bool branch_taken_0x55e474 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55e474) {
            ctx->pc = 0x55E4BCu;
            goto label_55e4bc;
        }
    }
    ctx->pc = 0x55E47Cu;
    // 0x55e47c: 0xc157144  jal         func_55C510
    ctx->pc = 0x55E47Cu;
    SET_GPR_U32(ctx, 31, 0x55E484u);
    ctx->pc = 0x55E480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E47Cu;
    // 0x55e480: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55E47Cu, 0x55E484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E484u;
label_55e484:
    // 0x55e484: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x55E484u;
    {
        const bool branch_taken_0x55e484 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55E488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E484u;
        // 0x55e488: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e484) {
            ctx->pc = 0x55E4BCu;
            goto label_55e4bc;
        }
    }
    ctx->pc = 0x55E48Cu;
    // 0x55e48c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55E48Cu;
    {
        const bool branch_taken_0x55e48c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55E490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E48Cu;
        // 0x55e490: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e48c) {
            ctx->pc = 0x55E4A4u;
            goto label_55e4a4;
        }
    }
    ctx->pc = 0x55E494u;
    // 0x55e494: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x55E494u;
    SET_GPR_U32(ctx, 31, 0x55E49Cu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x55E494u, 0x55E49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E49Cu;
label_55e49c:
    // 0x55e49c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x55E49Cu;
    {
        const bool branch_taken_0x55e49c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55E4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E49Cu;
        // 0x55e4a0: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e49c) {
            ctx->pc = 0x55E4A8u;
            goto label_55e4a8;
        }
    }
    ctx->pc = 0x55E4A4u;
label_55e4a4:
    // 0x55e4a4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x55e4a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_55e4a8:
    // 0x55e4a8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x55E4A8u;
    {
        const bool branch_taken_0x55e4a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55E4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E4A8u;
        // 0x55e4ac: 0x8f828ffc  lw          $v0, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e4a8) {
            ctx->pc = 0x55E4BCu;
            goto label_55e4bc;
        }
    }
    ctx->pc = 0x55E4B0u;
label_55e4b0:
    // 0x55e4b0: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x55e4b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    // 0x55e4b4: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x55e4b4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x55e4b8: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x55e4b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_55e4bc:
    // 0x55e4bc: 0xc157144  jal         func_55C510
    ctx->pc = 0x55E4BCu;
    SET_GPR_U32(ctx, 31, 0x55E4C4u);
    ctx->pc = 0x55E4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E4BCu;
    // 0x55e4c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55E4BCu, 0x55E4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E4C4u;
label_55e4c4:
    // 0x55e4c4: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x55E4C4u;
    {
        const bool branch_taken_0x55e4c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55e4c4) {
            ctx->pc = 0x55E4ECu;
            goto label_55e4ec;
        }
    }
    ctx->pc = 0x55E4CCu;
    // 0x55e4cc: 0xc157144  jal         func_55C510
    ctx->pc = 0x55E4CCu;
    SET_GPR_U32(ctx, 31, 0x55E4D4u);
    ctx->pc = 0x55E4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E4CCu;
    // 0x55e4d0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55E4CCu, 0x55E4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E4D4u;
label_55e4d4:
    // 0x55e4d4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55E4D4u;
    {
        const bool branch_taken_0x55e4d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55e4d4) {
            ctx->pc = 0x55E4ECu;
            goto label_55e4ec;
        }
    }
    ctx->pc = 0x55E4DCu;
    // 0x55e4dc: 0xc1bae00  jal         func_6EB800
    ctx->pc = 0x55E4DCu;
    SET_GPR_U32(ctx, 31, 0x55E4E4u);
    ctx->pc = 0x6EB800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB800u, 0x55E4DCu, 0x55E4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E4E4u;
label_55e4e4:
    // 0x55e4e4: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x55E4E4u;
    {
        const bool branch_taken_0x55e4e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x55e4e4) {
            ctx->pc = 0x55E5FCu;
            goto label_55e5fc;
        }
    }
    ctx->pc = 0x55E4ECu;
label_55e4ec:
    // 0x55e4ec: 0xc157144  jal         func_55C510
    ctx->pc = 0x55E4ECu;
    SET_GPR_U32(ctx, 31, 0x55E4F4u);
    ctx->pc = 0x55E4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E4ECu;
    // 0x55e4f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55E4ECu, 0x55E4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E4F4u;
label_55e4f4:
    // 0x55e4f4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x55E4F4u;
    {
        const bool branch_taken_0x55e4f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55E4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E4F4u;
        // 0x55e4f8: 0x8f828ffc  lw          $v0, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e4f4) {
            ctx->pc = 0x55E510u;
            goto label_55e510;
        }
    }
    ctx->pc = 0x55E4FCu;
    // 0x55e4fc: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x55e4fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x55e500: 0x80470040  lb          $a3, 0x40($v0)
    ctx->pc = 0x55e500u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x55e504: 0x80450038  lb          $a1, 0x38($v0)
    ctx->pc = 0x55e504u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x55e508: 0xc16a660  jal         func_5A9980
    ctx->pc = 0x55E508u;
    SET_GPR_U32(ctx, 31, 0x55E510u);
    ctx->pc = 0x55E50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E508u;
    // 0x55e50c: 0x8046003c  lb          $a2, 0x3C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9980u, 0x55E508u, 0x55E510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E510u;
label_55e510:
    // 0x55e510: 0xc157144  jal         func_55C510
    ctx->pc = 0x55E510u;
    SET_GPR_U32(ctx, 31, 0x55E518u);
    ctx->pc = 0x55E514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E510u;
    // 0x55e514: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55E510u, 0x55E518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E518u;
label_55e518:
    // 0x55e518: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x55E518u;
    {
        const bool branch_taken_0x55e518 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55E51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E518u;
        // 0x55e51c: 0x8f828ffc  lw          $v0, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e518) {
            ctx->pc = 0x55E550u;
            goto label_55e550;
        }
    }
    ctx->pc = 0x55E520u;
    // 0x55e520: 0xc1a551c  jal         func_695470
    ctx->pc = 0x55E520u;
    SET_GPR_U32(ctx, 31, 0x55E528u);
    ctx->pc = 0x55E524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E520u;
    // 0x55e524: 0x327000ff  andi        $s0, $s3, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x695470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695470u, 0x55E520u, 0x55E528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E528u;
label_55e528:
    // 0x55e528: 0x28e00  sll         $s1, $v0, 24
    ctx->pc = 0x55e528u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x55e52c: 0xc1a5520  jal         func_695480
    ctx->pc = 0x55E52Cu;
    SET_GPR_U32(ctx, 31, 0x55E534u);
    ctx->pc = 0x55E530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E52Cu;
    // 0x55e530: 0x118e03  sra         $s1, $s1, 24 (Delay Slot)
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x695480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695480u, 0x55E52Cu, 0x55E534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E534u;
label_55e534:
    // 0x55e534: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x55e534u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x55e538: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x55e538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55e53c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x55e53cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55e540: 0x23603  sra         $a2, $v0, 24
    ctx->pc = 0x55e540u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 24));
    // 0x55e544: 0xc16a660  jal         func_5A9980
    ctx->pc = 0x55E544u;
    SET_GPR_U32(ctx, 31, 0x55E54Cu);
    ctx->pc = 0x55E548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E544u;
    // 0x55e548: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9980u, 0x55E544u, 0x55E54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E54Cu;
label_55e54c:
    // 0x55e54c: 0x8f828ffc  lw          $v0, -0x7004($gp)
    ctx->pc = 0x55e54cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
label_55e550:
    // 0x55e550: 0x90430057  lbu         $v1, 0x57($v0)
    ctx->pc = 0x55e550u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 87)));
    // 0x55e554: 0x14600027  bnez        $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x55E554u;
    {
        const bool branch_taken_0x55e554 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x55e554) {
            ctx->pc = 0x55E5F4u;
            goto label_55e5f4;
        }
    }
    ctx->pc = 0x55E55Cu;
    // 0x55e55c: 0xc157144  jal         func_55C510
    ctx->pc = 0x55E55Cu;
    SET_GPR_U32(ctx, 31, 0x55E564u);
    ctx->pc = 0x55E560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E55Cu;
    // 0x55e560: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55E55Cu, 0x55E564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E564u;
label_55e564:
    // 0x55e564: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x55E564u;
    {
        const bool branch_taken_0x55e564 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55E568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E564u;
        // 0x55e568: 0x8f838ffc  lw          $v1, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e564) {
            ctx->pc = 0x55E5A8u;
            goto label_55e5a8;
        }
    }
    ctx->pc = 0x55E56Cu;
    // 0x55e56c: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x55e56cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x55e570: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x55e570u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x55e574: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x55E574u;
    {
        const bool branch_taken_0x55e574 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55e574) {
            ctx->pc = 0x55E5A8u;
            goto label_55e5a8;
        }
    }
    ctx->pc = 0x55E57Cu;
    // 0x55e57c: 0xc1a5512  jal         func_695448
    ctx->pc = 0x55E57Cu;
    SET_GPR_U32(ctx, 31, 0x55E584u);
    ctx->pc = 0x55E580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E57Cu;
    // 0x55e580: 0x325000ff  andi        $s0, $s2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x695448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695448u, 0x55E57Cu, 0x55E584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E584u;
label_55e584:
    // 0x55e584: 0x28e00  sll         $s1, $v0, 24
    ctx->pc = 0x55e584u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x55e588: 0xc1a5516  jal         func_695458
    ctx->pc = 0x55E588u;
    SET_GPR_U32(ctx, 31, 0x55E590u);
    ctx->pc = 0x55E58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E588u;
    // 0x55e58c: 0x118e03  sra         $s1, $s1, 24 (Delay Slot)
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x695458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695458u, 0x55E588u, 0x55E590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E590u;
label_55e590:
    // 0x55e590: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x55e590u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x55e594: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x55e594u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55e598: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x55e598u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55e59c: 0x23603  sra         $a2, $v0, 24
    ctx->pc = 0x55e59cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 24));
    // 0x55e5a0: 0xc16a660  jal         func_5A9980
    ctx->pc = 0x55E5A0u;
    SET_GPR_U32(ctx, 31, 0x55E5A8u);
    ctx->pc = 0x55E5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E5A0u;
    // 0x55e5a4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9980u, 0x55E5A0u, 0x55E5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E5A8u;
label_55e5a8:
    // 0x55e5a8: 0xc157144  jal         func_55C510
    ctx->pc = 0x55E5A8u;
    SET_GPR_U32(ctx, 31, 0x55E5B0u);
    ctx->pc = 0x55E5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E5A8u;
    // 0x55e5ac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55E5A8u, 0x55E5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E5B0u;
label_55e5b0:
    // 0x55e5b0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x55E5B0u;
    {
        const bool branch_taken_0x55e5b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55E5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E5B0u;
        // 0x55e5b4: 0x8f838ffc  lw          $v1, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e5b0) {
            ctx->pc = 0x55E5F4u;
            goto label_55e5f4;
        }
    }
    ctx->pc = 0x55E5B8u;
    // 0x55e5b8: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x55e5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x55e5bc: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x55e5bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x55e5c0: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x55E5C0u;
    {
        const bool branch_taken_0x55e5c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55e5c0) {
            ctx->pc = 0x55E5F4u;
            goto label_55e5f4;
        }
    }
    ctx->pc = 0x55E5C8u;
    // 0x55e5c8: 0xc1a551c  jal         func_695470
    ctx->pc = 0x55E5C8u;
    SET_GPR_U32(ctx, 31, 0x55E5D0u);
    ctx->pc = 0x55E5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E5C8u;
    // 0x55e5cc: 0x327000ff  andi        $s0, $s3, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x695470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695470u, 0x55E5C8u, 0x55E5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E5D0u;
label_55e5d0:
    // 0x55e5d0: 0x28e00  sll         $s1, $v0, 24
    ctx->pc = 0x55e5d0u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x55e5d4: 0xc1a5520  jal         func_695480
    ctx->pc = 0x55E5D4u;
    SET_GPR_U32(ctx, 31, 0x55E5DCu);
    ctx->pc = 0x55E5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E5D4u;
    // 0x55e5d8: 0x118e03  sra         $s1, $s1, 24 (Delay Slot)
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x695480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695480u, 0x55E5D4u, 0x55E5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E5DCu;
label_55e5dc:
    // 0x55e5dc: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x55e5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x55e5e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x55e5e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55e5e4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x55e5e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55e5e8: 0x23603  sra         $a2, $v0, 24
    ctx->pc = 0x55e5e8u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 24));
    // 0x55e5ec: 0xc16a660  jal         func_5A9980
    ctx->pc = 0x55E5ECu;
    SET_GPR_U32(ctx, 31, 0x55E5F4u);
    ctx->pc = 0x55E5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E5ECu;
    // 0x55e5f0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9980u, 0x55E5ECu, 0x55E5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E5F4u;
label_55e5f4:
    // 0x55e5f4: 0xc1572e2  jal         func_55CB88
    ctx->pc = 0x55E5F4u;
    SET_GPR_U32(ctx, 31, 0x55E5FCu);
    ctx->pc = 0x55CB88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55CB88u, 0x55E5F4u, 0x55E5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E5FCu;
label_55e5fc:
    // 0x55e5fc: 0xc157296  jal         func_55CA58
    ctx->pc = 0x55E5FCu;
    SET_GPR_U32(ctx, 31, 0x55E604u);
    ctx->pc = 0x55CA58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55CA58u, 0x55E5FCu, 0x55E604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E604u;
label_55e604:
    // 0x55e604: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x55e604u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x55e608: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x55E608u;
    SET_GPR_U32(ctx, 31, 0x55E610u);
    ctx->pc = 0x55E60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E608u;
    // 0x55e60c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x55E608u, 0x55E610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E610u;
label_55e610:
    // 0x55e610: 0x3c040056  lui         $a0, 0x56
    ctx->pc = 0x55e610u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
    // 0x55e614: 0xc1547f8  jal         func_551FE0
    ctx->pc = 0x55E614u;
    SET_GPR_U32(ctx, 31, 0x55E61Cu);
    ctx->pc = 0x55E618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E614u;
    // 0x55e618: 0x2484d460  addiu       $a0, $a0, -0x2BA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551FE0u, 0x55E614u, 0x55E61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E61Cu;
label_55e61c:
    // 0x55e61c: 0x8f848ffc  lw          $a0, -0x7004($gp)
    ctx->pc = 0x55e61cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55e620: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x55e620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55e624: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x55e624u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x55e628: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x55e628u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x55e62c: 0xa0820051  sb          $v0, 0x51($a0)
    ctx->pc = 0x55e62cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 81), (uint8_t)GPR_U32(ctx, 2));
    // 0x55e630: 0x3463fff7  ori         $v1, $v1, 0xFFF7
    ctx->pc = 0x55e630u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65527);
    // 0x55e634: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x55e634u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x55e638: 0x8f828ffc  lw          $v0, -0x7004($gp)
    ctx->pc = 0x55e638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55e63c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x55e63cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x55e640: 0xa0400050  sb          $zero, 0x50($v0)
    ctx->pc = 0x55e640u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 80), (uint8_t)GPR_U32(ctx, 0));
    // 0x55e644: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x55e644u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x55e648: 0x8f848ffc  lw          $a0, -0x7004($gp)
    ctx->pc = 0x55e648u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55e64c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55e64cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55e650: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x55e650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x55e654: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x55e654u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x55e658: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x55e658u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x55e65c: 0x3e00008  jr          $ra
    ctx->pc = 0x55E65Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55E660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E65Cu;
        // 0x55e660: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55E65Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55E664u;
    // 0x55e664: 0x0  nop
    ctx->pc = 0x55e664u;
    // NOP
    // 0x55e668: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x55e668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x55e66c: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x55e66cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x55e670: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x55e670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x55e674: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x55e674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x55e678: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55e678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55e67c: 0xc155be0  jal         func_556F80
    ctx->pc = 0x55E67Cu;
    SET_GPR_U32(ctx, 31, 0x55E684u);
    ctx->pc = 0x55E680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E67Cu;
    // 0x55e680: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x556F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x556F80u, 0x55E67Cu, 0x55E684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E684u;
label_55e684:
    // 0x55e684: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55E684u;
    {
        const bool branch_taken_0x55e684 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55E688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E684u;
        // 0x55e688: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e684) {
            ctx->pc = 0x55E69Cu;
            goto label_55e69c;
        }
    }
    ctx->pc = 0x55E68Cu;
    // 0x55e68c: 0xc155c1c  jal         func_557070
    ctx->pc = 0x55E68Cu;
    SET_GPR_U32(ctx, 31, 0x55E694u);
    ctx->pc = 0x557070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x557070u, 0x55E68Cu, 0x55E694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E694u;
label_55e694:
    // 0x55e694: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55E694u;
    {
        const bool branch_taken_0x55e694 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55E698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E694u;
        // 0x55e698: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e694) {
            ctx->pc = 0x55E6ACu;
            goto label_55e6ac;
        }
    }
    ctx->pc = 0x55E69Cu;
label_55e69c:
    // 0x55e69c: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x55E69Cu;
    SET_GPR_U32(ctx, 31, 0x55E6A4u);
    ctx->pc = 0x55E6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E69Cu;
    // 0x55e6a0: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x55E69Cu, 0x55E6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E6A4u;
label_55e6a4:
    // 0x55e6a4: 0x100000c6  b           . + 4 + (0xC6 << 2)
    ctx->pc = 0x55E6A4u;
    {
        const bool branch_taken_0x55e6a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55E6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E6A4u;
        // 0x55e6a8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e6a4) {
            ctx->pc = 0x55E9C0u;
            goto label_55e9c0;
        }
    }
    ctx->pc = 0x55E6ACu;
label_55e6ac:
    // 0x55e6ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x55e6acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55e6b0: 0xc16ab6c  jal         func_5AADB0
    ctx->pc = 0x55E6B0u;
    SET_GPR_U32(ctx, 31, 0x55E6B8u);
    ctx->pc = 0x55E6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E6B0u;
    // 0x55e6b4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AADB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AADB0u, 0x55E6B0u, 0x55E6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E6B8u;
label_55e6b8:
    // 0x55e6b8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x55e6b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55e6bc: 0xc16ab6c  jal         func_5AADB0
    ctx->pc = 0x55E6BCu;
    SET_GPR_U32(ctx, 31, 0x55E6C4u);
    ctx->pc = 0x55E6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E6BCu;
    // 0x55e6c0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AADB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AADB0u, 0x55E6BCu, 0x55E6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E6C4u;
label_55e6c4:
    // 0x55e6c4: 0xc175cd6  jal         func_5D7358
    ctx->pc = 0x55E6C4u;
    SET_GPR_U32(ctx, 31, 0x55E6CCu);
    ctx->pc = 0x5D7358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7358u, 0x55E6C4u, 0x55E6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E6CCu;
label_55e6cc:
    // 0x55e6cc: 0x8f908ffc  lw          $s0, -0x7004($gp)
    ctx->pc = 0x55e6ccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55e6d0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x55e6d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x55e6d4: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x55e6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x55e6d8: 0x30420006  andi        $v0, $v0, 0x6
    ctx->pc = 0x55e6d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)6);
    // 0x55e6dc: 0x5443003a  bnel        $v0, $v1, . + 4 + (0x3A << 2)
    ctx->pc = 0x55E6DCu;
    {
        const bool branch_taken_0x55e6dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x55e6dc) {
            ctx->pc = 0x55E6E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x55E6DCu;
            // 0x55e6e0: 0x8e110010  lw          $s1, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x55E7C8u;
            goto label_55e7c8;
        }
    }
    ctx->pc = 0x55E6E4u;
    // 0x55e6e4: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x55E6E4u;
    SET_GPR_U32(ctx, 31, 0x55E6ECu);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x55E6E4u, 0x55E6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E6ECu;
label_55e6ec:
    // 0x55e6ec: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x55E6ECu;
    {
        const bool branch_taken_0x55e6ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55E6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E6ECu;
        // 0x55e6f0: 0x8f908ffc  lw          $s0, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e6ec) {
            ctx->pc = 0x55E7A4u;
            goto label_55e7a4;
        }
    }
    ctx->pc = 0x55E6F4u;
    // 0x55e6f4: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x55e6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x55e6f8: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x55E6F8u;
    {
        const bool branch_taken_0x55e6f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55e6f8) {
            ctx->pc = 0x55E6FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x55E6F8u;
            // 0x55e6fc: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x55E718u;
            goto label_55e718;
        }
    }
    ctx->pc = 0x55E700u;
    // 0x55e700: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x55E700u;
    SET_GPR_U32(ctx, 31, 0x55E708u);
    ctx->pc = 0x55E704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E700u;
    // 0x55e704: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x55E700u, 0x55E708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E708u;
label_55e708:
    // 0x55e708: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x55e708u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x55e70c: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x55e70cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x55e710: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x55E710u;
    {
        const bool branch_taken_0x55e710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55E714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E710u;
        // 0x55e714: 0xae030010  sw          $v1, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e710) {
            ctx->pc = 0x55E7E0u;
            goto label_55e7e0;
        }
    }
    ctx->pc = 0x55E718u;
label_55e718:
    // 0x55e718: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x55E718u;
    {
        const bool branch_taken_0x55e718 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x55E71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E718u;
        // 0x55e71c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e718) {
            ctx->pc = 0x55E734u;
            goto label_55e734;
        }
    }
    ctx->pc = 0x55E720u;
    // 0x55e720: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x55e720u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x55e724: 0x0  nop
    ctx->pc = 0x55e724u;
    // NOP
    // 0x55e728: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x55e728u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x55e72c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x55E72Cu;
    {
        const bool branch_taken_0x55e72c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x55e72c) {
            ctx->pc = 0x55E74Cu;
            goto label_55e74c;
        }
    }
    ctx->pc = 0x55E734u;
label_55e734:
    // 0x55e734: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x55e734u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x55e738: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x55e738u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x55e73c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x55e73cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x55e740: 0x0  nop
    ctx->pc = 0x55e740u;
    // NOP
    // 0x55e744: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x55e744u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x55e748: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x55e748u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_55e74c:
    // 0x55e74c: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x55e74cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x55e750: 0x0  nop
    ctx->pc = 0x55e750u;
    // NOP
    // 0x55e754: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x55E754u;
    {
        const bool branch_taken_0x55e754 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x55E758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E754u;
        // 0x55e758: 0x8f838ffc  lw          $v1, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e754) {
            ctx->pc = 0x55E794u;
            goto label_55e794;
        }
    }
    ctx->pc = 0x55E75Cu;
    // 0x55e75c: 0xc175758  jal         func_5D5D60
    ctx->pc = 0x55E75Cu;
    SET_GPR_U32(ctx, 31, 0x55E764u);
    ctx->pc = 0x55E760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E75Cu;
    // 0x55e760: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D60u, 0x55E75Cu, 0x55E764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E764u;
label_55e764:
    // 0x55e764: 0xc175758  jal         func_5D5D60
    ctx->pc = 0x55E764u;
    SET_GPR_U32(ctx, 31, 0x55E76Cu);
    ctx->pc = 0x55E768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E764u;
    // 0x55e768: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D60u, 0x55E764u, 0x55E76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E76Cu;
label_55e76c:
    // 0x55e76c: 0xc1a09ca  jal         func_682728
    ctx->pc = 0x55E76Cu;
    SET_GPR_U32(ctx, 31, 0x55E774u);
    ctx->pc = 0x682728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682728u, 0x55E76Cu, 0x55E774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E774u;
label_55e774:
    // 0x55e774: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x55E774u;
    {
        const bool branch_taken_0x55e774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55E778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E774u;
        // 0x55e778: 0x8f908ffc  lw          $s0, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e774) {
            ctx->pc = 0x55E7E0u;
            goto label_55e7e0;
        }
    }
    ctx->pc = 0x55E77Cu;
    // 0x55e77c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x55E77Cu;
    SET_GPR_U32(ctx, 31, 0x55E784u);
    ctx->pc = 0x55E780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E77Cu;
    // 0x55e780: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x55E77Cu, 0x55E784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E784u;
label_55e784:
    // 0x55e784: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x55e784u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x55e788: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x55e788u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x55e78c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x55E78Cu;
    {
        const bool branch_taken_0x55e78c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55E790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E78Cu;
        // 0x55e790: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e78c) {
            ctx->pc = 0x55E7E0u;
            goto label_55e7e0;
        }
    }
    ctx->pc = 0x55E794u;
label_55e794:
    // 0x55e794: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x55e794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55e798: 0xa0620055  sb          $v0, 0x55($v1)
    ctx->pc = 0x55e798u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 85), (uint8_t)GPR_U32(ctx, 2));
    // 0x55e79c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x55E79Cu;
    {
        const bool branch_taken_0x55e79c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55E7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E79Cu;
        // 0x55e7a0: 0xac60000c  sw          $zero, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e79c) {
            ctx->pc = 0x55E7E0u;
            goto label_55e7e0;
        }
    }
    ctx->pc = 0x55E7A4u;
label_55e7a4:
    // 0x55e7a4: 0x8f918ffc  lw          $s1, -0x7004($gp)
    ctx->pc = 0x55e7a4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55e7a8: 0x8e300010  lw          $s0, 0x10($s1)
    ctx->pc = 0x55e7a8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x55e7ac: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x55E7ACu;
    {
        const bool branch_taken_0x55e7ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x55e7ac) {
            ctx->pc = 0x55E7E0u;
            goto label_55e7e0;
        }
    }
    ctx->pc = 0x55E7B4u;
    // 0x55e7b4: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x55E7B4u;
    SET_GPR_U32(ctx, 31, 0x55E7BCu);
    ctx->pc = 0x55E7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E7B4u;
    // 0x55e7b8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x55E7B4u, 0x55E7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E7BCu;
label_55e7bc:
    // 0x55e7bc: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x55e7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x55e7c0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x55E7C0u;
    {
        const bool branch_taken_0x55e7c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55E7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E7C0u;
        // 0x55e7c4: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e7c0) {
            ctx->pc = 0x55E7E0u;
            goto label_55e7e0;
        }
    }
    ctx->pc = 0x55E7C8u;
label_55e7c8:
    // 0x55e7c8: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x55E7C8u;
    {
        const bool branch_taken_0x55e7c8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x55e7c8) {
            ctx->pc = 0x55E7E0u;
            goto label_55e7e0;
        }
    }
    ctx->pc = 0x55E7D0u;
    // 0x55e7d0: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x55E7D0u;
    SET_GPR_U32(ctx, 31, 0x55E7D8u);
    ctx->pc = 0x55E7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E7D0u;
    // 0x55e7d4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x55E7D0u, 0x55E7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E7D8u;
label_55e7d8:
    // 0x55e7d8: 0x2221023  subu        $v0, $s1, $v0
    ctx->pc = 0x55e7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x55e7dc: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x55e7dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_55e7e0:
    // 0x55e7e0: 0xc157d32  jal         func_55F4C8
    ctx->pc = 0x55E7E0u;
    SET_GPR_U32(ctx, 31, 0x55E7E8u);
    ctx->pc = 0x55F4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F4C8u, 0x55E7E0u, 0x55E7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E7E8u;
label_55e7e8:
    // 0x55e7e8: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x55E7E8u;
    {
        const bool branch_taken_0x55e7e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55E7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E7E8u;
        // 0x55e7ec: 0x8f848ffc  lw          $a0, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e7e8) {
            ctx->pc = 0x55E828u;
            goto label_55e828;
        }
    }
    ctx->pc = 0x55E7F0u;
    // 0x55e7f0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x55e7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x55e7f4: 0x8c4275f0  lw          $v0, 0x75F0($v0)
    ctx->pc = 0x55e7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9075F0u));
    // 0x55e7f8: 0x90430024  lbu         $v1, 0x24($v0)
    ctx->pc = 0x55e7f8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x55e7fc: 0x10600023  beqz        $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x55E7FCu;
    {
        const bool branch_taken_0x55e7fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x55E800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E7FCu;
        // 0x55e800: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e7fc) {
            ctx->pc = 0x55E88Cu;
            goto label_55e88c;
        }
    }
    ctx->pc = 0x55E804u;
    // 0x55e804: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55E804u;
    {
        const bool branch_taken_0x55e804 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55E808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E804u;
        // 0x55e808: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e804) {
            ctx->pc = 0x55E81Cu;
            goto label_55e81c;
        }
    }
    ctx->pc = 0x55E80Cu;
    // 0x55e80c: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x55E80Cu;
    SET_GPR_U32(ctx, 31, 0x55E814u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x55E80Cu, 0x55E814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E814u;
label_55e814:
    // 0x55e814: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x55E814u;
    {
        const bool branch_taken_0x55e814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55E818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E814u;
        // 0x55e818: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e814) {
            ctx->pc = 0x55E820u;
            goto label_55e820;
        }
    }
    ctx->pc = 0x55E81Cu;
label_55e81c:
    // 0x55e81c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x55e81cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_55e820:
    // 0x55e820: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x55E820u;
    {
        const bool branch_taken_0x55e820 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55E824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E820u;
        // 0x55e824: 0x8f848ffc  lw          $a0, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e820) {
            ctx->pc = 0x55E88Cu;
            goto label_55e88c;
        }
    }
    ctx->pc = 0x55E828u;
label_55e828:
    // 0x55e828: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x55e828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x55e82c: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x55e82cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x55e830: 0x30420006  andi        $v0, $v0, 0x6
    ctx->pc = 0x55e830u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)6);
    // 0x55e834: 0x50430005  beql        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x55E834u;
    {
        const bool branch_taken_0x55e834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x55e834) {
            ctx->pc = 0x55E838u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x55E834u;
            // 0x55e838: 0x90820021  lbu         $v0, 0x21($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 33)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x55E84Cu;
            goto label_55e84c;
        }
    }
    ctx->pc = 0x55E83Cu;
    // 0x55e83c: 0x90820055  lbu         $v0, 0x55($a0)
    ctx->pc = 0x55e83cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 85)));
    // 0x55e840: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x55E840u;
    {
        const bool branch_taken_0x55e840 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55e840) {
            ctx->pc = 0x55E88Cu;
            goto label_55e88c;
        }
    }
    ctx->pc = 0x55E848u;
    // 0x55e848: 0x90820021  lbu         $v0, 0x21($a0)
    ctx->pc = 0x55e848u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 33)));
label_55e84c:
    // 0x55e84c: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x55E84Cu;
    {
        const bool branch_taken_0x55e84c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55e84c) {
            ctx->pc = 0x55E88Cu;
            goto label_55e88c;
        }
    }
    ctx->pc = 0x55E854u;
    // 0x55e854: 0xc16ea44  jal         func_5BA910
    ctx->pc = 0x55E854u;
    SET_GPR_U32(ctx, 31, 0x55E85Cu);
    ctx->pc = 0x5BA910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BA910u, 0x55E854u, 0x55E85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E85Cu;
label_55e85c:
    // 0x55e85c: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x55E85Cu;
    SET_GPR_U32(ctx, 31, 0x55E864u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x55E85Cu, 0x55E864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E864u;
label_55e864:
    // 0x55e864: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x55e864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55e868: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x55e868u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x55e86c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x55e86cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55e870: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x55E870u;
    SET_GPR_U32(ctx, 31, 0x55E878u);
    ctx->pc = 0x55E874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E870u;
    // 0x55e874: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x55E870u, 0x55E878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E878u;
label_55e878:
    // 0x55e878: 0xc1571de  jal         func_55C778
    ctx->pc = 0x55E878u;
    SET_GPR_U32(ctx, 31, 0x55E880u);
    ctx->pc = 0x55C778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C778u, 0x55E878u, 0x55E880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E880u;
label_55e880:
    // 0x55e880: 0x8f838ffc  lw          $v1, -0x7004($gp)
    ctx->pc = 0x55e880u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55e884: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x55e884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55e888: 0xa0620021  sb          $v0, 0x21($v1)
    ctx->pc = 0x55e888u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 33), (uint8_t)GPR_U32(ctx, 2));
label_55e88c:
    // 0x55e88c: 0xc157144  jal         func_55C510
    ctx->pc = 0x55E88Cu;
    SET_GPR_U32(ctx, 31, 0x55E894u);
    ctx->pc = 0x55E890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E88Cu;
    // 0x55e890: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55E88Cu, 0x55E894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E894u;
label_55e894:
    // 0x55e894: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x55E894u;
    {
        const bool branch_taken_0x55e894 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55E898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E894u;
        // 0x55e898: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e894) {
            ctx->pc = 0x55E8F0u;
            goto label_55e8f0;
        }
    }
    ctx->pc = 0x55E89Cu;
    // 0x55e89c: 0xc157144  jal         func_55C510
    ctx->pc = 0x55E89Cu;
    SET_GPR_U32(ctx, 31, 0x55E8A4u);
    ctx->pc = 0x55E8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E89Cu;
    // 0x55e8a0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55E89Cu, 0x55E8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E8A4u;
label_55e8a4:
    // 0x55e8a4: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x55E8A4u;
    {
        const bool branch_taken_0x55e8a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55E8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E8A4u;
        // 0x55e8a8: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e8a4) {
            ctx->pc = 0x55E8F0u;
            goto label_55e8f0;
        }
    }
    ctx->pc = 0x55E8ACu;
    // 0x55e8ac: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55E8ACu;
    {
        const bool branch_taken_0x55e8ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55E8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E8ACu;
        // 0x55e8b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e8ac) {
            ctx->pc = 0x55E8C4u;
            goto label_55e8c4;
        }
    }
    ctx->pc = 0x55E8B4u;
    // 0x55e8b4: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x55E8B4u;
    SET_GPR_U32(ctx, 31, 0x55E8BCu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x55E8B4u, 0x55E8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E8BCu;
label_55e8bc:
    // 0x55e8bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x55E8BCu;
    {
        const bool branch_taken_0x55e8bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55E8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E8BCu;
        // 0x55e8c0: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e8bc) {
            ctx->pc = 0x55E8C8u;
            goto label_55e8c8;
        }
    }
    ctx->pc = 0x55E8C4u;
label_55e8c4:
    // 0x55e8c4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x55e8c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_55e8c8:
    // 0x55e8c8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x55E8C8u;
    {
        const bool branch_taken_0x55e8c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55E8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E8C8u;
        // 0x55e8cc: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e8c8) {
            ctx->pc = 0x55E8F0u;
            goto label_55e8f0;
        }
    }
    ctx->pc = 0x55E8D0u;
    // 0x55e8d0: 0xc15759a  jal         func_55D668
    ctx->pc = 0x55E8D0u;
    SET_GPR_U32(ctx, 31, 0x55E8D8u);
    ctx->pc = 0x55D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55D668u, 0x55E8D0u, 0x55E8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E8D8u;
label_55e8d8:
    // 0x55e8d8: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x55E8D8u;
    {
        const bool branch_taken_0x55e8d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55E8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E8D8u;
        // 0x55e8dc: 0x8f838ffc  lw          $v1, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e8d8) {
            ctx->pc = 0x55E988u;
            goto label_55e988;
        }
    }
    ctx->pc = 0x55E8E0u;
    // 0x55e8e0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x55e8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x55e8e4: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x55e8e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x55e8e8: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x55E8E8u;
    {
        const bool branch_taken_0x55e8e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55E8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E8E8u;
        // 0x55e8ec: 0xac620008  sw          $v0, 0x8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e8e8) {
            ctx->pc = 0x55E984u;
            goto label_55e984;
        }
    }
    ctx->pc = 0x55E8F0u;
label_55e8f0:
    // 0x55e8f0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55E8F0u;
    {
        const bool branch_taken_0x55e8f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55E8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E8F0u;
        // 0x55e8f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e8f0) {
            ctx->pc = 0x55E908u;
            goto label_55e908;
        }
    }
    ctx->pc = 0x55E8F8u;
    // 0x55e8f8: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x55E8F8u;
    SET_GPR_U32(ctx, 31, 0x55E900u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x55E8F8u, 0x55E900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E900u;
label_55e900:
    // 0x55e900: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x55E900u;
    {
        const bool branch_taken_0x55e900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55E904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E900u;
        // 0x55e904: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e900) {
            ctx->pc = 0x55E90Cu;
            goto label_55e90c;
        }
    }
    ctx->pc = 0x55E908u;
label_55e908:
    // 0x55e908: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x55e908u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_55e90c:
    // 0x55e90c: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x55E90Cu;
    {
        const bool branch_taken_0x55e90c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55E910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E90Cu;
        // 0x55e910: 0x8f838ffc  lw          $v1, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e90c) {
            ctx->pc = 0x55E984u;
            goto label_55e984;
        }
    }
    ctx->pc = 0x55E914u;
    // 0x55e914: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x55e914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x55e918: 0x30420006  andi        $v0, $v0, 0x6
    ctx->pc = 0x55e918u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)6);
    // 0x55e91c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x55E91Cu;
    {
        const bool branch_taken_0x55e91c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55E920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E91Cu;
        // 0x55e920: 0x8f828ffc  lw          $v0, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e91c) {
            ctx->pc = 0x55E968u;
            goto label_55e968;
        }
    }
    ctx->pc = 0x55E924u;
    // 0x55e924: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x55E924u;
    SET_GPR_U32(ctx, 31, 0x55E92Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x55E924u, 0x55E92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E92Cu;
label_55e92c:
    // 0x55e92c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x55e92cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x55e930: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x55E930u;
    {
        const bool branch_taken_0x55e930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x55e930) {
            ctx->pc = 0x55E95Cu;
            goto label_55e95c;
        }
    }
    ctx->pc = 0x55E938u;
    // 0x55e938: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x55E938u;
    SET_GPR_U32(ctx, 31, 0x55E940u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x55E938u, 0x55E940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E940u;
label_55e940:
    // 0x55e940: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x55e940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x55e944: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x55E944u;
    {
        const bool branch_taken_0x55e944 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x55e944) {
            ctx->pc = 0x55E95Cu;
            goto label_55e95c;
        }
    }
    ctx->pc = 0x55E94Cu;
    // 0x55e94c: 0xc103930  jal         func_40E4C0
    ctx->pc = 0x55E94Cu;
    SET_GPR_U32(ctx, 31, 0x55E954u);
    ctx->pc = 0x40E4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E4C0u, 0x55E94Cu, 0x55E954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E954u;
label_55e954:
    // 0x55e954: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x55E954u;
    {
        const bool branch_taken_0x55e954 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55E958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E954u;
        // 0x55e958: 0x8f828ffc  lw          $v0, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e954) {
            ctx->pc = 0x55E968u;
            goto label_55e968;
        }
    }
    ctx->pc = 0x55E95Cu;
label_55e95c:
    // 0x55e95c: 0xc157bda  jal         func_55EF68
    ctx->pc = 0x55E95Cu;
    SET_GPR_U32(ctx, 31, 0x55E964u);
    ctx->pc = 0x55E960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E95Cu;
    // 0x55e960: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55EF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55EF68u, 0x55E95Cu, 0x55E964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E964u;
label_55e964:
    // 0x55e964: 0x8f828ffc  lw          $v0, -0x7004($gp)
    ctx->pc = 0x55e964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
label_55e968:
    // 0x55e968: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x55e968u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x55e96c: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x55e96cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x55e970: 0x30630006  andi        $v1, $v1, 0x6
    ctx->pc = 0x55e970u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)6);
    // 0x55e974: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x55E974u;
    {
        const bool branch_taken_0x55e974 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x55E978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E974u;
        // 0x55e978: 0x8f838ffc  lw          $v1, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e974) {
            ctx->pc = 0x55E988u;
            goto label_55e988;
        }
    }
    ctx->pc = 0x55E97Cu;
    // 0x55e97c: 0xc157bda  jal         func_55EF68
    ctx->pc = 0x55E97Cu;
    SET_GPR_U32(ctx, 31, 0x55E984u);
    ctx->pc = 0x55E980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E97Cu;
    // 0x55e980: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55EF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55EF68u, 0x55E97Cu, 0x55E984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E984u;
label_55e984:
    // 0x55e984: 0x8f838ffc  lw          $v1, -0x7004($gp)
    ctx->pc = 0x55e984u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
label_55e988:
    // 0x55e988: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x55e988u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x55e98c: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x55e98cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x55e990: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x55E990u;
    {
        const bool branch_taken_0x55e990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55E994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E990u;
        // 0x55e994: 0x8f838ffc  lw          $v1, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e990) {
            ctx->pc = 0x55E9A4u;
            goto label_55e9a4;
        }
    }
    ctx->pc = 0x55E998u;
    // 0x55e998: 0xc1575ba  jal         func_55D6E8
    ctx->pc = 0x55E998u;
    SET_GPR_U32(ctx, 31, 0x55E9A0u);
    ctx->pc = 0x55D6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55D6E8u, 0x55E998u, 0x55E9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E9A0u;
label_55e9a0:
    // 0x55e9a0: 0x8f838ffc  lw          $v1, -0x7004($gp)
    ctx->pc = 0x55e9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
label_55e9a4:
    // 0x55e9a4: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x55e9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x55e9a8: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x55e9a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x55e9ac: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x55E9ACu;
    {
        const bool branch_taken_0x55e9ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55E9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E9ACu;
        // 0x55e9b0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e9ac) {
            ctx->pc = 0x55E9C0u;
            goto label_55e9c0;
        }
    }
    ctx->pc = 0x55E9B4u;
    // 0x55e9b4: 0xc157484  jal         func_55D210
    ctx->pc = 0x55E9B4u;
    SET_GPR_U32(ctx, 31, 0x55E9BCu);
    ctx->pc = 0x55E9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E9B4u;
    // 0x55e9b8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x55D210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55D210u, 0x55E9B4u, 0x55E9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E9BCu;
label_55e9bc:
    // 0x55e9bc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x55e9bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_55e9c0:
    // 0x55e9c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x55e9c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x55e9c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55e9c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55e9c8: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x55e9c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x55e9cc: 0x3e00008  jr          $ra
    ctx->pc = 0x55E9CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55E9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E9CCu;
        // 0x55e9d0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55E9CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55E9D4u;
    // 0x55e9d4: 0x0  nop
    ctx->pc = 0x55e9d4u;
    // NOP
}
