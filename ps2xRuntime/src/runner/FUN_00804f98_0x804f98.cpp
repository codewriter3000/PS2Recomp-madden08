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

// Function: FUN_00804f98
// Address: 0x804f98 - 0x804fdc
void FUN_00804f98_0x804f98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00804f98_0x804f98");
#endif

    switch (ctx->pc) {
        case 0x804fc0u: goto label_804fc0;
        default: break;
    }

    ctx->pc = 0x804f98u;

    // 0x804f98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x804f98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x804f9c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x804f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x804fa0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x804fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x804fa4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x804fa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x804fa8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x804fa8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x804fac: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x804facu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x804fb0: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x804fb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x804fb4: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x804fb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x804fb8: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x804FB8u;
    SET_GPR_U32(ctx, 31, 0x804FC0u);
    ctx->pc = 0x804FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x804FB8u;
    // 0x804fbc: 0x8ca50008  lw          $a1, 0x8($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x804FB8u, 0x804FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x804FC0u;
label_804fc0:
    // 0x804fc0: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x804fc0u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x804fc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x804fc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x804fc8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x804fc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x804fcc: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x804fccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x804fd0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x804fd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x804fd4: 0x3e00008  jr          $ra
    ctx->pc = 0x804FD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x804FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804FD4u;
        // 0x804fd8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x804FD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x804FDCu;
}
