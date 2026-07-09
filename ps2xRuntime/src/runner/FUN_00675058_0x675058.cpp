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

// Function: FUN_00675058
// Address: 0x675058 - 0x6751b0
void FUN_00675058_0x675058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00675058_0x675058");
#endif

    switch (ctx->pc) {
        case 0x675074u: goto label_675074;
        case 0x675088u: goto label_675088;
        case 0x67509cu: goto label_67509c;
        case 0x6750a4u: goto label_6750a4;
        case 0x6750acu: goto label_6750ac;
        case 0x6750c8u: goto label_6750c8;
        case 0x6750e4u: goto label_6750e4;
        case 0x6750ecu: goto label_6750ec;
        case 0x6750fcu: goto label_6750fc;
        case 0x675104u: goto label_675104;
        case 0x675114u: goto label_675114;
        case 0x67511cu: goto label_67511c;
        case 0x67512cu: goto label_67512c;
        case 0x675134u: goto label_675134;
        case 0x675144u: goto label_675144;
        case 0x67514cu: goto label_67514c;
        case 0x67515cu: goto label_67515c;
        case 0x675164u: goto label_675164;
        case 0x675174u: goto label_675174;
        case 0x67517cu: goto label_67517c;
        case 0x67518cu: goto label_67518c;
        case 0x675194u: goto label_675194;
        case 0x67519cu: goto label_67519c;
        default: break;
    }

    ctx->pc = 0x675058u;

    // 0x675058: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x675058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x67505c: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x67505cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x675060: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x675060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x675064: 0x2484a820  addiu       $a0, $a0, -0x57E0
    ctx->pc = 0x675064u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944800));
    // 0x675068: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x675068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x67506c: 0xc19b658  jal         func_66D960
    ctx->pc = 0x67506Cu;
    SET_GPR_U32(ctx, 31, 0x675074u);
    ctx->pc = 0x675070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67506Cu;
    // 0x675070: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D960u, 0x67506Cu, 0x675074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675074u;
label_675074:
    // 0x675074: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x675074u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x675078: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x675078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67507c: 0x24a56980  addiu       $a1, $a1, 0x6980
    ctx->pc = 0x67507cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27008));
    // 0x675080: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x675080u;
    SET_GPR_U32(ctx, 31, 0x675088u);
    ctx->pc = 0x675084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x675080u;
    // 0x675084: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x675080u, 0x675088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675088u;
label_675088:
    // 0x675088: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x675088u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67508c: 0x56000041  bnel        $s0, $zero, . + 4 + (0x41 << 2)
    ctx->pc = 0x67508Cu;
    {
        const bool branch_taken_0x67508c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x67508c) {
            ctx->pc = 0x675090u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67508Cu;
            // 0x675090: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x675194u;
            goto label_675194;
        }
    }
    ctx->pc = 0x675094u;
    // 0x675094: 0xc0b49d2  jal         func_2D2748
    ctx->pc = 0x675094u;
    SET_GPR_U32(ctx, 31, 0x67509Cu);
    ctx->pc = 0x2D2748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D2748u, 0x675094u, 0x67509Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67509Cu;
label_67509c:
    // 0x67509c: 0xc078cc2  jal         func_1E3308
    ctx->pc = 0x67509Cu;
    SET_GPR_U32(ctx, 31, 0x6750A4u);
    ctx->pc = 0x1E3308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3308u, 0x67509Cu, 0x6750A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6750A4u;
label_6750a4:
    // 0x6750a4: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x6750A4u;
    SET_GPR_U32(ctx, 31, 0x6750ACu);
    ctx->pc = 0x6750A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6750A4u;
    // 0x6750a8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x6750A4u, 0x6750ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6750ACu;
