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

// Function: sub_00670400
// Address: 0x670400 - 0x670938
void sub_00670400_0x670400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00670400_0x670400");
#endif

    switch (ctx->pc) {
        case 0x67041cu: goto label_67041c;
        case 0x670424u: goto label_670424;
        case 0x670434u: goto label_670434;
        case 0x670460u: goto label_670460;
        case 0x670470u: goto label_670470;
        case 0x670480u: goto label_670480;
        case 0x670490u: goto label_670490;
        case 0x6704a0u: goto label_6704a0;
        case 0x6704b0u: goto label_6704b0;
        case 0x6704c0u: goto label_6704c0;
        case 0x6704e4u: goto label_6704e4;
        case 0x6704ecu: goto label_6704ec;
        case 0x6704fcu: goto label_6704fc;
        case 0x670514u: goto label_670514;
        case 0x670524u: goto label_670524;
        case 0x67055cu: goto label_67055c;
        case 0x67056cu: goto label_67056c;
        case 0x6705a0u: goto label_6705a0;
        case 0x6705d0u: goto label_6705d0;
        case 0x6705fcu: goto label_6705fc;
        case 0x67060cu: goto label_67060c;
        case 0x67061cu: goto label_67061c;
        case 0x670630u: goto label_670630;
        case 0x670638u: goto label_670638;
        case 0x670640u: goto label_670640;
        case 0x670658u: goto label_670658;
        case 0x670670u: goto label_670670;
        case 0x670688u: goto label_670688;
        case 0x6706d8u: goto label_6706d8;
        case 0x670720u: goto label_670720;
        case 0x670738u: goto label_670738;
        case 0x670748u: goto label_670748;
        case 0x670760u: goto label_670760;
        case 0x6707b0u: goto label_6707b0;
        case 0x6707c8u: goto label_6707c8;
        case 0x670800u: goto label_670800;
        case 0x670810u: goto label_670810;
        case 0x670820u: goto label_670820;
        case 0x670834u: goto label_670834;
        case 0x670848u: goto label_670848;
        case 0x670898u: goto label_670898;
        case 0x6708b0u: goto label_6708b0;
        case 0x6708c8u: goto label_6708c8;
        case 0x670908u: goto label_670908;
        case 0x670928u: goto label_670928;
        default: break;
    }

    ctx->pc = 0x670400u;

    // 0x670400: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x670400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x670404: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x670404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x670408: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x670408u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67040c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67040cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x670410: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x670410u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x670414: 0xc19b524  jal         func_66D490
    ctx->pc = 0x670414u;
    SET_GPR_U32(ctx, 31, 0x67041Cu);
    ctx->pc = 0x670418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670414u;
    // 0x670418: 0x2484a528  addiu       $a0, $a0, -0x5AD8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D490u, 0x670414u, 0x67041Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67041Cu;
label_67041c:
    // 0x67041c: 0xc19bfda  jal         func_66FF68
    ctx->pc = 0x67041Cu;
    SET_GPR_U32(ctx, 31, 0x670424u);
    ctx->pc = 0x670420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67041Cu;
    // 0x670420: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66FF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66FF68u, 0x67041Cu, 0x670424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670424u;
label_670424:
    // 0x670424: 0x54400027  bnel        $v0, $zero, . + 4 + (0x27 << 2)
    ctx->pc = 0x670424u;
    {
        const bool branch_taken_0x670424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x670424) {
            ctx->pc = 0x670428u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x670424u;
            // 0x670428: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6704C4u;
            goto label_6704c4;
        }
    }
    ctx->pc = 0x67042Cu;
    // 0x67042c: 0xc19c0ec  jal         func_6703B0
    ctx->pc = 0x67042Cu;
    SET_GPR_U32(ctx, 31, 0x670434u);
    ctx->pc = 0x6703B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6703B0u, 0x67042Cu, 0x670434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670434u;
