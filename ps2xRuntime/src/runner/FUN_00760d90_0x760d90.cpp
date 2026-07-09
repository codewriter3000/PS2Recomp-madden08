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

// Function: FUN_00760d90
// Address: 0x760d90 - 0x760df8
void FUN_00760d90_0x760d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00760d90_0x760d90");
#endif

    ctx->pc = 0x760d90u;

    // 0x760d90: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x760d90u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x760d94: 0x10e00016  beqz        $a3, . + 4 + (0x16 << 2)
    ctx->pc = 0x760D94u;
    {
        const bool branch_taken_0x760d94 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x760D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x760D94u;
        // 0x760d98: 0xa0482d  daddu       $t1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x760d94) {
            ctx->pc = 0x760DF0u;
            goto label_760df0;
        }
    }
    ctx->pc = 0x760D9Cu;
    // 0x760d9c: 0x30c43fff  andi        $a0, $a2, 0x3FFF
    ctx->pc = 0x760d9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)16383);
    // 0x760da0: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x760da0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x760da4: 0x3c026c00  lui         $v0, 0x6C00
    ctx->pc = 0x760da4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27648 << 16));
    // 0x760da8: 0xad030000  sw          $v1, 0x0($t0)
    ctx->pc = 0x760da8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 3));
    // 0x760dac: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x760dacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x760db0: 0x30e500ff  andi        $a1, $a3, 0xFF
    ctx->pc = 0x760db0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x760db4: 0x3c061100  lui         $a2, 0x1100
    ctx->pc = 0x760db4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4352 << 16));
    // 0x760db8: 0xad00000c  sw          $zero, 0xC($t0)
    ctx->pc = 0x760db8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 0));
    // 0x760dbc: 0xad060008  sw          $a2, 0x8($t0)
    ctx->pc = 0x760dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 6));
    // 0x760dc0: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x760dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x760dc4: 0x3c023000  lui         $v0, 0x3000
    ctx->pc = 0x760dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12288 << 16));
    // 0x760dc8: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x760dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
    // 0x760dcc: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x760dccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x760dd0: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x760dd0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x760dd4: 0xe21025  or          $v0, $a3, $v0
    ctx->pc = 0x760dd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) | GPR_U64(ctx, 2));
    // 0x760dd8: 0x34630101  ori         $v1, $v1, 0x101
    ctx->pc = 0x760dd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)257);
    // 0x760ddc: 0xad020000  sw          $v0, 0x0($t0)
    ctx->pc = 0x760ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 2));
    // 0x760de0: 0xad090004  sw          $t1, 0x4($t0)
    ctx->pc = 0x760de0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 9));
    // 0x760de4: 0xad030008  sw          $v1, 0x8($t0)
    ctx->pc = 0x760de4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 3));
    // 0x760de8: 0xad05000c  sw          $a1, 0xC($t0)
    ctx->pc = 0x760de8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 5));
    // 0x760dec: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x760decu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
label_760df0:
    // 0x760df0: 0x3e00008  jr          $ra
    ctx->pc = 0x760DF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x760DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x760DF0u;
        // 0x760df4: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x760DF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x760DF8u;
}
