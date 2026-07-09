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

// Function: FUN_003bc708
// Address: 0x3bc708 - 0x3bc750
void FUN_003bc708_0x3bc708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bc708_0x3bc708");
#endif

    switch (ctx->pc) {
        case 0x3bc728u: goto label_3bc728;
        case 0x3bc73cu: goto label_3bc73c;
        default: break;
    }

    ctx->pc = 0x3bc708u;

    // 0x3bc708: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bc708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3bc70c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bc70cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3bc710: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bc710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3bc714: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3bc714u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bc718: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3bc718u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bc71c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bc71cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bc720: 0xc1197de  jal         func_465F78
    ctx->pc = 0x3BC720u;
    SET_GPR_U32(ctx, 31, 0x3BC728u);
    ctx->pc = 0x3BC724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC720u;
    // 0x3bc724: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465F78u, 0x3BC720u, 0x3BC728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC728u;
label_3bc728:
    // 0x3bc728: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3bc728u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3bc72c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3BC72Cu;
    {
        const bool branch_taken_0x3bc72c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BC730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC72Cu;
        // 0x3bc730: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bc72c) {
            ctx->pc = 0x3BC740u;
            goto label_3bc740;
        }
    }
    ctx->pc = 0x3BC734u;
    // 0x3bc734: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3BC734u;
    SET_GPR_U32(ctx, 31, 0x3BC73Cu);
    ctx->pc = 0x3BC738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC734u;
    // 0x3bc738: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3BC734u, 0x3BC73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC73Cu;
label_3bc73c:
    // 0x3bc73c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bc73cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bc740:
    // 0x3bc740: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bc740u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3bc744: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bc744u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bc748: 0x3e00008  jr          $ra
    ctx->pc = 0x3BC748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BC74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC748u;
        // 0x3bc74c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BC748u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BC750u;
}
