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

// Function: sub_00701138
// Address: 0x701138 - 0x701258
void sub_00701138_0x701138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00701138_0x701138");
#endif

    switch (ctx->pc) {
        case 0x70114cu: goto label_70114c;
        case 0x701154u: goto label_701154;
        case 0x701178u: goto label_701178;
        case 0x701190u: goto label_701190;
        case 0x70119cu: goto label_70119c;
        case 0x7011c0u: goto label_7011c0;
        case 0x7011d8u: goto label_7011d8;
        case 0x7011e4u: goto label_7011e4;
        case 0x7011f4u: goto label_7011f4;
        case 0x701210u: goto label_701210;
        case 0x701228u: goto label_701228;
        case 0x701234u: goto label_701234;
        case 0x701244u: goto label_701244;
        default: break;
    }

    ctx->pc = 0x701138u;

    // 0x701138: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x701138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x70113c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x70113cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x701140: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x701140u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x701144: 0xc1c018c  jal         func_700630
    ctx->pc = 0x701144u;
    SET_GPR_U32(ctx, 31, 0x70114Cu);
    ctx->pc = 0x700630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x700630u, 0x701144u, 0x70114Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70114Cu;
label_70114c:
    // 0x70114c: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x70114Cu;
    SET_GPR_U32(ctx, 31, 0x701154u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x70114Cu, 0x701154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701154u;
label_701154:
    // 0x701154: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x701154u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701158: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x701158u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70115c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x70115cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x701160: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x701160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701164: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x701164u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x701168: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x701168u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x70116c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x70116cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701170: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x701170u;
    SET_GPR_U32(ctx, 31, 0x701178u);
    ctx->pc = 0x701174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701170u;
    // 0x701174: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x701170u, 0x701178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701178u;
label_701178:
    // 0x701178: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x701178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70117c: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x70117cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x701180: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x701180u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701184: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x701184u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701188: 0xc1f8cd4  jal         func_7E3350
    ctx->pc = 0x701188u;
    SET_GPR_U32(ctx, 31, 0x701190u);
    ctx->pc = 0x70118Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701188u;
    // 0x70118c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E3350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E3350u, 0x701188u, 0x701190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701190u;
label_701190:
    // 0x701190: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x701190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701194: 0xc1f9506  jal         func_7E5418
    ctx->pc = 0x701194u;
    SET_GPR_U32(ctx, 31, 0x70119Cu);
    ctx->pc = 0x701198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701194u;
    // 0x701198: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5418u, 0x701194u, 0x70119Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70119Cu;
label_70119c:
    // 0x70119c: 0x9383c869  lbu         $v1, -0x3797($gp)
    ctx->pc = 0x70119cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953065)));
    // 0x7011a0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x7011a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x7011a4: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x7011A4u;
    {
        const bool branch_taken_0x7011a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7011A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7011A4u;
        // 0x7011a8: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7011a4) {
            ctx->pc = 0x7011FCu;
            goto label_7011fc;
        }
    }
    ctx->pc = 0x7011ACu;
    // 0x7011ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7011acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7011b0: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x7011b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x7011b4: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x7011b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x7011b8: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x7011B8u;
    SET_GPR_U32(ctx, 31, 0x7011C0u);
    ctx->pc = 0x7011BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7011B8u;
    // 0x7011bc: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x7011B8u, 0x7011C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7011C0u;
label_7011c0:
    // 0x7011c0: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x7011c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x7011c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7011c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7011c8: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x7011c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x7011cc: 0x2407000d  addiu       $a3, $zero, 0xD
    ctx->pc = 0x7011ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x7011d0: 0xc1f8cd4  jal         func_7E3350
    ctx->pc = 0x7011D0u;
    SET_GPR_U32(ctx, 31, 0x7011D8u);
    ctx->pc = 0x7011D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7011D0u;
    // 0x7011d4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E3350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E3350u, 0x7011D0u, 0x7011D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7011D8u;
label_7011d8:
    // 0x7011d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7011d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7011dc: 0xc1f9506  jal         func_7E5418
    ctx->pc = 0x7011DCu;
    SET_GPR_U32(ctx, 31, 0x7011E4u);
    ctx->pc = 0x7011E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7011DCu;
    // 0x7011e0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5418u, 0x7011DCu, 0x7011E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7011E4u;
label_7011e4:
    // 0x7011e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7011e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7011e8: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x7011e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x7011ec: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x7011ECu;
    SET_GPR_U32(ctx, 31, 0x7011F4u);
    ctx->pc = 0x7011F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7011ECu;
    // 0x7011f0: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x7011ECu, 0x7011F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7011F4u;
label_7011f4:
    // 0x7011f4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x7011F4u;
    {
        const bool branch_taken_0x7011f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7011F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7011F4u;
        // 0x7011f8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7011f4) {
            ctx->pc = 0x701248u;
            goto label_701248;
        }
    }
    ctx->pc = 0x7011FCu;
label_7011fc:
    // 0x7011fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7011fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701200: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x701200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x701204: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x701204u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x701208: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x701208u;
    SET_GPR_U32(ctx, 31, 0x701210u);
    ctx->pc = 0x70120Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701208u;
    // 0x70120c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x701208u, 0x701210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701210u;
label_701210:
    // 0x701210: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x701210u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x701214: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x701214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701218: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x701218u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x70121c: 0x2407000d  addiu       $a3, $zero, 0xD
    ctx->pc = 0x70121cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x701220: 0xc1f8cd4  jal         func_7E3350
    ctx->pc = 0x701220u;
    SET_GPR_U32(ctx, 31, 0x701228u);
    ctx->pc = 0x701224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701220u;
    // 0x701224: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E3350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E3350u, 0x701220u, 0x701228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701228u;
label_701228:
    // 0x701228: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x701228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70122c: 0xc1f9506  jal         func_7E5418
    ctx->pc = 0x70122Cu;
    SET_GPR_U32(ctx, 31, 0x701234u);
    ctx->pc = 0x701230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70122Cu;
    // 0x701230: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5418u, 0x70122Cu, 0x701234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701234u;
label_701234:
    // 0x701234: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x701234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701238: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x701238u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x70123c: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x70123Cu;
    SET_GPR_U32(ctx, 31, 0x701244u);
    ctx->pc = 0x701240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70123Cu;
    // 0x701240: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x70123Cu, 0x701244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701244u;
label_701244:
    // 0x701244: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x701244u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_701248:
    // 0x701248: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x701248u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x70124c: 0x3e00008  jr          $ra
    ctx->pc = 0x70124Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x701250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70124Cu;
        // 0x701250: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70124Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x701254u;
    // 0x701254: 0x0  nop
    ctx->pc = 0x701254u;
    // NOP
}
