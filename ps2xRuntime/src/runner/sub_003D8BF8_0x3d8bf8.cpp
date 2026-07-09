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

// Function: sub_003D8BF8
// Address: 0x3d8bf8 - 0x3d8c60
void sub_003D8BF8_0x3d8bf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D8BF8_0x3d8bf8");
#endif

    switch (ctx->pc) {
        case 0x3d8c20u: goto label_3d8c20;
        case 0x3d8c28u: goto label_3d8c28;
        case 0x3d8c48u: goto label_3d8c48;
        default: break;
    }

    ctx->pc = 0x3d8bf8u;

    // 0x3d8bf8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d8bf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3d8bfc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d8bfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3d8c00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d8c00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d8c04: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d8c04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3d8c08: 0x8c911a14  lw          $s1, 0x1A14($a0)
    ctx->pc = 0x3d8c08u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6676)));
    // 0x3d8c0c: 0x1220000e  beqz        $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x3D8C0Cu;
    {
        const bool branch_taken_0x3d8c0c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D8C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8C0Cu;
        // 0x3d8c10: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8c0c) {
            ctx->pc = 0x3D8C48u;
            goto label_3d8c48;
        }
    }
    ctx->pc = 0x3D8C14u;
    // 0x3d8c14: 0x14a2000a  bne         $a1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3D8C14u;
    {
        const bool branch_taken_0x3d8c14 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D8C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8C14u;
        // 0x3d8c18: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8c14) {
            ctx->pc = 0x3D8C40u;
            goto label_3d8c40;
        }
    }
    ctx->pc = 0x3D8C1Cu;
    // 0x3d8c1c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3d8c1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3d8c20:
    // 0x3d8c20: 0xc0f62bc  jal         func_3D8AF0
    ctx->pc = 0x3D8C20u;
    SET_GPR_U32(ctx, 31, 0x3D8C28u);
    ctx->pc = 0x3D8C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8C20u;
    // 0x3d8c24: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8AF0u, 0x3D8C20u, 0x3D8C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8C28u;
label_3d8c28:
    // 0x3d8c28: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3d8c28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3d8c2c: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x3d8c2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x3d8c30: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x3D8C30u;
    {
        const bool branch_taken_0x3d8c30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D8C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8C30u;
        // 0x3d8c34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8c30) {
            ctx->pc = 0x3D8C20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d8c20;
        }
    }
    ctx->pc = 0x3D8C38u;
    // 0x3d8c38: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3D8C38u;
    {
        const bool branch_taken_0x3d8c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D8C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8C38u;
        // 0x3d8c3c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8c38) {
            ctx->pc = 0x3D8C4Cu;
            goto label_3d8c4c;
        }
    }
    ctx->pc = 0x3D8C40u;
label_3d8c40:
    // 0x3d8c40: 0xc0f62bc  jal         func_3D8AF0
    ctx->pc = 0x3D8C40u;
    SET_GPR_U32(ctx, 31, 0x3D8C48u);
    ctx->pc = 0x3D8C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8C40u;
    // 0x3d8c44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8AF0u, 0x3D8C40u, 0x3D8C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8C48u;
label_3d8c48:
    // 0x3d8c48: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d8c48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3d8c4c:
    // 0x3d8c4c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d8c4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d8c50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d8c50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d8c54: 0x3e00008  jr          $ra
    ctx->pc = 0x3D8C54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D8C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8C54u;
        // 0x3d8c58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D8C54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D8C5Cu;
    // 0x3d8c5c: 0x0  nop
    ctx->pc = 0x3d8c5cu;
    // NOP
}
