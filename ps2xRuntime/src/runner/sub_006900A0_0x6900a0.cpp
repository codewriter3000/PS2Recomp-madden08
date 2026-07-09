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

// Function: sub_006900A0
// Address: 0x6900a0 - 0x690208
void sub_006900A0_0x6900a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006900A0_0x6900a0");
#endif

    switch (ctx->pc) {
        case 0x6900b8u: goto label_6900b8;
        case 0x6900d0u: goto label_6900d0;
        case 0x690100u: goto label_690100;
        case 0x69011cu: goto label_69011c;
        case 0x690140u: goto label_690140;
        case 0x690148u: goto label_690148;
        case 0x690194u: goto label_690194;
        case 0x69019cu: goto label_69019c;
        default: break;
    }

    ctx->pc = 0x6900a0u;

    // 0x6900a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6900a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6900a4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6900a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6900a8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6900a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6900ac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6900acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6900b0: 0xc194906  jal         func_652418
    ctx->pc = 0x6900B0u;
    SET_GPR_U32(ctx, 31, 0x6900B8u);
    ctx->pc = 0x6900B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6900B0u;
    // 0x6900b4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652418u, 0x6900B0u, 0x6900B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6900B8u;
label_6900b8:
    // 0x6900b8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6900B8u;
    {
        const bool branch_taken_0x6900b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6900b8) {
            ctx->pc = 0x6900C8u;
            goto label_6900c8;
        }
    }
    ctx->pc = 0x6900C0u;
    // 0x6900c0: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x6900C0u;
    {
        const bool branch_taken_0x6900c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6900C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6900C0u;
        // 0x6900c4: 0x2411ffff  addiu       $s1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6900c0) {
            ctx->pc = 0x6901ECu;
            goto label_6901ec;
        }
    }
    ctx->pc = 0x6900C8u;
label_6900c8:
    // 0x6900c8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6900C8u;
    SET_GPR_U32(ctx, 31, 0x6900D0u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6900C8u, 0x6900D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6900D0u;
label_6900d0:
    // 0x6900d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6900d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6900d4: 0x2602fffb  addiu       $v0, $s0, -0x5
    ctx->pc = 0x6900d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967291));
    // 0x6900d8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6900d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6900dc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6900DCu;
    {
        const bool branch_taken_0x6900dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6900E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6900DCu;
        // 0x6900e0: 0x24030019  addiu       $v1, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6900dc) {
            ctx->pc = 0x6900ECu;
            goto label_6900ec;
        }
    }
    ctx->pc = 0x6900E4u;
    // 0x6900e4: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x6900E4u;
    {
        const bool branch_taken_0x6900e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6900E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6900E4u;
        // 0x6900e8: 0x2411fffe  addiu       $s1, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6900e4) {
            ctx->pc = 0x6901ECu;
            goto label_6901ec;
        }
    }
    ctx->pc = 0x6900ECu;
label_6900ec:
    // 0x6900ec: 0x1603001a  bne         $s0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x6900ECu;
    {
        const bool branch_taken_0x6900ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x6900F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6900ECu;
        // 0x6900f0: 0x2602ffff  addiu       $v0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6900ec) {
            ctx->pc = 0x690158u;
            goto label_690158;
        }
    }
    ctx->pc = 0x6900F4u;
    // 0x6900f4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x6900f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6900f8: 0xc1a0df8  jal         func_6837E0
    ctx->pc = 0x6900F8u;
    SET_GPR_U32(ctx, 31, 0x690100u);
    ctx->pc = 0x6900FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6900F8u;
    // 0x6900fc: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6837E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6837E0u, 0x6900F8u, 0x690100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690100u;
label_690100:
    // 0x690100: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x690100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x690104: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x690104u;
    {
        const bool branch_taken_0x690104 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x690108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690104u;
        // 0x690108: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690104) {
            ctx->pc = 0x690138u;
            goto label_690138;
        }
    }
    ctx->pc = 0x69010Cu;
    // 0x69010c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x69010cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x690110: 0x24a5d4a0  addiu       $a1, $a1, -0x2B60
    ctx->pc = 0x690110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956192));
    // 0x690114: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x690114u;
    SET_GPR_U32(ctx, 31, 0x69011Cu);
    ctx->pc = 0x690118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690114u;
    // 0x690118: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x690114u, 0x69011Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69011Cu;
