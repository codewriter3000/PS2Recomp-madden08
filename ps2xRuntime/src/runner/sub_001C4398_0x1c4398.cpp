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

// Function: sub_001C4398
// Address: 0x1c4398 - 0x1c45a0
void sub_001C4398_0x1c4398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C4398_0x1c4398");
#endif

    switch (ctx->pc) {
        case 0x1c43acu: goto label_1c43ac;
        case 0x1c43b4u: goto label_1c43b4;
        case 0x1c43dcu: goto label_1c43dc;
        case 0x1c43f0u: goto label_1c43f0;
        case 0x1c440cu: goto label_1c440c;
        case 0x1c4424u: goto label_1c4424;
        case 0x1c4448u: goto label_1c4448;
        case 0x1c4454u: goto label_1c4454;
        case 0x1c4464u: goto label_1c4464;
        case 0x1c4484u: goto label_1c4484;
        case 0x1c44d0u: goto label_1c44d0;
        case 0x1c44f0u: goto label_1c44f0;
        case 0x1c4504u: goto label_1c4504;
        case 0x1c457cu: goto label_1c457c;
        default: break;
    }

    ctx->pc = 0x1c4398u;

    // 0x1c4398: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c4398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1c439c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1c439cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1c43a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1c43a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1c43a4: 0xc074be2  jal         func_1D2F88
    ctx->pc = 0x1C43A4u;
    SET_GPR_U32(ctx, 31, 0x1C43ACu);
    ctx->pc = 0x1C43A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C43A4u;
    // 0x1c43a8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2F88u, 0x1C43A4u, 0x1C43ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C43ACu;
label_1c43ac:
    // 0x1c43ac: 0xc074be4  jal         func_1D2F90
    ctx->pc = 0x1C43ACu;
    SET_GPR_U32(ctx, 31, 0x1C43B4u);
    ctx->pc = 0x1C43B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C43ACu;
    // 0x1c43b0: 0xa382d7be  sb          $v0, -0x2842($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294956990), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2F90u, 0x1C43ACu, 0x1C43B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C43B4u;
label_1c43b4:
    // 0x1c43b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c43b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c43b8: 0x9383d7be  lbu         $v1, -0x2842($gp)
    ctx->pc = 0x1c43b8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294956990)));
    // 0x1c43bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c43bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c43c0: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C43C0u;
    {
        const bool branch_taken_0x1c43c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C43C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C43C0u;
        // 0x1c43c4: 0xa384d7bf  sb          $a0, -0x2841($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294956991), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c43c0) {
            ctx->pc = 0x1C43E8u;
            goto label_1c43e8;
        }
    }
    ctx->pc = 0x1C43C8u;
    // 0x1c43c8: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x1c43c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1c43cc: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C43CCu;
    {
        const bool branch_taken_0x1c43cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c43cc) {
            ctx->pc = 0x1C43F4u;
            goto label_1c43f4;
        }
    }
    ctx->pc = 0x1C43D4u;
    // 0x1c43d4: 0xc074bca  jal         func_1D2F28
    ctx->pc = 0x1C43D4u;
    SET_GPR_U32(ctx, 31, 0x1C43DCu);
    ctx->pc = 0x1D2F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2F28u, 0x1C43D4u, 0x1C43DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C43DCu;
label_1c43dc:
    // 0x1c43dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c43dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c43e0: 0x1600003d  bnez        $s0, . + 4 + (0x3D << 2)
    ctx->pc = 0x1C43E0u;
    {
        const bool branch_taken_0x1c43e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C43E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C43E0u;
        // 0x1c43e4: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c43e0) {
            ctx->pc = 0x1C44D8u;
            goto label_1c44d8;
        }
    }
    ctx->pc = 0x1C43E8u;
label_1c43e8:
    // 0x1c43e8: 0xc074b7a  jal         func_1D2DE8
    ctx->pc = 0x1C43E8u;
    SET_GPR_U32(ctx, 31, 0x1C43F0u);
    ctx->pc = 0x1C43ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C43E8u;
    // 0x1c43ec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2DE8u, 0x1C43E8u, 0x1C43F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C43F0u;
