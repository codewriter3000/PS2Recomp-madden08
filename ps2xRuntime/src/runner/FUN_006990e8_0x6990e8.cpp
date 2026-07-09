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

// Function: FUN_006990e8
// Address: 0x6990e8 - 0x699210
void FUN_006990e8_0x6990e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006990e8_0x6990e8");
#endif

    switch (ctx->pc) {
        case 0x6990fcu: goto label_6990fc;
        case 0x69911cu: goto label_69911c;
        case 0x69912cu: goto label_69912c;
        case 0x699190u: goto label_699190;
        case 0x699198u: goto label_699198;
        case 0x6991a0u: goto label_6991a0;
        case 0x6991b0u: goto label_6991b0;
        case 0x6991b8u: goto label_6991b8;
        case 0x6991d0u: goto label_6991d0;
        case 0x6991d8u: goto label_6991d8;
        case 0x6991e8u: goto label_6991e8;
        default: break;
    }

    ctx->pc = 0x6990e8u;

    // 0x6990e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6990e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6990ec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6990ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6990f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6990f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6990f4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6990F4u;
    SET_GPR_U32(ctx, 31, 0x6990FCu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6990F4u, 0x6990FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6990FCu;
label_6990fc:
    // 0x6990fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6990fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x699100: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x699100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x699104: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x699104u;
    {
        const bool branch_taken_0x699104 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x699108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699104u;
        // 0x699108: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699104) {
            ctx->pc = 0x699114u;
            goto label_699114;
        }
    }
    ctx->pc = 0x69910Cu;
    // 0x69910c: 0x1602000d  bne         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x69910Cu;
    {
        const bool branch_taken_0x69910c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x699110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69910Cu;
        // 0x699110: 0x2602fff9  addiu       $v0, $s0, -0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967289));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69910c) {
            ctx->pc = 0x699144u;
            goto label_699144;
        }
    }
    ctx->pc = 0x699114u;
label_699114:
    // 0x699114: 0xc1a63b2  jal         func_698EC8
    ctx->pc = 0x699114u;
    SET_GPR_U32(ctx, 31, 0x69911Cu);
    ctx->pc = 0x698EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x698EC8u, 0x699114u, 0x69911Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69911Cu;
label_69911c:
    // 0x69911c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x69911Cu;
    {
        const bool branch_taken_0x69911c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x699120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69911Cu;
        // 0x699120: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69911c) {
            ctx->pc = 0x69913Cu;
            goto label_69913c;
        }
    }
    ctx->pc = 0x699124u;
    // 0x699124: 0xc18d578  jal         func_6355E0
    ctx->pc = 0x699124u;
    SET_GPR_U32(ctx, 31, 0x69912Cu);
    ctx->pc = 0x6355E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6355E0u, 0x699124u, 0x69912Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69912Cu;
label_69912c:
    // 0x69912c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x69912cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x699130: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x699130u;
    {
        const bool branch_taken_0x699130 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x699134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699130u;
        // 0x699134: 0x2602fff9  addiu       $v0, $s0, -0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967289));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699130) {
            ctx->pc = 0x699144u;
            goto label_699144;
        }
    }
    ctx->pc = 0x699138u;
    // 0x699138: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x699138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_69913c:
    // 0x69913c: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x69913Cu;
    {
        const bool branch_taken_0x69913c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x699140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69913Cu;
        // 0x699140: 0xa382b1cd  sb          $v0, -0x4E33($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294947277), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69913c) {
            ctx->pc = 0x6991FCu;
            goto label_6991fc;
        }
    }
    ctx->pc = 0x699144u;
