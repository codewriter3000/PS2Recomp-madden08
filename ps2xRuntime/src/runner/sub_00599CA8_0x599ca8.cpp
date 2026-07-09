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

// Function: sub_00599CA8
// Address: 0x599ca8 - 0x599d20
void sub_00599CA8_0x599ca8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00599CA8_0x599ca8");
#endif

    switch (ctx->pc) {
        case 0x599cd8u: goto label_599cd8;
        case 0x599cf0u: goto label_599cf0;
        case 0x599d04u: goto label_599d04;
        default: break;
    }

    ctx->pc = 0x599ca8u;

    // 0x599ca8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x599ca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x599cac: 0x3c07005a  lui         $a3, 0x5A
    ctx->pc = 0x599cacu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)90 << 16));
    // 0x599cb0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x599cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x599cb4: 0x3c08005a  lui         $t0, 0x5A
    ctx->pc = 0x599cb4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)90 << 16));
    // 0x599cb8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x599cb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599cbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x599cbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x599cc0: 0x25089a48  addiu       $t0, $t0, -0x65B8
    ctx->pc = 0x599cc0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294941256));
    // 0x599cc4: 0x24e798b8  addiu       $a3, $a3, -0x6748
    ctx->pc = 0x599cc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294940856));
    // 0x599cc8: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x599cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x599ccc: 0x240500d0  addiu       $a1, $zero, 0xD0
    ctx->pc = 0x599cccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    // 0x599cd0: 0xc1f34ac  jal         func_7CD2B0
    ctx->pc = 0x599CD0u;
    SET_GPR_U32(ctx, 31, 0x599CD8u);
    ctx->pc = 0x599CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x599CD0u;
    // 0x599cd4: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD2B0u, 0x599CD0u, 0x599CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599CD8u;
label_599cd8:
    // 0x599cd8: 0x3c07005a  lui         $a3, 0x5A
    ctx->pc = 0x599cd8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)90 << 16));
    // 0x599cdc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x599cdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599ce0: 0x24e79aa8  addiu       $a3, $a3, -0x6558
    ctx->pc = 0x599ce0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294941352));
    // 0x599ce4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x599ce4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599ce8: 0xc1f352a  jal         func_7CD4A8
    ctx->pc = 0x599CE8u;
    SET_GPR_U32(ctx, 31, 0x599CF0u);
    ctx->pc = 0x599CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x599CE8u;
    // 0x599cec: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD4A8u, 0x599CE8u, 0x599CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599CF0u;
label_599cf0:
    // 0x599cf0: 0x3c06005a  lui         $a2, 0x5A
    ctx->pc = 0x599cf0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)90 << 16));
    // 0x599cf4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x599cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x599cf8: 0x24c69778  addiu       $a2, $a2, -0x6888
    ctx->pc = 0x599cf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294940536));
    // 0x599cfc: 0xc153e0e  jal         func_54F838
    ctx->pc = 0x599CFCu;
    SET_GPR_U32(ctx, 31, 0x599D04u);
    ctx->pc = 0x599D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x599CFCu;
    // 0x599d00: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54F838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F838u, 0x599CFCu, 0x599D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599D04u;
label_599d04:
    // 0x599d04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x599d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x599d08: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x599d08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x599d0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x599d0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x599d10: 0xa3829762  sb          $v0, -0x689E($gp)
    ctx->pc = 0x599d10u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294940514), (uint8_t)GPR_U32(ctx, 2));
    // 0x599d14: 0x3e00008  jr          $ra
    ctx->pc = 0x599D14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x599D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599D14u;
        // 0x599d18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x599D14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x599D1Cu;
    // 0x599d1c: 0x0  nop
    ctx->pc = 0x599d1cu;
    // NOP
}
