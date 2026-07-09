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

// Function: sub_006B8A78
// Address: 0x6b8a78 - 0x6b8af0
void sub_006B8A78_0x6b8a78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B8A78_0x6b8a78");
#endif

    switch (ctx->pc) {
        case 0x6b8ac0u: goto label_6b8ac0;
        case 0x6b8ad8u: goto label_6b8ad8;
        default: break;
    }

    ctx->pc = 0x6b8a78u;

    // 0x6b8a78: 0x24020238  addiu       $v0, $zero, 0x238
    ctx->pc = 0x6b8a78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 568));
    // 0x6b8a7c: 0x24030038  addiu       $v1, $zero, 0x38
    ctx->pc = 0x6b8a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x6b8a80: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x6b8a80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6b8a84: 0xa32818  mult        $a1, $a1, $v1
    ctx->pc = 0x6b8a84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x6b8a88: 0x8f86b908  lw          $a2, -0x46F8($gp)
    ctx->pc = 0x6b8a88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b8a8c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6b8a8cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6b8a90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b8a90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b8a94: 0xacc401b8  sw          $a0, 0x1B8($a2)
    ctx->pc = 0x6b8a94u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 440), GPR_U32(ctx, 4));
    // 0x6b8a98: 0x244201bc  addiu       $v0, $v0, 0x1BC
    ctx->pc = 0x6b8a98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 444));
    // 0x6b8a9c: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x6b8a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x6b8aa0: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x6b8aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x6b8aa4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x6b8aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x6b8aa8: 0x90430010  lbu         $v1, 0x10($v0)
    ctx->pc = 0x6b8aa8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x6b8aac: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6B8AACu;
    {
        const bool branch_taken_0x6b8aac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B8AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8AACu;
        // 0x6b8ab0: 0x24440010  addiu       $a0, $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b8aac) {
            ctx->pc = 0x6B8AC8u;
            goto label_6b8ac8;
        }
    }
    ctx->pc = 0x6B8AB4u;
    // 0x6b8ab4: 0x24c517f8  addiu       $a1, $a2, 0x17F8
    ctx->pc = 0x6b8ab4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 6136));
    // 0x6b8ab8: 0xc1698f0  jal         func_5A63C0
    ctx->pc = 0x6B8AB8u;
    SET_GPR_U32(ctx, 31, 0x6B8AC0u);
    ctx->pc = 0x6B8ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B8AB8u;
    // 0x6b8abc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A63C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A63C0u, 0x6B8AB8u, 0x6B8AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8AC0u;
label_6b8ac0:
    // 0x6b8ac0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6B8AC0u;
    {
        const bool branch_taken_0x6b8ac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B8AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8AC0u;
        // 0x6b8ac4: 0x8f83b908  lw          $v1, -0x46F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b8ac0) {
            ctx->pc = 0x6B8ADCu;
            goto label_6b8adc;
        }
    }
    ctx->pc = 0x6B8AC8u;
label_6b8ac8:
    // 0x6b8ac8: 0x24c417f8  addiu       $a0, $a2, 0x17F8
    ctx->pc = 0x6b8ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 6136));
    // 0x6b8acc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b8accu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b8ad0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6B8AD0u;
    SET_GPR_U32(ctx, 31, 0x6B8AD8u);
    ctx->pc = 0x6B8AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B8AD0u;
    // 0x6b8ad4: 0x240600fc  addiu       $a2, $zero, 0xFC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6B8AD0u, 0x6B8AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8AD8u;
label_6b8ad8:
    // 0x6b8ad8: 0x8f83b908  lw          $v1, -0x46F8($gp)
    ctx->pc = 0x6b8ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
label_6b8adc:
    // 0x6b8adc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b8adcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b8ae0: 0x8c6217f8  lw          $v0, 0x17F8($v1)
    ctx->pc = 0x6b8ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 6136)));
    // 0x6b8ae4: 0x3e00008  jr          $ra
    ctx->pc = 0x6B8AE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B8AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8AE4u;
        // 0x6b8ae8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B8AE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B8AECu;
    // 0x6b8aec: 0x0  nop
    ctx->pc = 0x6b8aecu;
    // NOP
}