label_699144:
    // 0x699144: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x699144u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x699148: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x699148u;
    {
        const bool branch_taken_0x699148 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x69914Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699148u;
        // 0x69914c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699148) {
            ctx->pc = 0x6991FCu;
            goto label_6991fc;
        }
    }
    ctx->pc = 0x699150u;
    // 0x699150: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x699150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x699154: 0x12020028  beq         $s0, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x699154u;
    {
        const bool branch_taken_0x699154 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x699158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699154u;
        // 0x699158: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699154) {
            ctx->pc = 0x6991F8u;
            goto label_6991f8;
        }
    }
    ctx->pc = 0x69915Cu;
    // 0x69915c: 0x12020026  beq         $s0, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x69915Cu;
    {
        const bool branch_taken_0x69915c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x699160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69915Cu;
        // 0x699160: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69915c) {
            ctx->pc = 0x6991F8u;
            goto label_6991f8;
        }
    }
    ctx->pc = 0x699164u;
    // 0x699164: 0x12020024  beq         $s0, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x699164u;
    {
        const bool branch_taken_0x699164 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x699168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699164u;
        // 0x699168: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699164) {
            ctx->pc = 0x6991F8u;
            goto label_6991f8;
        }
    }
    ctx->pc = 0x69916Cu;
    // 0x69916c: 0x12020022  beq         $s0, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x69916Cu;
    {
        const bool branch_taken_0x69916c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x699170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69916Cu;
        // 0x699170: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69916c) {
            ctx->pc = 0x6991F8u;
            goto label_6991f8;
        }
    }
    ctx->pc = 0x699174u;
    // 0x699174: 0x12020020  beq         $s0, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x699174u;
    {
        const bool branch_taken_0x699174 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x699178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699174u;
        // 0x699178: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699174) {
            ctx->pc = 0x6991F8u;
            goto label_6991f8;
        }
    }
    ctx->pc = 0x69917Cu;
    // 0x69917c: 0x1202001e  beq         $s0, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x69917Cu;
    {
        const bool branch_taken_0x69917c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x699180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69917Cu;
        // 0x699180: 0x24027fff  addiu       $v0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69917c) {
            ctx->pc = 0x6991F8u;
            goto label_6991f8;
        }
    }
    ctx->pc = 0x699184u;
    // 0x699184: 0x2784b1c8  addiu       $a0, $gp, -0x4E38
    ctx->pc = 0x699184u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294947272));
    // 0x699188: 0xc199b56  jal         func_666D58
    ctx->pc = 0x699188u;
    SET_GPR_U32(ctx, 31, 0x699190u);
    ctx->pc = 0x69918Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x699188u;
    // 0x69918c: 0xaf82b1c8  sw          $v0, -0x4E38($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947272), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x666D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x666D58u, 0x699188u, 0x699190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699190u;
label_699190:
    // 0x699190: 0xc1a6196  jal         func_698658
    ctx->pc = 0x699190u;
    SET_GPR_U32(ctx, 31, 0x699198u);
    ctx->pc = 0x698658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x698658u, 0x699190u, 0x699198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699198u;
label_699198:
    // 0x699198: 0xc19f746  jal         func_67DD18
    ctx->pc = 0x699198u;
    SET_GPR_U32(ctx, 31, 0x6991A0u);
    ctx->pc = 0x69919Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x699198u;
    // 0x69919c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD18u, 0x699198u, 0x6991A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6991A0u;
label_6991a0:
    // 0x6991a0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6991A0u;
    {
        const bool branch_taken_0x6991a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6991a0) {
            ctx->pc = 0x6991B0u;
            goto label_6991b0;
        }
    }
    ctx->pc = 0x6991A8u;
    // 0x6991a8: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x6991A8u;
    SET_GPR_U32(ctx, 31, 0x6991B0u);
    ctx->pc = 0x6991ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6991A8u;
    // 0x6991ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x6991A8u, 0x6991B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6991B0u;
label_6991b0:
    // 0x6991b0: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x6991B0u;
    SET_GPR_U32(ctx, 31, 0x6991B8u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x6991B0u, 0x6991B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6991B8u;
label_6991b8:
    // 0x6991b8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6991b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6991bc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6991bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6991c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6991c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6991c4: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x6991c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x6991c8: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x6991C8u;
    SET_GPR_U32(ctx, 31, 0x6991D0u);
    ctx->pc = 0x6991CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6991C8u;
    // 0x6991cc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x6991C8u, 0x6991D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6991D0u;
label_6991d0:
    // 0x6991d0: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x6991D0u;
    SET_GPR_U32(ctx, 31, 0x6991D8u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x6991D0u, 0x6991D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6991D8u;
label_6991d8:
    // 0x6991d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6991d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6991dc: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x6991dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x6991e0: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x6991E0u;
    SET_GPR_U32(ctx, 31, 0x6991E8u);
    ctx->pc = 0x6991E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6991E0u;
    // 0x6991e4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x6991E0u, 0x6991E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6991E8u;
label_6991e8:
    // 0x6991e8: 0x8f82b1c8  lw          $v0, -0x4E38($gp)
    ctx->pc = 0x6991e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947272)));
    // 0x6991ec: 0x38427fff  xori        $v0, $v0, 0x7FFF
    ctx->pc = 0x6991ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)32767);
    // 0x6991f0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x6991f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6991f4: 0xa382b1cd  sb          $v0, -0x4E33($gp)
    ctx->pc = 0x6991f4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294947277), (uint8_t)GPR_U32(ctx, 2));
label_6991f8:
    // 0x6991f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6991f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6991fc:
    // 0x6991fc: 0xa382b1cc  sb          $v0, -0x4E34($gp)
    ctx->pc = 0x6991fcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294947276), (uint8_t)GPR_U32(ctx, 2));
    // 0x699200: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x699200u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x699204: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x699204u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x699208: 0x3e00008  jr          $ra
    ctx->pc = 0x699208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69920Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699208u;
        // 0x69920c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x699208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x699210u;
}
