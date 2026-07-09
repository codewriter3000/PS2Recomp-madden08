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

// Function: FUN_0049cb88
// Address: 0x49cb88 - 0x49cbd0
void FUN_0049cb88_0x49cb88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0049cb88_0x49cb88");
#endif

    ctx->pc = 0x49cb88u;

    // 0x49cb88: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x49cb88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x49cb8c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x49cb8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49cb90: 0x90820029  lbu         $v0, 0x29($a0)
    ctx->pc = 0x49cb90u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 41)));
    // 0x49cb94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x49cb94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49cb98: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x49CB98u;
    {
        const bool branch_taken_0x49cb98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49CB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49CB98u;
        // 0x49cb9c: 0x90630003  lbu         $v1, 0x3($v1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49cb98) {
            ctx->pc = 0x49CBACu;
            goto label_49cbac;
        }
    }
    ctx->pc = 0x49CBA0u;
    // 0x49cba0: 0x38620003  xori        $v0, $v1, 0x3
    ctx->pc = 0x49cba0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)3);
    // 0x49cba4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x49CBA4u;
    {
        const bool branch_taken_0x49cba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49CBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49CBA4u;
        // 0x49cba8: 0x2c450001  sltiu       $a1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49cba4) {
            ctx->pc = 0x49CBC8u;
            goto label_49cbc8;
        }
    }
    ctx->pc = 0x49CBACu;
label_49cbac:
    // 0x49cbac: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x49cbacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x49cbb0: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x49CBB0u;
    {
        const bool branch_taken_0x49cbb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x49cbb0) {
            ctx->pc = 0x49CBC8u;
            goto label_49cbc8;
        }
    }
    ctx->pc = 0x49CBB8u;
    // 0x49cbb8: 0x8cc3031c  lw          $v1, 0x31C($a2)
    ctx->pc = 0x49cbb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 796)));
    // 0x49cbbc: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x49cbbcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x49cbc0: 0x3842000c  xori        $v0, $v0, 0xC
    ctx->pc = 0x49cbc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)12);
    // 0x49cbc4: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x49cbc4u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_49cbc8:
    // 0x49cbc8: 0x3e00008  jr          $ra
    ctx->pc = 0x49CBC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49CBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49CBC8u;
        // 0x49cbcc: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49CBC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49CBD0u;
}
