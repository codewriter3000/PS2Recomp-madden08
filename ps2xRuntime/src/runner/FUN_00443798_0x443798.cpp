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

// Function: FUN_00443798
// Address: 0x443798 - 0x4437f8
void FUN_00443798_0x443798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00443798_0x443798");
#endif

    switch (ctx->pc) {
        case 0x4437bcu: goto label_4437bc;
        default: break;
    }

    ctx->pc = 0x443798u;

    // 0x443798: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x443798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x44379c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44379cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x4437a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4437a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4437a4: 0x24420b90  addiu       $v0, $v0, 0xB90
    ctx->pc = 0x4437a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2960));
    // 0x4437a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4437a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4437ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4437acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4437b0: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x4437b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x4437b4: 0xc0d89e6  jal         func_362798
    ctx->pc = 0x4437B4u;
    SET_GPR_U32(ctx, 31, 0x4437BCu);
    ctx->pc = 0x4437B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4437B4u;
    // 0x4437b8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x362798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x362798u, 0x4437B4u, 0x4437BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4437BCu;
label_4437bc:
    // 0x4437bc: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x4437bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x4437c0: 0x3c040011  lui         $a0, 0x11
    ctx->pc = 0x4437c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17 << 16));
    // 0x4437c4: 0x24630b08  addiu       $v1, $v1, 0xB08
    ctx->pc = 0x4437c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2824));
    // 0x4437c8: 0x24840b28  addiu       $a0, $a0, 0xB28
    ctx->pc = 0x4437c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2856));
    // 0x4437cc: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x4437ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x4437d0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4437d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4437d4: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x4437d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
    // 0x4437d8: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x4437d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x4437dc: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x4437dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x4437e0: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x4437e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x4437e4: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x4437e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x4437e8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4437e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4437ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4437ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4437f0: 0x3e00008  jr          $ra
    ctx->pc = 0x4437F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4437F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4437F0u;
        // 0x4437f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4437F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4437F8u;
}