label_1c43f0:
    // 0x1c43f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c43f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c43f4:
    // 0x1c43f4: 0x16000038  bnez        $s0, . + 4 + (0x38 << 2)
    ctx->pc = 0x1C43F4u;
    {
        const bool branch_taken_0x1c43f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C43F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C43F4u;
        // 0x1c43f8: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c43f4) {
            ctx->pc = 0x1C44D8u;
            goto label_1c44d8;
        }
    }
    ctx->pc = 0x1C43FCu;
    // 0x1c43fc: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x1c43fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x1c4400: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1c4400u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c4404: 0xc19b708  jal         func_66DC20
    ctx->pc = 0x1C4404u;
    SET_GPR_U32(ctx, 31, 0x1C440Cu);
    ctx->pc = 0x1C4408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4404u;
    // 0x1c4408: 0x24841d88  addiu       $a0, $a0, 0x1D88 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC20u, 0x1C4404u, 0x1C440Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C440Cu;
label_1c440c:
    // 0x1c440c: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x1c440cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x1c4410: 0x3c065256  lui         $a2, 0x5256
    ctx->pc = 0x1c4410u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21078 << 16));
    // 0x1c4414: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c4414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4418: 0x34a54146  ori         $a1, $a1, 0x4146
    ctx->pc = 0x1c4418u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16710);
    // 0x1c441c: 0xc1fe94e  jal         func_7FA538
    ctx->pc = 0x1C441Cu;
    SET_GPR_U32(ctx, 31, 0x1C4424u);
    ctx->pc = 0x1C4420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C441Cu;
    // 0x1c4420: 0x34c64f50  ori         $a2, $a2, 0x4F50 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20304);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA538u, 0x1C441Cu, 0x1C4424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4424u;
label_1c4424:
    // 0x1c4424: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x1c4424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1c4428: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C4428u;
    {
        const bool branch_taken_0x1c4428 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1C442Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4428u;
        // 0x1c442c: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4428) {
            ctx->pc = 0x1C444Cu;
            goto label_1c444c;
        }
    }
    ctx->pc = 0x1C4430u;
    // 0x1c4430: 0x3c065256  lui         $a2, 0x5256
    ctx->pc = 0x1c4430u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21078 << 16));
    // 0x1c4434: 0x24a51d98  addiu       $a1, $a1, 0x1D98
    ctx->pc = 0x1c4434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7576));
    // 0x1c4438: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c4438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c443c: 0x34c64f50  ori         $a2, $a2, 0x4F50
    ctx->pc = 0x1c443cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20304);
    // 0x1c4440: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C4440u;
    SET_GPR_U32(ctx, 31, 0x1C4448u);
    ctx->pc = 0x1C4444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4440u;
    // 0x1c4444: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C4440u, 0x1C4448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4448u;
label_1c4448:
    // 0x1c4448: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c4448u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c444c:
    // 0x1c444c: 0xc19b71c  jal         func_66DC70
    ctx->pc = 0x1C444Cu;
    SET_GPR_U32(ctx, 31, 0x1C4454u);
    ctx->pc = 0x66DC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC70u, 0x1C444Cu, 0x1C4454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4454u;
label_1c4454:
    // 0x1c4454: 0x16000020  bnez        $s0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1C4454u;
    {
        const bool branch_taken_0x1c4454 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C4458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4454u;
        // 0x1c4458: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4454) {
            ctx->pc = 0x1C44D8u;
            goto label_1c44d8;
        }
    }
    ctx->pc = 0x1C445Cu;
    // 0x1c445c: 0xc071168  jal         func_1C45A0
    ctx->pc = 0x1C445Cu;
    SET_GPR_U32(ctx, 31, 0x1C4464u);
    ctx->pc = 0x1C45A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C45A0u, 0x1C445Cu, 0x1C4464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4464u;
