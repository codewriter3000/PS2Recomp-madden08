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

// Function: FUN_004ab728
// Address: 0x4ab728 - 0x4ab788
void FUN_004ab728_0x4ab728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ab728_0x4ab728");
#endif

    ctx->pc = 0x4ab728u;

    // 0x4ab728: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x4ab728u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x4ab72c: 0x24a3ffff  addiu       $v1, $a1, -0x1
    ctx->pc = 0x4ab72cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x4ab730: 0x2c620009  sltiu       $v0, $v1, 0x9
    ctx->pc = 0x4ab730u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x4ab734: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4AB734u;
    {
        const bool branch_taken_0x4ab734 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AB738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB734u;
        // 0x4ab738: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ab734) {
            ctx->pc = 0x4AB780u;
            goto label_4ab780;
        }
    }
    ctx->pc = 0x4AB73Cu;
    // 0x4ab73c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4ab73cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4ab740: 0x2442f9f0  addiu       $v0, $v0, -0x610
    ctx->pc = 0x4ab740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965744));
    // 0x4ab744: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4ab744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4ab748: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4ab748u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4ab74c: 0x800008  jr          $a0
    ctx->pc = 0x4AB74Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4AB754u: goto label_4ab754;
            case 0x4AB75Cu: goto label_4ab75c;
            case 0x4AB764u: goto label_4ab764;
            case 0x4AB76Cu: goto label_4ab76c;
            case 0x4AB774u: goto label_4ab774;
            case 0x4AB77Cu: goto label_4ab77c;
            case 0x4AB780u: goto label_4ab780;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AB74Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4AB754u;
label_4ab754:
    // 0x4ab754: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4AB754u;
    {
        const bool branch_taken_0x4ab754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AB758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB754u;
        // 0x4ab758: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ab754) {
            ctx->pc = 0x4AB780u;
            goto label_4ab780;
        }
    }
    ctx->pc = 0x4AB75Cu;
label_4ab75c:
    // 0x4ab75c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4AB75Cu;
    {
        const bool branch_taken_0x4ab75c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AB760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB75Cu;
        // 0x4ab760: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ab75c) {
            ctx->pc = 0x4AB780u;
            goto label_4ab780;
        }
    }
    ctx->pc = 0x4AB764u;
label_4ab764:
    // 0x4ab764: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4AB764u;
    {
        const bool branch_taken_0x4ab764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AB768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB764u;
        // 0x4ab768: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ab764) {
            ctx->pc = 0x4AB780u;
            goto label_4ab780;
        }
    }
    ctx->pc = 0x4AB76Cu;
label_4ab76c:
    // 0x4ab76c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4AB76Cu;
    {
        const bool branch_taken_0x4ab76c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AB770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB76Cu;
        // 0x4ab770: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ab76c) {
            ctx->pc = 0x4AB780u;
            goto label_4ab780;
        }
    }
    ctx->pc = 0x4AB774u;
label_4ab774:
    // 0x4ab774: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4AB774u;
    {
        const bool branch_taken_0x4ab774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AB778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB774u;
        // 0x4ab778: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ab774) {
            ctx->pc = 0x4AB780u;
            goto label_4ab780;
        }
    }
    ctx->pc = 0x4AB77Cu;
label_4ab77c:
    // 0x4ab77c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x4ab77cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_4ab780:
    // 0x4ab780: 0x3e00008  jr          $ra
    ctx->pc = 0x4AB780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AB784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB780u;
        // 0x4ab784: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AB780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AB788u;
}
