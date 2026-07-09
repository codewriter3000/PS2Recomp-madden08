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

// Function: FUN_0040f508
// Address: 0x40f508 - 0x40f620
void FUN_0040f508_0x40f508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0040f508_0x40f508");
#endif

    switch (ctx->pc) {
        case 0x40f53cu: goto label_40f53c;
        case 0x40f58cu: goto label_40f58c;
        case 0x40f59cu: goto label_40f59c;
        case 0x40f5a8u: goto label_40f5a8;
        case 0x40f5b0u: goto label_40f5b0;
        case 0x40f5b8u: goto label_40f5b8;
        case 0x40f5c0u: goto label_40f5c0;
        case 0x40f5ccu: goto label_40f5cc;
        case 0x40f5d4u: goto label_40f5d4;
        case 0x40f5e0u: goto label_40f5e0;
        case 0x40f5e8u: goto label_40f5e8;
        case 0x40f5f4u: goto label_40f5f4;
        case 0x40f5fcu: goto label_40f5fc;
        case 0x40f604u: goto label_40f604;
        case 0x40f60cu: goto label_40f60c;
        default: break;
    }

    ctx->pc = 0x40f508u;

    // 0x40f508: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x40f508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x40f50c: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x40f50cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x40f510: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x40f510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x40f514: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x40f514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x40f518: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x40f518u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40f51c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x40f51cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x40f520: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x40f520u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x40f524: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x40f524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40f528: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x40f528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x40f52c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x40f52cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40f530: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x40f530u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x40f534: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x40F534u;
    SET_GPR_U32(ctx, 31, 0x40F53Cu);
    ctx->pc = 0x40F538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40F534u;
    // 0x40f538: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x40F534u, 0x40F53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F53Cu;
label_40f53c:
    // 0x40f53c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x40f53cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x40f540: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x40f540u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x40f544: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x40F544u;
    {
        const bool branch_taken_0x40f544 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x40F548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40F544u;
        // 0x40f548: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40f544) {
            ctx->pc = 0x40F560u;
            goto label_40f560;
        }
    }
    ctx->pc = 0x40F54Cu;
    // 0x40f54c: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x40f54cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x40f550: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x40F550u;
    {
        const bool branch_taken_0x40f550 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x40F554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40F550u;
        // 0x40f554: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40f550) {
            ctx->pc = 0x40F578u;
            goto label_40f578;
        }
    }
    ctx->pc = 0x40F558u;
    // 0x40f558: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x40F558u;
    {
        const bool branch_taken_0x40f558 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x40F55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40F558u;
        // 0x40f55c: 0x2462fff6  addiu       $v0, $v1, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40f558) {
            ctx->pc = 0x40F568u;
            goto label_40f568;
        }
    }
    ctx->pc = 0x40F560u;
label_40f560:
    // 0x40f560: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x40F560u;
    {
        const bool branch_taken_0x40f560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40F564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40F560u;
        // 0x40f564: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40f560) {
            ctx->pc = 0x40F578u;
            goto label_40f578;
        }
    }
    ctx->pc = 0x40F568u;
label_40f568:
    // 0x40f568: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x40f568u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x40f56c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x40f56cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x40f570: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x40f570u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x40f574: 0x83800a  movz        $s0, $a0, $v1
    ctx->pc = 0x40f574u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
label_40f578:
    // 0x40f578: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40f578u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x40f57c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x40f57cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40f580: 0x24a53e60  addiu       $a1, $a1, 0x3E60
    ctx->pc = 0x40f580u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15968));
    // 0x40f584: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x40F584u;
    SET_GPR_U32(ctx, 31, 0x40F58Cu);
    ctx->pc = 0x40F588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40F584u;
    // 0x40f588: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x40F584u, 0x40F58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F58Cu;
label_40f58c:
    // 0x40f58c: 0x54400020  bnel        $v0, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x40F58Cu;
    {
        const bool branch_taken_0x40f58c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x40f58c) {
            ctx->pc = 0x40F590u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40F58Cu;
            // 0x40f590: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40F610u;
            goto label_40f610;
        }
    }
    ctx->pc = 0x40F594u;
    // 0x40f594: 0xc103cf8  jal         func_40F3E0
    ctx->pc = 0x40F594u;
    SET_GPR_U32(ctx, 31, 0x40F59Cu);
    ctx->pc = 0x40F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40F3E0u, 0x40F594u, 0x40F59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F59Cu;
