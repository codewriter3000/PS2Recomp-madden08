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

// Function: FUN_00453158
// Address: 0x453158 - 0x4531b0
void FUN_00453158_0x453158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00453158_0x453158");
#endif

    switch (ctx->pc) {
        case 0x453174u: goto label_453174;
        case 0x453188u: goto label_453188;
        case 0x45319cu: goto label_45319c;
        default: break;
    }

    ctx->pc = 0x453158u;

    // 0x453158: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x453158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x45315c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x45315cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x453160: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x453160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x453164: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x453164u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x453168: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x453168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45316c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x45316Cu;
    SET_GPR_U32(ctx, 31, 0x453174u);
    ctx->pc = 0x453170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45316Cu;
    // 0x453170: 0x3091ffff  andi        $s1, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x45316Cu, 0x453174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x453174u;
label_453174:
    // 0x453174: 0x14500006  bne         $v0, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x453174u;
    {
        const bool branch_taken_0x453174 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x453178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453174u;
        // 0x453178: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x453174) {
            ctx->pc = 0x453190u;
            goto label_453190;
        }
    }
    ctx->pc = 0x45317Cu;
    // 0x45317c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x45317cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x453180: 0xc1141ba  jal         func_4506E8
    ctx->pc = 0x453180u;
    SET_GPR_U32(ctx, 31, 0x453188u);
    ctx->pc = 0x453184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x453180u;
    // 0x453184: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4506E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4506E8u, 0x453180u, 0x453188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x453188u;
label_453188:
    // 0x453188: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x453188u;
    {
        const bool branch_taken_0x453188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45318Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453188u;
        // 0x45318c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x453188) {
            ctx->pc = 0x4531A0u;
            goto label_4531a0;
        }
    }
    ctx->pc = 0x453190u;
label_453190:
    // 0x453190: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x453190u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x453194: 0xc1141ba  jal         func_4506E8
    ctx->pc = 0x453194u;
    SET_GPR_U32(ctx, 31, 0x45319Cu);
    ctx->pc = 0x453198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x453194u;
    // 0x453198: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4506E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4506E8u, 0x453194u, 0x45319Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45319Cu;
label_45319c:
    // 0x45319c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x45319cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4531a0:
    // 0x4531a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4531a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4531a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4531a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4531a8: 0x3e00008  jr          $ra
    ctx->pc = 0x4531A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4531ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4531A8u;
        // 0x4531ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4531A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4531B0u;
}
