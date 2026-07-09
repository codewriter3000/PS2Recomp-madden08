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

// Function: FUN_00596828
// Address: 0x596828 - 0x596890
void FUN_00596828_0x596828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00596828_0x596828");
#endif

    switch (ctx->pc) {
        case 0x59685cu: goto label_59685c;
        case 0x59687cu: goto label_59687c;
        default: break;
    }

    ctx->pc = 0x596828u;

    // 0x596828: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x596828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x59682c: 0x3c070059  lui         $a3, 0x59
    ctx->pc = 0x59682cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)89 << 16));
    // 0x596830: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x596830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x596834: 0x3c080059  lui         $t0, 0x59
    ctx->pc = 0x596834u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)89 << 16));
    // 0x596838: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x596838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x59683c: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x59683cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x596840: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x596840u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596844: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x596844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x596848: 0x24e766f8  addiu       $a3, $a3, 0x66F8
    ctx->pc = 0x596848u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 26360));
    // 0x59684c: 0x250867a0  addiu       $t0, $t0, 0x67A0
    ctx->pc = 0x59684cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 26528));
    // 0x596850: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x596850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596854: 0xc1f34ac  jal         func_7CD2B0
    ctx->pc = 0x596854u;
    SET_GPR_U32(ctx, 31, 0x59685Cu);
    ctx->pc = 0x596858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596854u;
    // 0x596858: 0x24050390  addiu       $a1, $zero, 0x390 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD2B0u, 0x596854u, 0x59685Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59685Cu;
label_59685c:
    // 0x59685c: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x59685Cu;
    {
        const bool branch_taken_0x59685c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x59685c) {
            ctx->pc = 0x596860u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59685Cu;
            // 0x596860: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x596880u;
            goto label_596880;
        }
    }
    ctx->pc = 0x596864u;
    // 0x596864: 0x3c070078  lui         $a3, 0x78
    ctx->pc = 0x596864u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)120 << 16));
    // 0x596868: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x596868u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59686c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x59686cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596870: 0x24e7dea0  addiu       $a3, $a3, -0x2160
    ctx->pc = 0x596870u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294958752));
    // 0x596874: 0xc1f352a  jal         func_7CD4A8
    ctx->pc = 0x596874u;
    SET_GPR_U32(ctx, 31, 0x59687Cu);
    ctx->pc = 0x596878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596874u;
    // 0x596878: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD4A8u, 0x596874u, 0x59687Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59687Cu;
label_59687c:
    // 0x59687c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x59687cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_596880:
    // 0x596880: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x596880u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x596884: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x596884u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x596888: 0x3e00008  jr          $ra
    ctx->pc = 0x596888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59688Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596888u;
        // 0x59688c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x596888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x596890u;
}
