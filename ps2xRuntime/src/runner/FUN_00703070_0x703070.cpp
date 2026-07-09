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

// Function: FUN_00703070
// Address: 0x703070 - 0x7033d8
void FUN_00703070_0x703070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00703070_0x703070");
#endif

    switch (ctx->pc) {
        case 0x7030a4u: goto label_7030a4;
        case 0x7030acu: goto label_7030ac;
        case 0x7030d4u: goto label_7030d4;
        case 0x7030dcu: goto label_7030dc;
        case 0x7030ecu: goto label_7030ec;
        case 0x703104u: goto label_703104;
        case 0x70311cu: goto label_70311c;
        case 0x703148u: goto label_703148;
        case 0x703158u: goto label_703158;
        case 0x703170u: goto label_703170;
        case 0x703178u: goto label_703178;
        case 0x703180u: goto label_703180;
        case 0x703188u: goto label_703188;
        case 0x70319cu: goto label_70319c;
        case 0x7031b0u: goto label_7031b0;
        case 0x7031c4u: goto label_7031c4;
        case 0x7031d8u: goto label_7031d8;
        case 0x7031f8u: goto label_7031f8;
        case 0x703208u: goto label_703208;
        case 0x70321cu: goto label_70321c;
        case 0x703230u: goto label_703230;
        case 0x703244u: goto label_703244;
        case 0x70325cu: goto label_70325c;
        case 0x703278u: goto label_703278;
        case 0x703294u: goto label_703294;
        case 0x7032b0u: goto label_7032b0;
        case 0x7032c4u: goto label_7032c4;
        case 0x7032d8u: goto label_7032d8;
        case 0x7032ecu: goto label_7032ec;
        case 0x703300u: goto label_703300;
        case 0x703314u: goto label_703314;
        case 0x703328u: goto label_703328;
        case 0x70333cu: goto label_70333c;
        case 0x703350u: goto label_703350;
        case 0x70336cu: goto label_70336c;
        case 0x703374u: goto label_703374;
        case 0x7033bcu: goto label_7033bc;
        case 0x7033ccu: goto label_7033cc;
        default: break;
    }

    ctx->pc = 0x703070u;

    // 0x703070: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x703070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x703074: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x703074u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x703078: 0x8c84a50c  lw          $a0, -0x5AF4($a0)
    ctx->pc = 0x703078u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x70307c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x70307cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x703080: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x703080u;
    {
        const bool branch_taken_0x703080 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x703084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703080u;
        // 0x703084: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x703080) {
            ctx->pc = 0x703094u;
            goto label_703094;
        }
    }
    ctx->pc = 0x703088u;
    // 0x703088: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x703088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x70308c: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x70308cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x703090: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x703090u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_703094:
    // 0x703094: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x703094u;
    {
        const bool branch_taken_0x703094 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x703094) {
            ctx->pc = 0x7030A4u;
            goto label_7030a4;
        }
    }
    ctx->pc = 0x70309Cu;
    // 0x70309c: 0xc1d1cda  jal         func_747368
    ctx->pc = 0x70309Cu;
    SET_GPR_U32(ctx, 31, 0x7030A4u);
    ctx->pc = 0x747368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747368u, 0x70309Cu, 0x7030A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7030A4u;
label_7030a4:
    // 0x7030a4: 0xc1c0a22  jal         func_702888
    ctx->pc = 0x7030A4u;
    SET_GPR_U32(ctx, 31, 0x7030ACu);
    ctx->pc = 0x702888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x702888u, 0x7030A4u, 0x7030ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7030ACu;
