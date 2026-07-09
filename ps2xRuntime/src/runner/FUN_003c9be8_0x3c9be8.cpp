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

// Function: FUN_003c9be8
// Address: 0x3c9be8 - 0x3c9c60
void FUN_003c9be8_0x3c9be8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c9be8_0x3c9be8");
#endif

    switch (ctx->pc) {
        case 0x3c9c20u: goto label_3c9c20;
        case 0x3c9c2cu: goto label_3c9c2c;
        case 0x3c9c44u: goto label_3c9c44;
        case 0x3c9c50u: goto label_3c9c50;
        default: break;
    }

    ctx->pc = 0x3c9be8u;

    // 0x3c9be8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c9be8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3c9bec: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x3c9becu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c9bf0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c9bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3c9bf4: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x3C9BF4u;
    {
        const bool branch_taken_0x3c9bf4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C9BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9BF4u;
        // 0x3c9bf8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9bf4) {
            ctx->pc = 0x3C9C10u;
            goto label_3c9c10;
        }
    }
    ctx->pc = 0x3C9BFCu;
    // 0x3c9bfc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3c9bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3c9c00: 0x10a2000c  beq         $a1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3C9C00u;
    {
        const bool branch_taken_0x3c9c00 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C9C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9C00u;
        // 0x3c9c04: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9c00) {
            ctx->pc = 0x3C9C34u;
            goto label_3c9c34;
        }
    }
    ctx->pc = 0x3C9C08u;
    // 0x3c9c08: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x3C9C08u;
    {
        const bool branch_taken_0x3c9c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C9C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9C08u;
        // 0x3c9c0c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9c08) {
            ctx->pc = 0x3C9C54u;
            goto label_3c9c54;
        }
    }
    ctx->pc = 0x3C9C10u;
label_3c9c10:
    // 0x3c9c10: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x3c9c10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c9c14: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3c9c14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c9c18: 0xc0f2a3c  jal         func_3CA8F0
    ctx->pc = 0x3C9C18u;
    SET_GPR_U32(ctx, 31, 0x3C9C20u);
    ctx->pc = 0x3C9C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9C18u;
    // 0x3c9c1c: 0x8c70001c  lw          $s0, 0x1C($v1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CA8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CA8F0u, 0x3C9C18u, 0x3C9C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9C20u;
label_3c9c20:
    // 0x3c9c20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c9c20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c9c24: 0xc0f31a4  jal         func_3CC690
    ctx->pc = 0x3C9C24u;
    SET_GPR_U32(ctx, 31, 0x3C9C2Cu);
    ctx->pc = 0x3C9C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9C24u;
    // 0x3c9c28: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CC690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CC690u, 0x3C9C24u, 0x3C9C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9C2Cu;
label_3c9c2c:
    // 0x3c9c2c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x3C9C2Cu;
    {
        const bool branch_taken_0x3c9c2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C9C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9C2Cu;
        // 0x3c9c30: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9c2c) {
            ctx->pc = 0x3C9C54u;
            goto label_3c9c54;
        }
    }
    ctx->pc = 0x3C9C34u;
label_3c9c34:
    // 0x3c9c34: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x3c9c34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c9c38: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3c9c38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c9c3c: 0xc0f2a40  jal         func_3CA900
    ctx->pc = 0x3C9C3Cu;
    SET_GPR_U32(ctx, 31, 0x3C9C44u);
    ctx->pc = 0x3C9C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9C3Cu;
    // 0x3c9c40: 0x8c70001c  lw          $s0, 0x1C($v1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CA900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CA900u, 0x3C9C3Cu, 0x3C9C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9C44u;
label_3c9c44:
    // 0x3c9c44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c9c44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c9c48: 0xc0f31cc  jal         func_3CC730
    ctx->pc = 0x3C9C48u;
    SET_GPR_U32(ctx, 31, 0x3C9C50u);
    ctx->pc = 0x3C9C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9C48u;
    // 0x3c9c4c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CC730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CC730u, 0x3C9C48u, 0x3C9C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9C50u;
label_3c9c50:
    // 0x3c9c50: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c9c50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c9c54:
    // 0x3c9c54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c9c54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c9c58: 0x3e00008  jr          $ra
    ctx->pc = 0x3C9C58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C9C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9C58u;
        // 0x3c9c5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C9C58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C9C60u;
}
