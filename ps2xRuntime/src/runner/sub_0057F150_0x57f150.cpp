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

// Function: sub_0057F150
// Address: 0x57f150 - 0x57f1b0
void sub_0057F150_0x57f150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057F150_0x57f150");
#endif

    switch (ctx->pc) {
        case 0x57f16cu: goto label_57f16c;
        case 0x57f188u: goto label_57f188;
        default: break;
    }

    ctx->pc = 0x57f150u;

    // 0x57f150: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x57f150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x57f154: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x57f154u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57f158: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x57f158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x57f15c: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x57f15cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x57f160: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57f160u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57f164: 0xc15f9f2  jal         func_57E7C8
    ctx->pc = 0x57F164u;
    SET_GPR_U32(ctx, 31, 0x57F16Cu);
    ctx->pc = 0x57F168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57F164u;
    // 0x57f168: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57E7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57E7C8u, 0x57F164u, 0x57F16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57F16Cu;
label_57f16c:
    // 0x57f16c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x57f16cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57f170: 0x2c620019  sltiu       $v0, $v1, 0x19
    ctx->pc = 0x57f170u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x57f174: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x57F174u;
    {
        const bool branch_taken_0x57f174 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57F178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57F174u;
        // 0x57f178: 0x3c020092  lui         $v0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57f174) {
            ctx->pc = 0x57F190u;
            goto label_57f190;
        }
    }
    ctx->pc = 0x57F17Cu;
    // 0x57f17c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57f17cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57f180: 0xc15f9f2  jal         func_57E7C8
    ctx->pc = 0x57F180u;
    SET_GPR_U32(ctx, 31, 0x57F188u);
    ctx->pc = 0x57F184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57F180u;
    // 0x57f184: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57E7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57E7C8u, 0x57F180u, 0x57F188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57F188u;
label_57f188:
    // 0x57f188: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x57f188u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57f18c: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x57f18cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
label_57f190:
    // 0x57f190: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x57f190u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x57f194: 0x2442d6c0  addiu       $v0, $v0, -0x2940
    ctx->pc = 0x57f194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956736));
    // 0x57f198: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x57f198u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57f19c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57f19cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57f1a0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x57f1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x57f1a4: 0x3e00008  jr          $ra
    ctx->pc = 0x57F1A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57F1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57F1A4u;
        // 0x57f1a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57F1A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57F1ACu;
    // 0x57f1ac: 0x0  nop
    ctx->pc = 0x57f1acu;
    // NOP
}