label_670434:
    // 0x670434: 0x54400023  bnel        $v0, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x670434u;
    {
        const bool branch_taken_0x670434 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x670434) {
            ctx->pc = 0x670438u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x670434u;
            // 0x670438: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6704C4u;
            goto label_6704c4;
        }
    }
    ctx->pc = 0x67043Cu;
    // 0x67043c: 0x3c054741  lui         $a1, 0x4741
    ctx->pc = 0x67043cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18241 << 16));
    // 0x670440: 0x3c074948  lui         $a3, 0x4948
    ctx->pc = 0x670440u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)18760 << 16));
    // 0x670444: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x670444u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x670448: 0x34a5454c  ori         $a1, $a1, 0x454C
    ctx->pc = 0x670448u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17740);
    // 0x67044c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x67044cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x670450: 0x34e75845  ori         $a3, $a3, 0x5845
    ctx->pc = 0x670450u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)22597);
    // 0x670454: 0x3c080400  lui         $t0, 0x400
    ctx->pc = 0x670454u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1024 << 16));
    // 0x670458: 0xc18dbfa  jal         func_636FE8
    ctx->pc = 0x670458u;
    SET_GPR_U32(ctx, 31, 0x670460u);
    ctx->pc = 0x67045Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670458u;
    // 0x67045c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x636FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x636FE8u, 0x670458u, 0x670460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670460u;
label_670460:
    // 0x670460: 0x54400018  bnel        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x670460u;
    {
        const bool branch_taken_0x670460 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x670460) {
            ctx->pc = 0x670464u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x670460u;
            // 0x670464: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6704C4u;
            goto label_6704c4;
        }
    }
    ctx->pc = 0x670468u;
    // 0x670468: 0xc19b538  jal         func_66D4E0
    ctx->pc = 0x670468u;
    SET_GPR_U32(ctx, 31, 0x670470u);
    ctx->pc = 0x67046Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670468u;
    // 0x67046c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D4E0u, 0x670468u, 0x670470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670470u;
label_670470:
    // 0x670470: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x670470u;
    {
        const bool branch_taken_0x670470 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x670470) {
            ctx->pc = 0x670474u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x670470u;
            // 0x670474: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6704C4u;
            goto label_6704c4;
        }
    }
    ctx->pc = 0x670478u;
    // 0x670478: 0xc1934f2  jal         func_64D3C8
    ctx->pc = 0x670478u;
    SET_GPR_U32(ctx, 31, 0x670480u);
    ctx->pc = 0x64D3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D3C8u, 0x670478u, 0x670480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670480u;
label_670480:
    // 0x670480: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x670480u;
    {
        const bool branch_taken_0x670480 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x670480) {
            ctx->pc = 0x670484u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x670480u;
            // 0x670484: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6704C4u;
            goto label_6704c4;
        }
    }
    ctx->pc = 0x670488u;
    // 0x670488: 0xc19c064  jal         func_670190
    ctx->pc = 0x670488u;
    SET_GPR_U32(ctx, 31, 0x670490u);
    ctx->pc = 0x67048Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670488u;
    // 0x67048c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x670190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x670190u, 0x670488u, 0x670490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670490u;
label_670490:
    // 0x670490: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x670490u;
    {
        const bool branch_taken_0x670490 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x670490) {
            ctx->pc = 0x670494u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x670490u;
            // 0x670494: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6704C4u;
            goto label_6704c4;
        }
    }
    ctx->pc = 0x670498u;
    // 0x670498: 0xc19c080  jal         func_670200
    ctx->pc = 0x670498u;
    SET_GPR_U32(ctx, 31, 0x6704A0u);
    ctx->pc = 0x67049Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670498u;
    // 0x67049c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x670200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x670200u, 0x670498u, 0x6704A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6704A0u;
label_6704a0:
    // 0x6704a0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6704A0u;
    {
        const bool branch_taken_0x6704a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6704A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6704A0u;
        // 0x6704a4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6704a0) {
            ctx->pc = 0x6704C4u;
            goto label_6704c4;
        }
    }
    ctx->pc = 0x6704A8u;
    // 0x6704a8: 0xc19c082  jal         func_670208
    ctx->pc = 0x6704A8u;
    SET_GPR_U32(ctx, 31, 0x6704B0u);
    ctx->pc = 0x670208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x670208u, 0x6704A8u, 0x6704B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6704B0u;
label_6704b0:
    // 0x6704b0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6704B0u;
    {
        const bool branch_taken_0x6704b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6704B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6704B0u;
        // 0x6704b4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6704b0) {
            ctx->pc = 0x6704C4u;
            goto label_6704c4;
        }
    }
    ctx->pc = 0x6704B8u;
    // 0x6704b8: 0xc19c24e  jal         func_670938
    ctx->pc = 0x6704B8u;
    SET_GPR_U32(ctx, 31, 0x6704C0u);
    ctx->pc = 0x670938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x670938u, 0x6704B8u, 0x6704C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6704C0u;
