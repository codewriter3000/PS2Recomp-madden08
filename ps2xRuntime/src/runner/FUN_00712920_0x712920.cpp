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

// Function: FUN_00712920
// Address: 0x712920 - 0x712988
void FUN_00712920_0x712920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00712920_0x712920");
#endif

    ctx->pc = 0x712920u;

    // 0x712920: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x712920u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x712924: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x712924u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x712928: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x712928u;
    {
        const bool branch_taken_0x712928 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71292Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712928u;
        // 0x71292c: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x712928) {
            ctx->pc = 0x712980u;
            goto label_712980;
        }
    }
    ctx->pc = 0x712930u;
    // 0x712930: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x712930u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x712934: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x712934u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x712938: 0x244258c0  addiu       $v0, $v0, 0x58C0
    ctx->pc = 0x712938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22720));
    // 0x71293c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x71293cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x712940: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x712940u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x712944: 0x800008  jr          $a0
    ctx->pc = 0x712944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x71294Cu: goto label_71294c;
            case 0x712954u: goto label_712954;
            case 0x71295Cu: goto label_71295c;
            case 0x712964u: goto label_712964;
            case 0x71296Cu: goto label_71296c;
            case 0x712974u: goto label_712974;
            case 0x71297Cu: goto label_71297c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x712944u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x71294Cu;
label_71294c:
    // 0x71294c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x71294Cu;
    {
        const bool branch_taken_0x71294c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x712950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71294Cu;
        // 0x712950: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71294c) {
            ctx->pc = 0x712980u;
            goto label_712980;
        }
    }
    ctx->pc = 0x712954u;
label_712954:
    // 0x712954: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x712954u;
    {
        const bool branch_taken_0x712954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x712958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712954u;
        // 0x712958: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x712954) {
            ctx->pc = 0x712980u;
            goto label_712980;
        }
    }
    ctx->pc = 0x71295Cu;
label_71295c:
    // 0x71295c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x71295Cu;
    {
        const bool branch_taken_0x71295c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x712960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71295Cu;
        // 0x712960: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71295c) {
            ctx->pc = 0x712980u;
            goto label_712980;
        }
    }
    ctx->pc = 0x712964u;
label_712964:
    // 0x712964: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x712964u;
    {
        const bool branch_taken_0x712964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x712968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712964u;
        // 0x712968: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x712964) {
            ctx->pc = 0x712980u;
            goto label_712980;
        }
    }
    ctx->pc = 0x71296Cu;
label_71296c:
    // 0x71296c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x71296Cu;
    {
        const bool branch_taken_0x71296c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x712970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71296Cu;
        // 0x712970: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71296c) {
            ctx->pc = 0x712980u;
            goto label_712980;
        }
    }
    ctx->pc = 0x712974u;
label_712974:
    // 0x712974: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x712974u;
    {
        const bool branch_taken_0x712974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x712978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712974u;
        // 0x712978: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x712974) {
            ctx->pc = 0x712980u;
            goto label_712980;
        }
    }
    ctx->pc = 0x71297Cu;
label_71297c:
    // 0x71297c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x71297cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_712980:
    // 0x712980: 0x3e00008  jr          $ra
    ctx->pc = 0x712980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x712984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712980u;
        // 0x712984: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x712980u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x712988u;
}
