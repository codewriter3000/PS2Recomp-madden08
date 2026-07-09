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

// Function: sub_007A5E20
// Address: 0x7a5e20 - 0x7a5e70
void sub_007A5E20_0x7a5e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A5E20_0x7a5e20");
#endif

    switch (ctx->pc) {
        case 0x7a5e38u: goto label_7a5e38;
        default: break;
    }

    ctx->pc = 0x7a5e20u;

    // 0x7a5e20: 0x94820004  lhu         $v0, 0x4($a0)
    ctx->pc = 0x7a5e20u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7a5e24: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x7a5e24u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x7a5e28: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7A5E28u;
    {
        const bool branch_taken_0x7a5e28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A5E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5E28u;
        // 0x7a5e2c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a5e28) {
            ctx->pc = 0x7A5E64u;
            goto label_7a5e64;
        }
    }
    ctx->pc = 0x7A5E30u;
    // 0x7a5e30: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x7a5e30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7a5e34: 0x0  nop
    ctx->pc = 0x7a5e34u;
    // NOP
label_7a5e38:
    // 0x7a5e38: 0x90a20001  lbu         $v0, 0x1($a1)
    ctx->pc = 0x7a5e38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x7a5e3c: 0x54470005  bnel        $v0, $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x7A5E3Cu;
    {
        const bool branch_taken_0x7a5e3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        if (branch_taken_0x7a5e3c) {
            ctx->pc = 0x7A5E40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A5E3Cu;
            // 0x7a5e40: 0x94820004  lhu         $v0, 0x4($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A5E54u;
            goto label_7a5e54;
        }
    }
    ctx->pc = 0x7A5E44u;
    // 0x7a5e44: 0x94a20008  lhu         $v0, 0x8($a1)
    ctx->pc = 0x7a5e44u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x7a5e48: 0x50460001  beql        $v0, $a2, . + 4 + (0x1 << 2)
    ctx->pc = 0x7A5E48u;
    {
        const bool branch_taken_0x7a5e48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        if (branch_taken_0x7a5e48) {
            ctx->pc = 0x7A5E4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A5E48u;
            // 0x7a5e4c: 0xe4ac0048  swc1        $f12, 0x48($a1) (Delay Slot)
            { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 72), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A5E50u;
            goto label_7a5e50;
        }
    }
    ctx->pc = 0x7A5E50u;
label_7a5e50:
    // 0x7a5e50: 0x94820004  lhu         $v0, 0x4($a0)
    ctx->pc = 0x7a5e50u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
label_7a5e54:
    // 0x7a5e54: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7a5e54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x7a5e58: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x7a5e58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7a5e5c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x7A5E5Cu;
    {
        const bool branch_taken_0x7a5e5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A5E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5E5Cu;
        // 0x7a5e60: 0x24a5007c  addiu       $a1, $a1, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a5e5c) {
            ctx->pc = 0x7A5E38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a5e38;
        }
    }
    ctx->pc = 0x7A5E64u;
label_7a5e64:
    // 0x7a5e64: 0x3e00008  jr          $ra
    ctx->pc = 0x7A5E64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A5E64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A5E6Cu;
    // 0x7a5e6c: 0x0  nop
    ctx->pc = 0x7a5e6cu;
    // NOP
}
