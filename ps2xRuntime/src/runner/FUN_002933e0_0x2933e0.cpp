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

// Function: FUN_002933e0
// Address: 0x2933e0 - 0x2934a0
void FUN_002933e0_0x2933e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002933e0_0x2933e0");
#endif

    switch (ctx->pc) {
        case 0x2933f8u: goto label_2933f8;
        case 0x293400u: goto label_293400;
        case 0x293408u: goto label_293408;
        case 0x293424u: goto label_293424;
        case 0x29343cu: goto label_29343c;
        case 0x293450u: goto label_293450;
        default: break;
    }

    ctx->pc = 0x2933e0u;

    // 0x2933e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2933e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2933e4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2933e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2933e8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2933e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2933ec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2933ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2933f0: 0xc19463a  jal         func_6518E8
    ctx->pc = 0x2933F0u;
    SET_GPR_U32(ctx, 31, 0x2933F8u);
    ctx->pc = 0x2933F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2933F0u;
    // 0x2933f4: 0xaf90f994  sw          $s0, -0x66C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965652), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6518E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6518E8u, 0x2933F0u, 0x2933F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2933F8u;
label_2933f8:
    // 0x2933f8: 0xc1946ac  jal         func_651AB0
    ctx->pc = 0x2933F8u;
    SET_GPR_U32(ctx, 31, 0x293400u);
    ctx->pc = 0x2933FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2933F8u;
    // 0x2933fc: 0xaf82f998  sw          $v0, -0x668($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965656), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651AB0u, 0x2933F8u, 0x293400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293400u;
label_293400:
    // 0x293400: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x293400u;
    SET_GPR_U32(ctx, 31, 0x293408u);
    ctx->pc = 0x293404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x293400u;
    // 0x293404: 0xaf82f99c  sw          $v0, -0x664($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965660), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x293400u, 0x293408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293408u;
label_293408:
    // 0x293408: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x293408u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x29340c: 0xaf82f9a0  sw          $v0, -0x660($gp)
    ctx->pc = 0x29340cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965664), GPR_U32(ctx, 2));
    // 0x293410: 0x24a579e0  addiu       $a1, $a1, 0x79E0
    ctx->pc = 0x293410u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31200));
    // 0x293414: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x293414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x293418: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x293418u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29341c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29341Cu;
    SET_GPR_U32(ctx, 31, 0x293424u);
    ctx->pc = 0x293420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29341Cu;
    // 0x293420: 0x240703f6  addiu       $a3, $zero, 0x3F6 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1014));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29341Cu, 0x293424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293424u;
label_293424:
    // 0x293424: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x293424u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x293428: 0x50600002  beql        $v1, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x293428u;
    {
        const bool branch_taken_0x293428 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x293428) {
            ctx->pc = 0x29342Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x293428u;
            // 0x29342c: 0xaf80f9a4  sw          $zero, -0x65C($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294965668), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x293434u;
            goto label_293434;
        }
    }
    ctx->pc = 0x293430u;
    // 0x293430: 0xaf90f9a4  sw          $s0, -0x65C($gp)
    ctx->pc = 0x293430u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965668), GPR_U32(ctx, 16));
label_293434:
    // 0x293434: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x293434u;
    SET_GPR_U32(ctx, 31, 0x29343Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x293434u, 0x29343Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29343Cu;
label_29343c:
    // 0x29343c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x29343cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x293440: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x293440u;
    {
        const bool branch_taken_0x293440 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x293444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293440u;
        // 0x293444: 0x8f82f9a0  lw          $v0, -0x660($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965664)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293440) {
            ctx->pc = 0x293484u;
            goto label_293484;
        }
    }
    ctx->pc = 0x293448u;
    // 0x293448: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x293448u;
    SET_GPR_U32(ctx, 31, 0x293450u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x293448u, 0x293450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293450u;
label_293450:
    // 0x293450: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x293450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x293454: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x293454u;
    {
        const bool branch_taken_0x293454 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x293458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293454u;
        // 0x293458: 0x8f83f998  lw          $v1, -0x668($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965656)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293454) {
            ctx->pc = 0x293480u;
            goto label_293480;
        }
    }
    ctx->pc = 0x29345Cu;
    // 0x29345c: 0x8f82f994  lw          $v0, -0x66C($gp)
    ctx->pc = 0x29345cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965652)));
    // 0x293460: 0x8f84f99c  lw          $a0, -0x664($gp)
    ctx->pc = 0x293460u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965660)));
    // 0x293464: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x293464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x293468: 0x8f85f9a0  lw          $a1, -0x660($gp)
    ctx->pc = 0x293468u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965664)));
    // 0x29346c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x29346cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x293470: 0x8f83f9a4  lw          $v1, -0x65C($gp)
    ctx->pc = 0x293470u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965668)));
    // 0x293474: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x293474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x293478: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x293478u;
    {
        const bool branch_taken_0x293478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29347Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293478u;
        // 0x29347c: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293478) {
            ctx->pc = 0x293488u;
            goto label_293488;
        }
    }
    ctx->pc = 0x293480u;
label_293480:
    // 0x293480: 0x8f82f9a0  lw          $v0, -0x660($gp)
    ctx->pc = 0x293480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965664)));
label_293484:
    // 0x293484: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x293484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_293488:
    // 0x293488: 0xaf82f9a8  sw          $v0, -0x658($gp)
    ctx->pc = 0x293488u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965672), GPR_U32(ctx, 2));
    // 0x29348c: 0x8f82f9a8  lw          $v0, -0x658($gp)
    ctx->pc = 0x29348cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965672)));
    // 0x293490: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x293490u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x293494: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x293494u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x293498: 0x3e00008  jr          $ra
    ctx->pc = 0x293498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29349Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293498u;
        // 0x29349c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2934A0u;
}
