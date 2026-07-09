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

// Function: sub_00745BE8
// Address: 0x745be8 - 0x745c38
void sub_00745BE8_0x745be8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00745BE8_0x745be8");
#endif

    switch (ctx->pc) {
        case 0x745c10u: goto label_745c10;
        default: break;
    }

    ctx->pc = 0x745be8u;

    // 0x745be8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x745be8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x745bec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x745becu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x745bf0: 0x8c820e6c  lw          $v0, 0xE6C($a0)
    ctx->pc = 0x745bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 3692)));
    // 0x745bf4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x745BF4u;
    {
        const bool branch_taken_0x745bf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x745BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745BF4u;
        // 0x745bf8: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745bf4) {
            ctx->pc = 0x745C18u;
            goto label_745c18;
        }
    }
    ctx->pc = 0x745BFCu;
    // 0x745bfc: 0x8c820e70  lw          $v0, 0xE70($a0)
    ctx->pc = 0x745bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 3696)));
    // 0x745c00: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x745C00u;
    {
        const bool branch_taken_0x745c00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x745C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745C00u;
        // 0x745c04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745c00) {
            ctx->pc = 0x745C24u;
            goto label_745c24;
        }
    }
    ctx->pc = 0x745C08u;
    // 0x745c08: 0xc1d1cea  jal         func_7473A8
    ctx->pc = 0x745C08u;
    SET_GPR_U32(ctx, 31, 0x745C10u);
    ctx->pc = 0x7473A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7473A8u, 0x745C08u, 0x745C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x745C10u;
label_745c10:
    // 0x745c10: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x745C10u;
    {
        const bool branch_taken_0x745c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x745C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745C10u;
        // 0x745c14: 0x2282b  sltu        $a1, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x745c10) {
            ctx->pc = 0x745C24u;
            goto label_745c24;
        }
    }
    ctx->pc = 0x745C18u;
label_745c18:
    // 0x745c18: 0x8c830e70  lw          $v1, 0xE70($a0)
    ctx->pc = 0x745c18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 3696)));
    // 0x745c1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x745c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x745c20: 0x43280b  movn        $a1, $v0, $v1
    ctx->pc = 0x745c20u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
label_745c24:
    // 0x745c24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x745c24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x745c28: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x745c28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x745c2c: 0x3e00008  jr          $ra
    ctx->pc = 0x745C2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x745C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745C2Cu;
        // 0x745c30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x745C2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x745C34u;
    // 0x745c34: 0x0  nop
    ctx->pc = 0x745c34u;
    // NOP
}
