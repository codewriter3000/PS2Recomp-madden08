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

// Function: FUN_006bd180
// Address: 0x6bd180 - 0x6bd208
void FUN_006bd180_0x6bd180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006bd180_0x6bd180");
#endif

    switch (ctx->pc) {
        case 0x6bd1b4u: goto label_6bd1b4;
        case 0x6bd1c0u: goto label_6bd1c0;
        case 0x6bd1dcu: goto label_6bd1dc;
        case 0x6bd1e8u: goto label_6bd1e8;
        default: break;
    }

    ctx->pc = 0x6bd180u;

    // 0x6bd180: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6bd180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6bd184: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6bd184u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6bd188: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6bd188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6bd18c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6bd18cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bd190: 0x90434f00  lbu         $v1, 0x4F00($v0)
    ctx->pc = 0x6bd190u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x8E4F00u));
    // 0x6bd194: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6bd194u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bd198: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6bd198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6bd19c: 0x37a40001  ori         $a0, $sp, 0x1
    ctx->pc = 0x6bd19cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x6bd1a0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x6bd1a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x6bd1a4: 0x24060032  addiu       $a2, $zero, 0x32
    ctx->pc = 0x6bd1a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x6bd1a8: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x6bd1a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6bd1ac: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6BD1ACu;
    SET_GPR_U32(ctx, 31, 0x6BD1B4u);
    ctx->pc = 0x6BD1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BD1ACu;
    // 0x6bd1b0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6BD1ACu, 0x6BD1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BD1B4u;
label_6bd1b4:
    // 0x6bd1b4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6BD1B4u;
    {
        const bool branch_taken_0x6bd1b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BD1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BD1B4u;
        // 0x6bd1b8: 0x8f83b990  lw          $v1, -0x4670($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bd1b4) {
            ctx->pc = 0x6BD1C4u;
            goto label_6bd1c4;
        }
    }
    ctx->pc = 0x6BD1BCu;
    // 0x6bd1bc: 0x0  nop
    ctx->pc = 0x6bd1bcu;
    // NOP
label_6bd1c0:
    // 0x6bd1c0: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6bd1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
label_6bd1c4:
    // 0x6bd1c4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x6bd1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x6bd1c8: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x6bd1c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x6bd1cc: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6BD1CCu;
    {
        const bool branch_taken_0x6bd1cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6BD1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BD1CCu;
        // 0x6bd1d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bd1cc) {
            ctx->pc = 0x6BD1F0u;
            goto label_6bd1f0;
        }
    }
    ctx->pc = 0x6BD1D4u;
    // 0x6bd1d4: 0xc1aefa8  jal         func_6BBEA0
    ctx->pc = 0x6BD1D4u;
    SET_GPR_U32(ctx, 31, 0x6BD1DCu);
    ctx->pc = 0x6BD1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BD1D4u;
    // 0x6bd1d8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BBEA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BBEA0u, 0x6BD1D4u, 0x6BD1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BD1DCu;
label_6bd1dc:
    // 0x6bd1dc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6bd1dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bd1e0: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6BD1E0u;
    SET_GPR_U32(ctx, 31, 0x6BD1E8u);
    ctx->pc = 0x6BD1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BD1E0u;
    // 0x6bd1e4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6BD1E0u, 0x6BD1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BD1E8u;
label_6bd1e8:
    // 0x6bd1e8: 0x5440fff5  bnel        $v0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x6BD1E8u;
    {
        const bool branch_taken_0x6bd1e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6bd1e8) {
            ctx->pc = 0x6BD1ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6BD1E8u;
            // 0x6bd1ec: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6BD1C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6bd1c0;
        }
    }
    ctx->pc = 0x6BD1F0u;
label_6bd1f0:
    // 0x6bd1f0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6bd1f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bd1f4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6bd1f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6bd1f8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6bd1f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6bd1fc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x6bd1fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6bd200: 0x3e00008  jr          $ra
    ctx->pc = 0x6BD200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BD204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BD200u;
        // 0x6bd204: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BD200u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BD208u;
}