label_7030ac:
    // 0x7030ac: 0x144000b3  bnez        $v0, . + 4 + (0xB3 << 2)
    ctx->pc = 0x7030ACu;
    {
        const bool branch_taken_0x7030ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7030B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7030ACu;
        // 0x7030b0: 0x8f84cd9c  lw          $a0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7030ac) {
            ctx->pc = 0x70337Cu;
            goto label_70337c;
        }
    }
    ctx->pc = 0x7030B4u;
    // 0x7030b4: 0x8782c888  lh          $v0, -0x3778($gp)
    ctx->pc = 0x7030b4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294953096)));
    // 0x7030b8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7030B8u;
    {
        const bool branch_taken_0x7030b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7030BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7030B8u;
        // 0x7030bc: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7030b8) {
            ctx->pc = 0x7030D4u;
            goto label_7030d4;
        }
    }
    ctx->pc = 0x7030C0u;
    // 0x7030c0: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x7030c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x7030c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7030c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7030c8: 0x24a539b0  addiu       $a1, $a1, 0x39B0
    ctx->pc = 0x7030c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14768));
    // 0x7030cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x7030CCu;
    SET_GPR_U32(ctx, 31, 0x7030D4u);
    ctx->pc = 0x7030D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7030CCu;
    // 0x7030d0: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x7030CCu, 0x7030D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7030D4u;
label_7030d4:
    // 0x7030d4: 0xc1c0ef0  jal         func_703BC0
    ctx->pc = 0x7030D4u;
    SET_GPR_U32(ctx, 31, 0x7030DCu);
    ctx->pc = 0x703BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703BC0u, 0x7030D4u, 0x7030DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7030DCu;
label_7030dc:
    // 0x7030dc: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x7030DCu;
    {
        const bool branch_taken_0x7030dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7030E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7030DCu;
        // 0x7030e0: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7030dc) {
            ctx->pc = 0x703124u;
            goto label_703124;
        }
    }
    ctx->pc = 0x7030E4u;
    // 0x7030e4: 0xc1ba5fa  jal         func_6E97E8
    ctx->pc = 0x7030E4u;
    SET_GPR_U32(ctx, 31, 0x7030ECu);
    ctx->pc = 0x6E97E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E8u, 0x7030E4u, 0x7030ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7030ECu;
label_7030ec:
    // 0x7030ec: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7030ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7030f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7030f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7030f4: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x7030f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x7030f8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7030f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7030fc: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x7030FCu;
    SET_GPR_U32(ctx, 31, 0x703104u);
    ctx->pc = 0x703100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7030FCu;
    // 0x703100: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x7030FCu, 0x703104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703104u;
label_703104:
    // 0x703104: 0x3c060070  lui         $a2, 0x70
    ctx->pc = 0x703104u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)112 << 16));
    // 0x703108: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x703108u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x70310c: 0x24c624f0  addiu       $a2, $a2, 0x24F0
    ctx->pc = 0x70310cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9456));
    // 0x703110: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x703110u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x703114: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x703114u;
    SET_GPR_U32(ctx, 31, 0x70311Cu);
    ctx->pc = 0x703118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x703114u;
    // 0x703118: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x703114u, 0x70311Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70311Cu;
label_70311c:
    // 0x70311c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x70311cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x703120: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x703120u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
label_703124:
    // 0x703124: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x703124u;
    {
        const bool branch_taken_0x703124 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x703128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703124u;
        // 0x703128: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x703124) {
            ctx->pc = 0x703138u;
            goto label_703138;
        }
    }
    ctx->pc = 0x70312Cu;
    // 0x70312c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x70312cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x703130: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x703130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x703134: 0x2c430002  sltiu       $v1, $v0, 0x2
    ctx->pc = 0x703134u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_703138:
    // 0x703138: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x703138u;
    {
        const bool branch_taken_0x703138 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x70313Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703138u;
        // 0x70313c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x703138) {
            ctx->pc = 0x703170u;
            goto label_703170;
        }
    }
    ctx->pc = 0x703140u;
    // 0x703140: 0xc1f00e8  jal         func_7C03A0
    ctx->pc = 0x703140u;
    SET_GPR_U32(ctx, 31, 0x703148u);
    ctx->pc = 0x703144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x703140u;
    // 0x703144: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C03A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C03A0u, 0x703140u, 0x703148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703148u;
label_703148:
    // 0x703148: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x703148u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x70314c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x70314cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x703150: 0xc1ba5fa  jal         func_6E97E8
    ctx->pc = 0x703150u;
    SET_GPR_U32(ctx, 31, 0x703158u);
    ctx->pc = 0x703154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x703150u;
    // 0x703154: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E8u, 0x703150u, 0x703158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703158u;
