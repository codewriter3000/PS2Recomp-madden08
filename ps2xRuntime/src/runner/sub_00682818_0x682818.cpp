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

// Function: sub_00682818
// Address: 0x682818 - 0x6828a0
void sub_00682818_0x682818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00682818_0x682818");
#endif

    switch (ctx->pc) {
        case 0x682828u: goto label_682828;
        case 0x68283cu: goto label_68283c;
        case 0x682844u: goto label_682844;
        case 0x682850u: goto label_682850;
        case 0x682858u: goto label_682858;
        case 0x682860u: goto label_682860;
        case 0x682868u: goto label_682868;
        case 0x682880u: goto label_682880;
        case 0x682890u: goto label_682890;
        default: break;
    }

    ctx->pc = 0x682818u;

    // 0x682818: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x682818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x68281c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68281cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x682820: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x682820u;
    SET_GPR_U32(ctx, 31, 0x682828u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x682820u, 0x682828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682828u;
label_682828:
    // 0x682828: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x682828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68282c: 0x14430016  bne         $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x68282Cu;
    {
        const bool branch_taken_0x68282c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x68282c) {
            ctx->pc = 0x682888u;
            goto label_682888;
        }
    }
    ctx->pc = 0x682834u;
    // 0x682834: 0xc16af9c  jal         func_5ABE70
    ctx->pc = 0x682834u;
    SET_GPR_U32(ctx, 31, 0x68283Cu);
    ctx->pc = 0x5ABE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABE70u, 0x682834u, 0x68283Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68283Cu;
label_68283c:
    // 0x68283c: 0xc169558  jal         func_5A5560
    ctx->pc = 0x68283Cu;
    SET_GPR_U32(ctx, 31, 0x682844u);
    ctx->pc = 0x5A5560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5560u, 0x68283Cu, 0x682844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682844u;
label_682844:
    // 0x682844: 0x2785a650  addiu       $a1, $gp, -0x59B0
    ctx->pc = 0x682844u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294944336));
    // 0x682848: 0xc12e0a0  jal         func_4B8280
    ctx->pc = 0x682848u;
    SET_GPR_U32(ctx, 31, 0x682850u);
    ctx->pc = 0x68284Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x682848u;
    // 0x68284c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8280u, 0x682848u, 0x682850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682850u;
label_682850:
    // 0x682850: 0xc16953a  jal         func_5A54E8
    ctx->pc = 0x682850u;
    SET_GPR_U32(ctx, 31, 0x682858u);
    ctx->pc = 0x5A54E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A54E8u, 0x682850u, 0x682858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682858u;
label_682858:
    // 0x682858: 0xc16a3ea  jal         func_5A8FA8
    ctx->pc = 0x682858u;
    SET_GPR_U32(ctx, 31, 0x682860u);
    ctx->pc = 0x68285Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x682858u;
    // 0x68285c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8FA8u, 0x682858u, 0x682860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682860u;
label_682860:
    // 0x682860: 0xc16954e  jal         func_5A5538
    ctx->pc = 0x682860u;
    SET_GPR_U32(ctx, 31, 0x682868u);
    ctx->pc = 0x682864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x682860u;
    // 0x682864: 0x8f84a658  lw          $a0, -0x59A8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944344)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A5538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5538u, 0x682860u, 0x682868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682868u;
label_682868:
    // 0x682868: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x682868u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x68286c: 0xaf80a658  sw          $zero, -0x59A8($gp)
    ctx->pc = 0x68286cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944344), GPR_U32(ctx, 0));
    // 0x682870: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x682870u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x682874: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x682874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682878: 0xc1a09cc  jal         func_682730
    ctx->pc = 0x682878u;
    SET_GPR_U32(ctx, 31, 0x682880u);
    ctx->pc = 0x68287Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x682878u;
    // 0x68287c: 0xaf82a64c  sw          $v0, -0x59B4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944332), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682730u, 0x682878u, 0x682880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682880u;
label_682880:
    // 0x682880: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x682880u;
    {
        const bool branch_taken_0x682880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x682884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682880u;
        // 0x682884: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x682880) {
            ctx->pc = 0x682894u;
            goto label_682894;
        }
    }
    ctx->pc = 0x682888u;
label_682888:
    // 0x682888: 0xc1a09cc  jal         func_682730
    ctx->pc = 0x682888u;
    SET_GPR_U32(ctx, 31, 0x682890u);
    ctx->pc = 0x68288Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x682888u;
    // 0x68288c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682730u, 0x682888u, 0x682890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682890u;
label_682890:
    // 0x682890: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x682890u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_682894:
    // 0x682894: 0x3e00008  jr          $ra
    ctx->pc = 0x682894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x682898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682894u;
        // 0x682898: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x682894u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68289Cu;
    // 0x68289c: 0x0  nop
    ctx->pc = 0x68289cu;
    // NOP
}
