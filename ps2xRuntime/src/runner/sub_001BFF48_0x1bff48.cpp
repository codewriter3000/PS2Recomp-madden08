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

// Function: sub_001BFF48
// Address: 0x1bff48 - 0x1bffd0
void sub_001BFF48_0x1bff48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BFF48_0x1bff48");
#endif

    switch (ctx->pc) {
        case 0x1bff5cu: goto label_1bff5c;
        case 0x1bff6cu: goto label_1bff6c;
        case 0x1bff7cu: goto label_1bff7c;
        case 0x1bff84u: goto label_1bff84;
        case 0x1bff98u: goto label_1bff98;
        case 0x1bffacu: goto label_1bffac;
        default: break;
    }

    ctx->pc = 0x1bff48u;

    // 0x1bff48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1bff48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1bff4c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1bff4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1bff50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1bff50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1bff54: 0xc06ff8c  jal         func_1BFE30
    ctx->pc = 0x1BFF54u;
    SET_GPR_U32(ctx, 31, 0x1BFF5Cu);
    ctx->pc = 0x1BFF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFF54u;
    // 0x1bff58: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BFE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BFE30u, 0x1BFF54u, 0x1BFF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFF5Cu;
label_1bff5c:
    // 0x1bff5c: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x1bff5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x1bff60: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1bff60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bff64: 0xc06f898  jal         func_1BE260
    ctx->pc = 0x1BFF64u;
    SET_GPR_U32(ctx, 31, 0x1BFF6Cu);
    ctx->pc = 0x1BFF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFF64u;
    // 0x1bff68: 0x24843908  addiu       $a0, $a0, 0x3908 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE260u, 0x1BFF64u, 0x1BFF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFF6Cu;
label_1bff6c:
    // 0x1bff6c: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x1bff6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x1bff70: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1bff70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bff74: 0xc06f898  jal         func_1BE260
    ctx->pc = 0x1BFF74u;
    SET_GPR_U32(ctx, 31, 0x1BFF7Cu);
    ctx->pc = 0x1BFF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFF74u;
    // 0x1bff78: 0x24843918  addiu       $a0, $a0, 0x3918 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE260u, 0x1BFF74u, 0x1BFF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFF7Cu;
label_1bff7c:
    // 0x1bff7c: 0xc19443e  jal         func_6510F8
    ctx->pc = 0x1BFF7Cu;
    SET_GPR_U32(ctx, 31, 0x1BFF84u);
    ctx->pc = 0x1BFF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFF7Cu;
    // 0x1bff80: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6510F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6510F8u, 0x1BFF7Cu, 0x1BFF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFF84u;
label_1bff84:
    // 0x1bff84: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1bff84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bff88: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BFF88u;
    {
        const bool branch_taken_0x1bff88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1BFF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFF88u;
        // 0x1bff8c: 0x8f84d784  lw          $a0, -0x287C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bff88) {
            ctx->pc = 0x1BFF9Cu;
            goto label_1bff9c;
        }
    }
    ctx->pc = 0x1BFF90u;
    // 0x1bff90: 0xc06f9d6  jal         func_1BE758
    ctx->pc = 0x1BFF90u;
    SET_GPR_U32(ctx, 31, 0x1BFF98u);
    ctx->pc = 0x1BFF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFF90u;
    // 0x1bff94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE758u, 0x1BFF90u, 0x1BFF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFF98u;
label_1bff98:
    // 0x1bff98: 0x8f84d784  lw          $a0, -0x287C($gp)
    ctx->pc = 0x1bff98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956932)));
label_1bff9c:
    // 0x1bff9c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BFF9Cu;
    {
        const bool branch_taken_0x1bff9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFF9Cu;
        // 0x1bffa0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bff9c) {
            ctx->pc = 0x1BFFB4u;
            goto label_1bffb4;
        }
    }
    ctx->pc = 0x1BFFA4u;
    // 0x1bffa4: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1BFFA4u;
    SET_GPR_U32(ctx, 31, 0x1BFFACu);
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1BFFA4u, 0x1BFFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFFACu;
label_1bffac:
    // 0x1bffac: 0xaf80d784  sw          $zero, -0x287C($gp)
    ctx->pc = 0x1bffacu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956932), GPR_U32(ctx, 0));
    // 0x1bffb0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1bffb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1bffb4:
    // 0x1bffb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1bffb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bffb8: 0xaf80d778  sw          $zero, -0x2888($gp)
    ctx->pc = 0x1bffb8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956920), GPR_U32(ctx, 0));
    // 0x1bffbc: 0xaf80d77c  sw          $zero, -0x2884($gp)
    ctx->pc = 0x1bffbcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956924), GPR_U32(ctx, 0));
    // 0x1bffc0: 0xaf80d788  sw          $zero, -0x2878($gp)
    ctx->pc = 0x1bffc0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956936), GPR_U32(ctx, 0));
    // 0x1bffc4: 0x3e00008  jr          $ra
    ctx->pc = 0x1BFFC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BFFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFFC4u;
        // 0x1bffc8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BFFC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BFFCCu;
    // 0x1bffcc: 0x0  nop
    ctx->pc = 0x1bffccu;
    // NOP
}
