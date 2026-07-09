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

// Function: FUN_00709c88
// Address: 0x709c88 - 0x709d04
void FUN_00709c88_0x709c88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00709c88_0x709c88");
#endif

    switch (ctx->pc) {
        case 0x709ca4u: goto label_709ca4;
        case 0x709cb8u: goto label_709cb8;
        case 0x709cd0u: goto label_709cd0;
        case 0x709ce8u: goto label_709ce8;
        default: break;
    }

    ctx->pc = 0x709c88u;

    // 0x709c88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x709c88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x709c8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x709c8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x709c90: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x709c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x709c94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x709c94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x709c98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x709c98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x709c9c: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x709C9Cu;
    SET_GPR_U32(ctx, 31, 0x709CA4u);
    ctx->pc = 0x709CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709C9Cu;
    // 0x709ca0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x709C9Cu, 0x709CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709CA4u;
label_709ca4:
    // 0x709ca4: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x709ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x709ca8: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x709ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x709cac: 0x248420b8  addiu       $a0, $a0, 0x20B8
    ctx->pc = 0x709cacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8376));
    // 0x709cb0: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x709CB0u;
    SET_GPR_U32(ctx, 31, 0x709CB8u);
    ctx->pc = 0x709CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709CB0u;
    // 0x709cb4: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x709CB0u, 0x709CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709CB8u;
label_709cb8:
    // 0x709cb8: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x709cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x709cbc: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x709cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x709cc0: 0x24842098  addiu       $a0, $a0, 0x2098
    ctx->pc = 0x709cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8344));
    // 0x709cc4: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x709cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x709cc8: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x709CC8u;
    SET_GPR_U32(ctx, 31, 0x709CD0u);
    ctx->pc = 0x709CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709CC8u;
    // 0x709ccc: 0xac620008  sw          $v0, 0x8($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x709CC8u, 0x709CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709CD0u;
label_709cd0:
    // 0x709cd0: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x709cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x709cd4: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x709cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x709cd8: 0x248420d8  addiu       $a0, $a0, 0x20D8
    ctx->pc = 0x709cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8408));
    // 0x709cdc: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x709cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x709ce0: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x709CE0u;
    SET_GPR_U32(ctx, 31, 0x709CE8u);
    ctx->pc = 0x709CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709CE0u;
    // 0x709ce4: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x709CE0u, 0x709CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709CE8u;
label_709ce8:
    // 0x709ce8: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x709ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x709cec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x709cecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x709cf0: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x709cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x709cf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x709cf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x709cf8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x709cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x709cfc: 0x3e00008  jr          $ra
    ctx->pc = 0x709CFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x709D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709CFCu;
        // 0x709d00: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x709CFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x709D04u;
}
