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

// Function: sub_00653A48
// Address: 0x653a48 - 0x653aa0
void sub_00653A48_0x653a48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00653A48_0x653a48");
#endif

    switch (ctx->pc) {
        case 0x653a60u: goto label_653a60;
        default: break;
    }

    ctx->pc = 0x653a48u;

    // 0x653a48: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x653a48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x653a4c: 0x2443a0b8  addiu       $v1, $v0, -0x5F48
    ctx->pc = 0x653a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942904));
    // 0x653a50: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x653A50u;
    {
        const bool branch_taken_0x653a50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x653A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653A50u;
        // 0x653a54: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x653a50) {
            ctx->pc = 0x653A8Cu;
            goto label_653a8c;
        }
    }
    ctx->pc = 0x653A58u;
    // 0x653a58: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x653a58u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x653a5c: 0x0  nop
    ctx->pc = 0x653a5cu;
    // NOP
label_653a60:
    // 0x653a60: 0x54440003  bnel        $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x653A60u;
    {
        const bool branch_taken_0x653a60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x653a60) {
            ctx->pc = 0x653A64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x653A60u;
            // 0x653a64: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x653A70u;
            goto label_653a70;
        }
    }
    ctx->pc = 0x653A68u;
    // 0x653a68: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x653a68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x653a6c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x653a6cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_653a70:
    // 0x653a70: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x653A70u;
    {
        const bool branch_taken_0x653a70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x653a70) {
            ctx->pc = 0x653A8Cu;
            goto label_653a8c;
        }
    }
    ctx->pc = 0x653A78u;
    // 0x653a78: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x653a78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x653a7c: 0x38420028  xori        $v0, $v0, 0x28
    ctx->pc = 0x653a7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)40);
    // 0x653a80: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x653a80u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x653a84: 0x5460fff6  bnel        $v1, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x653A84u;
    {
        const bool branch_taken_0x653a84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x653a84) {
            ctx->pc = 0x653A88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x653A84u;
            // 0x653a88: 0x90620000  lbu         $v0, 0x0($v1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x653A60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_653a60;
        }
    }
    ctx->pc = 0x653A8Cu;
label_653a8c:
    // 0x653a8c: 0x3e00008  jr          $ra
    ctx->pc = 0x653A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x653A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653A8Cu;
        // 0x653a90: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x653A8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x653A94u;
    // 0x653a94: 0x0  nop
    ctx->pc = 0x653a94u;
    // NOP
    // 0x653a98: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x653a98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653a9c: 0x0  nop
    ctx->pc = 0x653a9cu;
    // NOP
}
