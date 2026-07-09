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

// Function: FUN_001fc888
// Address: 0x1fc888 - 0x1fc918
void FUN_001fc888_0x1fc888(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001fc888_0x1fc888");
#endif

    ctx->pc = 0x1fc888u;

    // 0x1fc888: 0x2483fff9  addiu       $v1, $a0, -0x7
    ctx->pc = 0x1fc888u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967289));
    // 0x1fc88c: 0x2c62000c  sltiu       $v0, $v1, 0xC
    ctx->pc = 0x1fc88cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x1fc890: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1FC890u;
    {
        const bool branch_taken_0x1fc890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC890u;
        // 0x1fc894: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc890) {
            ctx->pc = 0x1FC910u;
            goto label_1fc910;
        }
    }
    ctx->pc = 0x1FC898u;
    // 0x1fc898: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1fc898u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x1fc89c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1fc89cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1fc8a0: 0x244235c0  addiu       $v0, $v0, 0x35C0
    ctx->pc = 0x1fc8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13760));
    // 0x1fc8a4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1fc8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1fc8a8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1fc8a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1fc8ac: 0x800008  jr          $a0
    ctx->pc = 0x1FC8ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1FC8B4u: goto label_1fc8b4;
            case 0x1FC8BCu: goto label_1fc8bc;
            case 0x1FC8C4u: goto label_1fc8c4;
            case 0x1FC8CCu: goto label_1fc8cc;
            case 0x1FC8D4u: goto label_1fc8d4;
            case 0x1FC8DCu: goto label_1fc8dc;
            case 0x1FC8E4u: goto label_1fc8e4;
            case 0x1FC8ECu: goto label_1fc8ec;
            case 0x1FC8F4u: goto label_1fc8f4;
            case 0x1FC8FCu: goto label_1fc8fc;
            case 0x1FC904u: goto label_1fc904;
            case 0x1FC90Cu: goto label_1fc90c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FC8ACu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1FC8B4u;
label_1fc8b4:
    // 0x1fc8b4: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1FC8B4u;
    {
        const bool branch_taken_0x1fc8b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC8B4u;
        // 0x1fc8b8: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc8b4) {
            ctx->pc = 0x1FC910u;
            goto label_1fc910;
        }
    }
    ctx->pc = 0x1FC8BCu;
label_1fc8bc:
    // 0x1fc8bc: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1FC8BCu;
    {
        const bool branch_taken_0x1fc8bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC8BCu;
        // 0x1fc8c0: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc8bc) {
            ctx->pc = 0x1FC910u;
            goto label_1fc910;
        }
    }
    ctx->pc = 0x1FC8C4u;
label_1fc8c4:
    // 0x1fc8c4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1FC8C4u;
    {
        const bool branch_taken_0x1fc8c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC8C4u;
        // 0x1fc8c8: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc8c4) {
            ctx->pc = 0x1FC910u;
            goto label_1fc910;
        }
    }
    ctx->pc = 0x1FC8CCu;
label_1fc8cc:
    // 0x1fc8cc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1FC8CCu;
    {
        const bool branch_taken_0x1fc8cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC8CCu;
        // 0x1fc8d0: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc8cc) {
            ctx->pc = 0x1FC910u;
            goto label_1fc910;
        }
    }
    ctx->pc = 0x1FC8D4u;
label_1fc8d4:
    // 0x1fc8d4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1FC8D4u;
    {
        const bool branch_taken_0x1fc8d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC8D4u;
        // 0x1fc8d8: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc8d4) {
            ctx->pc = 0x1FC910u;
            goto label_1fc910;
        }
    }
    ctx->pc = 0x1FC8DCu;
label_1fc8dc:
    // 0x1fc8dc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1FC8DCu;
    {
        const bool branch_taken_0x1fc8dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC8DCu;
        // 0x1fc8e0: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc8dc) {
            ctx->pc = 0x1FC910u;
            goto label_1fc910;
        }
    }
    ctx->pc = 0x1FC8E4u;
label_1fc8e4:
    // 0x1fc8e4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1FC8E4u;
    {
        const bool branch_taken_0x1fc8e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC8E4u;
        // 0x1fc8e8: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc8e4) {
            ctx->pc = 0x1FC910u;
            goto label_1fc910;
        }
    }
    ctx->pc = 0x1FC8ECu;
label_1fc8ec:
    // 0x1fc8ec: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1FC8ECu;
    {
        const bool branch_taken_0x1fc8ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC8ECu;
        // 0x1fc8f0: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc8ec) {
            ctx->pc = 0x1FC910u;
            goto label_1fc910;
        }
    }
    ctx->pc = 0x1FC8F4u;
label_1fc8f4:
    // 0x1fc8f4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1FC8F4u;
    {
        const bool branch_taken_0x1fc8f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC8F4u;
        // 0x1fc8f8: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc8f4) {
            ctx->pc = 0x1FC910u;
            goto label_1fc910;
        }
    }
    ctx->pc = 0x1FC8FCu;
label_1fc8fc:
    // 0x1fc8fc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1FC8FCu;
    {
        const bool branch_taken_0x1fc8fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC8FCu;
        // 0x1fc900: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc8fc) {
            ctx->pc = 0x1FC910u;
            goto label_1fc910;
        }
    }
    ctx->pc = 0x1FC904u;
label_1fc904:
    // 0x1fc904: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1FC904u;
    {
        const bool branch_taken_0x1fc904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC904u;
        // 0x1fc908: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc904) {
            ctx->pc = 0x1FC910u;
            goto label_1fc910;
        }
    }
    ctx->pc = 0x1FC90Cu;
label_1fc90c:
    // 0x1fc90c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1fc90cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1fc910:
    // 0x1fc910: 0x3e00008  jr          $ra
    ctx->pc = 0x1FC910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FC914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC910u;
        // 0x1fc914: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FC910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FC918u;
}
