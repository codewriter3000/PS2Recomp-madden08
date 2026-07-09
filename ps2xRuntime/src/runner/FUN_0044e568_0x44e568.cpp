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

// Function: FUN_0044e568
// Address: 0x44e568 - 0x44e5a0
void FUN_0044e568_0x44e568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044e568_0x44e568");
#endif

    switch (ctx->pc) {
        case 0x44e57cu: goto label_44e57c;
        default: break;
    }

    ctx->pc = 0x44e568u;

    // 0x44e568: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x44e568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x44e56c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x44e56cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x44e570: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44e570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44e574: 0xc1d1e98  jal         func_747A60
    ctx->pc = 0x44E574u;
    SET_GPR_U32(ctx, 31, 0x44E57Cu);
    ctx->pc = 0x44E578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44E574u;
    // 0x44e578: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747A60u, 0x44E574u, 0x44E57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44E57Cu;
label_44e57c:
    // 0x44e57c: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x44e57cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x44e580: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x44e580u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44e584: 0x24632228  addiu       $v1, $v1, 0x2228
    ctx->pc = 0x44e584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8744));
    // 0x44e588: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44e588u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44e58c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x44e58cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x44e590: 0xaf901424  sw          $s0, 0x1424($gp)
    ctx->pc = 0x44e590u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 5156), GPR_U32(ctx, 16));
    // 0x44e594: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x44e594u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x44e598: 0x3e00008  jr          $ra
    ctx->pc = 0x44E598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44E59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E598u;
        // 0x44e59c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44E598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44E5A0u;
}
