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

// Function: sub_00250530
// Address: 0x250530 - 0x250610
void sub_00250530_0x250530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00250530_0x250530");
#endif

    switch (ctx->pc) {
        case 0x250570u: goto label_250570;
        case 0x2505b0u: goto label_2505b0;
        case 0x2505c0u: goto label_2505c0;
        case 0x2505d0u: goto label_2505d0;
        case 0x2505e8u: goto label_2505e8;
        default: break;
    }

    ctx->pc = 0x250530u;

    // 0x250530: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x250530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x250534: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x250534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x250538: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x250538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x25053c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25053cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x250540: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x250540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x250544: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x250544u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250548: 0x24120008  addiu       $s2, $zero, 0x8
    ctx->pc = 0x250548u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x25054c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x25054cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x250550: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x250550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x250554: 0x24a527c8  addiu       $a1, $a1, 0x27C8
    ctx->pc = 0x250554u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10184));
    // 0x250558: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x250558u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x25055c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25055cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250560: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x250560u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x250564: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x250564u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250568: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x250568u;
    SET_GPR_U32(ctx, 31, 0x250570u);
    ctx->pc = 0x25056Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250568u;
    // 0x25056c: 0xafb20008  sw          $s2, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x250568u, 0x250570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250570u;
label_250570:
    // 0x250570: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x250570u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250574: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x250574u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x250578: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x250578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x25057c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x25057Cu;
    {
        const bool branch_taken_0x25057c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x250580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25057Cu;
        // 0x250580: 0x8f82e5e8  lw          $v0, -0x1A18($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960616)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25057c) {
            ctx->pc = 0x25058Cu;
            goto label_25058c;
        }
    }
    ctx->pc = 0x250584u;
    // 0x250584: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x250584u;
    {
        const bool branch_taken_0x250584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250584u;
        // 0x250588: 0xac520000  sw          $s2, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250584) {
            ctx->pc = 0x2505C0u;
            goto label_2505c0;
        }
    }
    ctx->pc = 0x25058Cu;
label_25058c:
    // 0x25058c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x25058cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x250590: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x250590u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
    // 0x250594: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x250594u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x250598: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x250598u;
    {
        const bool branch_taken_0x250598 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x25059Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250598u;
        // 0x25059c: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250598) {
            ctx->pc = 0x2505A8u;
            goto label_2505a8;
        }
    }
    ctx->pc = 0x2505A0u;
    // 0x2505a0: 0x14820008  bne         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2505A0u;
    {
        const bool branch_taken_0x2505a0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2505A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2505A0u;
        // 0x2505a4: 0x8f82e5e8  lw          $v0, -0x1A18($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960616)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2505a0) {
            ctx->pc = 0x2505C4u;
            goto label_2505c4;
        }
    }
    ctx->pc = 0x2505A8u;
label_2505a8:
    // 0x2505a8: 0xc0940ce  jal         func_250338
    ctx->pc = 0x2505A8u;
    SET_GPR_U32(ctx, 31, 0x2505B0u);
    ctx->pc = 0x250338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250338u, 0x2505A8u, 0x2505B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2505B0u;
label_2505b0:
    // 0x2505b0: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2505B0u;
    {
        const bool branch_taken_0x2505b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2505B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2505B0u;
        // 0x2505b4: 0x8f82e5e8  lw          $v0, -0x1A18($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960616)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2505b0) {
            ctx->pc = 0x2505C4u;
            goto label_2505c4;
        }
    }
    ctx->pc = 0x2505B8u;
    // 0x2505b8: 0xc0b49a4  jal         func_2D2690
    ctx->pc = 0x2505B8u;
    SET_GPR_U32(ctx, 31, 0x2505C0u);
    ctx->pc = 0x2D2690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D2690u, 0x2505B8u, 0x2505C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2505C0u;
label_2505c0:
    // 0x2505c0: 0x8f82e5e8  lw          $v0, -0x1A18($gp)
    ctx->pc = 0x2505c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960616)));
label_2505c4:
    // 0x2505c4: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x2505c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2505c8: 0xc088502  jal         func_221408
    ctx->pc = 0x2505C8u;
    SET_GPR_U32(ctx, 31, 0x2505D0u);
    ctx->pc = 0x2505CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2505C8u;
    // 0x2505cc: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x221408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221408u, 0x2505C8u, 0x2505D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2505D0u;
label_2505d0:
    // 0x2505d0: 0x8f83e5e8  lw          $v1, -0x1A18($gp)
    ctx->pc = 0x2505d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960616)));
    // 0x2505d4: 0x37a50008  ori         $a1, $sp, 0x8
    ctx->pc = 0x2505d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x2505d8: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x2505d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2505dc: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x2505dcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x2505e0: 0xc0884ae  jal         func_2212B8
    ctx->pc = 0x2505E0u;
    SET_GPR_U32(ctx, 31, 0x2505E8u);
    ctx->pc = 0x2505E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2505E0u;
    // 0x2505e4: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2212B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2212B8u, 0x2505E0u, 0x2505E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2505E8u;
label_2505e8:
    // 0x2505e8: 0x8f83e5e8  lw          $v1, -0x1A18($gp)
    ctx->pc = 0x2505e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960616)));
    // 0x2505ec: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x2505ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2505f0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2505f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2505f4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2505f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2505f8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2505f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2505fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2505fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x250600: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x250600u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x250604: 0x3e00008  jr          $ra
    ctx->pc = 0x250604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x250608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250604u;
        // 0x250608: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25060Cu;
    // 0x25060c: 0x0  nop
    ctx->pc = 0x25060cu;
    // NOP
}
