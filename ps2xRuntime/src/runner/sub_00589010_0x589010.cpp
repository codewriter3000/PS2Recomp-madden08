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

// Function: sub_00589010
// Address: 0x589010 - 0x5890a8
void sub_00589010_0x589010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00589010_0x589010");
#endif

    ctx->pc = 0x589010u;

    // 0x589010: 0x2c820006  sltiu       $v0, $a0, 0x6
    ctx->pc = 0x589010u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x589014: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x589014u;
    {
        const bool branch_taken_0x589014 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x589018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589014u;
        // 0x589018: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589014) {
            ctx->pc = 0x589094u;
            goto label_589094;
        }
    }
    ctx->pc = 0x58901Cu;
    // 0x58901c: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x58901cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x589020: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x589020u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x589024: 0x244286f0  addiu       $v0, $v0, -0x7910
    ctx->pc = 0x589024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936304));
    // 0x589028: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x589028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x58902c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x58902cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x589030: 0x800008  jr          $a0
    ctx->pc = 0x589030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x589038u: goto label_589038;
            case 0x58904Cu: goto label_58904c;
            case 0x589080u: goto label_589080;
            case 0x589094u: goto label_589094;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x589030u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x589038u;
label_589038:
    // 0x589038: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x589038u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x58903c: 0x519c0  sll         $v1, $a1, 7
    ctx->pc = 0x58903cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 7));
    // 0x589040: 0x244230e0  addiu       $v0, $v0, 0x30E0
    ctx->pc = 0x589040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12512));
    // 0x589044: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x589044u;
    {
        const bool branch_taken_0x589044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x589048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589044u;
        // 0x589048: 0x623021  addu        $a2, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589044) {
            ctx->pc = 0x589094u;
            goto label_589094;
        }
    }
    ctx->pc = 0x58904Cu;
label_58904c:
    // 0x58904c: 0x2ca20008  sltiu       $v0, $a1, 0x8
    ctx->pc = 0x58904cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x589050: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x589050u;
    {
        const bool branch_taken_0x589050 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x589054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589050u;
        // 0x589054: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589050) {
            ctx->pc = 0x589070u;
            goto label_589070;
        }
    }
    ctx->pc = 0x589058u;
    // 0x589058: 0x24a3fff8  addiu       $v1, $a1, -0x8
    ctx->pc = 0x589058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967288));
    // 0x58905c: 0x244236e0  addiu       $v0, $v0, 0x36E0
    ctx->pc = 0x58905cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14048));
    // 0x589060: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x589060u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x589064: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x589064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x589068: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x589068u;
    {
        const bool branch_taken_0x589068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58906Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589068u;
        // 0x58906c: 0x8c660000  lw          $a2, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589068) {
            ctx->pc = 0x589094u;
            goto label_589094;
        }
    }
    ctx->pc = 0x589070u;
label_589070:
    // 0x589070: 0x521c0  sll         $a0, $a1, 7
    ctx->pc = 0x589070u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 7));
    // 0x589074: 0x8c4336e0  lw          $v1, 0x36E0($v0)
    ctx->pc = 0x589074u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 14048)));
    // 0x589078: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x589078u;
    {
        const bool branch_taken_0x589078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58907Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589078u;
        // 0x58907c: 0x643021  addu        $a2, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589078) {
            ctx->pc = 0x589094u;
            goto label_589094;
        }
    }
    ctx->pc = 0x589080u;
label_589080:
    // 0x589080: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x589080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x589084: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x589084u;
    {
        const bool branch_taken_0x589084 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x589088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589084u;
        // 0x589088: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589084) {
            ctx->pc = 0x589094u;
            goto label_589094;
        }
    }
    ctx->pc = 0x58908Cu;
    // 0x58908c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x58908cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x589090: 0x24462de0  addiu       $a2, $v0, 0x2DE0
    ctx->pc = 0x589090u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 11744));
label_589094:
    // 0x589094: 0x3e00008  jr          $ra
    ctx->pc = 0x589094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x589098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589094u;
        // 0x589098: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x589094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58909Cu;
    // 0x58909c: 0x0  nop
    ctx->pc = 0x58909cu;
    // NOP
    // 0x5890a0: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x5890a0u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x5890a4: 0x0  nop
    ctx->pc = 0x5890a4u;
    // NOP
}
