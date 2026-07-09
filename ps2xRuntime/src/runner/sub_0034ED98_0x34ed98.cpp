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

// Function: sub_0034ED98
// Address: 0x34ed98 - 0x34ee50
void sub_0034ED98_0x34ed98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034ED98_0x34ed98");
#endif

    switch (ctx->pc) {
        case 0x34edb4u: goto label_34edb4;
        case 0x34edd0u: goto label_34edd0;
        case 0x34ee1cu: goto label_34ee1c;
        case 0x34ee28u: goto label_34ee28;
        case 0x34ee3cu: goto label_34ee3c;
        default: break;
    }

    ctx->pc = 0x34ed98u;

    // 0x34ed98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x34ed98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x34ed9c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34ed9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x34eda0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x34eda0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34eda4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x34eda4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x34eda8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34eda8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x34edac: 0xc0dbec6  jal         func_36FB18
    ctx->pc = 0x34EDACu;
    SET_GPR_U32(ctx, 31, 0x34EDB4u);
    ctx->pc = 0x34EDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34EDACu;
    // 0x34edb0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36FB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36FB18u, 0x34EDACu, 0x34EDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34EDB4u;
label_34edb4:
    // 0x34edb4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x34edb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x34edb8: 0xae300008  sw          $s0, 0x8($s1)
    ctx->pc = 0x34edb8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
    // 0x34edbc: 0x24638cd8  addiu       $v1, $v1, -0x7328
    ctx->pc = 0x34edbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937816));
    // 0x34edc0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x34EDC0u;
    {
        const bool branch_taken_0x34edc0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x34EDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EDC0u;
        // 0x34edc4: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34edc0) {
            ctx->pc = 0x34EDD0u;
            goto label_34edd0;
        }
    }
    ctx->pc = 0x34EDC8u;
    // 0x34edc8: 0xc115d28  jal         func_4574A0
    ctx->pc = 0x34EDC8u;
    SET_GPR_U32(ctx, 31, 0x34EDD0u);
    ctx->pc = 0x34EDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34EDC8u;
    // 0x34edcc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x34EDC8u, 0x34EDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34EDD0u;
label_34edd0:
    // 0x34edd0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x34edd0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34edd4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x34edd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x34edd8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34edd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34eddc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34eddcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34ede0: 0x3e00008  jr          $ra
    ctx->pc = 0x34EDE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34EDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EDE0u;
        // 0x34ede4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34EDE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34EDE8u;
    // 0x34ede8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x34ede8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x34edec: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x34edecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x34edf0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x34edf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x34edf4: 0x24428cd8  addiu       $v0, $v0, -0x7328
    ctx->pc = 0x34edf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937816));
    // 0x34edf8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34edf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x34edfc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x34edfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ee00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34ee00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x34ee04: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x34ee04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x34ee08: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x34ee08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x34ee0c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x34EE0Cu;
    {
        const bool branch_taken_0x34ee0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x34EE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EE0Cu;
        // 0x34ee10: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ee0c) {
            ctx->pc = 0x34EE1Cu;
            goto label_34ee1c;
        }
    }
    ctx->pc = 0x34EE14u;
    // 0x34ee14: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x34EE14u;
    SET_GPR_U32(ctx, 31, 0x34EE1Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x34EE14u, 0x34EE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34EE1Cu;
label_34ee1c:
    // 0x34ee1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34ee1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ee20: 0xc0dbed4  jal         func_36FB50
    ctx->pc = 0x34EE20u;
    SET_GPR_U32(ctx, 31, 0x34EE28u);
    ctx->pc = 0x34EE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34EE20u;
    // 0x34ee24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36FB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36FB50u, 0x34EE20u, 0x34EE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34EE28u;
label_34ee28:
    // 0x34ee28: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x34ee28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x34ee2c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x34EE2Cu;
    {
        const bool branch_taken_0x34ee2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34ee2c) {
            ctx->pc = 0x34EE30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34EE2Cu;
            // 0x34ee30: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34EE40u;
            goto label_34ee40;
        }
    }
    ctx->pc = 0x34EE34u;
    // 0x34ee34: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x34EE34u;
    SET_GPR_U32(ctx, 31, 0x34EE3Cu);
    ctx->pc = 0x34EE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34EE34u;
    // 0x34ee38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x34EE34u, 0x34EE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34EE3Cu;
label_34ee3c:
    // 0x34ee3c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x34ee3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34ee40:
    // 0x34ee40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34ee40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34ee44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34ee44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34ee48: 0x3e00008  jr          $ra
    ctx->pc = 0x34EE48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34EE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EE48u;
        // 0x34ee4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34EE48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34EE50u;
}
