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

// Function: FUN_00699210
// Address: 0x699210 - 0x699330
void FUN_00699210_0x699210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00699210_0x699210");
#endif

    switch (ctx->pc) {
        case 0x699228u: goto label_699228;
        case 0x699234u: goto label_699234;
        case 0x69924cu: goto label_69924c;
        case 0x69926cu: goto label_69926c;
        case 0x69927cu: goto label_69927c;
        case 0x6992a0u: goto label_6992a0;
        case 0x6992b0u: goto label_6992b0;
        case 0x6992b8u: goto label_6992b8;
        case 0x6992c0u: goto label_6992c0;
        case 0x6992c8u: goto label_6992c8;
        case 0x699308u: goto label_699308;
        case 0x699310u: goto label_699310;
        default: break;
    }

    ctx->pc = 0x699210u;

    // 0x699210: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x699210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x699214: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x699214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x699218: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x699218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x69921c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69921cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x699220: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x699220u;
    SET_GPR_U32(ctx, 31, 0x699228u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x699220u, 0x699228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699228u;
label_699228:
    // 0x699228: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x699228u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69922c: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x69922Cu;
    SET_GPR_U32(ctx, 31, 0x699234u);
    ctx->pc = 0x699230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69922Cu;
    // 0x699230: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x69922Cu, 0x699234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699234u;
label_699234:
    // 0x699234: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x699234u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x699238: 0x9382b1cc  lbu         $v0, -0x4E34($gp)
    ctx->pc = 0x699238u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294947276)));
    // 0x69923c: 0x14400037  bnez        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x69923Cu;
    {
        const bool branch_taken_0x69923c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x699240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69923Cu;
        // 0x699240: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69923c) {
            ctx->pc = 0x69931Cu;
            goto label_69931c;
        }
    }
    ctx->pc = 0x699244u;
    // 0x699244: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x699244u;
    SET_GPR_U32(ctx, 31, 0x69924Cu);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x699244u, 0x69924Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69924Cu;
label_69924c:
    // 0x69924c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x69924cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x699250: 0x14430032  bne         $v0, $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x699250u;
    {
        const bool branch_taken_0x699250 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x699254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699250u;
        // 0x699254: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699250) {
            ctx->pc = 0x69931Cu;
            goto label_69931c;
        }
    }
    ctx->pc = 0x699258u;
    // 0x699258: 0x2e22003b  sltiu       $v0, $s1, 0x3B
    ctx->pc = 0x699258u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)59) ? 1 : 0);
    // 0x69925c: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x69925Cu;
    {
        const bool branch_taken_0x69925c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x699260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69925Cu;
        // 0x699260: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69925c) {
            ctx->pc = 0x69931Cu;
            goto label_69931c;
        }
    }
    ctx->pc = 0x699264u;
    // 0x699264: 0xc1c0ef0  jal         func_703BC0
    ctx->pc = 0x699264u;
    SET_GPR_U32(ctx, 31, 0x69926Cu);
    ctx->pc = 0x703BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703BC0u, 0x699264u, 0x69926Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69926Cu;
label_69926c:
    // 0x69926c: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x69926Cu;
    {
        const bool branch_taken_0x69926c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x699270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69926Cu;
        // 0x699270: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69926c) {
            ctx->pc = 0x69931Cu;
            goto label_69931c;
        }
    }
    ctx->pc = 0x699274u;
    // 0x699274: 0xc18d578  jal         func_6355E0
    ctx->pc = 0x699274u;
    SET_GPR_U32(ctx, 31, 0x69927Cu);
    ctx->pc = 0x6355E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6355E0u, 0x699274u, 0x69927Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69927Cu;
label_69927c:
    // 0x69927c: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x69927Cu;
    {
        const bool branch_taken_0x69927c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x699280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69927Cu;
        // 0x699280: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69927c) {
            ctx->pc = 0x69931Cu;
            goto label_69931c;
        }
    }
    ctx->pc = 0x699284u;
    // 0x699284: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x699284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x699288: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x699288u;
    {
        const bool branch_taken_0x699288 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x69928Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699288u;
        // 0x69928c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699288) {
            ctx->pc = 0x699298u;
            goto label_699298;
        }
    }
    ctx->pc = 0x699290u;
    // 0x699290: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x699290u;
    {
        const bool branch_taken_0x699290 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x699290) {
            ctx->pc = 0x6992A8u;
            goto label_6992a8;
        }
    }
    ctx->pc = 0x699298u;
