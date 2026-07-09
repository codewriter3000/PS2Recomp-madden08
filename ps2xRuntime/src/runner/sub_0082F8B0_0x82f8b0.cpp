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

// Function: sub_0082F8B0
// Address: 0x82f8b0 - 0x82f910
void sub_0082F8B0_0x82f8b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0082F8B0_0x82f8b0");
#endif

    switch (ctx->pc) {
        case 0x82f8f0u: goto label_82f8f0;
        default: break;
    }

    ctx->pc = 0x82f8b0u;

    // 0x82f8b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x82f8b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x82f8b4: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x82f8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
    // 0x82f8b8: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x82f8b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x82f8bc: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x82f8bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x82f8c0: 0x3c100097  lui         $s0, 0x97
    ctx->pc = 0x82f8c0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
    // 0x82f8c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x82f8c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x82f8c8: 0x26070ec0  addiu       $a3, $s0, 0xEC0
    ctx->pc = 0x82f8c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 3776));
    // 0x82f8cc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x82f8ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x82f8d0: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x82f8d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x970EC4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x970EC4u, _value); } while (0);
    // 0x82f8d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x82f8d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f8d8: 0x24440e80  addiu       $a0, $v0, 0xE80
    ctx->pc = 0x82f8d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 3712));
    // 0x82f8dc: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x82f8dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x82f8e0: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x82f8e0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f8e4: 0x240a0080  addiu       $t2, $zero, 0x80
    ctx->pc = 0x82f8e4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x82f8e8: 0xc208794  jal         func_821E50
    ctx->pc = 0x82F8E8u;
    SET_GPR_U32(ctx, 31, 0x82F8F0u);
    ctx->pc = 0x82F8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F8E8u;
    // 0x82f8ec: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821E50u, 0x82F8E8u, 0x82F8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F8F0u;
label_82f8f0:
    // 0x82f8f0: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x82F8F0u;
    {
        const bool branch_taken_0x82f8f0 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x82F8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F8F0u;
        // 0x82f8f4: 0x8e020ec0  lw          $v0, 0xEC0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3776)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82f8f0) {
            ctx->pc = 0x82F8FCu;
            goto label_82f8fc;
        }
    }
    ctx->pc = 0x82F8F8u;
    // 0x82f8f8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x82f8f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_82f8fc:
    // 0x82f8fc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x82f8fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x82f900: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x82f900u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x82f904: 0x3e00008  jr          $ra
    ctx->pc = 0x82F904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82F908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F904u;
        // 0x82f908: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82F904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82F90Cu;
    // 0x82f90c: 0x0  nop
    ctx->pc = 0x82f90cu;
    // NOP
}