label_1c4464:
    // 0x1c4464: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c4464u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4468: 0x1600001b  bnez        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1C4468u;
    {
        const bool branch_taken_0x1c4468 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C446Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4468u;
        // 0x1c446c: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4468) {
            ctx->pc = 0x1C44D8u;
            goto label_1c44d8;
        }
    }
    ctx->pc = 0x1C4470u;
    // 0x1c4470: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c4470u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c4474: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c4474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4478: 0x24a51de0  addiu       $a1, $a1, 0x1DE0
    ctx->pc = 0x1c4478u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7648));
    // 0x1c447c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C447Cu;
    SET_GPR_U32(ctx, 31, 0x1C4484u);
    ctx->pc = 0x1C4480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C447Cu;
    // 0x1c4480: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C447Cu, 0x1C4484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4484u;
label_1c4484:
    // 0x1c4484: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c4484u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4488: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C4488u;
    {
        const bool branch_taken_0x1c4488 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C448Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4488u;
        // 0x1c448c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4488) {
            ctx->pc = 0x1C44ACu;
            goto label_1c44ac;
        }
    }
    ctx->pc = 0x1C4490u;
    // 0x1c4490: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1c4490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1c4494: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C4494u;
    {
        const bool branch_taken_0x1c4494 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C4498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4494u;
        // 0x1c4498: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4494) {
            ctx->pc = 0x1C44ACu;
            goto label_1c44ac;
        }
    }
    ctx->pc = 0x1C449Cu;
    // 0x1c449c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C449Cu;
    {
        const bool branch_taken_0x1c449c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C44A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C449Cu;
        // 0x1c44a0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c449c) {
            ctx->pc = 0x1C44ACu;
            goto label_1c44ac;
        }
    }
    ctx->pc = 0x1C44A4u;
    // 0x1c44a4: 0x56020003  bnel        $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C44A4u;
    {
        const bool branch_taken_0x1c44a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c44a4) {
            ctx->pc = 0x1C44A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C44A4u;
            // 0x1c44a8: 0x3800b  movn        $s0, $zero, $v1 (Delay Slot)
            if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C44B4u;
            goto label_1c44b4;
        }
    }
    ctx->pc = 0x1C44ACu;
label_1c44ac:
    // 0x1c44ac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c44acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c44b0: 0x3800b  movn        $s0, $zero, $v1
    ctx->pc = 0x1c44b0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_1c44b4:
    // 0x1c44b4: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C44B4u;
    {
        const bool branch_taken_0x1c44b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C44B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C44B4u;
        // 0x1c44b8: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c44b4) {
            ctx->pc = 0x1C44D8u;
            goto label_1c44d8;
        }
    }
    ctx->pc = 0x1C44BCu;
    // 0x1c44bc: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c44bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c44c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c44c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c44c4: 0x24a51958  addiu       $a1, $a1, 0x1958
    ctx->pc = 0x1c44c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6488));
    // 0x1c44c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C44C8u;
    SET_GPR_U32(ctx, 31, 0x1C44D0u);
    ctx->pc = 0x1C44CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C44C8u;
    // 0x1c44cc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C44C8u, 0x1C44D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C44D0u;
label_1c44d0:
    // 0x1c44d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c44d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c44d4: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x1c44d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_1c44d8:
    // 0x1c44d8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C44D8u;
    {
        const bool branch_taken_0x1c44d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c44d8) {
            ctx->pc = 0x1C44F4u;
            goto label_1c44f4;
        }
    }
    ctx->pc = 0x1C44E0u;
    // 0x1c44e0: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x1C44E0u;
    {
        const bool branch_taken_0x1c44e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C44E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C44E0u;
        // 0x1c44e4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c44e0) {
            ctx->pc = 0x1C450Cu;
            goto label_1c450c;
        }
    }
    ctx->pc = 0x1C44E8u;
    // 0x1c44e8: 0xc084e26  jal         func_213898
    ctx->pc = 0x1C44E8u;
    SET_GPR_U32(ctx, 31, 0x1C44F0u);
    ctx->pc = 0x213898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213898u, 0x1C44E8u, 0x1C44F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C44F0u;