label_6704c0:
    // 0x6704c0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6704c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6704c4:
    // 0x6704c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6704c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6704c8: 0x3e00008  jr          $ra
    ctx->pc = 0x6704C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6704CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6704C8u;
        // 0x6704cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6704C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6704D0u;
    // 0x6704d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6704d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6704d4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6704d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6704d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6704d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6704dc: 0xc19c0c6  jal         func_670318
    ctx->pc = 0x6704DCu;
    SET_GPR_U32(ctx, 31, 0x6704E4u);
    ctx->pc = 0x670318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x670318u, 0x6704DCu, 0x6704E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6704E4u;
label_6704e4:
    // 0x6704e4: 0xc19c0f8  jal         func_6703E0
    ctx->pc = 0x6704E4u;
    SET_GPR_U32(ctx, 31, 0x6704ECu);
    ctx->pc = 0x6703E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6703E0u, 0x6704E4u, 0x6704ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6704ECu;
label_6704ec:
    // 0x6704ec: 0x3c044948  lui         $a0, 0x4948
    ctx->pc = 0x6704ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18760 << 16));
    // 0x6704f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6704f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6704f4: 0xc1fe268  jal         func_7F89A0
    ctx->pc = 0x6704F4u;
    SET_GPR_U32(ctx, 31, 0x6704FCu);
    ctx->pc = 0x6704F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6704F4u;
    // 0x6704f8: 0x34845845  ori         $a0, $a0, 0x5845 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22597);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F89A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F89A0u, 0x6704F4u, 0x6704FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6704FCu;
label_6704fc:
    // 0x6704fc: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6704FCu;
    {
        const bool branch_taken_0x6704fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x670500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6704FCu;
        // 0x670500: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6704fc) {
            ctx->pc = 0x670528u;
            goto label_670528;
        }
    }
    ctx->pc = 0x670504u;
    // 0x670504: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x670504u;
    {
        const bool branch_taken_0x670504 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x670504) {
            ctx->pc = 0x67051Cu;
            goto label_67051c;
        }
    }
    ctx->pc = 0x67050Cu;
    // 0x67050c: 0xc19c05c  jal         func_670170
    ctx->pc = 0x67050Cu;
    SET_GPR_U32(ctx, 31, 0x670514u);
    ctx->pc = 0x670170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x670170u, 0x67050Cu, 0x670514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670514u;
label_670514:
    // 0x670514: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x670514u;
    {
        const bool branch_taken_0x670514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x670518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670514u;
        // 0x670518: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670514) {
            ctx->pc = 0x670524u;
            goto label_670524;
        }
    }
    ctx->pc = 0x67051Cu;
label_67051c:
    // 0x67051c: 0xc19c05c  jal         func_670170
    ctx->pc = 0x67051Cu;
    SET_GPR_U32(ctx, 31, 0x670524u);
    ctx->pc = 0x670170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x670170u, 0x67051Cu, 0x670524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670524u;
label_670524:
    // 0x670524: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x670524u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_670528:
    // 0x670528: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x670528u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67052c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x67052cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x670530: 0x3e00008  jr          $ra
    ctx->pc = 0x670530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x670534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670530u;
        // 0x670534: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x670530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x670538u;
    // 0x670538: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x670538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x67053c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x67053cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x670540: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x670540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x670544: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x670544u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670548: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x670548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x67054c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x67054cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670550: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x670550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x670554: 0xc19c0c6  jal         func_670318
    ctx->pc = 0x670554u;
    SET_GPR_U32(ctx, 31, 0x67055Cu);
    ctx->pc = 0x670558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670554u;
    // 0x670558: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x670318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x670318u, 0x670554u, 0x67055Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67055Cu;
label_67055c:
    // 0x67055c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x67055cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670560: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x670560u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670564: 0xc19b680  jal         func_66DA00
    ctx->pc = 0x670564u;
    SET_GPR_U32(ctx, 31, 0x67056Cu);
    ctx->pc = 0x670568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670564u;
    // 0x670568: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA00u, 0x670564u, 0x67056Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67056Cu;
label_67056c:
    // 0x67056c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x67056cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x670570: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x670570u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x670574: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x670574u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x670578: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x670578u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67057c: 0x3e00008  jr          $ra
    ctx->pc = 0x67057Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x670580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67057Cu;
        // 0x670580: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67057Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x670584u;
    // 0x670584: 0x0  nop
    ctx->pc = 0x670584u;
    // NOP
    // 0x670588: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x670588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x67058c: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x67058cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670590: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x670590u;
    {
        const bool branch_taken_0x670590 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x670594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670590u;
        // 0x670594: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670590) {
            ctx->pc = 0x6705A0u;
            goto label_6705a0;
        }
    }
    ctx->pc = 0x670598u;
    // 0x670598: 0xc19c006  jal         func_670018
    ctx->pc = 0x670598u;
    SET_GPR_U32(ctx, 31, 0x6705A0u);
    ctx->pc = 0x670018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x670018u, 0x670598u, 0x6705A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6705A0u;
