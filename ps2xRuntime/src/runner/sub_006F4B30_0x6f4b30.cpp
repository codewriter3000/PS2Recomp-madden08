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

// Function: sub_006F4B30
// Address: 0x6f4b30 - 0x6f4b90
void sub_006F4B30_0x6f4b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F4B30_0x6f4b30");
#endif

    switch (ctx->pc) {
        case 0x6f4b58u: goto label_6f4b58;
        case 0x6f4b68u: goto label_6f4b68;
        default: break;
    }

    ctx->pc = 0x6f4b30u;

    // 0x6f4b30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6f4b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6f4b34: 0x9382c739  lbu         $v0, -0x38C7($gp)
    ctx->pc = 0x6f4b34u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952761)));
    // 0x6f4b38: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6f4b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6f4b3c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6f4b3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6f4b40: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6F4B40u;
    {
        const bool branch_taken_0x6f4b40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F4B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4B40u;
        // 0x6f4b44: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f4b40) {
            ctx->pc = 0x6F4B78u;
            goto label_6f4b78;
        }
    }
    ctx->pc = 0x6F4B48u;
    // 0x6f4b48: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6f4b48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6f4b4c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6f4b4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f4b50: 0x24517b98  addiu       $s1, $v0, 0x7B98
    ctx->pc = 0x6f4b50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 31640));
    // 0x6f4b54: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x6f4b54u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x937B98u));
label_6f4b58:
    // 0x6f4b58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6f4b58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f4b5c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6f4b5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6f4b60: 0xc1bd1da  jal         func_6F4768
    ctx->pc = 0x6F4B60u;
    SET_GPR_U32(ctx, 31, 0x6F4B68u);
    ctx->pc = 0x6F4B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F4B60u;
    // 0x6f4b64: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4768u, 0x6F4B60u, 0x6F4B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F4B68u;
label_6f4b68:
    // 0x6f4b68: 0x2e0300c4  sltiu       $v1, $s0, 0xC4
    ctx->pc = 0x6f4b68u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)196) ? 1 : 0);
    // 0x6f4b6c: 0x5460fffa  bnel        $v1, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6F4B6Cu;
    {
        const bool branch_taken_0x6f4b6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x6f4b6c) {
            ctx->pc = 0x6F4B70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F4B6Cu;
            // 0x6f4b70: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F4B58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f4b58;
        }
    }
    ctx->pc = 0x6F4B74u;
    // 0x6f4b74: 0xa380c739  sb          $zero, -0x38C7($gp)
    ctx->pc = 0x6f4b74u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294952761), (uint8_t)GPR_U32(ctx, 0));
label_6f4b78:
    // 0x6f4b78: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6f4b78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f4b7c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6f4b7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f4b80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f4b80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f4b84: 0x3e00008  jr          $ra
    ctx->pc = 0x6F4B84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F4B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4B84u;
        // 0x6f4b88: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F4B84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F4B8Cu;
    // 0x6f4b8c: 0x0  nop
    ctx->pc = 0x6f4b8cu;
    // NOP
}
