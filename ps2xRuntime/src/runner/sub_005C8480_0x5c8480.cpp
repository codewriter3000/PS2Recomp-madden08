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

// Function: sub_005C8480
// Address: 0x5c8480 - 0x5c84f8
void sub_005C8480_0x5c8480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C8480_0x5c8480");
#endif

    ctx->pc = 0x5c8480u;

    // 0x5c8480: 0x2c820009  sltiu       $v0, $a0, 0x9
    ctx->pc = 0x5c8480u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x5c8484: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x5C8484u;
    {
        const bool branch_taken_0x5c8484 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C8488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C8484u;
        // 0x5c8488: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c8484) {
            ctx->pc = 0x5C84ECu;
            goto label_5c84ec;
        }
    }
    ctx->pc = 0x5C848Cu;
    // 0x5c848c: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5c848cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5c8490: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x5c8490u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x5c8494: 0x2442c430  addiu       $v0, $v0, -0x3BD0
    ctx->pc = 0x5c8494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951984));
    // 0x5c8498: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5c8498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5c849c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5c849cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5c84a0: 0x800008  jr          $a0
    ctx->pc = 0x5C84A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5C84A8u: goto label_5c84a8;
            case 0x5C84B0u: goto label_5c84b0;
            case 0x5C84B8u: goto label_5c84b8;
            case 0x5C84C0u: goto label_5c84c0;
            case 0x5C84C8u: goto label_5c84c8;
            case 0x5C84D0u: goto label_5c84d0;
            case 0x5C84D8u: goto label_5c84d8;
            case 0x5C84E0u: goto label_5c84e0;
            case 0x5C84E8u: goto label_5c84e8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C84A0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5C84A8u;
label_5c84a8:
    // 0x5c84a8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x5C84A8u;
    {
        const bool branch_taken_0x5c84a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C84ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C84A8u;
        // 0x5c84ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c84a8) {
            ctx->pc = 0x5C84ECu;
            goto label_5c84ec;
        }
    }
    ctx->pc = 0x5C84B0u;
label_5c84b0:
    // 0x5c84b0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x5C84B0u;
    {
        const bool branch_taken_0x5c84b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C84B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C84B0u;
        // 0x5c84b4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c84b0) {
            ctx->pc = 0x5C84ECu;
            goto label_5c84ec;
        }
    }
    ctx->pc = 0x5C84B8u;
label_5c84b8:
    // 0x5c84b8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5C84B8u;
    {
        const bool branch_taken_0x5c84b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C84BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C84B8u;
        // 0x5c84bc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c84b8) {
            ctx->pc = 0x5C84ECu;
            goto label_5c84ec;
        }
    }
    ctx->pc = 0x5C84C0u;
label_5c84c0:
    // 0x5c84c0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5C84C0u;
    {
        const bool branch_taken_0x5c84c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C84C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C84C0u;
        // 0x5c84c4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c84c0) {
            ctx->pc = 0x5C84ECu;
            goto label_5c84ec;
        }
    }
    ctx->pc = 0x5C84C8u;
label_5c84c8:
    // 0x5c84c8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5C84C8u;
    {
        const bool branch_taken_0x5c84c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C84CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C84C8u;
        // 0x5c84cc: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c84c8) {
            ctx->pc = 0x5C84ECu;
            goto label_5c84ec;
        }
    }
    ctx->pc = 0x5C84D0u;
label_5c84d0:
    // 0x5c84d0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5C84D0u;
    {
        const bool branch_taken_0x5c84d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C84D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C84D0u;
        // 0x5c84d4: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c84d0) {
            ctx->pc = 0x5C84ECu;
            goto label_5c84ec;
        }
    }
    ctx->pc = 0x5C84D8u;
label_5c84d8:
    // 0x5c84d8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5C84D8u;
    {
        const bool branch_taken_0x5c84d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C84DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C84D8u;
        // 0x5c84dc: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c84d8) {
            ctx->pc = 0x5C84ECu;
            goto label_5c84ec;
        }
    }
    ctx->pc = 0x5C84E0u;
label_5c84e0:
    // 0x5c84e0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5C84E0u;
    {
        const bool branch_taken_0x5c84e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C84E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C84E0u;
        // 0x5c84e4: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c84e0) {
            ctx->pc = 0x5C84ECu;
            goto label_5c84ec;
        }
    }
    ctx->pc = 0x5C84E8u;
label_5c84e8:
    // 0x5c84e8: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x5c84e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_5c84ec:
    // 0x5c84ec: 0x3e00008  jr          $ra
    ctx->pc = 0x5C84ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C84F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C84ECu;
        // 0x5c84f0: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C84ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C84F4u;
    // 0x5c84f4: 0x0  nop
    ctx->pc = 0x5c84f4u;
    // NOP
}
