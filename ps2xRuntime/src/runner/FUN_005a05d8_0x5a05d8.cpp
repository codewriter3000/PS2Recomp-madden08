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

// Function: FUN_005a05d8
// Address: 0x5a05d8 - 0x5a0640
void FUN_005a05d8_0x5a05d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a05d8_0x5a05d8");
#endif

    switch (ctx->pc) {
        case 0x5a0618u: goto label_5a0618;
        default: break;
    }

    ctx->pc = 0x5a05d8u;

    // 0x5a05d8: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x5a05d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5a05dc: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x5a05dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5a05e0: 0xa21818  mult        $v1, $a1, $v0
    ctx->pc = 0x5a05e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5a05e4: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x5a05e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a05e8: 0x671021  addu        $v0, $v1, $a3
    ctx->pc = 0x5a05e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x5a05ec: 0x904300a8  lbu         $v1, 0xA8($v0)
    ctx->pc = 0x5a05ecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 168)));
    // 0x5a05f0: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x5a05f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5a05f4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5A05F4u;
    {
        const bool branch_taken_0x5a05f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A05F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A05F4u;
        // 0x5a05f8: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a05f4) {
            ctx->pc = 0x5A0604u;
            goto label_5a0604;
        }
    }
    ctx->pc = 0x5A05FCu;
    // 0x5a05fc: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x5a05fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x5a0600: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x5a0600u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5a0604:
    // 0x5a0604: 0x90e200a8  lbu         $v0, 0xA8($a3)
    ctx->pc = 0x5a0604u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 168)));
    // 0x5a0608: 0x1045000b  beq         $v0, $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x5A0608u;
    {
        const bool branch_taken_0x5a0608 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x5A060Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A0608u;
        // 0x5a060c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a0608) {
            ctx->pc = 0x5A0638u;
            goto label_5a0638;
        }
    }
    ctx->pc = 0x5A0610u;
    // 0x5a0610: 0x2406002c  addiu       $a2, $zero, 0x2C
    ctx->pc = 0x5a0610u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5a0614: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x5a0614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_5a0618:
    // 0x5a0618: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x5a0618u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5a061c: 0x2c83000b  sltiu       $v1, $a0, 0xB
    ctx->pc = 0x5a061cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5a0620: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5A0620u;
    {
        const bool branch_taken_0x5a0620 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A0624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A0620u;
        // 0x5a0624: 0x861818  mult        $v1, $a0, $a2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a0620) {
            ctx->pc = 0x5A0638u;
            goto label_5a0638;
        }
    }
    ctx->pc = 0x5A0628u;
    // 0x5a0628: 0x671021  addu        $v0, $v1, $a3
    ctx->pc = 0x5a0628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x5a062c: 0x904200a8  lbu         $v0, 0xA8($v0)
    ctx->pc = 0x5a062cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 168)));
    // 0x5a0630: 0x1445fff9  bne         $v0, $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x5A0630u;
    {
        const bool branch_taken_0x5a0630 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x5A0634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A0630u;
        // 0x5a0634: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a0630) {
            ctx->pc = 0x5A0618u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a0618;
        }
    }
    ctx->pc = 0x5A0638u;
label_5a0638:
    // 0x5a0638: 0x3e00008  jr          $ra
    ctx->pc = 0x5A0638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A063Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A0638u;
        // 0x5a063c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A0638u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A0640u;
}
