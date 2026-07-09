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

// Function: FUN_0025f408
// Address: 0x25f408 - 0x25f460
void FUN_0025f408_0x25f408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025f408_0x25f408");
#endif

    ctx->pc = 0x25f408u;

    // 0x25f408: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x25f408u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x25f40c: 0x244651d0  addiu       $a2, $v0, 0x51D0
    ctx->pc = 0x25f40cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 20944));
    // 0x25f410: 0x90c300a8  lbu         $v1, 0xA8($a2)
    ctx->pc = 0x25f410u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x885278u));
    // 0x25f414: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x25F414u;
    {
        const bool branch_taken_0x25f414 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F414u;
        // 0x25f418: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f414) {
            ctx->pc = 0x25F458u;
            goto label_25f458;
        }
    }
    ctx->pc = 0x25F41Cu;
    // 0x25f41c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x25f41cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x25f420: 0x8f85eb60  lw          $a1, -0x14A0($gp)
    ctx->pc = 0x25f420u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962016)));
    // 0x25f424: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x25f424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x25f428: 0xa0c300a8  sb          $v1, 0xA8($a2)
    ctx->pc = 0x25f428u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 168), (uint8_t)GPR_U32(ctx, 3));
    // 0x25f42c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x25f42cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x25f430: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x25f430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x25f434: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x25f434u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x25f438: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x25f438u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x25f43c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x25f43cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x25f440: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x25f440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x25f444: 0xacc400a0  sw          $a0, 0xA0($a2)
    ctx->pc = 0x25f444u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 160), GPR_U32(ctx, 4));
    // 0x25f448: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x25f448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x25f44c: 0xacc200a4  sw          $v0, 0xA4($a2)
    ctx->pc = 0x25f44cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 164), GPR_U32(ctx, 2));
    // 0x25f450: 0xace50000  sw          $a1, 0x0($a3)
    ctx->pc = 0x25f450u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 5));
    // 0x25f454: 0xaf80eb60  sw          $zero, -0x14A0($gp)
    ctx->pc = 0x25f454u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962016), GPR_U32(ctx, 0));
label_25f458:
    // 0x25f458: 0x3e00008  jr          $ra
    ctx->pc = 0x25F458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25F45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F458u;
        // 0x25f45c: 0x8cc200a0  lw          $v0, 0xA0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25F458u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25F460u;
}
