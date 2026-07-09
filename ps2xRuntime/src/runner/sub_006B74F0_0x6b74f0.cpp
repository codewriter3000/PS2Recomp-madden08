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

// Function: sub_006B74F0
// Address: 0x6b74f0 - 0x6b7590
void sub_006B74F0_0x6b74f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B74F0_0x6b74f0");
#endif

    switch (ctx->pc) {
        case 0x6b7548u: goto label_6b7548;
        case 0x6b755cu: goto label_6b755c;
        case 0x6b756cu: goto label_6b756c;
        case 0x6b7580u: goto label_6b7580;
        default: break;
    }

    ctx->pc = 0x6b74f0u;

    // 0x6b74f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6b74f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6b74f4: 0x8f85b908  lw          $a1, -0x46F8($gp)
    ctx->pc = 0x6b74f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b74f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b74f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b74fc: 0x2782b910  addiu       $v0, $gp, -0x46F0
    ctx->pc = 0x6b74fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294949136));
    // 0x6b7500: 0x8ca30010  lw          $v1, 0x10($a1)
    ctx->pc = 0x6b7500u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x6b7504: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6b7504u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6b7508: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6b7508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6b750c: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x6b750cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x6b7510: 0x8ca20020  lw          $v0, 0x20($a1)
    ctx->pc = 0x6b7510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x6b7514: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x6B7514u;
    {
        const bool branch_taken_0x6b7514 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B7518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B7514u;
        // 0x6b7518: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b7514) {
            ctx->pc = 0x6B7584u;
            goto label_6b7584;
        }
    }
    ctx->pc = 0x6B751Cu;
    // 0x6b751c: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x6B751Cu;
    {
        const bool branch_taken_0x6b751c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x6b751c) {
            ctx->pc = 0x6B7584u;
            goto label_6b7584;
        }
    }
    ctx->pc = 0x6B7524u;
    // 0x6b7524: 0x8ca30010  lw          $v1, 0x10($a1)
    ctx->pc = 0x6b7524u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x6b7528: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6B7528u;
    {
        const bool branch_taken_0x6b7528 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B752Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B7528u;
        // 0x6b752c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b7528) {
            ctx->pc = 0x6B7540u;
            goto label_6b7540;
        }
    }
    ctx->pc = 0x6B7530u;
    // 0x6b7530: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6B7530u;
    {
        const bool branch_taken_0x6b7530 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x6b7530) {
            ctx->pc = 0x6B7564u;
            goto label_6b7564;
        }
    }
    ctx->pc = 0x6B7538u;
    // 0x6b7538: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x6B7538u;
    {
        const bool branch_taken_0x6b7538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6b7538) {
            ctx->pc = 0x6B7584u;
            goto label_6b7584;
        }
    }
    ctx->pc = 0x6B7540u;
label_6b7540:
    // 0x6b7540: 0xc1adbee  jal         func_6B6FB8
    ctx->pc = 0x6B7540u;
    SET_GPR_U32(ctx, 31, 0x6B7548u);
    ctx->pc = 0x6B7544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B7540u;
    // 0x6b7544: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B6FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B6FB8u, 0x6B7540u, 0x6B7548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B7548u;
label_6b7548:
    // 0x6b7548: 0x8f83b908  lw          $v1, -0x46F8($gp)
    ctx->pc = 0x6b7548u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b754c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6b754cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6b7550: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6b7550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6b7554: 0xc1adc58  jal         func_6B7160
    ctx->pc = 0x6B7554u;
    SET_GPR_U32(ctx, 31, 0x6B755Cu);
    ctx->pc = 0x6B7558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B7554u;
    // 0x6b7558: 0x8c640014  lw          $a0, 0x14($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B7160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B7160u, 0x6B7554u, 0x6B755Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B755Cu;
label_6b755c:
    // 0x6b755c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6B755Cu;
    {
        const bool branch_taken_0x6b755c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B7560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B755Cu;
        // 0x6b7560: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b755c) {
            ctx->pc = 0x6B7584u;
            goto label_6b7584;
        }
    }
    ctx->pc = 0x6B7564u;
label_6b7564:
    // 0x6b7564: 0xc1adbee  jal         func_6B6FB8
    ctx->pc = 0x6B7564u;
    SET_GPR_U32(ctx, 31, 0x6B756Cu);
    ctx->pc = 0x6B7568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B7564u;
    // 0x6b7568: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B6FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B6FB8u, 0x6B7564u, 0x6B756Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B756Cu;
label_6b756c:
    // 0x6b756c: 0x8f83b908  lw          $v1, -0x46F8($gp)
    ctx->pc = 0x6b756cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b7570: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6b7570u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6b7574: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6b7574u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6b7578: 0xc1adce2  jal         func_6B7388
    ctx->pc = 0x6B7578u;
    SET_GPR_U32(ctx, 31, 0x6B7580u);
    ctx->pc = 0x6B757Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B7578u;
    // 0x6b757c: 0x8c640014  lw          $a0, 0x14($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B7388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B7388u, 0x6B7578u, 0x6B7580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B7580u;
label_6b7580:
    // 0x6b7580: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b7580u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6b7584:
    // 0x6b7584: 0x3e00008  jr          $ra
    ctx->pc = 0x6B7584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B7588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B7584u;
        // 0x6b7588: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B7584u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B758Cu;
    // 0x6b758c: 0x0  nop
    ctx->pc = 0x6b758cu;
    // NOP
}
