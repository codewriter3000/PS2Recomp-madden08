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

// Function: FUN_00593428
// Address: 0x593428 - 0x593490
void FUN_00593428_0x593428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00593428_0x593428");
#endif

    switch (ctx->pc) {
        case 0x593448u: goto label_593448;
        default: break;
    }

    ctx->pc = 0x593428u;

    // 0x593428: 0x3c090086  lui         $t1, 0x86
    ctx->pc = 0x593428u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)134 << 16));
    // 0x59342c: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x59342cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x593430: 0x25284a90  addiu       $t0, $t1, 0x4A90
    ctx->pc = 0x593430u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), 19088));
    // 0x593434: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x593434u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x593438: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x593438u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59343c: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x59343cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x593440: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x593440u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x593444: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x593444u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_593448:
    // 0x593448: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x593448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x59344c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x59344cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x593450: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x593450u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x593454: 0x54830004  bnel        $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x593454u;
    {
        const bool branch_taken_0x593454 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x593454) {
            ctx->pc = 0x593458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x593454u;
            // 0x593458: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x593468u;
            goto label_593468;
        }
    }
    ctx->pc = 0x59345Cu;
    // 0x59345c: 0xa0470030  sb          $a3, 0x30($v0)
    ctx->pc = 0x59345cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 48), (uint8_t)GPR_U32(ctx, 7));
    // 0x593460: 0xac46002c  sw          $a2, 0x2C($v0)
    ctx->pc = 0x593460u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 6));
    // 0x593464: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x593464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_593468:
    // 0x593468: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x593468u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x59346c: 0x2ca30009  sltiu       $v1, $a1, 0x9
    ctx->pc = 0x59346cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x593470: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x593470u;
    {
        const bool branch_taken_0x593470 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x593474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x593470u;
        // 0x593474: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x593470) {
            ctx->pc = 0x593448u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_593448;
        }
    }
    ctx->pc = 0x593478u;
    // 0x593478: 0x25224a90  addiu       $v0, $t1, 0x4A90
    ctx->pc = 0x593478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 19088));
    // 0x59347c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x59347cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x593480: 0x8c420020  lw          $v0, 0x20($v0)
    ctx->pc = 0x593480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x593484: 0xa0430030  sb          $v1, 0x30($v0)
    ctx->pc = 0x593484u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 48), (uint8_t)GPR_U32(ctx, 3));
    // 0x593488: 0x3e00008  jr          $ra
    ctx->pc = 0x593488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59348Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x593488u;
        // 0x59348c: 0xac44002c  sw          $a0, 0x2C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x593488u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x593490u;
}