label_6750ac:
    // 0x6750ac: 0x16000039  bnez        $s0, . + 4 + (0x39 << 2)
    ctx->pc = 0x6750ACu;
    {
        const bool branch_taken_0x6750ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6750B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6750ACu;
        // 0x6750b0: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6750ac) {
            ctx->pc = 0x675194u;
            goto label_675194;
        }
    }
    ctx->pc = 0x6750B4u;
    // 0x6750b4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6750b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6750b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6750b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6750bc: 0x24a56d30  addiu       $a1, $a1, 0x6D30
    ctx->pc = 0x6750bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27952));
    // 0x6750c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6750C0u;
    SET_GPR_U32(ctx, 31, 0x6750C8u);
    ctx->pc = 0x6750C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6750C0u;
    // 0x6750c4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6750C0u, 0x6750C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6750C8u;
label_6750c8:
    // 0x6750c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6750c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6750cc: 0x16000031  bnez        $s0, . + 4 + (0x31 << 2)
    ctx->pc = 0x6750CCu;
    {
        const bool branch_taken_0x6750cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6750D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6750CCu;
        // 0x6750d0: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6750cc) {
            ctx->pc = 0x675194u;
            goto label_675194;
        }
    }
    ctx->pc = 0x6750D4u;
    // 0x6750d4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6750D4u;
    {
        const bool branch_taken_0x6750d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6750d4) {
            ctx->pc = 0x6750ECu;
            goto label_6750ec;
        }
    }
    ctx->pc = 0x6750DCu;
    // 0x6750dc: 0xc06722a  jal         func_19C8A8
    ctx->pc = 0x6750DCu;
    SET_GPR_U32(ctx, 31, 0x6750E4u);
    ctx->pc = 0x19C8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19C8A8u, 0x6750DCu, 0x6750E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6750E4u;
label_6750e4:
    // 0x6750e4: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x6750E4u;
    SET_GPR_U32(ctx, 31, 0x6750ECu);
    ctx->pc = 0x6750E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6750E4u;
    // 0x6750e8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x6750E4u, 0x6750ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6750ECu;
label_6750ec:
    // 0x6750ec: 0x16000029  bnez        $s0, . + 4 + (0x29 << 2)
    ctx->pc = 0x6750ECu;
    {
        const bool branch_taken_0x6750ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x6750ec) {
            ctx->pc = 0x675194u;
            goto label_675194;
        }
    }
    ctx->pc = 0x6750F4u;
    // 0x6750f4: 0xc06845c  jal         func_1A1170
    ctx->pc = 0x6750F4u;
    SET_GPR_U32(ctx, 31, 0x6750FCu);
    ctx->pc = 0x1A1170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1170u, 0x6750F4u, 0x6750FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6750FCu;
label_6750fc:
    // 0x6750fc: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x6750FCu;
    SET_GPR_U32(ctx, 31, 0x675104u);
    ctx->pc = 0x675100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6750FCu;
    // 0x675100: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x6750FCu, 0x675104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675104u;
label_675104:
    // 0x675104: 0x16000023  bnez        $s0, . + 4 + (0x23 << 2)
    ctx->pc = 0x675104u;
    {
        const bool branch_taken_0x675104 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x675104) {
            ctx->pc = 0x675194u;
            goto label_675194;
        }
    }
    ctx->pc = 0x67510Cu;
    // 0x67510c: 0xc06a310  jal         func_1A8C40
    ctx->pc = 0x67510Cu;
    SET_GPR_U32(ctx, 31, 0x675114u);
    ctx->pc = 0x1A8C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8C40u, 0x67510Cu, 0x675114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675114u;
label_675114:
    // 0x675114: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x675114u;
    SET_GPR_U32(ctx, 31, 0x67511Cu);
    ctx->pc = 0x675118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x675114u;
    // 0x675118: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x675114u, 0x67511Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67511Cu;
label_67511c:
    // 0x67511c: 0x1600001d  bnez        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x67511Cu;
    {
        const bool branch_taken_0x67511c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x67511c) {
            ctx->pc = 0x675194u;
            goto label_675194;
        }
    }
    ctx->pc = 0x675124u;
    // 0x675124: 0xc192e08  jal         func_64B820
    ctx->pc = 0x675124u;
    SET_GPR_U32(ctx, 31, 0x67512Cu);
    ctx->pc = 0x64B820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64B820u, 0x675124u, 0x67512Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67512Cu;