label_703158:
    // 0x703158: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x703158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70315c: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x70315cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x703160: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x703160u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x703164: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x703164u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x703168: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x703168u;
    SET_GPR_U32(ctx, 31, 0x703170u);
    ctx->pc = 0x70316Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x703168u;
    // 0x70316c: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x703168u, 0x703170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703170u;
label_703170:
    // 0x703170: 0xc1a099c  jal         func_682670
    ctx->pc = 0x703170u;
    SET_GPR_U32(ctx, 31, 0x703178u);
    ctx->pc = 0x682670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682670u, 0x703170u, 0x703178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703178u;
label_703178:
    // 0x703178: 0xc1a003a  jal         func_6800E8
    ctx->pc = 0x703178u;
    SET_GPR_U32(ctx, 31, 0x703180u);
    ctx->pc = 0x6800E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6800E8u, 0x703178u, 0x703180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703180u;
label_703180:
    // 0x703180: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x703180u;
    SET_GPR_U32(ctx, 31, 0x703188u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x703180u, 0x703188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703188u;
label_703188:
    // 0x703188: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x703188u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x70318c: 0x10430017  beq         $v0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x70318Cu;
    {
        const bool branch_taken_0x70318c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x70318c) {
            ctx->pc = 0x7031ECu;
            goto label_7031ec;
        }
    }
    ctx->pc = 0x703194u;
    // 0x703194: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x703194u;
    SET_GPR_U32(ctx, 31, 0x70319Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x703194u, 0x70319Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70319Cu;
label_70319c:
    // 0x70319c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x70319cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x7031a0: 0x10430012  beq         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x7031A0u;
    {
        const bool branch_taken_0x7031a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x7031a0) {
            ctx->pc = 0x7031ECu;
            goto label_7031ec;
        }
    }
    ctx->pc = 0x7031A8u;
    // 0x7031a8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x7031A8u;
    SET_GPR_U32(ctx, 31, 0x7031B0u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x7031A8u, 0x7031B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7031B0u;
label_7031b0:
    // 0x7031b0: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x7031b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x7031b4: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x7031B4u;
    {
        const bool branch_taken_0x7031b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x7031b4) {
            ctx->pc = 0x7031ECu;
            goto label_7031ec;
        }
    }
    ctx->pc = 0x7031BCu;
    // 0x7031bc: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x7031BCu;
    SET_GPR_U32(ctx, 31, 0x7031C4u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x7031BCu, 0x7031C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7031C4u;
label_7031c4:
    // 0x7031c4: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x7031c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x7031c8: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x7031C8u;
    {
        const bool branch_taken_0x7031c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x7031c8) {
            ctx->pc = 0x7031ECu;
            goto label_7031ec;
        }
    }
    ctx->pc = 0x7031D0u;
    // 0x7031d0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x7031D0u;
    SET_GPR_U32(ctx, 31, 0x7031D8u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x7031D0u, 0x7031D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7031D8u;
label_7031d8:
    // 0x7031d8: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x7031d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7031dc: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7031DCu;
    {
        const bool branch_taken_0x7031dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x7031E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7031DCu;
        // 0x7031e0: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7031dc) {
            ctx->pc = 0x7031ECu;
            goto label_7031ec;
        }
    }
    ctx->pc = 0x7031E4u;
    // 0x7031e4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7031E4u;
    {
        const bool branch_taken_0x7031e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7031e4) {
            ctx->pc = 0x703200u;
            goto label_703200;
        }
    }
    ctx->pc = 0x7031ECu;
label_7031ec:
    // 0x7031ec: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x7031ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x7031f0: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x7031F0u;
    SET_GPR_U32(ctx, 31, 0x7031F8u);
    ctx->pc = 0x7031F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7031F0u;
    // 0x7031f4: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x7031F0u, 0x7031F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7031F8u;
label_7031f8:
    // 0x7031f8: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x7031F8u;
    {
        const bool branch_taken_0x7031f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7031FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7031F8u;
        // 0x7031fc: 0x8782c888  lh          $v0, -0x3778($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294953096)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7031f8) {
            ctx->pc = 0x70327Cu;
            goto label_70327c;
        }
    }
    ctx->pc = 0x703200u;
