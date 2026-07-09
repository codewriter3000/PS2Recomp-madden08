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

// Function: FUN_0046f690
// Address: 0x46f690 - 0x46f718
void FUN_0046f690_0x46f690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046f690_0x46f690");
#endif

    switch (ctx->pc) {
        case 0x46f70cu: goto label_46f70c;
        default: break;
    }

    ctx->pc = 0x46f690u;

    // 0x46f690: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x46f690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x46f694: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x46f694u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46f698: 0x2c820005  sltiu       $v0, $a0, 0x5
    ctx->pc = 0x46f698u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x46f69c: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x46F69Cu;
    {
        const bool branch_taken_0x46f69c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46F6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F69Cu;
        // 0x46f6a0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46f69c) {
            ctx->pc = 0x46F6FCu;
            goto label_46f6fc;
        }
    }
    ctx->pc = 0x46F6A4u;
    // 0x46f6a4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x46f6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x46f6a8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x46f6a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x46f6ac: 0x24425460  addiu       $v0, $v0, 0x5460
    ctx->pc = 0x46f6acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21600));
    // 0x46f6b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x46f6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x46f6b4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x46f6b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x46f6b8: 0x800008  jr          $a0
    ctx->pc = 0x46F6B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x46F6C0u: goto label_46f6c0;
            case 0x46F6CCu: goto label_46f6cc;
            case 0x46F6D8u: goto label_46f6d8;
            case 0x46F6E4u: goto label_46f6e4;
            case 0x46F6F0u: goto label_46f6f0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46F6B8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x46F6C0u;
label_46f6c0:
    // 0x46f6c0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x46f6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x46f6c4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x46F6C4u;
    {
        const bool branch_taken_0x46f6c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46F6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F6C4u;
        // 0x46f6c8: 0x24455a00  addiu       $a1, $v0, 0x5A00 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 23040));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46f6c4) {
            ctx->pc = 0x46F704u;
            goto label_46f704;
        }
    }
    ctx->pc = 0x46F6CCu;
label_46f6cc:
    // 0x46f6cc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x46f6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x46f6d0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x46F6D0u;
    {
        const bool branch_taken_0x46f6d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46F6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F6D0u;
        // 0x46f6d4: 0x24455438  addiu       $a1, $v0, 0x5438 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 21560));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46f6d0) {
            ctx->pc = 0x46F704u;
            goto label_46f704;
        }
    }
    ctx->pc = 0x46F6D8u;
label_46f6d8:
    // 0x46f6d8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x46f6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x46f6dc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x46F6DCu;
    {
        const bool branch_taken_0x46f6dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46F6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F6DCu;
        // 0x46f6e0: 0x24455a08  addiu       $a1, $v0, 0x5A08 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 23048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46f6dc) {
            ctx->pc = 0x46F704u;
            goto label_46f704;
        }
    }
    ctx->pc = 0x46F6E4u;
label_46f6e4:
    // 0x46f6e4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x46f6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x46f6e8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x46F6E8u;
    {
        const bool branch_taken_0x46f6e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46F6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F6E8u;
        // 0x46f6ec: 0x24455a10  addiu       $a1, $v0, 0x5A10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 23056));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46f6e8) {
            ctx->pc = 0x46F704u;
            goto label_46f704;
        }
    }
    ctx->pc = 0x46F6F0u;
label_46f6f0:
    // 0x46f6f0: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x46f6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x46f6f4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x46F6F4u;
    {
        const bool branch_taken_0x46f6f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46F6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F6F4u;
        // 0x46f6f8: 0x24455448  addiu       $a1, $v0, 0x5448 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 21576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46f6f4) {
            ctx->pc = 0x46F704u;
            goto label_46f704;
        }
    }
    ctx->pc = 0x46F6FCu;
label_46f6fc:
    // 0x46f6fc: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x46f6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x46f700: 0x24455a18  addiu       $a1, $v0, 0x5A18
    ctx->pc = 0x46f700u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 23064));
label_46f704:
    // 0x46f704: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x46F704u;
    SET_GPR_U32(ctx, 31, 0x46F70Cu);
    ctx->pc = 0x46F708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46F704u;
    // 0x46f708: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x46F704u, 0x46F70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46F70Cu;
label_46f70c:
    // 0x46f70c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46f70cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46f710: 0x3e00008  jr          $ra
    ctx->pc = 0x46F710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46F714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F710u;
        // 0x46f714: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46F710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46F718u;
}
