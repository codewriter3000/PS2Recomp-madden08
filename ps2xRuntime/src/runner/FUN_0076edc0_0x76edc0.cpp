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

// Function: FUN_0076edc0
// Address: 0x76edc0 - 0x76ee78
void FUN_0076edc0_0x76edc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0076edc0_0x76edc0");
#endif

    switch (ctx->pc) {
        case 0x76eddcu: goto label_76eddc;
        case 0x76ede8u: goto label_76ede8;
        case 0x76edf0u: goto label_76edf0;
        case 0x76ee00u: goto label_76ee00;
        case 0x76ee08u: goto label_76ee08;
        case 0x76ee10u: goto label_76ee10;
        case 0x76ee20u: goto label_76ee20;
        case 0x76ee28u: goto label_76ee28;
        case 0x76ee30u: goto label_76ee30;
        case 0x76ee38u: goto label_76ee38;
        case 0x76ee40u: goto label_76ee40;
        case 0x76ee48u: goto label_76ee48;
        case 0x76ee54u: goto label_76ee54;
        default: break;
    }

    ctx->pc = 0x76edc0u;

    // 0x76edc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x76edc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x76edc4: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x76edc4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x76edc8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x76edc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x76edcc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x76edccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x76edd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x76edd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x76edd4: 0xc205064  jal         func_814190
    ctx->pc = 0x76EDD4u;
    SET_GPR_U32(ctx, 31, 0x76EDDCu);
    ctx->pc = 0x76EDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76EDD4u;
    // 0x76edd8: 0x2484d518  addiu       $a0, $a0, -0x2AE8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814190u, 0x76EDD4u, 0x76EDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76EDDCu;
label_76eddc:
    // 0x76eddc: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x76eddcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x76ede0: 0xc205064  jal         func_814190
    ctx->pc = 0x76EDE0u;
    SET_GPR_U32(ctx, 31, 0x76EDE8u);
    ctx->pc = 0x76EDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76EDE0u;
    // 0x76ede4: 0x2484d508  addiu       $a0, $a0, -0x2AF8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814190u, 0x76EDE0u, 0x76EDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76EDE8u;
label_76ede8:
    // 0x76ede8: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x76EDE8u;
    SET_GPR_U32(ctx, 31, 0x76EDF0u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x76EDE8u, 0x76EDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76EDF0u;
label_76edf0:
    // 0x76edf0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x76EDF0u;
    {
        const bool branch_taken_0x76edf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x76edf0) {
            ctx->pc = 0x76EE00u;
            goto label_76ee00;
        }
    }
    ctx->pc = 0x76EDF8u;
    // 0x76edf8: 0xc1622c4  jal         func_588B10
    ctx->pc = 0x76EDF8u;
    SET_GPR_U32(ctx, 31, 0x76EE00u);
    ctx->pc = 0x588B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x588B10u, 0x76EDF8u, 0x76EE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76EE00u;
label_76ee00:
    // 0x76ee00: 0xc1ddce4  jal         func_777390
    ctx->pc = 0x76EE00u;
    SET_GPR_U32(ctx, 31, 0x76EE08u);
    ctx->pc = 0x777390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x777390u, 0x76EE00u, 0x76EE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76EE08u;
label_76ee08:
    // 0x76ee08: 0xc1dbbc0  jal         func_76EF00
    ctx->pc = 0x76EE08u;
    SET_GPR_U32(ctx, 31, 0x76EE10u);
    ctx->pc = 0x76EF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76EF00u, 0x76EE08u, 0x76EE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76EE10u;
label_76ee10:
    // 0x76ee10: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x76EE10u;
    {
        const bool branch_taken_0x76ee10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x76ee10) {
            ctx->pc = 0x76EE28u;
            goto label_76ee28;
        }
    }
    ctx->pc = 0x76EE18u;
    // 0x76ee18: 0xc1ddaaa  jal         func_776AA8
    ctx->pc = 0x76EE18u;
    SET_GPR_U32(ctx, 31, 0x76EE20u);
    ctx->pc = 0x776AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776AA8u, 0x76EE18u, 0x76EE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76EE20u;
label_76ee20:
    // 0x76ee20: 0xc1ddf12  jal         func_777C48
    ctx->pc = 0x76EE20u;
    SET_GPR_U32(ctx, 31, 0x76EE28u);
    ctx->pc = 0x777C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x777C48u, 0x76EE20u, 0x76EE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76EE28u;
label_76ee28:
    // 0x76ee28: 0xc1ddca6  jal         func_777298
    ctx->pc = 0x76EE28u;
    SET_GPR_U32(ctx, 31, 0x76EE30u);
    ctx->pc = 0x76EE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76EE28u;
    // 0x76ee2c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x777298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x777298u, 0x76EE28u, 0x76EE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76EE30u;
label_76ee30:
    // 0x76ee30: 0xc1ddbc6  jal         func_776F18
    ctx->pc = 0x76EE30u;
    SET_GPR_U32(ctx, 31, 0x76EE38u);
    ctx->pc = 0x76EE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76EE30u;
    // 0x76ee34: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776F18u, 0x76EE30u, 0x76EE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76EE38u;
label_76ee38:
    // 0x76ee38: 0xc1ddbc6  jal         func_776F18
    ctx->pc = 0x76EE38u;
    SET_GPR_U32(ctx, 31, 0x76EE40u);
    ctx->pc = 0x76EE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76EE38u;
    // 0x76ee3c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776F18u, 0x76EE38u, 0x76EE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76EE40u;
label_76ee40:
    // 0x76ee40: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x76ee40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x76ee44: 0x2450d5a8  addiu       $s0, $v0, -0x2A58
    ctx->pc = 0x76ee44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956456));
label_76ee48:
    // 0x76ee48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76ee48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ee4c: 0xc205064  jal         func_814190
    ctx->pc = 0x76EE4Cu;
    SET_GPR_U32(ctx, 31, 0x76EE54u);
    ctx->pc = 0x76EE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76EE4Cu;
    // 0x76ee50: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814190u, 0x76EE4Cu, 0x76EE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76EE54u;
label_76ee54:
    // 0x76ee54: 0x0  nop
    ctx->pc = 0x76ee54u;
    // NOP
    // 0x76ee58: 0x0  nop
    ctx->pc = 0x76ee58u;
    // NOP
    // 0x76ee5c: 0x621fffa  bgez        $s1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x76EE5Cu;
    {
        const bool branch_taken_0x76ee5c = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x76EE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76EE5Cu;
        // 0x76ee60: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76ee5c) {
            ctx->pc = 0x76EE48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_76ee48;
        }
    }
    ctx->pc = 0x76EE64u;
    // 0x76ee64: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x76ee64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x76ee68: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x76ee68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76ee6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x76ee6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76ee70: 0x3e00008  jr          $ra
    ctx->pc = 0x76EE70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76EE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76EE70u;
        // 0x76ee74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76EE70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76EE78u;
}
