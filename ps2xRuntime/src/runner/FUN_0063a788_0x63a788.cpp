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

// Function: FUN_0063a788
// Address: 0x63a788 - 0x63a818
void FUN_0063a788_0x63a788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0063a788_0x63a788");
#endif

    ctx->pc = 0x63a788u;

    // 0x63a788: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x63a788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63a78c: 0x10820012  beq         $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x63A78Cu;
    {
        const bool branch_taken_0x63a78c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x63A790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A78Cu;
        // 0x63a790: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a78c) {
            ctx->pc = 0x63A7D8u;
            goto label_63a7d8;
        }
    }
    ctx->pc = 0x63A794u;
    // 0x63a794: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x63a794u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x63a798: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x63A798u;
    {
        const bool branch_taken_0x63a798 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63A79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A798u;
        // 0x63a79c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a798) {
            ctx->pc = 0x63A7B0u;
            goto label_63a7b0;
        }
    }
    ctx->pc = 0x63A7A0u;
    // 0x63a7a0: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x63A7A0u;
    {
        const bool branch_taken_0x63a7a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x63A7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A7A0u;
        // 0x63a7a4: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a7a0) {
            ctx->pc = 0x63A7C0u;
            goto label_63a7c0;
        }
    }
    ctx->pc = 0x63A7A8u;
    // 0x63a7a8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x63A7A8u;
    {
        const bool branch_taken_0x63a7a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x63a7a8) {
            ctx->pc = 0x63A810u;
            goto label_63a810;
        }
    }
    ctx->pc = 0x63A7B0u;
label_63a7b0:
    // 0x63a7b0: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x63A7B0u;
    {
        const bool branch_taken_0x63a7b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x63A7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A7B0u;
        // 0x63a7b4: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a7b0) {
            ctx->pc = 0x63A7F0u;
            goto label_63a7f0;
        }
    }
    ctx->pc = 0x63A7B8u;
    // 0x63a7b8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x63A7B8u;
    {
        const bool branch_taken_0x63a7b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x63a7b8) {
            ctx->pc = 0x63A810u;
            goto label_63a810;
        }
    }
    ctx->pc = 0x63A7C0u;
label_63a7c0:
    // 0x63a7c0: 0x2ca2001a  sltiu       $v0, $a1, 0x1A
    ctx->pc = 0x63a7c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x63a7c4: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x63A7C4u;
    {
        const bool branch_taken_0x63a7c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63A7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A7C4u;
        // 0x63a7c8: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a7c4) {
            ctx->pc = 0x63A80Cu;
            goto label_63a80c;
        }
    }
    ctx->pc = 0x63A7CCu;
    // 0x63a7cc: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x63a7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x63a7d0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x63A7D0u;
    {
        const bool branch_taken_0x63a7d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63A7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A7D0u;
        // 0x63a7d4: 0x24429a88  addiu       $v0, $v0, -0x6578 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941320));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a7d0) {
            ctx->pc = 0x63A804u;
            goto label_63a804;
        }
    }
    ctx->pc = 0x63A7D8u;
label_63a7d8:
    // 0x63a7d8: 0x2ca20011  sltiu       $v0, $a1, 0x11
    ctx->pc = 0x63a7d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x63a7dc: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x63A7DCu;
    {
        const bool branch_taken_0x63a7dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63A7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A7DCu;
        // 0x63a7e0: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a7dc) {
            ctx->pc = 0x63A80Cu;
            goto label_63a80c;
        }
    }
    ctx->pc = 0x63A7E4u;
    // 0x63a7e4: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x63a7e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x63a7e8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x63A7E8u;
    {
        const bool branch_taken_0x63a7e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63A7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A7E8u;
        // 0x63a7ec: 0x24429af0  addiu       $v0, $v0, -0x6510 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941424));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a7e8) {
            ctx->pc = 0x63A804u;
            goto label_63a804;
        }
    }
    ctx->pc = 0x63A7F0u;
label_63a7f0:
    // 0x63a7f0: 0x2ca2000a  sltiu       $v0, $a1, 0xA
    ctx->pc = 0x63a7f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x63a7f4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x63A7F4u;
    {
        const bool branch_taken_0x63a7f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63A7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A7F4u;
        // 0x63a7f8: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a7f4) {
            ctx->pc = 0x63A80Cu;
            goto label_63a80c;
        }
    }
    ctx->pc = 0x63A7FCu;
    // 0x63a7fc: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x63a7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x63a800: 0x24429b38  addiu       $v0, $v0, -0x64C8
    ctx->pc = 0x63a800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941496));
label_63a804:
    // 0x63a804: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x63a804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x63a808: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x63a808u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_63a80c:
    // 0x63a80c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x63a80cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_63a810:
    // 0x63a810: 0x3e00008  jr          $ra
    ctx->pc = 0x63A810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63A810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63A818u;
}