label_69011c:
    // 0x69011c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x69011cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x690120: 0x10700032  beq         $v1, $s0, . + 4 + (0x32 << 2)
    ctx->pc = 0x690120u;
    {
        const bool branch_taken_0x690120 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x690124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690120u;
        // 0x690124: 0x2411fffd  addiu       $s1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690120) {
            ctx->pc = 0x6901ECu;
            goto label_6901ec;
        }
    }
    ctx->pc = 0x690128u;
    // 0x690128: 0x3863007d  xori        $v1, $v1, 0x7D
    ctx->pc = 0x690128u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)125);
    // 0x69012c: 0x2411fffc  addiu       $s1, $zero, -0x4
    ctx->pc = 0x69012cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x690130: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x690130u;
    {
        const bool branch_taken_0x690130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x690134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690130u;
        // 0x690134: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690130) {
            ctx->pc = 0x6901E8u;
            goto label_6901e8;
        }
    }
    ctx->pc = 0x690138u;
label_690138:
    // 0x690138: 0xc1b1426  jal         func_6C5098
    ctx->pc = 0x690138u;
    SET_GPR_U32(ctx, 31, 0x690140u);
    ctx->pc = 0x69013Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690138u;
    // 0x69013c: 0x2411fff9  addiu       $s1, $zero, -0x7 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C5098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C5098u, 0x690138u, 0x690140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690140u;
label_690140:
    // 0x690140: 0xc1b13f4  jal         func_6C4FD0
    ctx->pc = 0x690140u;
    SET_GPR_U32(ctx, 31, 0x690148u);
    ctx->pc = 0x690144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690140u;
    // 0x690144: 0x24500001  addiu       $s0, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4FD0u, 0x690140u, 0x690148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690148u;
label_690148:
    // 0x690148: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x690148u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x69014c: 0x2402fffa  addiu       $v0, $zero, -0x6
    ctx->pc = 0x69014cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967290));
    // 0x690150: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x690150u;
    {
        const bool branch_taken_0x690150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x690154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690150u;
        // 0x690154: 0x50880b  movn        $s1, $v0, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690150) {
            ctx->pc = 0x6901ECu;
            goto label_6901ec;
        }
    }
    ctx->pc = 0x690158u;
label_690158:
    // 0x690158: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x690158u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x69015c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x69015Cu;
    {
        const bool branch_taken_0x69015c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x690160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69015Cu;
        // 0x690160: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69015c) {
            ctx->pc = 0x69018Cu;
            goto label_69018c;
        }
    }
    ctx->pc = 0x690164u;
    // 0x690164: 0x12020009  beq         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x690164u;
    {
        const bool branch_taken_0x690164 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x690168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690164u;
        // 0x690168: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690164) {
            ctx->pc = 0x69018Cu;
            goto label_69018c;
        }
    }
    ctx->pc = 0x69016Cu;
    // 0x69016c: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x69016Cu;
    {
        const bool branch_taken_0x69016c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x690170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69016Cu;
        // 0x690170: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69016c) {
            ctx->pc = 0x69018Cu;
            goto label_69018c;
        }
    }
    ctx->pc = 0x690174u;
    // 0x690174: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x690174u;
    {
        const bool branch_taken_0x690174 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x690178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690174u;
        // 0x690178: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690174) {
            ctx->pc = 0x69018Cu;
            goto label_69018c;
        }
    }
    ctx->pc = 0x69017Cu;
    // 0x69017c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x69017Cu;
    {
        const bool branch_taken_0x69017c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x69017c) {
            ctx->pc = 0x69018Cu;
            goto label_69018c;
        }
    }
    ctx->pc = 0x690184u;
    // 0x690184: 0x1603001a  bne         $s0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x690184u;
    {
        const bool branch_taken_0x690184 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x690188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690184u;
        // 0x690188: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690184) {
            ctx->pc = 0x6901F0u;
            goto label_6901f0;
        }
    }
    ctx->pc = 0x69018Cu;
label_69018c:
    // 0x69018c: 0xc1b1426  jal         func_6C5098
    ctx->pc = 0x69018Cu;
    SET_GPR_U32(ctx, 31, 0x690194u);
    ctx->pc = 0x6C5098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C5098u, 0x69018Cu, 0x690194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690194u;
