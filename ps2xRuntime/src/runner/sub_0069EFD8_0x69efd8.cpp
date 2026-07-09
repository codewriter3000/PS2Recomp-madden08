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

// Function: sub_0069EFD8
// Address: 0x69efd8 - 0x69f050
void sub_0069EFD8_0x69efd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069EFD8_0x69efd8");
#endif

    switch (ctx->pc) {
        case 0x69effcu: goto label_69effc;
        case 0x69f004u: goto label_69f004;
        case 0x69f014u: goto label_69f014;
        case 0x69f030u: goto label_69f030;
        default: break;
    }

    ctx->pc = 0x69efd8u;

    // 0x69efd8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x69efd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x69efdc: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x69efdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x69efe0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x69efe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x69efe4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x69efe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69efe8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x69efe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x69efec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x69efecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69eff0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x69eff0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x69eff4: 0xc1c24a6  jal         func_709298
    ctx->pc = 0x69EFF4u;
    SET_GPR_U32(ctx, 31, 0x69EFFCu);
    ctx->pc = 0x69EFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69EFF4u;
    // 0x69eff8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709298u, 0x69EFF4u, 0x69EFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69EFFCu;
label_69effc:
    // 0x69effc: 0xc1c0f16  jal         func_703C58
    ctx->pc = 0x69EFFCu;
    SET_GPR_U32(ctx, 31, 0x69F004u);
    ctx->pc = 0x703C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C58u, 0x69EFFCu, 0x69F004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F004u;
label_69f004:
    // 0x69f004: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x69F004u;
    {
        const bool branch_taken_0x69f004 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69F008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F004u;
        // 0x69f008: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f004) {
            ctx->pc = 0x69F03Cu;
            goto label_69f03c;
        }
    }
    ctx->pc = 0x69F00Cu;
    // 0x69f00c: 0xc194906  jal         func_652418
    ctx->pc = 0x69F00Cu;
    SET_GPR_U32(ctx, 31, 0x69F014u);
    ctx->pc = 0x652418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652418u, 0x69F00Cu, 0x69F014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F014u;
label_69f014:
    // 0x69f014: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x69F014u;
    {
        const bool branch_taken_0x69f014 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69F018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F014u;
        // 0x69f018: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f014) {
            ctx->pc = 0x69F038u;
            goto label_69f038;
        }
    }
    ctx->pc = 0x69F01Cu;
    // 0x69f01c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x69f01cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x69f020: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x69F020u;
    {
        const bool branch_taken_0x69f020 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x69F024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F020u;
        // 0x69f024: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f020) {
            ctx->pc = 0x69F03Cu;
            goto label_69f03c;
        }
    }
    ctx->pc = 0x69F028u;
    // 0x69f028: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x69F028u;
    SET_GPR_U32(ctx, 31, 0x69F030u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x69F028u, 0x69F030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F030u;
label_69f030:
    // 0x69f030: 0x38420006  xori        $v0, $v0, 0x6
    ctx->pc = 0x69f030u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)6);
    // 0x69f034: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x69f034u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_69f038:
    // 0x69f038: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x69f038u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_69f03c:
    // 0x69f03c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x69f03cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69f040: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x69f040u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x69f044: 0x3e00008  jr          $ra
    ctx->pc = 0x69F044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69F048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F044u;
        // 0x69f048: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69F044u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69F04Cu;
    // 0x69f04c: 0x0  nop
    ctx->pc = 0x69f04cu;
    // NOP
}
