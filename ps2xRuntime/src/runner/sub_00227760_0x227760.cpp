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

// Function: sub_00227760
// Address: 0x227760 - 0x2277b0
void sub_00227760_0x227760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00227760_0x227760");
#endif

    switch (ctx->pc) {
        case 0x22777cu: goto label_22777c;
        case 0x22779cu: goto label_22779c;
        default: break;
    }

    ctx->pc = 0x227760u;

    // 0x227760: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x227760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x227764: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x227764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x227768: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x227768u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22776c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x22776cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x227770: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x227770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x227774: 0xc089dba  jal         func_2276E8
    ctx->pc = 0x227774u;
    SET_GPR_U32(ctx, 31, 0x22777Cu);
    ctx->pc = 0x227778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227774u;
    // 0x227778: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2276E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2276E8u, 0x227774u, 0x22777Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22777Cu;
label_22777c:
    // 0x22777c: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x22777Cu;
    {
        const bool branch_taken_0x22777c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22777c) {
            ctx->pc = 0x227780u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22777Cu;
            // 0x227780: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2277A0u;
            goto label_2277a0;
        }
    }
    ctx->pc = 0x227784u;
    // 0x227784: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x227784u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x227788: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x227788u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22778c: 0x24a553c8  addiu       $a1, $a1, 0x53C8
    ctx->pc = 0x22778cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21448));
    // 0x227790: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x227790u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227794: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x227794u;
    SET_GPR_U32(ctx, 31, 0x22779Cu);
    ctx->pc = 0x227798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227794u;
    // 0x227798: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x227794u, 0x22779Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22779Cu;
label_22779c:
    // 0x22779c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x22779cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2277a0:
    // 0x2277a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2277a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2277a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2277A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2277A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2277A4u;
        // 0x2277a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2277A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2277ACu;
    // 0x2277ac: 0x0  nop
    ctx->pc = 0x2277acu;
    // NOP
}