label_1c44f0:
    // 0x1c44f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c44f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c44f4:
    // 0x1c44f4: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C44F4u;
    {
        const bool branch_taken_0x1c44f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C44F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C44F4u;
        // 0x1c44f8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c44f4) {
            ctx->pc = 0x1C450Cu;
            goto label_1c450c;
        }
    }
    ctx->pc = 0x1C44FCu;
    // 0x1c44fc: 0xc07168a  jal         func_1C5A28
    ctx->pc = 0x1C44FCu;
    SET_GPR_U32(ctx, 31, 0x1C4504u);
    ctx->pc = 0x1C5A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5A28u, 0x1C44FCu, 0x1C4504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4504u;
label_1c4504:
    // 0x1c4504: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c4504u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4508: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1c4508u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c450c:
    // 0x1c450c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c450cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c4510: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1c4510u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c4514: 0x3e00008  jr          $ra
    ctx->pc = 0x1C4514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C4518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4514u;
        // 0x1c4518: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4514u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C451Cu;
    // 0x1c451c: 0x0  nop
    ctx->pc = 0x1c451cu;
    // NOP
    // 0x1c4520: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1c4520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1c4524: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1c4524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1c4528: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1c4528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1c452c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1c452cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4530: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C4530u;
    {
        const bool branch_taken_0x1c4530 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C4534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4530u;
        // 0x1c4534: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4530) {
            ctx->pc = 0x1C4548u;
            goto label_1c4548;
        }
    }
    ctx->pc = 0x1C4538u;
    // 0x1c4538: 0x56200014  bnel        $s1, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x1C4538u;
    {
        const bool branch_taken_0x1c4538 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c4538) {
            ctx->pc = 0x1C453Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C4538u;
            // 0x1c453c: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C458Cu;
            goto label_1c458c;
        }
    }
    ctx->pc = 0x1C4540u;
    // 0x1c4540: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1C4540u;
    {
        const bool branch_taken_0x1c4540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C4544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4540u;
        // 0x1c4544: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4540) {
            ctx->pc = 0x1C4590u;
            goto label_1c4590;
        }
    }
    ctx->pc = 0x1C4548u;
label_1c4548:
    // 0x1c4548: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1C4548u;
    {
        const bool branch_taken_0x1c4548 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C454Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4548u;
        // 0x1c454c: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4548) {
            ctx->pc = 0x1C458Cu;
            goto label_1c458c;
        }
    }
    ctx->pc = 0x1C4550u;
    // 0x1c4550: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x1c4550u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x1c4554: 0x26103a10  addiu       $s0, $s0, 0x3A10
    ctx->pc = 0x1c4554u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 14864));
    // 0x1c4558: 0x8c44f1c8  lw          $a0, -0xE38($v0)
    ctx->pc = 0x1c4558u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963656)));
    // 0x1c455c: 0x8e020050  lw          $v0, 0x50($s0)
    ctx->pc = 0x1c455cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x883A60u));
    // 0x1c4560: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x1c4560u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1c4564: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x1c4564u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x883A20u));
    // 0x1c4568: 0x3a0482d  daddu       $t1, $sp, $zero
    ctx->pc = 0x1c4568u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c456c: 0x8e070020  lw          $a3, 0x20($s0)
    ctx->pc = 0x1c456cu;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x883A30u));
    // 0x1c4570: 0x8e080030  lw          $t0, 0x30($s0)
    ctx->pc = 0x1c4570u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x883A40u));
    // 0x1c4574: 0xc06ad34  jal         func_1AB4D0
    ctx->pc = 0x1C4574u;
    SET_GPR_U32(ctx, 31, 0x1C457Cu);
    ctx->pc = 0x1C4578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4574u;
    // 0x1c4578: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AB4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB4D0u, 0x1C4574u, 0x1C457Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C457Cu;
label_1c457c:
    // 0x1c457c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1c457cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c4580: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c4580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c4584: 0xae030060  sw          $v1, 0x60($s0)
    ctx->pc = 0x1c4584u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 3));
    // 0x1c4588: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x1c4588u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
label_1c458c:
    // 0x1c458c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1c458cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1c4590:
    // 0x1c4590: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1c4590u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c4594: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c4594u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c4598: 0x3e00008  jr          $ra
    ctx->pc = 0x1C4598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C459Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4598u;
        // 0x1c459c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C45A0u;
}
