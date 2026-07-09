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

// Function: sub_005E6598
// Address: 0x5e6598 - 0x5e66c0
void sub_005E6598_0x5e6598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E6598_0x5e6598");
#endif

    switch (ctx->pc) {
        case 0x5e65d8u: goto label_5e65d8;
        case 0x5e65f4u: goto label_5e65f4;
        case 0x5e6604u: goto label_5e6604;
        case 0x5e6620u: goto label_5e6620;
        case 0x5e6628u: goto label_5e6628;
        case 0x5e6640u: goto label_5e6640;
        case 0x5e6654u: goto label_5e6654;
        case 0x5e6668u: goto label_5e6668;
        case 0x5e667cu: goto label_5e667c;
        case 0x5e6690u: goto label_5e6690;
        case 0x5e66a4u: goto label_5e66a4;
        default: break;
    }

    ctx->pc = 0x5e6598u;

    // 0x5e6598: 0x8f849a2c  lw          $a0, -0x65D4($gp)
    ctx->pc = 0x5e6598u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941228)));
    // 0x5e659c: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5e659cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5e65a0: 0x2445f158  addiu       $a1, $v0, -0xEA8
    ctx->pc = 0x5e65a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963544));
    // 0x5e65a4: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5e65a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5e65a8: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x5e65a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x5e65ac: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5e65acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5e65b0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5e65b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5e65b4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x5e65b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5e65b8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5e65b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5e65bc: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x5e65bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x5e65c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e65c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e65c4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5e65c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e65c8: 0x3c120086  lui         $s2, 0x86
    ctx->pc = 0x5e65c8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)134 << 16));
    // 0x5e65cc: 0x18800012  blez        $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5E65CCu;
    {
        const bool branch_taken_0x5e65cc = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x5E65D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E65CCu;
        // 0x5e65d0: 0xa043000c  sb          $v1, 0xC($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e65cc) {
            ctx->pc = 0x5E6618u;
            goto label_5e6618;
        }
    }
    ctx->pc = 0x5E65D4u;
    // 0x5e65d4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5e65d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_5e65d8:
    // 0x5e65d8: 0x8202000c  lb          $v0, 0xC($s0)
    ctx->pc = 0x5e65d8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5e65dc: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x5e65dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x5e65e0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x5e65e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5e65e4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E65E4u;
    {
        const bool branch_taken_0x5e65e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E65E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E65E4u;
        // 0x5e65e8: 0x8e060008  lw          $a2, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e65e4) {
            ctx->pc = 0x5E65FCu;
            goto label_5e65fc;
        }
    }
    ctx->pc = 0x5E65ECu;
    // 0x5e65ec: 0xc190214  jal         func_640850
    ctx->pc = 0x5E65ECu;
    SET_GPR_U32(ctx, 31, 0x5E65F4u);
    ctx->pc = 0x640850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640850u, 0x5E65ECu, 0x5E65F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E65F4u;
label_5e65f4:
    // 0x5e65f4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5E65F4u;
    {
        const bool branch_taken_0x5e65f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E65F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E65F4u;
        // 0x5e65f8: 0x8f829a2c  lw          $v0, -0x65D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e65f4) {
            ctx->pc = 0x5E6608u;
            goto label_5e6608;
        }
    }
    ctx->pc = 0x5E65FCu;
label_5e65fc:
    // 0x5e65fc: 0xc18ff52  jal         func_63FD48
    ctx->pc = 0x5E65FCu;
    SET_GPR_U32(ctx, 31, 0x5E6604u);
    ctx->pc = 0x63FD48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63FD48u, 0x5E65FCu, 0x5E6604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6604u;
label_5e6604:
    // 0x5e6604: 0x8f829a2c  lw          $v0, -0x65D4($gp)
    ctx->pc = 0x5e6604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941228)));
label_5e6608:
    // 0x5e6608: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x5e6608u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x5e660c: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x5e660cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5e6610: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x5E6610u;
    {
        const bool branch_taken_0x5e6610 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E6614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6610u;
        // 0x5e6614: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6610) {
            ctx->pc = 0x5E65D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5e65d8;
        }
    }
    ctx->pc = 0x5E6618u;
label_5e6618:
    // 0x5e6618: 0xc126888  jal         func_49A220
    ctx->pc = 0x5E6618u;
    SET_GPR_U32(ctx, 31, 0x5E6620u);
    ctx->pc = 0x5E661Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6618u;
    // 0x5e661c: 0x26506800  addiu       $s0, $s2, 0x6800 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 26624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x5E6618u, 0x5E6620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6620u;
