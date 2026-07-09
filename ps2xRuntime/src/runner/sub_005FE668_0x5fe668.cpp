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

// Function: sub_005FE668
// Address: 0x5fe668 - 0x5fe6d0
void sub_005FE668_0x5fe668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005FE668_0x5fe668");
#endif

    ctx->pc = 0x5fe668u;

    // 0x5fe668: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x5fe668u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x5fe66c: 0x2483ffcf  addiu       $v1, $a0, -0x31
    ctx->pc = 0x5fe66cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967247));
    // 0x5fe670: 0x2c62003a  sltiu       $v0, $v1, 0x3A
    ctx->pc = 0x5fe670u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)58) ? 1 : 0);
    // 0x5fe674: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5FE674u;
    {
        const bool branch_taken_0x5fe674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE674u;
        // 0x5fe678: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe674) {
            ctx->pc = 0x5FE6C4u;
            goto label_5fe6c4;
        }
    }
    ctx->pc = 0x5FE67Cu;
    // 0x5fe67c: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5fe67cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5fe680: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5fe680u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5fe684: 0x2442f9c0  addiu       $v0, $v0, -0x640
    ctx->pc = 0x5fe684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965696));
    // 0x5fe688: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5fe688u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5fe68c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5fe68cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5fe690: 0x800008  jr          $a0
    ctx->pc = 0x5FE690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5FE698u: goto label_5fe698;
            case 0x5FE6A0u: goto label_5fe6a0;
            case 0x5FE6A8u: goto label_5fe6a8;
            case 0x5FE6B0u: goto label_5fe6b0;
            case 0x5FE6B8u: goto label_5fe6b8;
            case 0x5FE6C0u: goto label_5fe6c0;
            case 0x5FE6C4u: goto label_5fe6c4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5FE690u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5FE698u;
label_5fe698:
    // 0x5fe698: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5FE698u;
    {
        const bool branch_taken_0x5fe698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE698u;
        // 0x5fe69c: 0x240500d7  addiu       $a1, $zero, 0xD7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 215));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe698) {
            ctx->pc = 0x5FE6C4u;
            goto label_5fe6c4;
        }
    }
    ctx->pc = 0x5FE6A0u;
label_5fe6a0:
    // 0x5fe6a0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5FE6A0u;
    {
        const bool branch_taken_0x5fe6a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE6A0u;
        // 0x5fe6a4: 0x240500d5  addiu       $a1, $zero, 0xD5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 213));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe6a0) {
            ctx->pc = 0x5FE6C4u;
            goto label_5fe6c4;
        }
    }
    ctx->pc = 0x5FE6A8u;
label_5fe6a8:
    // 0x5fe6a8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5FE6A8u;
    {
        const bool branch_taken_0x5fe6a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE6A8u;
        // 0x5fe6ac: 0x240500d4  addiu       $a1, $zero, 0xD4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe6a8) {
            ctx->pc = 0x5FE6C4u;
            goto label_5fe6c4;
        }
    }
    ctx->pc = 0x5FE6B0u;
label_5fe6b0:
    // 0x5fe6b0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5FE6B0u;
    {
        const bool branch_taken_0x5fe6b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE6B0u;
        // 0x5fe6b4: 0x240500d9  addiu       $a1, $zero, 0xD9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 217));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe6b0) {
            ctx->pc = 0x5FE6C4u;
            goto label_5fe6c4;
        }
    }
    ctx->pc = 0x5FE6B8u;
label_5fe6b8:
    // 0x5fe6b8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5FE6B8u;
    {
        const bool branch_taken_0x5fe6b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE6B8u;
        // 0x5fe6bc: 0x240500d6  addiu       $a1, $zero, 0xD6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 214));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe6b8) {
            ctx->pc = 0x5FE6C4u;
            goto label_5fe6c4;
        }
    }
    ctx->pc = 0x5FE6C0u;
label_5fe6c0:
    // 0x5fe6c0: 0x240500d8  addiu       $a1, $zero, 0xD8
    ctx->pc = 0x5fe6c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
label_5fe6c4:
    // 0x5fe6c4: 0x3e00008  jr          $ra
    ctx->pc = 0x5FE6C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5FE6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE6C4u;
        // 0x5fe6c8: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5FE6C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5FE6CCu;
    // 0x5fe6cc: 0x0  nop
    ctx->pc = 0x5fe6ccu;
    // NOP
}
