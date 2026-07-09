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

// Function: sub_00510710
// Address: 0x510710 - 0x510758
void sub_00510710_0x510710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00510710_0x510710");
#endif

    ctx->pc = 0x510710u;

    // 0x510710: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x510710u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x510714: 0x2483fff0  addiu       $v1, $a0, -0x10
    ctx->pc = 0x510714u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967280));
    // 0x510718: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x510718u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x51071c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x51071Cu;
    {
        const bool branch_taken_0x51071c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x510720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51071Cu;
        // 0x510720: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51071c) {
            ctx->pc = 0x51074Cu;
            goto label_51074c;
        }
    }
    ctx->pc = 0x510724u;
    // 0x510724: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x510724u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x510728: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x510728u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x51072c: 0x24421db0  addiu       $v0, $v0, 0x1DB0
    ctx->pc = 0x51072cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7600));
    // 0x510730: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x510730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x510734: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x510734u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x510738: 0x800008  jr          $a0
    ctx->pc = 0x510738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x510740u: goto label_510740;
            case 0x510748u: goto label_510748;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x510738u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x510740u;
label_510740:
    // 0x510740: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x510740u;
    {
        const bool branch_taken_0x510740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x510744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x510740u;
        // 0x510744: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x510740) {
            ctx->pc = 0x51074Cu;
            goto label_51074c;
        }
    }
    ctx->pc = 0x510748u;
label_510748:
    // 0x510748: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x510748u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_51074c:
    // 0x51074c: 0x3e00008  jr          $ra
    ctx->pc = 0x51074Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x510750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51074Cu;
        // 0x510750: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51074Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x510754u;
    // 0x510754: 0x0  nop
    ctx->pc = 0x510754u;
    // NOP
}