label_703200:
    // 0x703200: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x703200u;
    SET_GPR_U32(ctx, 31, 0x703208u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x703200u, 0x703208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703208u;
label_703208:
    // 0x703208: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x703208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x70320c: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x70320Cu;
    {
        const bool branch_taken_0x70320c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x70320c) {
            ctx->pc = 0x703250u;
            goto label_703250;
        }
    }
    ctx->pc = 0x703214u;
    // 0x703214: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x703214u;
    SET_GPR_U32(ctx, 31, 0x70321Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x703214u, 0x70321Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70321Cu;
label_70321c:
    // 0x70321c: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x70321cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x703220: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x703220u;
    {
        const bool branch_taken_0x703220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x703220) {
            ctx->pc = 0x703250u;
            goto label_703250;
        }
    }
    ctx->pc = 0x703228u;
    // 0x703228: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x703228u;
    SET_GPR_U32(ctx, 31, 0x703230u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x703228u, 0x703230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703230u;
label_703230:
    // 0x703230: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x703230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x703234: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x703234u;
    {
        const bool branch_taken_0x703234 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x703234) {
            ctx->pc = 0x703250u;
            goto label_703250;
        }
    }
    ctx->pc = 0x70323Cu;
    // 0x70323c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x70323Cu;
    SET_GPR_U32(ctx, 31, 0x703244u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x70323Cu, 0x703244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703244u;
label_703244:
    // 0x703244: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x703244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x703248: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x703248u;
    {
        const bool branch_taken_0x703248 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x70324Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703248u;
        // 0x70324c: 0x8782c888  lh          $v0, -0x3778($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294953096)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x703248) {
            ctx->pc = 0x703264u;
            goto label_703264;
        }
    }
    ctx->pc = 0x703250u;
label_703250:
    // 0x703250: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x703250u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x703254: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x703254u;
    SET_GPR_U32(ctx, 31, 0x70325Cu);
    ctx->pc = 0x703258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x703254u;
    // 0x703258: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x703254u, 0x70325Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70325Cu;
label_70325c:
    // 0x70325c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x70325Cu;
    {
        const bool branch_taken_0x70325c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x703260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70325Cu;
        // 0x703260: 0x8782c888  lh          $v0, -0x3778($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294953096)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70325c) {
            ctx->pc = 0x70327Cu;
            goto label_70327c;
        }
    }
    ctx->pc = 0x703264u;
label_703264:
    // 0x703264: 0x14400041  bnez        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x703264u;
    {
        const bool branch_taken_0x703264 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x703264) {
            ctx->pc = 0x70336Cu;
            goto label_70336c;
        }
    }
    ctx->pc = 0x70326Cu;
    // 0x70326c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x70326cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x703270: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x703270u;
    SET_GPR_U32(ctx, 31, 0x703278u);
    ctx->pc = 0x703274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x703270u;
    // 0x703274: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x703270u, 0x703278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703278u;
label_703278:
    // 0x703278: 0x8782c888  lh          $v0, -0x3778($gp)
    ctx->pc = 0x703278u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294953096)));
label_70327c:
    // 0x70327c: 0x1440003b  bnez        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x70327Cu;
    {
        const bool branch_taken_0x70327c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x703280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70327Cu;
        // 0x703280: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70327c) {
            ctx->pc = 0x70336Cu;
            goto label_70336c;
        }
    }
    ctx->pc = 0x703284u;
    // 0x703284: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x703284u;
    {
        const bool branch_taken_0x703284 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x703288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703284u;
        // 0x703288: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x703284) {
            ctx->pc = 0x70329Cu;
            goto label_70329c;
        }
    }
    ctx->pc = 0x70328Cu;
    // 0x70328c: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x70328Cu;
    SET_GPR_U32(ctx, 31, 0x703294u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x70328Cu, 0x703294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703294u;
label_703294:
    // 0x703294: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x703294u;
    {
        const bool branch_taken_0x703294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x703298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703294u;
        // 0x703298: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x703294) {
            ctx->pc = 0x7032A0u;
            goto label_7032a0;
        }
    }
    ctx->pc = 0x70329Cu;
