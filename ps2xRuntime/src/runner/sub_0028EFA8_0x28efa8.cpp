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

// Function: sub_0028EFA8
// Address: 0x28efa8 - 0x28f048
void sub_0028EFA8_0x28efa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028EFA8_0x28efa8");
#endif

    switch (ctx->pc) {
        case 0x28efd4u: goto label_28efd4;
        case 0x28efe0u: goto label_28efe0;
        case 0x28eff0u: goto label_28eff0;
        case 0x28f004u: goto label_28f004;
        case 0x28f014u: goto label_28f014;
        case 0x28f034u: goto label_28f034;
        default: break;
    }

    ctx->pc = 0x28efa8u;

    // 0x28efa8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x28efa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x28efac: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x28efacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x28efb0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x28efb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x28efb4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x28efb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x28efb8: 0x8f83f8b0  lw          $v1, -0x750($gp)
    ctx->pc = 0x28efb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965424)));
    // 0x28efbc: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x28efbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28efc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x28efc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x28efc4: 0x14700003  bne         $v1, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28EFC4u;
    {
        const bool branch_taken_0x28efc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        ctx->pc = 0x28EFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EFC4u;
        // 0x28efc8: 0xaf82f8f0  sw          $v0, -0x710($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294965488), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28efc4) {
            ctx->pc = 0x28EFD4u;
            goto label_28efd4;
        }
    }
    ctx->pc = 0x28EFCCu;
    // 0x28efcc: 0xc091aba  jal         func_246AE8
    ctx->pc = 0x28EFCCu;
    SET_GPR_U32(ctx, 31, 0x28EFD4u);
    ctx->pc = 0x246AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246AE8u, 0x28EFCCu, 0x28EFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28EFD4u;
label_28efd4:
    // 0x28efd4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x28efd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x28efd8: 0xc075802  jal         func_1D6008
    ctx->pc = 0x28EFD8u;
    SET_GPR_U32(ctx, 31, 0x28EFE0u);
    ctx->pc = 0x28EFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28EFD8u;
    // 0x28efdc: 0xaf82f8b0  sw          $v0, -0x750($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965424), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D6008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D6008u, 0x28EFD8u, 0x28EFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28EFE0u;
label_28efe0:
    // 0x28efe0: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x28EFE0u;
    {
        const bool branch_taken_0x28efe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x28EFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EFE0u;
        // 0x28efe4: 0x3c100088  lui         $s0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28efe0) {
            ctx->pc = 0x28EFF4u;
            goto label_28eff4;
        }
    }
    ctx->pc = 0x28EFE8u;
    // 0x28efe8: 0xc0757da  jal         func_1D5F68
    ctx->pc = 0x28EFE8u;
    SET_GPR_U32(ctx, 31, 0x28EFF0u);
    ctx->pc = 0x28EFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28EFE8u;
    // 0x28efec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5F68u, 0x28EFE8u, 0x28EFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28EFF0u;
label_28eff0:
    // 0x28eff0: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x28eff0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
label_28eff4:
    // 0x28eff4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x28eff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28eff8: 0x26105be8  addiu       $s0, $s0, 0x5BE8
    ctx->pc = 0x28eff8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 23528));
    // 0x28effc: 0xc07534c  jal         func_1D4D30
    ctx->pc = 0x28EFFCu;
    SET_GPR_U32(ctx, 31, 0x28F004u);
    ctx->pc = 0x28F000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28EFFCu;
    // 0x28f000: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4D30u, 0x28EFFCu, 0x28F004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F004u;
label_28f004:
    // 0x28f004: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x28f004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28f008: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x28f008u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28f00c: 0xc07534c  jal         func_1D4D30
    ctx->pc = 0x28F00Cu;
    SET_GPR_U32(ctx, 31, 0x28F014u);
    ctx->pc = 0x28F010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28F00Cu;
    // 0x28f010: 0xa780f8d2  sh          $zero, -0x72E($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965458), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4D30u, 0x28F00Cu, 0x28F014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F014u;
label_28f014:
    // 0x28f014: 0x8f83f8cc  lw          $v1, -0x734($gp)
    ctx->pc = 0x28f014u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965452)));
    // 0x28f018: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x28f018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x28f01c: 0x9785f8c0  lhu         $a1, -0x740($gp)
    ctx->pc = 0x28f01cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965440)));
    // 0x28f020: 0xaf82f8c8  sw          $v0, -0x738($gp)
    ctx->pc = 0x28f020u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965448), GPR_U32(ctx, 2));
    // 0x28f024: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x28f024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28f028: 0xaf83f8bc  sw          $v1, -0x744($gp)
    ctx->pc = 0x28f028u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965436), GPR_U32(ctx, 3));
    // 0x28f02c: 0xc0a3d76  jal         func_28F5D8
    ctx->pc = 0x28F02Cu;
    SET_GPR_U32(ctx, 31, 0x28F034u);
    ctx->pc = 0x28F030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28F02Cu;
    // 0x28f030: 0xa780f8d0  sh          $zero, -0x730($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965456), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F5D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F5D8u, 0x28F02Cu, 0x28F034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F034u;
label_28f034:
    // 0x28f034: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x28f034u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28f038: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28f038u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28f03c: 0x3e00008  jr          $ra
    ctx->pc = 0x28F03Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28F040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F03Cu;
        // 0x28f040: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28F03Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28F044u;
    // 0x28f044: 0x0  nop
    ctx->pc = 0x28f044u;
    // NOP
}
