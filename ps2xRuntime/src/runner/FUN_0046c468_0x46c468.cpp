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

// Function: FUN_0046c468
// Address: 0x46c468 - 0x46c4b0
void FUN_0046c468_0x46c468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046c468_0x46c468");
#endif

    switch (ctx->pc) {
        case 0x46c48cu: goto label_46c48c;
        case 0x46c494u: goto label_46c494;
        default: break;
    }

    ctx->pc = 0x46c468u;

    // 0x46c468: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x46c468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x46c46c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x46c46cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x46c470: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x46c470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x46c474: 0x8c623590  lw          $v0, 0x3590($v1)
    ctx->pc = 0x46c474u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x913590u));
    // 0x46c478: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x46c478u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c47c: 0x18400007  blez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x46C47Cu;
    {
        const bool branch_taken_0x46c47c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x46C480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46C47Cu;
        // 0x46c480: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46c47c) {
            ctx->pc = 0x46C49Cu;
            goto label_46c49c;
        }
    }
    ctx->pc = 0x46C484u;
    // 0x46c484: 0xc1fd270  jal         func_7F49C0
    ctx->pc = 0x46C484u;
    SET_GPR_U32(ctx, 31, 0x46C48Cu);
    ctx->pc = 0x7F49C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F49C0u, 0x46C484u, 0x46C48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C48Cu;
label_46c48c:
    // 0x46c48c: 0xc1c0ef6  jal         func_703BD8
    ctx->pc = 0x46C48Cu;
    SET_GPR_U32(ctx, 31, 0x46C494u);
    ctx->pc = 0x46C490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46C48Cu;
    // 0x46c490: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x703BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703BD8u, 0x46C48Cu, 0x46C494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C494u;
label_46c494:
    // 0x46c494: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x46c494u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x46c498: 0x10802b  sltu        $s0, $zero, $s0
    ctx->pc = 0x46c498u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_46c49c:
    // 0x46c49c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x46c49cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c4a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46c4a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46c4a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x46c4a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46c4a8: 0x3e00008  jr          $ra
    ctx->pc = 0x46C4A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46C4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46C4A8u;
        // 0x46c4ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46C4A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46C4B0u;
}