label_70329c:
    // 0x70329c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x70329cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_7032a0:
    // 0x7032a0: 0x14400032  bnez        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x7032A0u;
    {
        const bool branch_taken_0x7032a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7032a0) {
            ctx->pc = 0x70336Cu;
            goto label_70336c;
        }
    }
    ctx->pc = 0x7032A8u;
    // 0x7032a8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x7032A8u;
    SET_GPR_U32(ctx, 31, 0x7032B0u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x7032A8u, 0x7032B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7032B0u;
label_7032b0:
    // 0x7032b0: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x7032b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x7032b4: 0x1043002d  beq         $v0, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x7032B4u;
    {
        const bool branch_taken_0x7032b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x7032b4) {
            ctx->pc = 0x70336Cu;
            goto label_70336c;
        }
    }
    ctx->pc = 0x7032BCu;
    // 0x7032bc: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x7032BCu;
    SET_GPR_U32(ctx, 31, 0x7032C4u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x7032BCu, 0x7032C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7032C4u;
label_7032c4:
    // 0x7032c4: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x7032c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x7032c8: 0x10430028  beq         $v0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x7032C8u;
    {
        const bool branch_taken_0x7032c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x7032c8) {
            ctx->pc = 0x70336Cu;
            goto label_70336c;
        }
    }
    ctx->pc = 0x7032D0u;
    // 0x7032d0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x7032D0u;
    SET_GPR_U32(ctx, 31, 0x7032D8u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x7032D0u, 0x7032D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7032D8u;
label_7032d8:
    // 0x7032d8: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x7032d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x7032dc: 0x10430023  beq         $v0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x7032DCu;
    {
        const bool branch_taken_0x7032dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x7032dc) {
            ctx->pc = 0x70336Cu;
            goto label_70336c;
        }
    }
    ctx->pc = 0x7032E4u;
    // 0x7032e4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x7032E4u;
    SET_GPR_U32(ctx, 31, 0x7032ECu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x7032E4u, 0x7032ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7032ECu;
label_7032ec:
    // 0x7032ec: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x7032ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7032f0: 0x1043001e  beq         $v0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x7032F0u;
    {
        const bool branch_taken_0x7032f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x7032f0) {
            ctx->pc = 0x70336Cu;
            goto label_70336c;
        }
    }
    ctx->pc = 0x7032F8u;
    // 0x7032f8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x7032F8u;
    SET_GPR_U32(ctx, 31, 0x703300u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x7032F8u, 0x703300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703300u;
label_703300:
    // 0x703300: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x703300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x703304: 0x10430019  beq         $v0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x703304u;
    {
        const bool branch_taken_0x703304 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x703304) {
            ctx->pc = 0x70336Cu;
            goto label_70336c;
        }
    }
    ctx->pc = 0x70330Cu;
    // 0x70330c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x70330Cu;
    SET_GPR_U32(ctx, 31, 0x703314u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x70330Cu, 0x703314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703314u;
label_703314:
    // 0x703314: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x703314u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x703318: 0x10430014  beq         $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x703318u;
    {
        const bool branch_taken_0x703318 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x703318) {
            ctx->pc = 0x70336Cu;
            goto label_70336c;
        }
    }
    ctx->pc = 0x703320u;
    // 0x703320: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x703320u;
    SET_GPR_U32(ctx, 31, 0x703328u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x703320u, 0x703328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703328u;
label_703328:
    // 0x703328: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x703328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x70332c: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x70332Cu;
    {
        const bool branch_taken_0x70332c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x70332c) {
            ctx->pc = 0x70336Cu;
            goto label_70336c;
        }
    }
    ctx->pc = 0x703334u;
    // 0x703334: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x703334u;
    SET_GPR_U32(ctx, 31, 0x70333Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x703334u, 0x70333Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70333Cu;
label_70333c:
    // 0x70333c: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x70333cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x703340: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x703340u;
    {
        const bool branch_taken_0x703340 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x703340) {
            ctx->pc = 0x70336Cu;
            goto label_70336c;
        }
    }
    ctx->pc = 0x703348u;
    // 0x703348: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x703348u;
    SET_GPR_U32(ctx, 31, 0x703350u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x703348u, 0x703350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703350u;
label_703350:
    // 0x703350: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x703350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x703354: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x703354u;
    {
        const bool branch_taken_0x703354 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x703358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703354u;
        // 0x703358: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x703354) {
            ctx->pc = 0x70336Cu;
            goto label_70336c;
        }
    }
    ctx->pc = 0x70335Cu;
    // 0x70335c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x70335Cu;
    {
        const bool branch_taken_0x70335c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x70335c) {
            ctx->pc = 0x70336Cu;
            goto label_70336c;
        }
    }
    ctx->pc = 0x703364u;
    // 0x703364: 0xc159032  jal         func_5640C8
    ctx->pc = 0x703364u;
    SET_GPR_U32(ctx, 31, 0x70336Cu);
    ctx->pc = 0x5640C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5640C8u, 0x703364u, 0x70336Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70336Cu;
