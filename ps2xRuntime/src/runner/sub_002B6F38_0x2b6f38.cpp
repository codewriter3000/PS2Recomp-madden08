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

// Function: sub_002B6F38
// Address: 0x2b6f38 - 0x2b6f78
void sub_002B6F38_0x2b6f38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B6F38_0x2b6f38");
#endif

    switch (ctx->pc) {
        case 0x2b6f4cu: goto label_2b6f4c;
        case 0x2b6f68u: goto label_2b6f68;
        default: break;
    }

    ctx->pc = 0x2b6f38u;

    // 0x2b6f38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b6f38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b6f3c: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2b6f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2b6f40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b6f40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b6f44: 0xc0adb08  jal         func_2B6C20
    ctx->pc = 0x2B6F44u;
    SET_GPR_U32(ctx, 31, 0x2B6F4Cu);
    ctx->pc = 0x2B6F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6F44u;
    // 0x2b6f48: 0x248463a8  addiu       $a0, $a0, 0x63A8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B6C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6C20u, 0x2B6F44u, 0x2B6F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6F4Cu;
label_2b6f4c:
    // 0x2b6f4c: 0x9382033c  lbu         $v0, 0x33C($gp)
    ctx->pc = 0x2b6f4cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 828)));
    // 0x2b6f50: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B6F50u;
    {
        const bool branch_taken_0x2b6f50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6F50u;
        // 0x2b6f54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6f50) {
            ctx->pc = 0x2B6F68u;
            goto label_2b6f68;
        }
    }
    ctx->pc = 0x2B6F58u;
    // 0x2b6f58: 0x3c054955  lui         $a1, 0x4955
    ctx->pc = 0x2b6f58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18773 << 16));
    // 0x2b6f5c: 0xa380033c  sb          $zero, 0x33C($gp)
    ctx->pc = 0x2b6f5cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 828), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b6f60: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x2B6F60u;
    SET_GPR_U32(ctx, 31, 0x2B6F68u);
    ctx->pc = 0x2B6F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6F60u;
    // 0x2b6f64: 0x34a5534f  ori         $a1, $a1, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x2B6F60u, 0x2B6F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6F68u;
label_2b6f68:
    // 0x2b6f68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b6f68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b6f6c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B6F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B6F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6F6Cu;
        // 0x2b6f70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B6F6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B6F74u;
    // 0x2b6f74: 0x0  nop
    ctx->pc = 0x2b6f74u;
    // NOP
}
