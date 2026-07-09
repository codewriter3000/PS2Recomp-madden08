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

// Function: sub_004FAE80
// Address: 0x4fae80 - 0x4faed0
void sub_004FAE80_0x4fae80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004FAE80_0x4fae80");
#endif

    ctx->pc = 0x4fae80u;

    // 0x4fae80: 0x8c84031c  lw          $a0, 0x31C($a0)
    ctx->pc = 0x4fae80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 796)));
    // 0x4fae84: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x4fae84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4fae88: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x4fae88u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4fae8c: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x4FAE8Cu;
    {
        const bool branch_taken_0x4fae8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4FAE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FAE8Cu;
        // 0x4fae90: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fae8c) {
            ctx->pc = 0x4FAEC4u;
            goto label_4faec4;
        }
    }
    ctx->pc = 0x4FAE94u;
    // 0x4fae94: 0x90820002  lbu         $v0, 0x2($a0)
    ctx->pc = 0x4fae94u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x4fae98: 0x2444fffb  addiu       $a0, $v0, -0x5
    ctx->pc = 0x4fae98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967291));
    // 0x4fae9c: 0x2c83000e  sltiu       $v1, $a0, 0xE
    ctx->pc = 0x4fae9cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x4faea0: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x4FAEA0u;
    {
        const bool branch_taken_0x4faea0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FAEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FAEA0u;
        // 0x4faea4: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4faea0) {
            ctx->pc = 0x4FAEC4u;
            goto label_4faec4;
        }
    }
    ctx->pc = 0x4FAEA8u;
    // 0x4faea8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x4faea8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4faeac: 0x24421710  addiu       $v0, $v0, 0x1710
    ctx->pc = 0x4faeacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5904));
    // 0x4faeb0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4faeb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4faeb4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4faeb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4faeb8: 0x800008  jr          $a0
    ctx->pc = 0x4FAEB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4FAEC0u: goto label_4faec0;
            case 0x4FAEC4u: goto label_4faec4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FAEB8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4FAEC0u;
label_4faec0:
    // 0x4faec0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4faec0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4faec4:
    // 0x4faec4: 0x3e00008  jr          $ra
    ctx->pc = 0x4FAEC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FAEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FAEC4u;
        // 0x4faec8: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FAEC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FAECCu;
    // 0x4faecc: 0x0  nop
    ctx->pc = 0x4faeccu;
    // NOP
}
