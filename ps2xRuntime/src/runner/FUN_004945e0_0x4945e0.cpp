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

// Function: FUN_004945e0
// Address: 0x4945e0 - 0x494640
void FUN_004945e0_0x4945e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004945e0_0x4945e0");
#endif

    ctx->pc = 0x4945e0u;

    // 0x4945e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4945e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4945e4: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4945E4u;
    {
        const bool branch_taken_0x4945e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4945E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4945E4u;
        // 0x4945e8: 0x24030274  addiu       $v1, $zero, 0x274 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 628));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4945e4) {
            ctx->pc = 0x494618u;
            goto label_494618;
        }
    }
    ctx->pc = 0x4945ECu;
    // 0x4945ec: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4945ECu;
    {
        const bool branch_taken_0x4945ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4945F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4945ECu;
        // 0x4945f0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4945ec) {
            ctx->pc = 0x49460Cu;
            goto label_49460c;
        }
    }
    ctx->pc = 0x4945F4u;
    // 0x4945f4: 0x1082000a  beq         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4945F4u;
    {
        const bool branch_taken_0x4945f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4945F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4945F4u;
        // 0x4945f8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4945f4) {
            ctx->pc = 0x494620u;
            goto label_494620;
        }
    }
    ctx->pc = 0x4945FCu;
    // 0x4945fc: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4945FCu;
    {
        const bool branch_taken_0x4945fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x494600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4945FCu;
        // 0x494600: 0x24030277  addiu       $v1, $zero, 0x277 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 631));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4945fc) {
            ctx->pc = 0x49462Cu;
            goto label_49462c;
        }
    }
    ctx->pc = 0x494604u;
    // 0x494604: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x494604u;
    {
        const bool branch_taken_0x494604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x494608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494604u;
        // 0x494608: 0x240202da  addiu       $v0, $zero, 0x2DA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 730));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494604) {
            ctx->pc = 0x494634u;
            goto label_494634;
        }
    }
    ctx->pc = 0x49460Cu;
label_49460c:
    // 0x49460c: 0x24030273  addiu       $v1, $zero, 0x273
    ctx->pc = 0x49460cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 627));
    // 0x494610: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x494610u;
    {
        const bool branch_taken_0x494610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x494614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494610u;
        // 0x494614: 0x240202d6  addiu       $v0, $zero, 0x2D6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 726));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494610) {
            ctx->pc = 0x494634u;
            goto label_494634;
        }
    }
    ctx->pc = 0x494618u;
label_494618:
    // 0x494618: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x494618u;
    {
        const bool branch_taken_0x494618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49461Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494618u;
        // 0x49461c: 0x240202d7  addiu       $v0, $zero, 0x2D7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 727));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494618) {
            ctx->pc = 0x494634u;
            goto label_494634;
        }
    }
    ctx->pc = 0x494620u;
label_494620:
    // 0x494620: 0x24030275  addiu       $v1, $zero, 0x275
    ctx->pc = 0x494620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 629));
    // 0x494624: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x494624u;
    {
        const bool branch_taken_0x494624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x494628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494624u;
        // 0x494628: 0x240202d8  addiu       $v0, $zero, 0x2D8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 728));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494624) {
            ctx->pc = 0x494634u;
            goto label_494634;
        }
    }
    ctx->pc = 0x49462Cu;
label_49462c:
    // 0x49462c: 0x24030276  addiu       $v1, $zero, 0x276
    ctx->pc = 0x49462cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 630));
    // 0x494630: 0x240202d9  addiu       $v0, $zero, 0x2D9
    ctx->pc = 0x494630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 729));
label_494634:
    // 0x494634: 0xaca20030  sw          $v0, 0x30($a1)
    ctx->pc = 0x494634u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 48), GPR_U32(ctx, 2));
    // 0x494638: 0x3e00008  jr          $ra
    ctx->pc = 0x494638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49463Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494638u;
        // 0x49463c: 0xaca30024  sw          $v1, 0x24($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x494638u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x494640u;
}