label_6705a0:
    // 0x6705a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6705a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6705a4: 0x3e00008  jr          $ra
    ctx->pc = 0x6705A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6705A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6705A4u;
        // 0x6705a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6705A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6705ACu;
    // 0x6705ac: 0x0  nop
    ctx->pc = 0x6705acu;
    // NOP
    // 0x6705b0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6705b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6705b4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6705b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6705b8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6705b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6705bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6705bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6705c0: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x6705c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6705c4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x6705c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x6705c8: 0xc19bff8  jal         func_66FFE0
    ctx->pc = 0x6705C8u;
    SET_GPR_U32(ctx, 31, 0x6705D0u);
    ctx->pc = 0x6705CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6705C8u;
    // 0x6705cc: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66FFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66FFE0u, 0x6705C8u, 0x6705D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6705D0u;
label_6705d0:
    // 0x6705d0: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x6705d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x6705d4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x6705d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6705d8: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x6705d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x6705dc: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x6705DCu;
    {
        const bool branch_taken_0x6705dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6705E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6705DCu;
        // 0x6705e0: 0xafa40034  sw          $a0, 0x34($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6705dc) {
            ctx->pc = 0x670688u;
            goto label_670688;
        }
    }
    ctx->pc = 0x6705E4u;
    // 0x6705e4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6705e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6705e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6705e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6705ec: 0x24a563c0  addiu       $a1, $a1, 0x63C0
    ctx->pc = 0x6705ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25536));
    // 0x6705f0: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x6705f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6705f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6705F4u;
    SET_GPR_U32(ctx, 31, 0x6705FCu);
    ctx->pc = 0x6705F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6705F4u;
    // 0x6705f8: 0x27a70034  addiu       $a3, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6705F4u, 0x6705FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6705FCu;
label_6705fc:
    // 0x6705fc: 0x54400023  bnel        $v0, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x6705FCu;
    {
        const bool branch_taken_0x6705fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6705fc) {
            ctx->pc = 0x670600u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6705FCu;
            // 0x670600: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67068Cu;
            goto label_67068c;
        }
    }
    ctx->pc = 0x670604u;
    // 0x670604: 0xc19c080  jal         func_670200
    ctx->pc = 0x670604u;
    SET_GPR_U32(ctx, 31, 0x67060Cu);
    ctx->pc = 0x670608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670604u;
    // 0x670608: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x670200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x670200u, 0x670604u, 0x67060Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67060Cu;
label_67060c:
    // 0x67060c: 0x5440001f  bnel        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x67060Cu;
    {
        const bool branch_taken_0x67060c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x67060c) {
            ctx->pc = 0x670610u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67060Cu;
            // 0x670610: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67068Cu;
            goto label_67068c;
        }
    }
    ctx->pc = 0x670614u;
    // 0x670614: 0xc19c082  jal         func_670208
    ctx->pc = 0x670614u;
    SET_GPR_U32(ctx, 31, 0x67061Cu);
    ctx->pc = 0x670208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x670208u, 0x670614u, 0x67061Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67061Cu;
label_67061c:
    // 0x67061c: 0x5440001b  bnel        $v0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x67061Cu;
    {
        const bool branch_taken_0x67061c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x67061c) {
            ctx->pc = 0x670620u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67061Cu;
            // 0x670620: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67068Cu;
            goto label_67068c;
        }
    }
    ctx->pc = 0x670624u;
    // 0x670624: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x670624u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x670628: 0xc19c3b4  jal         func_670ED0
    ctx->pc = 0x670628u;
    SET_GPR_U32(ctx, 31, 0x670630u);
    ctx->pc = 0x67062Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670628u;
    // 0x67062c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x670ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x670ED0u, 0x670628u, 0x670630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670630u;
label_670630:
    // 0x670630: 0xc19b658  jal         func_66D960
    ctx->pc = 0x670630u;
    SET_GPR_U32(ctx, 31, 0x670638u);
    ctx->pc = 0x670634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670630u;
    // 0x670634: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D960u, 0x670630u, 0x670638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670638u;
label_670638:
    // 0x670638: 0xc1992c4  jal         func_664B10
    ctx->pc = 0x670638u;
    SET_GPR_U32(ctx, 31, 0x670640u);
    ctx->pc = 0x664B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664B10u, 0x670638u, 0x670640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670640u;
