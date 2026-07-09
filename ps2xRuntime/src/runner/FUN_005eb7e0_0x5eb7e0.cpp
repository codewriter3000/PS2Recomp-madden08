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

// Function: FUN_005eb7e0
// Address: 0x5eb7e0 - 0x5eb838
void FUN_005eb7e0_0x5eb7e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005eb7e0_0x5eb7e0");
#endif

    switch (ctx->pc) {
        case 0x5eb7f8u: goto label_5eb7f8;
        case 0x5eb80cu: goto label_5eb80c;
        case 0x5eb814u: goto label_5eb814;
        case 0x5eb828u: goto label_5eb828;
        default: break;
    }

    ctx->pc = 0x5eb7e0u;

    // 0x5eb7e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5eb7e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5eb7e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5eb7e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eb7e8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5eb7e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5eb7ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5eb7ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5eb7f0: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5EB7F0u;
    SET_GPR_U32(ctx, 31, 0x5EB7F8u);
    ctx->pc = 0x5EB7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EB7F0u;
    // 0x5eb7f4: 0x241000ff  addiu       $s0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5EB7F0u, 0x5EB7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB7F8u;
label_5eb7f8:
    // 0x5eb7f8: 0x10500004  beq         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5EB7F8u;
    {
        const bool branch_taken_0x5eb7f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x5EB7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB7F8u;
        // 0x5eb7fc: 0x3c050093  lui         $a1, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eb7f8) {
            ctx->pc = 0x5EB80Cu;
            goto label_5eb80c;
        }
    }
    ctx->pc = 0x5EB800u;
    // 0x5eb800: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5eb800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eb804: 0xc17ad40  jal         func_5EB500
    ctx->pc = 0x5EB804u;
    SET_GPR_U32(ctx, 31, 0x5EB80Cu);
    ctx->pc = 0x5EB808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EB804u;
    // 0x5eb808: 0x24a502c8  addiu       $a1, $a1, 0x2C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 712));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EB500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EB500u, 0x5EB804u, 0x5EB80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB80Cu;
label_5eb80c:
    // 0x5eb80c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5EB80Cu;
    SET_GPR_U32(ctx, 31, 0x5EB814u);
    ctx->pc = 0x5EB810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EB80Cu;
    // 0x5eb810: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5EB80Cu, 0x5EB814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB814u;
label_5eb814:
    // 0x5eb814: 0x10500004  beq         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5EB814u;
    {
        const bool branch_taken_0x5eb814 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x5EB818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB814u;
        // 0x5eb818: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eb814) {
            ctx->pc = 0x5EB828u;
            goto label_5eb828;
        }
    }
    ctx->pc = 0x5EB81Cu;
    // 0x5eb81c: 0x3c050093  lui         $a1, 0x93
    ctx->pc = 0x5eb81cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)147 << 16));
    // 0x5eb820: 0xc17ad40  jal         func_5EB500
    ctx->pc = 0x5EB820u;
    SET_GPR_U32(ctx, 31, 0x5EB828u);
    ctx->pc = 0x5EB824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EB820u;
    // 0x5eb824: 0x24a502c8  addiu       $a1, $a1, 0x2C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 712));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EB500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EB500u, 0x5EB820u, 0x5EB828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB828u;
label_5eb828:
    // 0x5eb828: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5eb828u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5eb82c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5eb82cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5eb830: 0x3e00008  jr          $ra
    ctx->pc = 0x5EB830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EB834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB830u;
        // 0x5eb834: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EB830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EB838u;
}
