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

// Function: sub_007039C8
// Address: 0x7039c8 - 0x703a28
void sub_007039C8_0x7039c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007039C8_0x7039c8");
#endif

    switch (ctx->pc) {
        case 0x7039e8u: goto label_7039e8;
        case 0x7039f0u: goto label_7039f0;
        case 0x703a04u: goto label_703a04;
        case 0x703a18u: goto label_703a18;
        default: break;
    }

    ctx->pc = 0x7039c8u;

    // 0x7039c8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7039c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x7039cc: 0x8c422b0c  lw          $v0, 0x2B0C($v0)
    ctx->pc = 0x7039ccu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912B0Cu));
    // 0x7039d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7039d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7039d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7039d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7039d8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7039d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7039dc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7039dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7039e0: 0xc1c0ede  jal         func_703B78
    ctx->pc = 0x7039E0u;
    SET_GPR_U32(ctx, 31, 0x7039E8u);
    ctx->pc = 0x7039E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7039E0u;
    // 0x7039e4: 0xaf82539c  sw          $v0, 0x539C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21404), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x703B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703B78u, 0x7039E0u, 0x7039E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7039E8u;
label_7039e8:
    // 0x7039e8: 0xc15709a  jal         func_55C268
    ctx->pc = 0x7039E8u;
    SET_GPR_U32(ctx, 31, 0x7039F0u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x7039E8u, 0x7039F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7039F0u;
label_7039f0:
    // 0x7039f0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x7039f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x7039f4: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x7039F4u;
    {
        const bool branch_taken_0x7039f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7039F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7039F4u;
        // 0x7039f8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7039f4) {
            ctx->pc = 0x703A1Cu;
            goto label_703a1c;
        }
    }
    ctx->pc = 0x7039FCu;
    // 0x7039fc: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x7039FCu;
    SET_GPR_U32(ctx, 31, 0x703A04u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x7039FCu, 0x703A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703A04u;
label_703a04:
    // 0x703a04: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x703a04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x703a08: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x703A08u;
    {
        const bool branch_taken_0x703a08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x703A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703A08u;
        // 0x703a0c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x703a08) {
            ctx->pc = 0x703A1Cu;
            goto label_703a1c;
        }
    }
    ctx->pc = 0x703A10u;
    // 0x703a10: 0xc157bbc  jal         func_55EEF0
    ctx->pc = 0x703A10u;
    SET_GPR_U32(ctx, 31, 0x703A18u);
    ctx->pc = 0x55EEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55EEF0u, 0x703A10u, 0x703A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703A18u;
label_703a18:
    // 0x703a18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x703a18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_703a1c:
    // 0x703a1c: 0x3e00008  jr          $ra
    ctx->pc = 0x703A1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x703A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703A1Cu;
        // 0x703a20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x703A1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x703A24u;
    // 0x703a24: 0x0  nop
    ctx->pc = 0x703a24u;
    // NOP
}