label_670640:
    // 0x670640: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x670640u;
    {
        const bool branch_taken_0x670640 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x670640) {
            ctx->pc = 0x670644u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x670640u;
            // 0x670644: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67068Cu;
            goto label_67068c;
        }
    }
    ctx->pc = 0x670648u;
    // 0x670648: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x670648u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x67064c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67064cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670650: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x670650u;
    SET_GPR_U32(ctx, 31, 0x670658u);
    ctx->pc = 0x670654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670650u;
    // 0x670654: 0x24a563f8  addiu       $a1, $a1, 0x63F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x670650u, 0x670658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670658u;
label_670658:
    // 0x670658: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x670658u;
    {
        const bool branch_taken_0x670658 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x670658) {
            ctx->pc = 0x67065Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x670658u;
            // 0x67065c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67068Cu;
            goto label_67068c;
        }
    }
    ctx->pc = 0x670660u;
    // 0x670660: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x670660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670664: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x670664u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670668: 0xc19b688  jal         func_66DA20
    ctx->pc = 0x670668u;
    SET_GPR_U32(ctx, 31, 0x670670u);
    ctx->pc = 0x67066Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670668u;
    // 0x67066c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA20u, 0x670668u, 0x670670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670670u;
label_670670:
    // 0x670670: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x670670u;
    {
        const bool branch_taken_0x670670 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x670674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670670u;
        // 0x670674: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670670) {
            ctx->pc = 0x67068Cu;
            goto label_67068c;
        }
    }
    ctx->pc = 0x670678u;
    // 0x670678: 0x3c0407ff  lui         $a0, 0x7FF
    ctx->pc = 0x670678u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2047 << 16));
    // 0x67067c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x67067cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x670680: 0xc19bf88  jal         func_66FE20
    ctx->pc = 0x670680u;
    SET_GPR_U32(ctx, 31, 0x670688u);
    ctx->pc = 0x670684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670680u;
    // 0x670684: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66FE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66FE20u, 0x670680u, 0x670688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670688u;
label_670688:
    // 0x670688: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x670688u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_67068c:
    // 0x67068c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x67068cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x670690: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x670690u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x670694: 0x3e00008  jr          $ra
    ctx->pc = 0x670694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x670698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670694u;
        // 0x670698: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x670694u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67069Cu;
    // 0x67069c: 0x0  nop
    ctx->pc = 0x67069cu;
    // NOP
    // 0x6706a0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x6706a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x6706a4: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x6706a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x6706a8: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x6706a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6706ac: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x6706acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x6706b0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x6706b0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6706b4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x6706b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6706b8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6706b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6706bc: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x6706bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x6706c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6706c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6706c4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x6706c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x6706c8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x6706c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x6706cc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6706ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6706d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6706D0u;
    SET_GPR_U32(ctx, 31, 0x6706D8u);
    ctx->pc = 0x6706D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6706D0u;
    // 0x6706d4: 0x24a56428  addiu       $a1, $a1, 0x6428 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6706D0u, 0x6706D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6706D8u;
label_6706d8:
    // 0x6706d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6706d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6706dc: 0x1600007c  bnez        $s0, . + 4 + (0x7C << 2)
    ctx->pc = 0x6706DCu;
    {
        const bool branch_taken_0x6706dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6706E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6706DCu;
        // 0x6706e0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6706dc) {
            ctx->pc = 0x6708D0u;
            goto label_6708d0;
        }
    }
    ctx->pc = 0x6706E4u;
    // 0x6706e4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x6706e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6706e8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6706e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6706ec: 0x10620036  beq         $v1, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x6706ECu;
    {
        const bool branch_taken_0x6706ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6706F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6706ECu;
        // 0x6706f0: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6706ec) {
            ctx->pc = 0x6707C8u;
            goto label_6707c8;
        }
    }
    ctx->pc = 0x6706F4u;
    // 0x6706f4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6706f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6706f8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6706f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6706fc: 0x24a56450  addiu       $a1, $a1, 0x6450
    ctx->pc = 0x6706fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25680));
    // 0x670700: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x670700u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x670704: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x670704u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670708: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x670708u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x67070c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x67070cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670710: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x670710u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x670714: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x670714u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x670718: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x670718u;
    SET_GPR_U32(ctx, 31, 0x670720u);
    ctx->pc = 0x67071Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670718u;
    // 0x67071c: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x670718u, 0x670720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670720u;