label_690194:
    // 0x690194: 0xc1a0d80  jal         func_683600
    ctx->pc = 0x690194u;
    SET_GPR_U32(ctx, 31, 0x69019Cu);
    ctx->pc = 0x690198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690194u;
    // 0x690198: 0x24510001  addiu       $s1, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683600u, 0x690194u, 0x69019Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69019Cu;
label_69019c:
    // 0x69019c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x69019cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6901a0: 0x24020032  addiu       $v0, $zero, 0x32
    ctx->pc = 0x6901a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x6901a4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6901A4u;
    {
        const bool branch_taken_0x6901a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6901A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6901A4u;
        // 0x6901a8: 0x2402004b  addiu       $v0, $zero, 0x4B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6901a4) {
            ctx->pc = 0x6901B4u;
            goto label_6901b4;
        }
    }
    ctx->pc = 0x6901ACu;
    // 0x6901ac: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6901ACu;
    {
        const bool branch_taken_0x6901ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6901B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6901ACu;
        // 0x6901b0: 0x2411fff6  addiu       $s1, $zero, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6901ac) {
            ctx->pc = 0x6901ECu;
            goto label_6901ec;
        }
    }
    ctx->pc = 0x6901B4u;
label_6901b4:
    // 0x6901b4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6901B4u;
    {
        const bool branch_taken_0x6901b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6901B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6901B4u;
        // 0x6901b8: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6901b4) {
            ctx->pc = 0x6901C4u;
            goto label_6901c4;
        }
    }
    ctx->pc = 0x6901BCu;
    // 0x6901bc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6901BCu;
    {
        const bool branch_taken_0x6901bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6901C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6901BCu;
        // 0x6901c0: 0x2411fff5  addiu       $s1, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6901bc) {
            ctx->pc = 0x6901ECu;
            goto label_6901ec;
        }
    }
    ctx->pc = 0x6901C4u;
label_6901c4:
    // 0x6901c4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6901C4u;
    {
        const bool branch_taken_0x6901c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6901C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6901C4u;
        // 0x6901c8: 0x2402007d  addiu       $v0, $zero, 0x7D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6901c4) {
            ctx->pc = 0x6901D4u;
            goto label_6901d4;
        }
    }
    ctx->pc = 0x6901CCu;
    // 0x6901cc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6901CCu;
    {
        const bool branch_taken_0x6901cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6901D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6901CCu;
        // 0x6901d0: 0x2411fff4  addiu       $s1, $zero, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6901cc) {
            ctx->pc = 0x6901ECu;
            goto label_6901ec;
        }
    }
    ctx->pc = 0x6901D4u;
label_6901d4:
    // 0x6901d4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6901D4u;
    {
        const bool branch_taken_0x6901d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6901D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6901D4u;
        // 0x6901d8: 0x38630096  xori        $v1, $v1, 0x96 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)150);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6901d4) {
            ctx->pc = 0x6901E4u;
            goto label_6901e4;
        }
    }
    ctx->pc = 0x6901DCu;
    // 0x6901dc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6901DCu;
    {
        const bool branch_taken_0x6901dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6901E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6901DCu;
        // 0x6901e0: 0x2411fff3  addiu       $s1, $zero, -0xD (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967283));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6901dc) {
            ctx->pc = 0x6901ECu;
            goto label_6901ec;
        }
    }
    ctx->pc = 0x6901E4u;
label_6901e4:
    // 0x6901e4: 0x2402fff2  addiu       $v0, $zero, -0xE
    ctx->pc = 0x6901e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967282));
label_6901e8:
    // 0x6901e8: 0x43880a  movz        $s1, $v0, $v1
    ctx->pc = 0x6901e8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_6901ec:
    // 0x6901ec: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6901ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6901f0:
    // 0x6901f0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6901f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6901f4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6901f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6901f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6901f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6901fc: 0x3e00008  jr          $ra
    ctx->pc = 0x6901FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x690200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6901FCu;
        // 0x690200: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6901FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x690204u;
    // 0x690204: 0x0  nop
    ctx->pc = 0x690204u;
    // NOP
}
