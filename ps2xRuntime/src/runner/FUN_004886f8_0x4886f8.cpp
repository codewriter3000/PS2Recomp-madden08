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

// Function: FUN_004886f8
// Address: 0x4886f8 - 0x488764
void FUN_004886f8_0x4886f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004886f8_0x4886f8");
#endif

    switch (ctx->pc) {
        case 0x48870cu: goto label_48870c;
        case 0x488724u: goto label_488724;
        case 0x488730u: goto label_488730;
        case 0x488738u: goto label_488738;
        case 0x488744u: goto label_488744;
        case 0x48874cu: goto label_48874c;
        default: break;
    }

    ctx->pc = 0x4886f8u;

    // 0x4886f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4886f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4886fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4886fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x488700: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x488700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488704: 0xc1c3dd4  jal         func_70F750
    ctx->pc = 0x488704u;
    SET_GPR_U32(ctx, 31, 0x48870Cu);
    ctx->pc = 0x488708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488704u;
    // 0x488708: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F750u, 0x488704u, 0x48870Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48870Cu;
label_48870c:
    // 0x48870c: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x48870cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x488710: 0x90430004  lbu         $v1, 0x4($v0)
    ctx->pc = 0x488710u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x488714: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x488714u;
    {
        const bool branch_taken_0x488714 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x488714) {
            ctx->pc = 0x488728u;
            goto label_488728;
        }
    }
    ctx->pc = 0x48871Cu;
    // 0x48871c: 0xc123ca0  jal         func_48F280
    ctx->pc = 0x48871Cu;
    SET_GPR_U32(ctx, 31, 0x488724u);
    ctx->pc = 0x48F280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F280u, 0x48871Cu, 0x488724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488724u;
label_488724:
    // 0x488724: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x488724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_488728:
    // 0x488728: 0xc2067fe  jal         func_819FF8
    ctx->pc = 0x488728u;
    SET_GPR_U32(ctx, 31, 0x488730u);
    ctx->pc = 0x48872Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488728u;
    // 0x48872c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819FF8u, 0x488728u, 0x488730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488730u;
label_488730:
    // 0x488730: 0xc206760  jal         func_819D80
    ctx->pc = 0x488730u;
    SET_GPR_U32(ctx, 31, 0x488738u);
    ctx->pc = 0x819D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819D80u, 0x488730u, 0x488738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488738u;
label_488738:
    // 0x488738: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x488738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x48873c: 0xc2069e2  jal         func_81A788
    ctx->pc = 0x48873Cu;
    SET_GPR_U32(ctx, 31, 0x488744u);
    ctx->pc = 0x488740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48873Cu;
    // 0x488740: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A788u, 0x48873Cu, 0x488744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488744u;
label_488744:
    // 0x488744: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x488744u;
    SET_GPR_U32(ctx, 31, 0x48874Cu);
    ctx->pc = 0x488748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488744u;
    // 0x488748: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x488744u, 0x48874Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48874Cu;
label_48874c:
    // 0x48874c: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x48874cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x488750: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x488750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x488754: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x488754u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x488758: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488758u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48875c: 0x3e00008  jr          $ra
    ctx->pc = 0x48875Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48875Cu;
        // 0x488760: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48875Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488764u;
}
