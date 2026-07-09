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

// Function: FUN_0026a5a0
// Address: 0x26a5a0 - 0x26a5f8
void FUN_0026a5a0_0x26a5a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0026a5a0_0x26a5a0");
#endif

    switch (ctx->pc) {
        case 0x26a5b4u: goto label_26a5b4;
        case 0x26a5c8u: goto label_26a5c8;
        case 0x26a5d0u: goto label_26a5d0;
        case 0x26a5e0u: goto label_26a5e0;
        default: break;
    }

    ctx->pc = 0x26a5a0u;

    // 0x26a5a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x26a5a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x26a5a4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x26a5a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x26a5a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26a5a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26a5ac: 0xc09a95a  jal         func_26A568
    ctx->pc = 0x26A5ACu;
    SET_GPR_U32(ctx, 31, 0x26A5B4u);
    ctx->pc = 0x26A5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A5ACu;
    // 0x26a5b0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A568u, 0x26A5ACu, 0x26A5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A5B4u;
label_26a5b4:
    // 0x26a5b4: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x26a5b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x26a5b8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x26A5B8u;
    {
        const bool branch_taken_0x26a5b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x26a5b8) {
            ctx->pc = 0x26A5D8u;
            goto label_26a5d8;
        }
    }
    ctx->pc = 0x26A5C0u;
    // 0x26a5c0: 0xc09a736  jal         func_269CD8
    ctx->pc = 0x26A5C0u;
    SET_GPR_U32(ctx, 31, 0x26A5C8u);
    ctx->pc = 0x26A5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A5C0u;
    // 0x26a5c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x269CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x269CD8u, 0x26A5C0u, 0x26A5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A5C8u;
label_26a5c8:
    // 0x26a5c8: 0xc09a7e4  jal         func_269F90
    ctx->pc = 0x26A5C8u;
    SET_GPR_U32(ctx, 31, 0x26A5D0u);
    ctx->pc = 0x26A5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A5C8u;
    // 0x26a5cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x269F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x269F90u, 0x26A5C8u, 0x26A5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A5D0u;
label_26a5d0:
    // 0x26a5d0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x26A5D0u;
    {
        const bool branch_taken_0x26a5d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26A5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A5D0u;
        // 0x26a5d4: 0xa380ee58  sb          $zero, -0x11A8($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294962776), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a5d0) {
            ctx->pc = 0x26A5E8u;
            goto label_26a5e8;
        }
    }
    ctx->pc = 0x26A5D8u;
label_26a5d8:
    // 0x26a5d8: 0xc09a7e4  jal         func_269F90
    ctx->pc = 0x26A5D8u;
    SET_GPR_U32(ctx, 31, 0x26A5E0u);
    ctx->pc = 0x26A5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A5D8u;
    // 0x26a5dc: 0x240403fc  addiu       $a0, $zero, 0x3FC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1020));
    ctx->in_delay_slot = false;
    ctx->pc = 0x269F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x269F90u, 0x26A5D8u, 0x26A5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A5E0u;
label_26a5e0:
    // 0x26a5e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x26a5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26a5e4: 0xa382ee58  sb          $v0, -0x11A8($gp)
    ctx->pc = 0x26a5e4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294962776), (uint8_t)GPR_U32(ctx, 2));
label_26a5e8:
    // 0x26a5e8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x26a5e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26a5ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26a5ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26a5f0: 0x3e00008  jr          $ra
    ctx->pc = 0x26A5F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26A5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A5F0u;
        // 0x26a5f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A5F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26A5F8u;
}
