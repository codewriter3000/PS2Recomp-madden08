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

// Function: FUN_00440bd0
// Address: 0x440bd0 - 0x440c88
void FUN_00440bd0_0x440bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00440bd0_0x440bd0");
#endif

    switch (ctx->pc) {
        case 0x440c08u: goto label_440c08;
        case 0x440c1cu: goto label_440c1c;
        case 0x440c30u: goto label_440c30;
        case 0x440c48u: goto label_440c48;
        case 0x440c5cu: goto label_440c5c;
        case 0x440c70u: goto label_440c70;
        default: break;
    }

    ctx->pc = 0x440bd0u;

    // 0x440bd0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x440bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x440bd4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x440bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x440bd8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x440bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x440bdc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x440bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x440be0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x440be0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440be4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x440be4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x440be8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x440be8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440bec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x440becu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x440bf0: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x440bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x440bf4: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x440BF4u;
    {
        const bool branch_taken_0x440bf4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x440BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x440BF4u;
        // 0x440bf8: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x440bf4) {
            ctx->pc = 0x440C38u;
            goto label_440c38;
        }
    }
    ctx->pc = 0x440BFCu;
    // 0x440bfc: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x440bfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x440c00: 0xc110106  jal         func_440418
    ctx->pc = 0x440C00u;
    SET_GPR_U32(ctx, 31, 0x440C08u);
    ctx->pc = 0x440C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440C00u;
    // 0x440c04: 0x2407000c  addiu       $a3, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x440418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x440418u, 0x440C00u, 0x440C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440C08u;
label_440c08:
    // 0x440c08: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x440c08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440c0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x440c0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440c10: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x440c10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x440c14: 0xc110106  jal         func_440418
    ctx->pc = 0x440C14u;
    SET_GPR_U32(ctx, 31, 0x440C1Cu);
    ctx->pc = 0x440C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440C14u;
    // 0x440c18: 0x2407000f  addiu       $a3, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x440418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x440418u, 0x440C14u, 0x440C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440C1Cu;
label_440c1c:
    // 0x440c1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x440c1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440c20: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x440c20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440c24: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x440c24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x440c28: 0xc110106  jal         func_440418
    ctx->pc = 0x440C28u;
    SET_GPR_U32(ctx, 31, 0x440C30u);
    ctx->pc = 0x440C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440C28u;
    // 0x440c2c: 0x24070012  addiu       $a3, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x440418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x440418u, 0x440C28u, 0x440C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440C30u;
label_440c30:
    // 0x440c30: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x440C30u;
    {
        const bool branch_taken_0x440c30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x440C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x440C30u;
        // 0x440c34: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x440c30) {
            ctx->pc = 0x440C74u;
            goto label_440c74;
        }
    }
    ctx->pc = 0x440C38u;
label_440c38:
    // 0x440c38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x440c38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440c3c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x440c3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440c40: 0xc110106  jal         func_440418
    ctx->pc = 0x440C40u;
    SET_GPR_U32(ctx, 31, 0x440C48u);
    ctx->pc = 0x440C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440C40u;
    // 0x440c44: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x440418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x440418u, 0x440C40u, 0x440C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440C48u;
label_440c48:
    // 0x440c48: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x440c48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440c4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x440c4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440c50: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x440c50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x440c54: 0xc110106  jal         func_440418
    ctx->pc = 0x440C54u;
    SET_GPR_U32(ctx, 31, 0x440C5Cu);
    ctx->pc = 0x440C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440C54u;
    // 0x440c58: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x440418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x440418u, 0x440C54u, 0x440C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440C5Cu;
label_440c5c:
    // 0x440c5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x440c5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440c60: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x440c60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440c64: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x440c64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x440c68: 0xc110106  jal         func_440418
    ctx->pc = 0x440C68u;
    SET_GPR_U32(ctx, 31, 0x440C70u);
    ctx->pc = 0x440C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440C68u;
    // 0x440c6c: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x440418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x440418u, 0x440C68u, 0x440C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440C70u;
label_440c70:
    // 0x440c70: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x440c70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_440c74:
    // 0x440c74: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x440c74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x440c78: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x440c78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x440c7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x440c7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x440c80: 0x3e00008  jr          $ra
    ctx->pc = 0x440C80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x440C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x440C80u;
        // 0x440c84: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x440C80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x440C88u;
}
