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

// Function: FUN_0068efb0
// Address: 0x68efb0 - 0x68f040
void FUN_0068efb0_0x68efb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0068efb0_0x68efb0");
#endif

    switch (ctx->pc) {
        case 0x68efc4u: goto label_68efc4;
        case 0x68efd8u: goto label_68efd8;
        case 0x68efe0u: goto label_68efe0;
        case 0x68eff8u: goto label_68eff8;
        default: break;
    }

    ctx->pc = 0x68efb0u;

    // 0x68efb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x68efb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x68efb4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x68efb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x68efb8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x68efb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x68efbc: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x68EFBCu;
    SET_GPR_U32(ctx, 31, 0x68EFC4u);
    ctx->pc = 0x68EFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68EFBCu;
    // 0x68efc0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x68EFBCu, 0x68EFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68EFC4u;
label_68efc4:
    // 0x68efc4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x68efc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x68efc8: 0x14430019  bne         $v0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x68EFC8u;
    {
        const bool branch_taken_0x68efc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x68EFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68EFC8u;
        // 0x68efcc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68efc8) {
            ctx->pc = 0x68F030u;
            goto label_68f030;
        }
    }
    ctx->pc = 0x68EFD0u;
    // 0x68efd0: 0xc1b8a66  jal         func_6E2998
    ctx->pc = 0x68EFD0u;
    SET_GPR_U32(ctx, 31, 0x68EFD8u);
    ctx->pc = 0x6E2998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2998u, 0x68EFD0u, 0x68EFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68EFD8u;
label_68efd8:
    // 0x68efd8: 0xc12688e  jal         func_49A238
    ctx->pc = 0x68EFD8u;
    SET_GPR_U32(ctx, 31, 0x68EFE0u);
    ctx->pc = 0x68EFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68EFD8u;
    // 0x68efdc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x68EFD8u, 0x68EFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68EFE0u;
label_68efe0:
    // 0x68efe0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x68efe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68efe4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x68efe4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x68efe8: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x68efe8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x68efec: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x68efecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68eff0: 0xc1a394a  jal         func_68E528
    ctx->pc = 0x68EFF0u;
    SET_GPR_U32(ctx, 31, 0x68EFF8u);
    ctx->pc = 0x68EFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68EFF0u;
    // 0x68eff4: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x68E528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68E528u, 0x68EFF0u, 0x68EFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68EFF8u;
label_68eff8:
    // 0x68eff8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x68eff8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68effc: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x68effcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x68f000: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x68F000u;
    {
        const bool branch_taken_0x68f000 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x68F004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F000u;
        // 0x68f004: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f000) {
            ctx->pc = 0x68F024u;
            goto label_68f024;
        }
    }
    ctx->pc = 0x68F008u;
    // 0x68f008: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x68f008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x68f00c: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x68F00Cu;
    {
        const bool branch_taken_0x68f00c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x68F010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F00Cu;
        // 0x68f010: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f00c) {
            ctx->pc = 0x68F02Cu;
            goto label_68f02c;
        }
    }
    ctx->pc = 0x68F014u;
    // 0x68f014: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x68F014u;
    {
        const bool branch_taken_0x68f014 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x68F018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F014u;
        // 0x68f018: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f014) {
            ctx->pc = 0x68F024u;
            goto label_68f024;
        }
    }
    ctx->pc = 0x68F01Cu;
    // 0x68f01c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x68F01Cu;
    {
        const bool branch_taken_0x68f01c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68F020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F01Cu;
        // 0x68f020: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f01c) {
            ctx->pc = 0x68F030u;
            goto label_68f030;
        }
    }
    ctx->pc = 0x68F024u;
label_68f024:
    // 0x68f024: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x68f024u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x68f028: 0x38500001  xori        $s0, $v0, 0x1
    ctx->pc = 0x68f028u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_68f02c:
    // 0x68f02c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x68f02cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_68f030:
    // 0x68f030: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x68f030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68f034: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x68f034u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68f038: 0x3e00008  jr          $ra
    ctx->pc = 0x68F038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68F03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F038u;
        // 0x68f03c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68F038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68F040u;
}
