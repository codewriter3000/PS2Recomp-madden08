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

// Function: FUN_004229f0
// Address: 0x4229f0 - 0x422aa4
void FUN_004229f0_0x4229f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004229f0_0x4229f0");
#endif

    switch (ctx->pc) {
        case 0x422a04u: goto label_422a04;
        case 0x422a10u: goto label_422a10;
        case 0x422a18u: goto label_422a18;
        case 0x422a34u: goto label_422a34;
        case 0x422a44u: goto label_422a44;
        case 0x422a4cu: goto label_422a4c;
        case 0x422a54u: goto label_422a54;
        case 0x422a5cu: goto label_422a5c;
        case 0x422a64u: goto label_422a64;
        case 0x422a6cu: goto label_422a6c;
        case 0x422a74u: goto label_422a74;
        case 0x422a7cu: goto label_422a7c;
        case 0x422a84u: goto label_422a84;
        case 0x422a8cu: goto label_422a8c;
        default: break;
    }

    ctx->pc = 0x4229f0u;

    // 0x4229f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4229f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4229f4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4229f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4229f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4229f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4229fc: 0xc1c3df4  jal         func_70F7D0
    ctx->pc = 0x4229FCu;
    SET_GPR_U32(ctx, 31, 0x422A04u);
    ctx->pc = 0x70F7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F7D0u, 0x4229FCu, 0x422A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422A04u;
label_422a04:
    // 0x422a04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x422a04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x422a08: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x422A08u;
    SET_GPR_U32(ctx, 31, 0x422A10u);
    ctx->pc = 0x422A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422A08u;
    // 0x422a0c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x422A08u, 0x422A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422A10u;
label_422a10:
    // 0x422a10: 0xc10f4c8  jal         func_43D320
    ctx->pc = 0x422A10u;
    SET_GPR_U32(ctx, 31, 0x422A18u);
    ctx->pc = 0x43D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D320u, 0x422A10u, 0x422A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422A18u;
label_422a18:
    // 0x422a18: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x422a18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x422a1c: 0x24503a00  addiu       $s0, $v0, 0x3A00
    ctx->pc = 0x422a1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 14848));
    // 0x422a20: 0x9203002c  lbu         $v1, 0x2C($s0)
    ctx->pc = 0x422a20u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x943A2Cu));
    // 0x422a24: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x422A24u;
    {
        const bool branch_taken_0x422a24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x422a24) {
            ctx->pc = 0x422A3Cu;
            goto label_422a3c;
        }
    }
    ctx->pc = 0x422A2Cu;
    // 0x422a2c: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x422A2Cu;
    SET_GPR_U32(ctx, 31, 0x422A34u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x422A2Cu, 0x422A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422A34u;
label_422a34:
    // 0x422a34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x422a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x422a38: 0xa202002c  sb          $v0, 0x2C($s0)
    ctx->pc = 0x422a38u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 44), (uint8_t)GPR_U32(ctx, 2));
label_422a3c:
    // 0x422a3c: 0xc16db9a  jal         func_5B6E68
    ctx->pc = 0x422A3Cu;
    SET_GPR_U32(ctx, 31, 0x422A44u);
    ctx->pc = 0x5B6E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6E68u, 0x422A3Cu, 0x422A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422A44u;
label_422a44:
    // 0x422a44: 0xc183542  jal         func_60D508
    ctx->pc = 0x422A44u;
    SET_GPR_U32(ctx, 31, 0x422A4Cu);
    ctx->pc = 0x60D508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60D508u, 0x422A44u, 0x422A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422A4Cu;
label_422a4c:
    // 0x422a4c: 0xc108924  jal         func_422490
    ctx->pc = 0x422A4Cu;
    SET_GPR_U32(ctx, 31, 0x422A54u);
    ctx->pc = 0x422490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x422490u, 0x422A4Cu, 0x422A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422A54u;
label_422a54:
    // 0x422a54: 0xc14faba  jal         func_53EAE8
    ctx->pc = 0x422A54u;
    SET_GPR_U32(ctx, 31, 0x422A5Cu);
    ctx->pc = 0x53EAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53EAE8u, 0x422A54u, 0x422A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422A5Cu;
label_422a5c:
    // 0x422a5c: 0xc18a7aa  jal         func_629EA8
    ctx->pc = 0x422A5Cu;
    SET_GPR_U32(ctx, 31, 0x422A64u);
    ctx->pc = 0x629EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x629EA8u, 0x422A5Cu, 0x422A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422A64u;
label_422a64:
    // 0x422a64: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x422A64u;
    SET_GPR_U32(ctx, 31, 0x422A6Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x422A64u, 0x422A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422A6Cu;
label_422a6c:
    // 0x422a6c: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x422A6Cu;
    SET_GPR_U32(ctx, 31, 0x422A74u);
    ctx->pc = 0x422A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422A6Cu;
    // 0x422a70: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x422A6Cu, 0x422A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422A74u;
label_422a74:
    // 0x422a74: 0xc1822e4  jal         func_608B90
    ctx->pc = 0x422A74u;
    SET_GPR_U32(ctx, 31, 0x422A7Cu);
    ctx->pc = 0x422A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422A74u;
    // 0x422a78: 0x8c4401e0  lw          $a0, 0x1E0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 480)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x608B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x608B90u, 0x422A74u, 0x422A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422A7Cu;
label_422a7c:
    // 0x422a7c: 0xc12076a  jal         func_481DA8
    ctx->pc = 0x422A7Cu;
    SET_GPR_U32(ctx, 31, 0x422A84u);
    ctx->pc = 0x422A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422A7Cu;
    // 0x422a80: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DA8u, 0x422A7Cu, 0x422A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422A84u;
label_422a84:
    // 0x422a84: 0xc1085fe  jal         func_4217F8
    ctx->pc = 0x422A84u;
    SET_GPR_U32(ctx, 31, 0x422A8Cu);
    ctx->pc = 0x422A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422A84u;
    // 0x422a88: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4217F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4217F8u, 0x422A84u, 0x422A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422A8Cu;
label_422a8c:
    // 0x422a8c: 0xa200002e  sb          $zero, 0x2E($s0)
    ctx->pc = 0x422a8cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 46), (uint8_t)GPR_U32(ctx, 0));
    // 0x422a90: 0xa200002f  sb          $zero, 0x2F($s0)
    ctx->pc = 0x422a90u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 47), (uint8_t)GPR_U32(ctx, 0));
    // 0x422a94: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x422a94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x422a98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x422a98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x422a9c: 0x3e00008  jr          $ra
    ctx->pc = 0x422A9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x422AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422A9Cu;
        // 0x422aa0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x422A9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x422AA4u;
}