label_67512c:
    // 0x67512c: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x67512Cu;
    SET_GPR_U32(ctx, 31, 0x675134u);
    ctx->pc = 0x675130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67512Cu;
    // 0x675130: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x67512Cu, 0x675134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675134u;
label_675134:
    // 0x675134: 0x16000017  bnez        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x675134u;
    {
        const bool branch_taken_0x675134 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x675134) {
            ctx->pc = 0x675194u;
            goto label_675194;
        }
    }
    ctx->pc = 0x67513Cu;
    // 0x67513c: 0xc0673be  jal         func_19CEF8
    ctx->pc = 0x67513Cu;
    SET_GPR_U32(ctx, 31, 0x675144u);
    ctx->pc = 0x675140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67513Cu;
    // 0x675140: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19CEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19CEF8u, 0x67513Cu, 0x675144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675144u;
label_675144:
    // 0x675144: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x675144u;
    SET_GPR_U32(ctx, 31, 0x67514Cu);
    ctx->pc = 0x675148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x675144u;
    // 0x675148: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x675144u, 0x67514Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67514Cu;
label_67514c:
    // 0x67514c: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x67514Cu;
    {
        const bool branch_taken_0x67514c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x67514c) {
            ctx->pc = 0x675194u;
            goto label_675194;
        }
    }
    ctx->pc = 0x675154u;
    // 0x675154: 0xc06a2ac  jal         func_1A8AB0
    ctx->pc = 0x675154u;
    SET_GPR_U32(ctx, 31, 0x67515Cu);
    ctx->pc = 0x1A8AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8AB0u, 0x675154u, 0x67515Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67515Cu;
label_67515c:
    // 0x67515c: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x67515Cu;
    SET_GPR_U32(ctx, 31, 0x675164u);
    ctx->pc = 0x675160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67515Cu;
    // 0x675160: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x67515Cu, 0x675164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675164u;
label_675164:
    // 0x675164: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x675164u;
    {
        const bool branch_taken_0x675164 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x675168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675164u;
        // 0x675168: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675164) {
            ctx->pc = 0x675194u;
            goto label_675194;
        }
    }
    ctx->pc = 0x67516Cu;
    // 0x67516c: 0xc06a1b4  jal         func_1A86D0
    ctx->pc = 0x67516Cu;
    SET_GPR_U32(ctx, 31, 0x675174u);
    ctx->pc = 0x675170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67516Cu;
    // 0x675170: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A86D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A86D0u, 0x67516Cu, 0x675174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675174u;
label_675174:
    // 0x675174: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x675174u;
    SET_GPR_U32(ctx, 31, 0x67517Cu);
    ctx->pc = 0x675178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x675174u;
    // 0x675178: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x675174u, 0x67517Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67517Cu;
label_67517c:
    // 0x67517c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x67517Cu;
    {
        const bool branch_taken_0x67517c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x67517c) {
            ctx->pc = 0x675194u;
            goto label_675194;
        }
    }
    ctx->pc = 0x675184u;
    // 0x675184: 0xc19d492  jal         func_675248
    ctx->pc = 0x675184u;
    SET_GPR_U32(ctx, 31, 0x67518Cu);
    ctx->pc = 0x675248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x675248u, 0x675184u, 0x67518Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67518Cu;
label_67518c:
    // 0x67518c: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x67518Cu;
    SET_GPR_U32(ctx, 31, 0x675194u);
    ctx->pc = 0x675190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67518Cu;
    // 0x675190: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x67518Cu, 0x675194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675194u;
label_675194:
    // 0x675194: 0xc18d59c  jal         func_635670
    ctx->pc = 0x675194u;
    SET_GPR_U32(ctx, 31, 0x67519Cu);
    ctx->pc = 0x635670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x635670u, 0x675194u, 0x67519Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67519Cu;
label_67519c:
    // 0x67519c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x67519cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6751a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6751a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6751a4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6751a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6751a8: 0x3e00008  jr          $ra
    ctx->pc = 0x6751A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6751ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6751A8u;
        // 0x6751ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6751A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6751B0u;
}