label_699298:
    // 0x699298: 0xc1a63b2  jal         func_698EC8
    ctx->pc = 0x699298u;
    SET_GPR_U32(ctx, 31, 0x6992A0u);
    ctx->pc = 0x698EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x698EC8u, 0x699298u, 0x6992A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6992A0u;
label_6992a0:
    // 0x6992a0: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x6992A0u;
    {
        const bool branch_taken_0x6992a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6992A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6992A0u;
        // 0x6992a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6992a0) {
            ctx->pc = 0x69931Cu;
            goto label_69931c;
        }
    }
    ctx->pc = 0x6992A8u;
label_6992a8:
    // 0x6992a8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6992A8u;
    SET_GPR_U32(ctx, 31, 0x6992B0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6992A8u, 0x6992B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6992B0u;
label_6992b0:
    // 0x6992b0: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x6992B0u;
    SET_GPR_U32(ctx, 31, 0x6992B8u);
    ctx->pc = 0x6992B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6992B0u;
    // 0x6992b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x6992B0u, 0x6992B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6992B8u;
label_6992b8:
    // 0x6992b8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x6992B8u;
    SET_GPR_U32(ctx, 31, 0x6992C0u);
    ctx->pc = 0x6992BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6992B8u;
    // 0x6992bc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x6992B8u, 0x6992C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6992C0u;
label_6992c0:
    // 0x6992c0: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x6992C0u;
    SET_GPR_U32(ctx, 31, 0x6992C8u);
    ctx->pc = 0x6992C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6992C0u;
    // 0x6992c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x6992C0u, 0x6992C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6992C8u;
label_6992c8:
    // 0x6992c8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6992c8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6992cc: 0x2031023  subu        $v0, $s0, $v1
    ctx->pc = 0x6992ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x6992d0: 0x4420001  bltzl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x6992D0u;
    {
        const bool branch_taken_0x6992d0 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x6992d0) {
            ctx->pc = 0x6992D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6992D0u;
            // 0x6992d4: 0x701023  subu        $v0, $v1, $s0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6992D8u;
            goto label_6992d8;
        }
    }
    ctx->pc = 0x6992D8u;
label_6992d8:
    // 0x6992d8: 0x2842000e  slti        $v0, $v0, 0xE
    ctx->pc = 0x6992d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x6992dc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6992DCu;
    {
        const bool branch_taken_0x6992dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6992E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6992DCu;
        // 0x6992e0: 0x24620008  addiu       $v0, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6992dc) {
            ctx->pc = 0x699300u;
            goto label_699300;
        }
    }
    ctx->pc = 0x6992E4u;
    // 0x6992e4: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x6992e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6992e8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6992E8u;
    {
        const bool branch_taken_0x6992e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6992e8) {
            ctx->pc = 0x699300u;
            goto label_699300;
        }
    }
    ctx->pc = 0x6992F0u;
    // 0x6992f0: 0x12030009  beq         $s0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x6992F0u;
    {
        const bool branch_taken_0x6992f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x6992F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6992F0u;
        // 0x6992f4: 0x2e22000f  sltiu       $v0, $s1, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6992f0) {
            ctx->pc = 0x699318u;
            goto label_699318;
        }
    }
    ctx->pc = 0x6992F8u;
    // 0x6992f8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6992F8u;
    {
        const bool branch_taken_0x6992f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6992FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6992F8u;
        // 0x6992fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6992f8) {
            ctx->pc = 0x69931Cu;
            goto label_69931c;
        }
    }
    ctx->pc = 0x699300u;
label_699300:
    // 0x699300: 0xc1bd5fc  jal         func_6F57F0
    ctx->pc = 0x699300u;
    SET_GPR_U32(ctx, 31, 0x699308u);
    ctx->pc = 0x6F57F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F57F0u, 0x699300u, 0x699308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699308u;
label_699308:
    // 0x699308: 0xc1a643a  jal         func_6990E8
    ctx->pc = 0x699308u;
    SET_GPR_U32(ctx, 31, 0x699310u);
    ctx->pc = 0x6990E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6990E8u, 0x699308u, 0x699310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699310u;
label_699310:
    // 0x699310: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x699310u;
    {
        const bool branch_taken_0x699310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x699314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699310u;
        // 0x699314: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699310) {
            ctx->pc = 0x69931Cu;
            goto label_69931c;
        }
    }
    ctx->pc = 0x699318u;
label_699318:
    // 0x699318: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x699318u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_69931c:
    // 0x69931c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x69931cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x699320: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x699320u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x699324: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x699324u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x699328: 0x3e00008  jr          $ra
    ctx->pc = 0x699328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69932Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699328u;
        // 0x69932c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x699328u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x699330u;
}
