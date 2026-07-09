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

// Function: sub_006933C8
// Address: 0x6933c8 - 0x693478
void sub_006933C8_0x6933c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006933C8_0x6933c8");
#endif

    switch (ctx->pc) {
        case 0x6933ecu: goto label_6933ec;
        case 0x69341cu: goto label_69341c;
        case 0x69344cu: goto label_69344c;
        case 0x693460u: goto label_693460;
        default: break;
    }

    ctx->pc = 0x6933c8u;

    // 0x6933c8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6933c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6933cc: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6933ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6933d0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6933d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6933d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6933d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6933d8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6933d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6933dc: 0x24a5dea0  addiu       $a1, $a1, -0x2160
    ctx->pc = 0x6933dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958752));
    // 0x6933e0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6933e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6933e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6933E4u;
    SET_GPR_U32(ctx, 31, 0x6933ECu);
    ctx->pc = 0x6933E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6933E4u;
    // 0x6933e8: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6933E4u, 0x6933ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6933ECu;
label_6933ec:
    // 0x6933ec: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x6933ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6933f0: 0x8f82b068  lw          $v0, -0x4F98($gp)
    ctx->pc = 0x6933f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946920)));
    // 0x6933f4: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6933F4u;
    {
        const bool branch_taken_0x6933f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6933F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6933F4u;
        // 0x6933f8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6933f4) {
            ctx->pc = 0x693408u;
            goto label_693408;
        }
    }
    ctx->pc = 0x6933FCu;
    // 0x6933fc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6933fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x693400: 0xaf83b068  sw          $v1, -0x4F98($gp)
    ctx->pc = 0x693400u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294946920), GPR_U32(ctx, 3));
    // 0x693404: 0xaf82b060  sw          $v0, -0x4FA0($gp)
    ctx->pc = 0x693404u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294946912), GPR_U32(ctx, 2));
label_693408:
    // 0x693408: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x693408u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x69340c: 0x10710012  beq         $v1, $s1, . + 4 + (0x12 << 2)
    ctx->pc = 0x69340Cu;
    {
        const bool branch_taken_0x69340c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        if (branch_taken_0x69340c) {
            ctx->pc = 0x693458u;
            goto label_693458;
        }
    }
    ctx->pc = 0x693414u;
    // 0x693414: 0xc1a4cd8  jal         func_693360
    ctx->pc = 0x693414u;
    SET_GPR_U32(ctx, 31, 0x69341Cu);
    ctx->pc = 0x693360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x693360u, 0x693414u, 0x69341Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69341Cu;
label_69341c:
    // 0x69341c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x69341cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x693420: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x693420u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x693424: 0x8f87b070  lw          $a3, -0x4F90($gp)
    ctx->pc = 0x693424u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946928)));
    // 0x693428: 0x24a5dec8  addiu       $a1, $a1, -0x2138
    ctx->pc = 0x693428u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958792));
    // 0x69342c: 0x8f89b074  lw          $t1, -0x4F8C($gp)
    ctx->pc = 0x69342cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946932)));
    // 0x693430: 0x24c6b8e8  addiu       $a2, $a2, -0x4718
    ctx->pc = 0x693430u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294949096));
    // 0x693434: 0x8f8ab078  lw          $t2, -0x4F88($gp)
    ctx->pc = 0x693434u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946936)));
    // 0x693438: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x693438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69343c: 0xa391b07c  sb          $s1, -0x4F84($gp)
    ctx->pc = 0x69343cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294946940), (uint8_t)GPR_U32(ctx, 17));
    // 0x693440: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x693440u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x693444: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x693444u;
    SET_GPR_U32(ctx, 31, 0x69344Cu);
    ctx->pc = 0x693448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x693444u;
    // 0x693448: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x693444u, 0x69344Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69344Cu;
label_69344c:
    // 0x69344c: 0x97b00000  lhu         $s0, 0x0($sp)
    ctx->pc = 0x69344cu;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x693450: 0x38420017  xori        $v0, $v0, 0x17
    ctx->pc = 0x693450u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)23);
    // 0x693454: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x693454u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_693458:
    // 0x693458: 0xc1a4d1e  jal         func_693478
    ctx->pc = 0x693458u;
    SET_GPR_U32(ctx, 31, 0x693460u);
    ctx->pc = 0x69345Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x693458u;
    // 0x69345c: 0xaf90b064  sw          $s0, -0x4F9C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294946916), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x693478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x693478u, 0x693458u, 0x693460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693460u;
label_693460:
    // 0x693460: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x693460u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x693464: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x693464u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x693468: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x693468u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x69346c: 0x3e00008  jr          $ra
    ctx->pc = 0x69346Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x693470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69346Cu;
        // 0x693470: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69346Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x693474u;
    // 0x693474: 0x0  nop
    ctx->pc = 0x693474u;
    // NOP
}
