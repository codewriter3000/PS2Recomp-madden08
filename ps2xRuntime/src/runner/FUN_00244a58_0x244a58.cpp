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

// Function: FUN_00244a58
// Address: 0x244a58 - 0x244aa0
void FUN_00244a58_0x244a58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00244a58_0x244a58");
#endif

    switch (ctx->pc) {
        case 0x244a68u: goto label_244a68;
        case 0x244a90u: goto label_244a90;
        default: break;
    }

    ctx->pc = 0x244a58u;

    // 0x244a58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x244a58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x244a5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x244a5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x244a60: 0xc0913c2  jal         func_244F08
    ctx->pc = 0x244A60u;
    SET_GPR_U32(ctx, 31, 0x244A68u);
    ctx->pc = 0x244F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244F08u, 0x244A60u, 0x244A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244A68u;
label_244a68:
    // 0x244a68: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x244a68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x244a6c: 0x9384e285  lbu         $a0, -0x1D7B($gp)
    ctx->pc = 0x244a6cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294959749)));
    // 0x244a70: 0xaf82e288  sw          $v0, -0x1D78($gp)
    ctx->pc = 0x244a70u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959752), GPR_U32(ctx, 2));
    // 0x244a74: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x244a74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x244a78: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x244A78u;
    {
        const bool branch_taken_0x244a78 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x244A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244A78u;
        // 0x244a7c: 0xa780e286  sh          $zero, -0x1D7A($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294959750), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244a78) {
            ctx->pc = 0x244A94u;
            goto label_244a94;
        }
    }
    ctx->pc = 0x244A80u;
    // 0x244a80: 0x3c054c4c  lui         $a1, 0x4C4C
    ctx->pc = 0x244a80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
    // 0x244a84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x244a84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244a88: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x244A88u;
    SET_GPR_U32(ctx, 31, 0x244A90u);
    ctx->pc = 0x244A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244A88u;
    // 0x244a8c: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x244A88u, 0x244A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244A90u;
label_244a90:
    // 0x244a90: 0xa380e285  sb          $zero, -0x1D7B($gp)
    ctx->pc = 0x244a90u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294959749), (uint8_t)GPR_U32(ctx, 0));
label_244a94:
    // 0x244a94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x244a94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x244a98: 0x3e00008  jr          $ra
    ctx->pc = 0x244A98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244A98u;
        // 0x244a9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244A98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244AA0u;
}
