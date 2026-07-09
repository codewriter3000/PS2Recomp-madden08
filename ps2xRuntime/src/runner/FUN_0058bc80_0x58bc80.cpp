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

// Function: FUN_0058bc80
// Address: 0x58bc80 - 0x58bcac
void FUN_0058bc80_0x58bc80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0058bc80_0x58bc80");
#endif

    switch (ctx->pc) {
        case 0x58bc9cu: goto label_58bc9c;
        default: break;
    }

    ctx->pc = 0x58bc80u;

    // 0x58bc80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x58bc80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x58bc84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58bc84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58bc88: 0x90820069  lbu         $v0, 0x69($a0)
    ctx->pc = 0x58bc88u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 105)));
    // 0x58bc8c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x58BC8Cu;
    {
        const bool branch_taken_0x58bc8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58BC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58BC8Cu;
        // 0x58bc90: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58bc8c) {
            ctx->pc = 0x58BCA0u;
            goto label_58bca0;
        }
    }
    ctx->pc = 0x58BC94u;
    // 0x58bc94: 0xc1d8f94  jal         func_763E50
    ctx->pc = 0x58BC94u;
    SET_GPR_U32(ctx, 31, 0x58BC9Cu);
    ctx->pc = 0x58BC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58BC94u;
    // 0x58bc98: 0x24840014  addiu       $a0, $a0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x763E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x763E50u, 0x58BC94u, 0x58BC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58BC9Cu;
label_58bc9c:
    // 0x58bc9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58bc9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_58bca0:
    // 0x58bca0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x58bca0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58bca4: 0x3e00008  jr          $ra
    ctx->pc = 0x58BCA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58BCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58BCA4u;
        // 0x58bca8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58BCA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58BCACu;
}