label_670720:
    // 0x670720: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x670720u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670724: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x670724u;
    {
        const bool branch_taken_0x670724 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x670728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670724u;
        // 0x670728: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670724) {
            ctx->pc = 0x67076Cu;
            goto label_67076c;
        }
    }
    ctx->pc = 0x67072Cu;
    // 0x67072c: 0x3c12008d  lui         $s2, 0x8D
    ctx->pc = 0x67072cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)141 << 16));
    // 0x670730: 0x3c11008d  lui         $s1, 0x8D
    ctx->pc = 0x670730u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)141 << 16));
    // 0x670734: 0x0  nop
    ctx->pc = 0x670734u;
    // NOP
label_670738:
    // 0x670738: 0x26456490  addiu       $a1, $s2, 0x6490
    ctx->pc = 0x670738u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 25744));
    // 0x67073c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x67073cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670740: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x670740u;
    SET_GPR_U32(ctx, 31, 0x670748u);
    ctx->pc = 0x670744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670740u;
    // 0x670744: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x670740u, 0x670748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670748u;
label_670748:
    // 0x670748: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x670748u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67074c: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x67074Cu;
    {
        const bool branch_taken_0x67074c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x670750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67074Cu;
        // 0x670750: 0x8fa60014  lw          $a2, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67074c) {
            ctx->pc = 0x67076Cu;
            goto label_67076c;
        }
    }
    ctx->pc = 0x670754u;
    // 0x670754: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x670754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670758: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x670758u;
    SET_GPR_U32(ctx, 31, 0x670760u);
    ctx->pc = 0x67075Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670758u;
    // 0x67075c: 0x262564b0  addiu       $a1, $s1, 0x64B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 25776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x670758u, 0x670760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670760u;
label_670760:
    // 0x670760: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x670760u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670764: 0x1200fff4  beqz        $s0, . + 4 + (-0xC << 2)
    ctx->pc = 0x670764u;
    {
        const bool branch_taken_0x670764 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x670768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670764u;
        // 0x670768: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670764) {
            ctx->pc = 0x670738u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_670738;
        }
    }
    ctx->pc = 0x67076Cu;
label_67076c:
    // 0x67076c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x67076Cu;
    {
        const bool branch_taken_0x67076c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x670770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67076Cu;
        // 0x670770: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67076c) {
            ctx->pc = 0x670790u;
            goto label_670790;
        }
    }
    ctx->pc = 0x670774u;
    // 0x670774: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x670774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x670778: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x670778u;
    {
        const bool branch_taken_0x670778 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x67077Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670778u;
        // 0x67077c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670778) {
            ctx->pc = 0x670790u;
            goto label_670790;
        }
    }
    ctx->pc = 0x670780u;
    // 0x670780: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x670780u;
    {
        const bool branch_taken_0x670780 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x670784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670780u;
        // 0x670784: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670780) {
            ctx->pc = 0x670790u;
            goto label_670790;
        }
    }
    ctx->pc = 0x670788u;
    // 0x670788: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x670788u;
    {
        const bool branch_taken_0x670788 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x67078Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670788u;
        // 0x67078c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670788) {
            ctx->pc = 0x670798u;
            goto label_670798;
        }
    }
    ctx->pc = 0x670790u;
label_670790:
    // 0x670790: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x670790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x670794: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x670794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_670798:
    // 0x670798: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x670798u;
    {
        const bool branch_taken_0x670798 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x67079Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670798u;
        // 0x67079c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670798) {
            ctx->pc = 0x6707B8u;
            goto label_6707b8;
        }
    }
    ctx->pc = 0x6707A0u;
    // 0x6707a0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6707A0u;
    {
        const bool branch_taken_0x6707a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6707A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6707A0u;
        // 0x6707a4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6707a0) {
            ctx->pc = 0x6707C8u;
            goto label_6707c8;
        }
    }
    ctx->pc = 0x6707A8u;
    // 0x6707a8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6707A8u;
    SET_GPR_U32(ctx, 31, 0x6707B0u);
    ctx->pc = 0x6707ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6707A8u;
    // 0x6707ac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6707A8u, 0x6707B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6707B0u;
label_6707b0:
    // 0x6707b0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6707B0u;
    {
        const bool branch_taken_0x6707b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6707B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6707B0u;
        // 0x6707b4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6707b0) {
            ctx->pc = 0x6707C8u;
            goto label_6707c8;
        }
    }
    ctx->pc = 0x6707B8u;
