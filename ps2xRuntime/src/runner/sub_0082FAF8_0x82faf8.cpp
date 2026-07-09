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

// Function: sub_0082FAF8
// Address: 0x82faf8 - 0x82fb68
void sub_0082FAF8_0x82faf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0082FAF8_0x82faf8");
#endif

    switch (ctx->pc) {
        case 0x82fb3cu: goto label_82fb3c;
        case 0x82fb50u: goto label_82fb50;
        default: break;
    }

    ctx->pc = 0x82faf8u;

    // 0x82faf8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x82faf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x82fafc: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x82fafcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
    // 0x82fb00: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x82fb00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x82fb04: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x82fb04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
    // 0x82fb08: 0x24500ec0  addiu       $s0, $v0, 0xEC0
    ctx->pc = 0x82fb08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 3776));
    // 0x82fb0c: 0xac440ec0  sw          $a0, 0xEC0($v0)
    ctx->pc = 0x82fb0cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x970EC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x970EC0u, _value); } while (0);
    // 0x82fb10: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x82fb10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x82fb14: 0x24640e80  addiu       $a0, $v1, 0xE80
    ctx->pc = 0x82fb14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 3712));
    // 0x82fb18: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x82fb18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x82fb1c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x82fb1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x82fb20: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x82fb20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82fb24: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x82fb24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82fb28: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x82fb28u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x82fb2c: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x82fb2cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82fb30: 0x240a0080  addiu       $t2, $zero, 0x80
    ctx->pc = 0x82fb30u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x82fb34: 0xc208794  jal         func_821E50
    ctx->pc = 0x82FB34u;
    SET_GPR_U32(ctx, 31, 0x82FB3Cu);
    ctx->pc = 0x82FB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82FB34u;
    // 0x82fb38: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821E50u, 0x82FB34u, 0x82FB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82FB3Cu;
label_82fb3c:
    // 0x82fb3c: 0x4430005  bgezl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x82FB3Cu;
    {
        const bool branch_taken_0x82fb3c = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x82fb3c) {
            ctx->pc = 0x82FB40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82FB3Cu;
            // 0x82fb40: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82FB54u;
            goto label_82fb54;
        }
    }
    ctx->pc = 0x82FB44u;
    // 0x82fb44: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x82fb44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x82fb48: 0xc20be22  jal         func_82F888
    ctx->pc = 0x82FB48u;
    SET_GPR_U32(ctx, 31, 0x82FB50u);
    ctx->pc = 0x82FB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82FB48u;
    // 0x82fb4c: 0x248431c8  addiu       $a0, $a0, 0x31C8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82F888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82F888u, 0x82FB48u, 0x82FB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82FB50u;
label_82fb50:
    // 0x82fb50: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x82fb50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_82fb54:
    // 0x82fb54: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x82fb54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x82fb58: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x82fb58u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x82fb5c: 0x3e00008  jr          $ra
    ctx->pc = 0x82FB5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82FB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82FB5Cu;
        // 0x82fb60: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82FB5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82FB64u;
    // 0x82fb64: 0x0  nop
    ctx->pc = 0x82fb64u;
    // NOP
}
