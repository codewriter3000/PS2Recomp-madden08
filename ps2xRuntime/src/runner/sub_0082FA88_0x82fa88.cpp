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

// Function: sub_0082FA88
// Address: 0x82fa88 - 0x82faf8
void sub_0082FA88_0x82fa88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0082FA88_0x82fa88");
#endif

    switch (ctx->pc) {
        case 0x82faccu: goto label_82facc;
        case 0x82fae0u: goto label_82fae0;
        default: break;
    }

    ctx->pc = 0x82fa88u;

    // 0x82fa88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x82fa88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x82fa8c: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x82fa8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
    // 0x82fa90: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x82fa90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x82fa94: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x82fa94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
    // 0x82fa98: 0x24500ec0  addiu       $s0, $v0, 0xEC0
    ctx->pc = 0x82fa98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 3776));
    // 0x82fa9c: 0xac440ec0  sw          $a0, 0xEC0($v0)
    ctx->pc = 0x82fa9cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x970EC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x970EC0u, _value); } while (0);
    // 0x82faa0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x82faa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x82faa4: 0x24640e80  addiu       $a0, $v1, 0xE80
    ctx->pc = 0x82faa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 3712));
    // 0x82faa8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x82faa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x82faac: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x82faacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x82fab0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x82fab0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82fab4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x82fab4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82fab8: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x82fab8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x82fabc: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x82fabcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82fac0: 0x240a0080  addiu       $t2, $zero, 0x80
    ctx->pc = 0x82fac0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x82fac4: 0xc208794  jal         func_821E50
    ctx->pc = 0x82FAC4u;
    SET_GPR_U32(ctx, 31, 0x82FACCu);
    ctx->pc = 0x82FAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82FAC4u;
    // 0x82fac8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821E50u, 0x82FAC4u, 0x82FACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82FACCu;
label_82facc:
    // 0x82facc: 0x4430005  bgezl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x82FACCu;
    {
        const bool branch_taken_0x82facc = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x82facc) {
            ctx->pc = 0x82FAD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82FACCu;
            // 0x82fad0: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82FAE4u;
            goto label_82fae4;
        }
    }
    ctx->pc = 0x82FAD4u;
    // 0x82fad4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x82fad4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x82fad8: 0xc20be22  jal         func_82F888
    ctx->pc = 0x82FAD8u;
    SET_GPR_U32(ctx, 31, 0x82FAE0u);
    ctx->pc = 0x82FADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82FAD8u;
    // 0x82fadc: 0x248431a8  addiu       $a0, $a0, 0x31A8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12712));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82F888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82F888u, 0x82FAD8u, 0x82FAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82FAE0u;
label_82fae0:
    // 0x82fae0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x82fae0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_82fae4:
    // 0x82fae4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x82fae4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x82fae8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x82fae8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x82faec: 0x3e00008  jr          $ra
    ctx->pc = 0x82FAECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82FAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82FAECu;
        // 0x82faf0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82FAECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82FAF4u;
    // 0x82faf4: 0x0  nop
    ctx->pc = 0x82faf4u;
    // NOP
}
