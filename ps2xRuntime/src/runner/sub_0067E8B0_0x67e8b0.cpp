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

// Function: sub_0067E8B0
// Address: 0x67e8b0 - 0x67e928
void sub_0067E8B0_0x67e8b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067E8B0_0x67e8b0");
#endif

    ctx->pc = 0x67e8b0u;

    // 0x67e8b0: 0x8f83a61c  lw          $v1, -0x59E4($gp)
    ctx->pc = 0x67e8b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67e8b4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x67e8b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x67e8b8: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x67e8b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67e8bc: 0x80630032  lb          $v1, 0x32($v1)
    ctx->pc = 0x67e8bcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 50)));
    // 0x67e8c0: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x67e8c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x67e8c4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x67E8C4u;
    {
        const bool branch_taken_0x67e8c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67E8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E8C4u;
        // 0x67e8c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e8c4) {
            ctx->pc = 0x67E8DCu;
            goto label_67e8dc;
        }
    }
    ctx->pc = 0x67E8CCu;
    // 0x67e8cc: 0x5c600004  bgtzl       $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x67E8CCu;
    {
        const bool branch_taken_0x67e8cc = (GPR_S32(ctx, 3) > 0);
        if (branch_taken_0x67e8cc) {
            ctx->pc = 0x67E8D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67E8CCu;
            // 0x67e8d0: 0x80c20033  lb          $v0, 0x33($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 51)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67E8E0u;
            goto label_67e8e0;
        }
    }
    ctx->pc = 0x67E8D4u;
    // 0x67e8d4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x67E8D4u;
    {
        const bool branch_taken_0x67e8d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67E8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E8D4u;
        // 0x67e8d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e8d4) {
            ctx->pc = 0x67E8ECu;
            goto label_67e8ec;
        }
    }
    ctx->pc = 0x67E8DCu;
label_67e8dc:
    // 0x67e8dc: 0x38620003  xori        $v0, $v1, 0x3
    ctx->pc = 0x67e8dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)3);
label_67e8e0:
    // 0x67e8e0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x67e8e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x67e8e4: 0x2280b  movn        $a1, $zero, $v0
    ctx->pc = 0x67e8e4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    // 0x67e8e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x67e8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_67e8ec:
    // 0x67e8ec: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x67E8ECu;
    {
        const bool branch_taken_0x67e8ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x67E8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E8ECu;
        // 0x67e8f0: 0x80c30031  lb          $v1, 0x31($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 49)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e8ec) {
            ctx->pc = 0x67E908u;
            goto label_67e908;
        }
    }
    ctx->pc = 0x67E8F4u;
    // 0x67e8f4: 0x80c20030  lb          $v0, 0x30($a2)
    ctx->pc = 0x67e8f4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 48)));
    // 0x67e8f8: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x67E8F8u;
    {
        const bool branch_taken_0x67e8f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x67E8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E8F8u;
        // 0x67e8fc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e8f8) {
            ctx->pc = 0x67E91Cu;
            goto label_67e91c;
        }
    }
    ctx->pc = 0x67E900u;
    // 0x67e900: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x67E900u;
    {
        const bool branch_taken_0x67e900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67E904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E900u;
        // 0x67e904: 0x5100b  movn        $v0, $zero, $a1 (Delay Slot)
        if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e900) {
            ctx->pc = 0x67E918u;
            goto label_67e918;
        }
    }
    ctx->pc = 0x67E908u;
label_67e908:
    // 0x67e908: 0x80c20030  lb          $v0, 0x30($a2)
    ctx->pc = 0x67e908u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 48)));
    // 0x67e90c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x67E90Cu;
    {
        const bool branch_taken_0x67e90c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x67E910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E90Cu;
        // 0x67e910: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e90c) {
            ctx->pc = 0x67E91Cu;
            goto label_67e91c;
        }
    }
    ctx->pc = 0x67E914u;
    // 0x67e914: 0x5100b  movn        $v0, $zero, $a1
    ctx->pc = 0x67e914u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_67e918:
    // 0x67e918: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x67e918u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_67e91c:
    // 0x67e91c: 0x3e00008  jr          $ra
    ctx->pc = 0x67E91Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67E920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E91Cu;
        // 0x67e920: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67E91Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67E924u;
    // 0x67e924: 0x0  nop
    ctx->pc = 0x67e924u;
    // NOP
}
