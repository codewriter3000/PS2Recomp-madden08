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

// Function: sub_00293C88
// Address: 0x293c88 - 0x293cd8
void sub_00293C88_0x293c88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00293C88_0x293c88");
#endif

    switch (ctx->pc) {
        case 0x293cc4u: goto label_293cc4;
        default: break;
    }

    ctx->pc = 0x293c88u;

    // 0x293c88: 0x8f82f990  lw          $v0, -0x670($gp)
    ctx->pc = 0x293c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965648)));
    // 0x293c8c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x293c8cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x293c90: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x293c90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x293c94: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x293C94u;
    {
        const bool branch_taken_0x293c94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x293C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293C94u;
        // 0x293c98: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293c94) {
            ctx->pc = 0x293CA4u;
            goto label_293ca4;
        }
    }
    ctx->pc = 0x293C9Cu;
    // 0x293c9c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x293C9Cu;
    {
        const bool branch_taken_0x293c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x293CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293C9Cu;
        // 0x293ca0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293c9c) {
            ctx->pc = 0x293CC8u;
            goto label_293cc8;
        }
    }
    ctx->pc = 0x293CA4u;
label_293ca4:
    // 0x293ca4: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x293ca4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x293ca8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x293ca8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x293cac: 0x24c65d40  addiu       $a2, $a2, 0x5D40
    ctx->pc = 0x293cacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 23872));
    // 0x293cb0: 0x24a57b88  addiu       $a1, $a1, 0x7B88
    ctx->pc = 0x293cb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31624));
    // 0x293cb4: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x293cb4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x885D44u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x885D44u, _value); } while (0);
    // 0x293cb8: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x293cb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x293cbc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x293CBCu;
    SET_GPR_U32(ctx, 31, 0x293CC4u);
    ctx->pc = 0x293CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x293CBCu;
    // 0x293cc0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x293CBCu, 0x293CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293CC4u;
label_293cc4:
    // 0x293cc4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x293cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_293cc8:
    // 0x293cc8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x293cc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x293ccc: 0x3e00008  jr          $ra
    ctx->pc = 0x293CCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x293CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293CCCu;
        // 0x293cd0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293CCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293CD4u;
    // 0x293cd4: 0x0  nop
    ctx->pc = 0x293cd4u;
    // NOP
}