label_70336c:
    // 0x70336c: 0xc1baec4  jal         func_6EBB10
    ctx->pc = 0x70336Cu;
    SET_GPR_U32(ctx, 31, 0x703374u);
    ctx->pc = 0x6EBB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EBB10u, 0x70336Cu, 0x703374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703374u;
label_703374:
    // 0x703374: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x703374u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x703378: 0x8c84a50c  lw          $a0, -0x5AF4($a0)
    ctx->pc = 0x703378u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90A50Cu));
label_70337c:
    // 0x70337c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x70337Cu;
    {
        const bool branch_taken_0x70337c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x703380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70337Cu;
        // 0x703380: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70337c) {
            ctx->pc = 0x703390u;
            goto label_703390;
        }
    }
    ctx->pc = 0x703384u;
    // 0x703384: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x703384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x703388: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x703388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x70338c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x70338cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_703390:
    // 0x703390: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x703390u;
    {
        const bool branch_taken_0x703390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x703394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703390u;
        // 0x703394: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x703390) {
            ctx->pc = 0x7033D0u;
            goto label_7033d0;
        }
    }
    ctx->pc = 0x703398u;
    // 0x703398: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x703398u;
    {
        const bool branch_taken_0x703398 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x70339Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703398u;
        // 0x70339c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x703398) {
            ctx->pc = 0x7033ACu;
            goto label_7033ac;
        }
    }
    ctx->pc = 0x7033A0u;
    // 0x7033a0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7033a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7033a4: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x7033a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x7033a8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x7033a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_7033ac:
    // 0x7033ac: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7033ACu;
    {
        const bool branch_taken_0x7033ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7033ac) {
            ctx->pc = 0x7033B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7033ACu;
            // 0x7033b0: 0x8f841458  lw          $a0, 0x1458($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7033C4u;
            goto label_7033c4;
        }
    }
    ctx->pc = 0x7033B4u;
    // 0x7033b4: 0xc1d1cda  jal         func_747368
    ctx->pc = 0x7033B4u;
    SET_GPR_U32(ctx, 31, 0x7033BCu);
    ctx->pc = 0x747368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747368u, 0x7033B4u, 0x7033BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7033BCu;
label_7033bc:
    // 0x7033bc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x7033bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x7033c0: 0x8c84ebc8  lw          $a0, -0x1438($a0)
    ctx->pc = 0x7033c0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90EBC8u));
label_7033c4:
    // 0x7033c4: 0xc1d1ab0  jal         func_746AC0
    ctx->pc = 0x7033C4u;
    SET_GPR_U32(ctx, 31, 0x7033CCu);
    ctx->pc = 0x7033C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7033C4u;
    // 0x7033c8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x746AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x746AC0u, 0x7033C4u, 0x7033CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7033CCu;
label_7033cc:
    // 0x7033cc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7033ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_7033d0:
    // 0x7033d0: 0x3e00008  jr          $ra
    ctx->pc = 0x7033D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7033D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7033D0u;
        // 0x7033d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7033D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7033D8u;
}
