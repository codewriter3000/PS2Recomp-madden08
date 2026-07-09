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

// Function: FUN_006f4ad0
// Address: 0x6f4ad0 - 0x6f4b30
void FUN_006f4ad0_0x6f4ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f4ad0_0x6f4ad0");
#endif

    switch (ctx->pc) {
        case 0x6f4af8u: goto label_6f4af8;
        case 0x6f4b04u: goto label_6f4b04;
        default: break;
    }

    ctx->pc = 0x6f4ad0u;

    // 0x6f4ad0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6f4ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6f4ad4: 0x9382c739  lbu         $v0, -0x38C7($gp)
    ctx->pc = 0x6f4ad4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952761)));
    // 0x6f4ad8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6f4ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6f4adc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6f4adcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6f4ae0: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6F4AE0u;
    {
        const bool branch_taken_0x6f4ae0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F4AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4AE0u;
        // 0x6f4ae4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f4ae0) {
            ctx->pc = 0x6F4B1Cu;
            goto label_6f4b1c;
        }
    }
    ctx->pc = 0x6F4AE8u;
    // 0x6f4ae8: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6f4ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6f4aec: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6f4aecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f4af0: 0x24517b98  addiu       $s1, $v0, 0x7B98
    ctx->pc = 0x6f4af0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 31640));
    // 0x6f4af4: 0x0  nop
    ctx->pc = 0x6f4af4u;
    // NOP
label_6f4af8:
    // 0x6f4af8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6f4af8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f4afc: 0xc1bd1be  jal         func_6F46F8
    ctx->pc = 0x6F4AFCu;
    SET_GPR_U32(ctx, 31, 0x6F4B04u);
    ctx->pc = 0x6F4B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F4AFCu;
    // 0x6f4b00: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F46F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F46F8u, 0x6F4AFCu, 0x6F4B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F4B04u;
label_6f4b04:
    // 0x6f4b04: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6f4b04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6f4b08: 0x2e0200c4  sltiu       $v0, $s0, 0xC4
    ctx->pc = 0x6f4b08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)196) ? 1 : 0);
    // 0x6f4b0c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6F4B0Cu;
    {
        const bool branch_taken_0x6f4b0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F4B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4B0Cu;
        // 0x6f4b10: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f4b0c) {
            ctx->pc = 0x6F4AF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f4af8;
        }
    }
    ctx->pc = 0x6F4B14u;
    // 0x6f4b14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6f4b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f4b18: 0xa382c739  sb          $v0, -0x38C7($gp)
    ctx->pc = 0x6f4b18u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294952761), (uint8_t)GPR_U32(ctx, 2));
label_6f4b1c:
    // 0x6f4b1c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6f4b1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f4b20: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6f4b20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f4b24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f4b24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f4b28: 0x3e00008  jr          $ra
    ctx->pc = 0x6F4B28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F4B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4B28u;
        // 0x6f4b2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F4B28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F4B30u;
}