label_6707b8:
    // 0x6707b8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6707B8u;
    {
        const bool branch_taken_0x6707b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6707b8) {
            ctx->pc = 0x6707C8u;
            goto label_6707c8;
        }
    }
    ctx->pc = 0x6707C0u;
    // 0x6707c0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6707C0u;
    SET_GPR_U32(ctx, 31, 0x6707C8u);
    ctx->pc = 0x6707C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6707C0u;
    // 0x6707c4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6707C0u, 0x6707C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6707C8u;
label_6707c8:
    // 0x6707c8: 0x16000041  bnez        $s0, . + 4 + (0x41 << 2)
    ctx->pc = 0x6707C8u;
    {
        const bool branch_taken_0x6707c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6707CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6707C8u;
        // 0x6707cc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6707c8) {
            ctx->pc = 0x6708D0u;
            goto label_6708d0;
        }
    }
    ctx->pc = 0x6707D0u;
    // 0x6707d0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6707d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6707d4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6707d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6707d8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6707d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6707dc: 0x24a564c0  addiu       $a1, $a1, 0x64C0
    ctx->pc = 0x6707dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25792));
    // 0x6707e0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6707e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6707e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6707e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6707e8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6707e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6707ec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6707ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6707f0: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x6707f0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6707f4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6707f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6707f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6707F8u;
    SET_GPR_U32(ctx, 31, 0x670800u);
    ctx->pc = 0x6707FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6707F8u;
    // 0x6707fc: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6707F8u, 0x670800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670800u;
label_670800:
    // 0x670800: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x670800u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670804: 0x16000013  bnez        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x670804u;
    {
        const bool branch_taken_0x670804 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x670808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670804u;
        // 0x670808: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670804) {
            ctx->pc = 0x670854u;
            goto label_670854;
        }
    }
    ctx->pc = 0x67080Cu;
    // 0x67080c: 0x3c11008d  lui         $s1, 0x8D
    ctx->pc = 0x67080cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)141 << 16));
label_670810:
    // 0x670810: 0x26256490  addiu       $a1, $s1, 0x6490
    ctx->pc = 0x670810u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 25744));
    // 0x670814: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x670814u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670818: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x670818u;
    SET_GPR_U32(ctx, 31, 0x670820u);
    ctx->pc = 0x67081Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670818u;
    // 0x67081c: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x670818u, 0x670820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670820u;
label_670820:
    // 0x670820: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x670820u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670824: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x670824u;
    {
        const bool branch_taken_0x670824 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x670828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670824u;
        // 0x670828: 0x8fa50014  lw          $a1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670824) {
            ctx->pc = 0x670854u;
            goto label_670854;
        }
    }
    ctx->pc = 0x67082Cu;
    // 0x67082c: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x67082Cu;
    SET_GPR_U32(ctx, 31, 0x670834u);
    ctx->pc = 0x670830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67082Cu;
    // 0x670830: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x67082Cu, 0x670834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670834u;
label_670834:
    // 0x670834: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x670834u;
    {
        const bool branch_taken_0x670834 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x670838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670834u;
        // 0x670838: 0x8fa50014  lw          $a1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670834) {
            ctx->pc = 0x67084Cu;
            goto label_67084c;
        }
    }
    ctx->pc = 0x67083Cu;
    // 0x67083c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67083cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670840: 0xc1fe85c  jal         func_7FA170
    ctx->pc = 0x670840u;
    SET_GPR_U32(ctx, 31, 0x670848u);
    ctx->pc = 0x670844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670840u;
    // 0x670844: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA170u, 0x670840u, 0x670848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670848u;
label_670848:
    // 0x670848: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x670848u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_67084c:
    // 0x67084c: 0x1200fff0  beqz        $s0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x67084Cu;
    {
        const bool branch_taken_0x67084c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x670850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67084Cu;
        // 0x670850: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67084c) {
            ctx->pc = 0x670810u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_670810;
        }
    }
    ctx->pc = 0x670854u;
label_670854:
    // 0x670854: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x670854u;
    {
        const bool branch_taken_0x670854 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x670858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670854u;
        // 0x670858: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670854) {
            ctx->pc = 0x670878u;
            goto label_670878;
        }
    }
    ctx->pc = 0x67085Cu;
    // 0x67085c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x67085cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x670860: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x670860u;
    {
        const bool branch_taken_0x670860 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x670864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670860u;
        // 0x670864: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670860) {
            ctx->pc = 0x670878u;
            goto label_670878;
        }
    }
    ctx->pc = 0x670868u;
    // 0x670868: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x670868u;
    {
        const bool branch_taken_0x670868 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x67086Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670868u;
        // 0x67086c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670868) {
            ctx->pc = 0x670878u;
            goto label_670878;
        }
    }
    ctx->pc = 0x670870u;
    // 0x670870: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x670870u;
    {
        const bool branch_taken_0x670870 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x670874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670870u;
        // 0x670874: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670870) {
            ctx->pc = 0x670880u;
            goto label_670880;
        }
    }
    ctx->pc = 0x670878u;
