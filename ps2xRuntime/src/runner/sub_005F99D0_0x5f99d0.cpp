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

// Function: sub_005F99D0
// Address: 0x5f99d0 - 0x5f9a38
void sub_005F99D0_0x5f99d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005F99D0_0x5f99d0");
#endif

    switch (ctx->pc) {
        case 0x5f99e0u: goto label_5f99e0;
        case 0x5f9a2cu: goto label_5f9a2c;
        default: break;
    }

    ctx->pc = 0x5f99d0u;

    // 0x5f99d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5f99d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5f99d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f99d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f99d8: 0xc17e38e  jal         func_5F8E38
    ctx->pc = 0x5F99D8u;
    SET_GPR_U32(ctx, 31, 0x5F99E0u);
    ctx->pc = 0x5F99DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F99D8u;
    // 0x5f99dc: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F8E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F8E38u, 0x5F99D8u, 0x5F99E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F99E0u;
label_5f99e0:
    // 0x5f99e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f99e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f99e4: 0x3e00008  jr          $ra
    ctx->pc = 0x5F99E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F99E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F99E4u;
        // 0x5f99e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F99E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F99ECu;
    // 0x5f99ec: 0x0  nop
    ctx->pc = 0x5f99ecu;
    // NOP
    // 0x5f99f0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x5f99f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5f99f4: 0x0  nop
    ctx->pc = 0x5f99f4u;
    // NOP
    // 0x5f99f8: 0x3e00008  jr          $ra
    ctx->pc = 0x5F99F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F99F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F9A00u;
    // 0x5f9a00: 0x3e00008  jr          $ra
    ctx->pc = 0x5F9A00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F9A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9A00u;
        // 0x5f9a04: 0x90820000  lbu         $v0, 0x0($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F9A00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F9A08u;
    // 0x5f9a08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5f9a08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5f9a0c: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5f9a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5f9a10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f9a10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f9a14: 0x2442f5e8  addiu       $v0, $v0, -0xA18
    ctx->pc = 0x5f9a14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964712));
    // 0x5f9a18: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x5f9a18u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x5f9a1c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F9A1Cu;
    {
        const bool branch_taken_0x5f9a1c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F9A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9A1Cu;
        // 0x5f9a20: 0xac820034  sw          $v0, 0x34($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f9a1c) {
            ctx->pc = 0x5F9A2Cu;
            goto label_5f9a2c;
        }
    }
    ctx->pc = 0x5F9A24u;
    // 0x5f9a24: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x5F9A24u;
    SET_GPR_U32(ctx, 31, 0x5F9A2Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x5F9A24u, 0x5F9A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9A2Cu;
label_5f9a2c:
    // 0x5f9a2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f9a2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f9a30: 0x3e00008  jr          $ra
    ctx->pc = 0x5F9A30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F9A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9A30u;
        // 0x5f9a34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F9A30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F9A38u;
}