label_40f59c:
    // 0x40f59c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x40f59cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40f5a0: 0xc103d2a  jal         func_40F4A8
    ctx->pc = 0x40F5A0u;
    SET_GPR_U32(ctx, 31, 0x40F5A8u);
    ctx->pc = 0x40F5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40F5A0u;
    // 0x40f5a4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40F4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40F4A8u, 0x40F5A0u, 0x40F5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F5A8u;
label_40f5a8:
    // 0x40f5a8: 0xc18ddd6  jal         func_637758
    ctx->pc = 0x40F5A8u;
    SET_GPR_U32(ctx, 31, 0x40F5B0u);
    ctx->pc = 0x637758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637758u, 0x40F5A8u, 0x40F5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F5B0u;
label_40f5b0:
    // 0x40f5b0: 0xc19d238  jal         func_6748E0
    ctx->pc = 0x40F5B0u;
    SET_GPR_U32(ctx, 31, 0x40F5B8u);
    ctx->pc = 0x6748E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6748E0u, 0x40F5B0u, 0x40F5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F5B8u;
label_40f5b8:
    // 0x40f5b8: 0xc1a2032  jal         func_6880C8
    ctx->pc = 0x40F5B8u;
    SET_GPR_U32(ctx, 31, 0x40F5C0u);
    ctx->pc = 0x6880C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6880C8u, 0x40F5B8u, 0x40F5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F5C0u;
label_40f5c0:
    // 0x40f5c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x40f5c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40f5c4: 0xc1a1f28  jal         func_687CA0
    ctx->pc = 0x40F5C4u;
    SET_GPR_U32(ctx, 31, 0x40F5CCu);
    ctx->pc = 0x40F5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40F5C4u;
    // 0x40f5c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687CA0u, 0x40F5C4u, 0x40F5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F5CCu;
label_40f5cc:
    // 0x40f5cc: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x40F5CCu;
    SET_GPR_U32(ctx, 31, 0x40F5D4u);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x40F5CCu, 0x40F5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F5D4u;
label_40f5d4:
    // 0x40f5d4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x40f5d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40f5d8: 0xc1a2794  jal         func_689E50
    ctx->pc = 0x40F5D8u;
    SET_GPR_U32(ctx, 31, 0x40F5E0u);
    ctx->pc = 0x40F5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40F5D8u;
    // 0x40f5dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x689E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x689E50u, 0x40F5D8u, 0x40F5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F5E0u;
label_40f5e0:
    // 0x40f5e0: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x40F5E0u;
    SET_GPR_U32(ctx, 31, 0x40F5E8u);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x40F5E0u, 0x40F5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F5E8u;
label_40f5e8:
    // 0x40f5e8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x40f5e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40f5ec: 0xc1a2794  jal         func_689E50
    ctx->pc = 0x40F5ECu;
    SET_GPR_U32(ctx, 31, 0x40F5F4u);
    ctx->pc = 0x40F5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40F5ECu;
    // 0x40f5f0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x689E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x689E50u, 0x40F5ECu, 0x40F5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F5F4u;
label_40f5f4:
    // 0x40f5f4: 0xc1a210c  jal         func_688430
    ctx->pc = 0x40F5F4u;
    SET_GPR_U32(ctx, 31, 0x40F5FCu);
    ctx->pc = 0x40F5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40F5F4u;
    // 0x40f5f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x688430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x688430u, 0x40F5F4u, 0x40F5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F5FCu;
label_40f5fc:
    // 0x40f5fc: 0xc1a210c  jal         func_688430
    ctx->pc = 0x40F5FCu;
    SET_GPR_U32(ctx, 31, 0x40F604u);
    ctx->pc = 0x40F600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40F5FCu;
    // 0x40f600: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x688430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x688430u, 0x40F5FCu, 0x40F604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F604u;
label_40f604:
    // 0x40f604: 0xc1a2092  jal         func_688248
    ctx->pc = 0x40F604u;
    SET_GPR_U32(ctx, 31, 0x40F60Cu);
    ctx->pc = 0x688248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x688248u, 0x40F604u, 0x40F60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F60Cu;
label_40f60c:
    // 0x40f60c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x40f60cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_40f610:
    // 0x40f610: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x40f610u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x40f614: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x40f614u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40f618: 0x3e00008  jr          $ra
    ctx->pc = 0x40F618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40F61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40F618u;
        // 0x40f61c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40F618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40F620u;
}