label_670878:
    // 0x670878: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x670878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67087c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x67087cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_670880:
    // 0x670880: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x670880u;
    {
        const bool branch_taken_0x670880 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x670884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670880u;
        // 0x670884: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670880) {
            ctx->pc = 0x6708A0u;
            goto label_6708a0;
        }
    }
    ctx->pc = 0x670888u;
    // 0x670888: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x670888u;
    {
        const bool branch_taken_0x670888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67088Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670888u;
        // 0x67088c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670888) {
            ctx->pc = 0x6708B0u;
            goto label_6708b0;
        }
    }
    ctx->pc = 0x670890u;
    // 0x670890: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x670890u;
    SET_GPR_U32(ctx, 31, 0x670898u);
    ctx->pc = 0x670894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670890u;
    // 0x670894: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x670890u, 0x670898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670898u;
label_670898:
    // 0x670898: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x670898u;
    {
        const bool branch_taken_0x670898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67089Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670898u;
        // 0x67089c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670898) {
            ctx->pc = 0x6708B0u;
            goto label_6708b0;
        }
    }
    ctx->pc = 0x6708A0u;
label_6708a0:
    // 0x6708a0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6708A0u;
    {
        const bool branch_taken_0x6708a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6708a0) {
            ctx->pc = 0x6708B0u;
            goto label_6708b0;
        }
    }
    ctx->pc = 0x6708A8u;
    // 0x6708a8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6708A8u;
    SET_GPR_U32(ctx, 31, 0x6708B0u);
    ctx->pc = 0x6708ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6708A8u;
    // 0x6708ac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6708A8u, 0x6708B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6708B0u;
label_6708b0:
    // 0x6708b0: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6708B0u;
    {
        const bool branch_taken_0x6708b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6708B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6708B0u;
        // 0x6708b4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6708b0) {
            ctx->pc = 0x6708D0u;
            goto label_6708d0;
        }
    }
    ctx->pc = 0x6708B8u;
    // 0x6708b8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6708b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6708bc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6708bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6708c0: 0xc19b690  jal         func_66DA40
    ctx->pc = 0x6708C0u;
    SET_GPR_U32(ctx, 31, 0x6708C8u);
    ctx->pc = 0x6708C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6708C0u;
    // 0x6708c4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA40u, 0x6708C0u, 0x6708C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6708C8u;
label_6708c8:
    // 0x6708c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6708c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6708cc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6708ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6708d0:
    // 0x6708d0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x6708d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6708d4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x6708d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6708d8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x6708d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6708dc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x6708dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6708e0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x6708e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6708e4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6708e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6708e8: 0x3e00008  jr          $ra
    ctx->pc = 0x6708E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6708ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6708E8u;
        // 0x6708ec: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6708E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6708F0u;
    // 0x6708f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6708f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6708f4: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x6708f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6708f8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6708F8u;
    {
        const bool branch_taken_0x6708f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6708FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6708F8u;
        // 0x6708fc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6708f8) {
            ctx->pc = 0x670908u;
            goto label_670908;
        }
    }
    ctx->pc = 0x670900u;
    // 0x670900: 0xc19c032  jal         func_6700C8
    ctx->pc = 0x670900u;
    SET_GPR_U32(ctx, 31, 0x670908u);
    ctx->pc = 0x6700C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6700C8u, 0x670900u, 0x670908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670908u;
label_670908:
    // 0x670908: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x670908u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67090c: 0x3e00008  jr          $ra
    ctx->pc = 0x67090Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x670910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67090Cu;
        // 0x670910: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67090Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x670914u;
    // 0x670914: 0x0  nop
    ctx->pc = 0x670914u;
    // NOP
    // 0x670918: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x670918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x67091c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67091cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x670920: 0xc19b698  jal         func_66DA60
    ctx->pc = 0x670920u;
    SET_GPR_U32(ctx, 31, 0x670928u);
    ctx->pc = 0x66DA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA60u, 0x670920u, 0x670928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670928u;
label_670928:
    // 0x670928: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x670928u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67092c: 0x3e00008  jr          $ra
    ctx->pc = 0x67092Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x670930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67092Cu;
        // 0x670930: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67092Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x670934u;
    // 0x670934: 0x0  nop
    ctx->pc = 0x670934u;
    // NOP
}
