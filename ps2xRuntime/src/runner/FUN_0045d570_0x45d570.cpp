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

// Function: FUN_0045d570
// Address: 0x45d570 - 0x45d5d8
void FUN_0045d570_0x45d570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045d570_0x45d570");
#endif

    switch (ctx->pc) {
        case 0x45d584u: goto label_45d584;
        case 0x45d5a8u: goto label_45d5a8;
        default: break;
    }

    ctx->pc = 0x45d570u;

    // 0x45d570: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x45d570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x45d574: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x45d574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x45d578: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45d578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45d57c: 0xc115d6c  jal         func_4575B0
    ctx->pc = 0x45D57Cu;
    SET_GPR_U32(ctx, 31, 0x45D584u);
    ctx->pc = 0x45D580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D57Cu;
    // 0x45d580: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4575B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4575B0u, 0x45D57Cu, 0x45D584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D584u;
label_45d584:
    // 0x45d584: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x45d584u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x45d588: 0xae0000a8  sw          $zero, 0xA8($s0)
    ctx->pc = 0x45d588u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 168), GPR_U32(ctx, 0));
    // 0x45d58c: 0x24635eb0  addiu       $v1, $v1, 0x5EB0
    ctx->pc = 0x45d58cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24240));
    // 0x45d590: 0xae0000b0  sw          $zero, 0xB0($s0)
    ctx->pc = 0x45d590u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 176), GPR_U32(ctx, 0));
    // 0x45d594: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x45d594u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x45d598: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x45d598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45d59c: 0xae0000b4  sw          $zero, 0xB4($s0)
    ctx->pc = 0x45d59cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 180), GPR_U32(ctx, 0));
    // 0x45d5a0: 0x26030008  addiu       $v1, $s0, 0x8
    ctx->pc = 0x45d5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x45d5a4: 0x0  nop
    ctx->pc = 0x45d5a4u;
    // NOP
label_45d5a8:
    // 0x45d5a8: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x45d5a8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x45d5ac: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x45d5acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x45d5b0: 0x2c82000a  sltiu       $v0, $a0, 0xA
    ctx->pc = 0x45d5b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x45d5b4: 0x0  nop
    ctx->pc = 0x45d5b4u;
    // NOP
    // 0x45d5b8: 0x0  nop
    ctx->pc = 0x45d5b8u;
    // NOP
    // 0x45d5bc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x45D5BCu;
    {
        const bool branch_taken_0x45d5bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x45D5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D5BCu;
        // 0x45d5c0: 0x24630010  addiu       $v1, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45d5bc) {
            ctx->pc = 0x45D5A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_45d5a8;
        }
    }
    ctx->pc = 0x45D5C4u;
    // 0x45d5c4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x45d5c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45d5c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45d5c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45d5cc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x45d5ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x45d5d0: 0x3e00008  jr          $ra
    ctx->pc = 0x45D5D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45D5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D5D0u;
        // 0x45d5d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45D5D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45D5D8u;
}
