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

// Function: FUN_003a4460
// Address: 0x3a4460 - 0x3a44cc
void FUN_003a4460_0x3a4460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a4460_0x3a4460");
#endif

    switch (ctx->pc) {
        case 0x3a4460u: goto label_3a4460;
        case 0x3a4464u: goto label_3a4464;
        case 0x3a4468u: goto label_3a4468;
        case 0x3a446cu: goto label_3a446c;
        case 0x3a4470u: goto label_3a4470;
        case 0x3a4474u: goto label_3a4474;
        case 0x3a4478u: goto label_3a4478;
        case 0x3a447cu: goto label_3a447c;
        case 0x3a4480u: goto label_3a4480;
        case 0x3a4484u: goto label_3a4484;
        case 0x3a4488u: goto label_3a4488;
        case 0x3a448cu: goto label_3a448c;
        case 0x3a4490u: goto label_3a4490;
        case 0x3a4494u: goto label_3a4494;
        case 0x3a4498u: goto label_3a4498;
        case 0x3a449cu: goto label_3a449c;
        case 0x3a44a0u: goto label_3a44a0;
        case 0x3a44a4u: goto label_3a44a4;
        case 0x3a44a8u: goto label_3a44a8;
        case 0x3a44acu: goto label_3a44ac;
        case 0x3a44b0u: goto label_3a44b0;
        case 0x3a44b4u: goto label_3a44b4;
        case 0x3a44b8u: goto label_3a44b8;
        case 0x3a44bcu: goto label_3a44bc;
        case 0x3a44c0u: goto label_3a44c0;
        case 0x3a44c4u: goto label_3a44c4;
        case 0x3a44c8u: goto label_3a44c8;
        default: break;
    }

    ctx->pc = 0x3a4460u;

label_3a4460:
    // 0x3a4460: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a4460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3a4464:
    // 0x3a4464: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a4464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a4468:
    // 0x3a4468: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a4468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3a446c:
    // 0x3a446c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_3a4470:
    if (ctx->pc == 0x3A4470u) {
        ctx->pc = 0x3A4470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A446Cu;
        // 0x3a4470: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4474u;
        goto label_3a4474;
    }
    ctx->pc = 0x3A446Cu;
    {
        const bool branch_taken_0x3a446c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A446Cu;
        // 0x3a4470: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a446c) {
            ctx->pc = 0x3A44B4u;
            goto label_3a44b4;
        }
    }
    ctx->pc = 0x3A4474u;
label_3a4474:
    // 0x3a4474: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3a4474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a4478:
    // 0x3a4478: 0xc0e94b8  jal         func_3A52E0
label_3a447c:
    if (ctx->pc == 0x3A447Cu) {
        ctx->pc = 0x3A447Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4478u;
        // 0x3a447c: 0x8f9040f8  lw          $s0, 0x40F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16632)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4480u;
        goto label_3a4480;
    }
    ctx->pc = 0x3A4478u;
    SET_GPR_U32(ctx, 31, 0x3A4480u);
    ctx->pc = 0x3A447Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4478u;
    // 0x3a447c: 0x8f9040f8  lw          $s0, 0x40F8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16632)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A4478u, 0x3A4480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4480u;
label_3a4480:
    // 0x3a4480: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3a4480u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a4484:
    // 0x3a4484: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x3a4484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3a4488:
    // 0x3a4488: 0x8c460020  lw          $a2, 0x20($v0)
    ctx->pc = 0x3a4488u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
label_3a448c:
    // 0x3a448c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x3a448cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3a4490:
    // 0x3a4490: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3a4490u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3a4494:
    // 0x3a4494: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3a4494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3a4498:
    // 0x3a4498: 0x40f809  jalr        $v0
label_3a449c:
    if (ctx->pc == 0x3A449Cu) {
        ctx->pc = 0x3A449Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4498u;
        // 0x3a449c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A44A0u;
        goto label_3a44a0;
    }
    ctx->pc = 0x3A4498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A44A0u);
        ctx->pc = 0x3A449Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4498u;
        // 0x3a449c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4498u, 0x3A44A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A44A0u;
label_3a44a0:
    // 0x3a44a0: 0xc0e9520  jal         func_3A5480
label_3a44a4:
    if (ctx->pc == 0x3A44A4u) {
        ctx->pc = 0x3A44A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A44A0u;
        // 0x3a44a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A44A8u;
        goto label_3a44a8;
    }
    ctx->pc = 0x3A44A0u;
    SET_GPR_U32(ctx, 31, 0x3A44A8u);
    ctx->pc = 0x3A44A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A44A0u;
    // 0x3a44a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A44A0u, 0x3A44A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A44A8u;
label_3a44a8:
    // 0x3a44a8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3a44a8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a44ac:
    // 0x3a44ac: 0x10000003  b           . + 4 + (0x3 << 2)
label_3a44b0:
    if (ctx->pc == 0x3A44B0u) {
        ctx->pc = 0x3A44B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A44ACu;
        // 0x3a44b0: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A44B4u;
        goto label_3a44b4;
    }
    ctx->pc = 0x3A44ACu;
    {
        const bool branch_taken_0x3a44ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A44B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A44ACu;
        // 0x3a44b0: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a44ac) {
            ctx->pc = 0x3A44BCu;
            goto label_3a44bc;
        }
    }
    ctx->pc = 0x3A44B4u;
label_3a44b4:
    // 0x3a44b4: 0xc0e94f0  jal         func_3A53C0
label_3a44b8:
    if (ctx->pc == 0x3A44B8u) {
        ctx->pc = 0x3A44BCu;
        goto label_3a44bc;
    }
    ctx->pc = 0x3A44B4u;
    SET_GPR_U32(ctx, 31, 0x3A44BCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A44B4u, 0x3A44BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A44BCu;
label_3a44bc:
    // 0x3a44bc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a44bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a44c0:
    // 0x3a44c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3a44c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3a44c4:
    // 0x3a44c4: 0x3e00008  jr          $ra
label_3a44c8:
    if (ctx->pc == 0x3A44C8u) {
        ctx->pc = 0x3A44C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A44C4u;
        // 0x3a44c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A44CCu;
        goto label_fallthrough_0x3a44c4;
    }
    ctx->pc = 0x3A44C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A44C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A44C4u;
        // 0x3a44c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A44C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3a44c4:
    ctx->pc = 0x3A44CCu;
}