label_5e6620:
    // 0x5e6620: 0xc12688a  jal         func_49A228
    ctx->pc = 0x5E6620u;
    SET_GPR_U32(ctx, 31, 0x5E6628u);
    ctx->pc = 0x5E6624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6620u;
    // 0x5e6624: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x5E6620u, 0x5E6628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6628u;
label_5e6628:
    // 0x5e6628: 0x8e466800  lw          $a2, 0x6800($s2)
    ctx->pc = 0x5e6628u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 26624)));
    // 0x5e662c: 0x3c057470  lui         $a1, 0x7470
    ctx->pc = 0x5e662cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29808 << 16));
    // 0x5e6630: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5e6630u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e6634: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5e6634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e6638: 0xc190214  jal         func_640850
    ctx->pc = 0x5E6638u;
    SET_GPR_U32(ctx, 31, 0x5E6640u);
    ctx->pc = 0x5E663Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6638u;
    // 0x5e663c: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x640850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640850u, 0x5E6638u, 0x5E6640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6640u;
label_5e6640:
    // 0x5e6640: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x5e6640u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x5e6644: 0x3c057370  lui         $a1, 0x7370
    ctx->pc = 0x5e6644u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29552 << 16));
    // 0x5e6648: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5e6648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e664c: 0xc190214  jal         func_640850
    ctx->pc = 0x5E664Cu;
    SET_GPR_U32(ctx, 31, 0x5E6654u);
    ctx->pc = 0x5E6650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E664Cu;
    // 0x5e6650: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x640850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640850u, 0x5E664Cu, 0x5E6654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6654u;
label_5e6654:
    // 0x5e6654: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x5e6654u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x5e6658: 0x3c056673  lui         $a1, 0x6673
    ctx->pc = 0x5e6658u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26227 << 16));
    // 0x5e665c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5e665cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e6660: 0xc190214  jal         func_640850
    ctx->pc = 0x5E6660u;
    SET_GPR_U32(ctx, 31, 0x5E6668u);
    ctx->pc = 0x5E6664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6660u;
    // 0x5e6664: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x640850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640850u, 0x5E6660u, 0x5E6668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6668u;
label_5e6668:
    // 0x5e6668: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x5e6668u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5e666c: 0x3c057470  lui         $a1, 0x7470
    ctx->pc = 0x5e666cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29808 << 16));
    // 0x5e6670: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5e6670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e6674: 0xc190214  jal         func_640850
    ctx->pc = 0x5E6674u;
    SET_GPR_U32(ctx, 31, 0x5E667Cu);
    ctx->pc = 0x5E6678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6674u;
    // 0x5e6678: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x640850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640850u, 0x5E6674u, 0x5E667Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E667Cu;
label_5e667c:
    // 0x5e667c: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x5e667cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5e6680: 0x3c057370  lui         $a1, 0x7370
    ctx->pc = 0x5e6680u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29552 << 16));
    // 0x5e6684: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5e6684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e6688: 0xc190214  jal         func_640850
    ctx->pc = 0x5E6688u;
    SET_GPR_U32(ctx, 31, 0x5E6690u);
    ctx->pc = 0x5E668Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6688u;
    // 0x5e668c: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x640850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640850u, 0x5E6688u, 0x5E6690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6690u;
label_5e6690:
    // 0x5e6690: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x5e6690u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x5e6694: 0x3c056673  lui         $a1, 0x6673
    ctx->pc = 0x5e6694u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26227 << 16));
    // 0x5e6698: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5e6698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e669c: 0xc190214  jal         func_640850
    ctx->pc = 0x5E669Cu;
    SET_GPR_U32(ctx, 31, 0x5E66A4u);
    ctx->pc = 0x5E66A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E669Cu;
    // 0x5e66a0: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x640850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640850u, 0x5E669Cu, 0x5E66A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E66A4u;
label_5e66a4:
    // 0x5e66a4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5e66a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5e66a8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5e66a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5e66ac: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5e66acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e66b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e66b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e66b4: 0x3e00008  jr          $ra
    ctx->pc = 0x5E66B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E66B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E66B4u;
        // 0x5e66b8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E66B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E66BCu;
    // 0x5e66bc: 0x0  nop
    ctx->pc = 0x5e66bcu;
    // NOP
}
