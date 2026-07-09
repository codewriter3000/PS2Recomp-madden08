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

// Function: sub_00227710
// Address: 0x227710 - 0x227760
void sub_00227710_0x227710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00227710_0x227710");
#endif

    switch (ctx->pc) {
        case 0x22772cu: goto label_22772c;
        case 0x22774cu: goto label_22774c;
        default: break;
    }

    ctx->pc = 0x227710u;

    // 0x227710: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x227710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x227714: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x227714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x227718: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x227718u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22771c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x22771cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x227720: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x227720u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x227724: 0xc089dba  jal         func_2276E8
    ctx->pc = 0x227724u;
    SET_GPR_U32(ctx, 31, 0x22772Cu);
    ctx->pc = 0x227728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227724u;
    // 0x227728: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2276E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2276E8u, 0x227724u, 0x22772Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22772Cu;
label_22772c:
    // 0x22772c: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x22772Cu;
    {
        const bool branch_taken_0x22772c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22772c) {
            ctx->pc = 0x227730u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22772Cu;
            // 0x227730: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x227750u;
            goto label_227750;
        }
    }
    ctx->pc = 0x227734u;
    // 0x227734: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x227734u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x227738: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x227738u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22773c: 0x24a55390  addiu       $a1, $a1, 0x5390
    ctx->pc = 0x22773cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21392));
    // 0x227740: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x227740u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227744: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x227744u;
    SET_GPR_U32(ctx, 31, 0x22774Cu);
    ctx->pc = 0x227748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227744u;
    // 0x227748: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x227744u, 0x22774Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22774Cu;
label_22774c:
    // 0x22774c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x22774cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_227750:
    // 0x227750: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x227750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x227754: 0x3e00008  jr          $ra
    ctx->pc = 0x227754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x227758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227754u;
        // 0x227758: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22775Cu;
    // 0x22775c: 0x0  nop
    ctx->pc = 0x22775cu;
    // NOP
}
