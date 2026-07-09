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

// Function: FUN_0025cb38
// Address: 0x25cb38 - 0x25cbb0
void FUN_0025cb38_0x25cb38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025cb38_0x25cb38");
#endif

    switch (ctx->pc) {
        case 0x25cb58u: goto label_25cb58;
        case 0x25cb70u: goto label_25cb70;
        case 0x25cb84u: goto label_25cb84;
        case 0x25cb8cu: goto label_25cb8c;
        case 0x25cba4u: goto label_25cba4;
        default: break;
    }

    ctx->pc = 0x25cb38u;

    // 0x25cb38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25cb38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25cb3c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x25cb3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cb40: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25cb40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25cb44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25cb44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25cb48: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x25cb48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x25cb4c: 0x24a56a90  addiu       $a1, $a1, 0x6A90
    ctx->pc = 0x25cb4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27280));
    // 0x25cb50: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25CB50u;
    SET_GPR_U32(ctx, 31, 0x25CB58u);
    ctx->pc = 0x25CB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CB50u;
    // 0x25cb54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25CB50u, 0x25CB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CB58u;
label_25cb58:
    // 0x25cb58: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25cb58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25cb5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25cb5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cb60: 0x24a56ab0  addiu       $a1, $a1, 0x6AB0
    ctx->pc = 0x25cb60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27312));
    // 0x25cb64: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x25cb64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25cb68: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25CB68u;
    SET_GPR_U32(ctx, 31, 0x25CB70u);
    ctx->pc = 0x25CB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CB68u;
    // 0x25cb6c: 0x24070023  addiu       $a3, $zero, 0x23 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25CB68u, 0x25CB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CB70u;
label_25cb70:
    // 0x25cb70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25cb70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cb74: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x25cb74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cb78: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x25cb78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cb7c: 0xc0881ee  jal         func_2207B8
    ctx->pc = 0x25CB7Cu;
    SET_GPR_U32(ctx, 31, 0x25CB84u);
    ctx->pc = 0x25CB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CB7Cu;
    // 0x25cb80: 0x2404001e  addiu       $a0, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2207B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2207B8u, 0x25CB7Cu, 0x25CB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CB84u;
label_25cb84:
    // 0x25cb84: 0xc18ce54  jal         func_633950
    ctx->pc = 0x25CB84u;
    SET_GPR_U32(ctx, 31, 0x25CB8Cu);
    ctx->pc = 0x25CB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CB84u;
    // 0x25cb88: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633950u, 0x25CB84u, 0x25CB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CB8Cu;
label_25cb8c:
    // 0x25cb8c: 0x8f83e8cc  lw          $v1, -0x1734($gp)
    ctx->pc = 0x25cb8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961356)));
    // 0x25cb90: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25cb90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25cb94: 0x24a56ae0  addiu       $a1, $a1, 0x6AE0
    ctx->pc = 0x25cb94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27360));
    // 0x25cb98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25cb98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cb9c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25CB9Cu;
    SET_GPR_U32(ctx, 31, 0x25CBA4u);
    ctx->pc = 0x25CBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CB9Cu;
    // 0x25cba0: 0x8c660014  lw          $a2, 0x14($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25CB9Cu, 0x25CBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CBA4u;
label_25cba4:
    // 0x25cba4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25cba4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25cba8: 0x3e00008  jr          $ra
    ctx->pc = 0x25CBA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25CBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CBA8u;
        // 0x25cbac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25CBA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25CBB0u;
}
