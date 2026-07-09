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

// Function: FUN_004852c8
// Address: 0x4852c8 - 0x485348
void FUN_004852c8_0x4852c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004852c8_0x4852c8");
#endif

    switch (ctx->pc) {
        case 0x4852d8u: goto label_4852d8;
        case 0x485304u: goto label_485304;
        case 0x48530cu: goto label_48530c;
        case 0x485314u: goto label_485314;
        case 0x48531cu: goto label_48531c;
        case 0x48532cu: goto label_48532c;
        case 0x485338u: goto label_485338;
        default: break;
    }

    ctx->pc = 0x4852c8u;

    // 0x4852c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4852c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4852cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4852ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4852d0: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x4852D0u;
    SET_GPR_U32(ctx, 31, 0x4852D8u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x4852D0u, 0x4852D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4852D8u;
label_4852d8:
    // 0x4852d8: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4852D8u;
    {
        const bool branch_taken_0x4852d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4852DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4852D8u;
        // 0x4852dc: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4852d8) {
            ctx->pc = 0x485324u;
            goto label_485324;
        }
    }
    ctx->pc = 0x4852E0u;
    // 0x4852e0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4852E0u;
    {
        const bool branch_taken_0x4852e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4852E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4852E0u;
        // 0x4852e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4852e0) {
            ctx->pc = 0x4852F0u;
            goto label_4852f0;
        }
    }
    ctx->pc = 0x4852E8u;
    // 0x4852e8: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x4852e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x4852ec: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x4852ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_4852f0:
    // 0x4852f0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4852F0u;
    {
        const bool branch_taken_0x4852f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4852F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4852F0u;
        // 0x4852f4: 0x8f821438  lw          $v0, 0x1438($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4852f0) {
            ctx->pc = 0x485324u;
            goto label_485324;
        }
    }
    ctx->pc = 0x4852F8u;
    // 0x4852f8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x4852f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4852fc: 0xc1d0794  jal         func_741E50
    ctx->pc = 0x4852FCu;
    SET_GPR_U32(ctx, 31, 0x485304u);
    ctx->pc = 0x485300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4852FCu;
    // 0x485300: 0x8c450024  lw          $a1, 0x24($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741E50u, 0x4852FCu, 0x485304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485304u;
label_485304:
    // 0x485304: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x485304u;
    SET_GPR_U32(ctx, 31, 0x48530Cu);
    ctx->pc = 0x485308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x485304u;
    // 0x485308: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x485304u, 0x48530Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48530Cu;
label_48530c:
    // 0x48530c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x48530Cu;
    SET_GPR_U32(ctx, 31, 0x485314u);
    ctx->pc = 0x485310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48530Cu;
    // 0x485310: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x48530Cu, 0x485314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485314u;
label_485314:
    // 0x485314: 0xc19b6c0  jal         func_66DB00
    ctx->pc = 0x485314u;
    SET_GPR_U32(ctx, 31, 0x48531Cu);
    ctx->pc = 0x485318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x485314u;
    // 0x485318: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB00u, 0x485314u, 0x48531Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48531Cu;
label_48531c:
    // 0x48531c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x48531Cu;
    {
        const bool branch_taken_0x48531c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x485320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48531Cu;
        // 0x485320: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48531c) {
            ctx->pc = 0x48533Cu;
            goto label_48533c;
        }
    }
    ctx->pc = 0x485324u;
label_485324:
    // 0x485324: 0xc1f0b2e  jal         func_7C2CB8
    ctx->pc = 0x485324u;
    SET_GPR_U32(ctx, 31, 0x48532Cu);
    ctx->pc = 0x7C2CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2CB8u, 0x485324u, 0x48532Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48532Cu;
label_48532c:
    // 0x48532c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x48532cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x485330: 0xc1d0794  jal         func_741E50
    ctx->pc = 0x485330u;
    SET_GPR_U32(ctx, 31, 0x485338u);
    ctx->pc = 0x485334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x485330u;
    // 0x485334: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741E50u, 0x485330u, 0x485338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485338u;
label_485338:
    // 0x485338: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485338u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_48533c:
    // 0x48533c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48533cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x485340: 0x3e00008  jr          $ra
    ctx->pc = 0x485340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485340u;
        // 0x485344: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485340u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485348u;
}
