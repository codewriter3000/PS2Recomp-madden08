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

// Function: sub_003DA890
// Address: 0x3da890 - 0x3da910
void sub_003DA890_0x3da890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003DA890_0x3da890");
#endif

    switch (ctx->pc) {
        case 0x3da8b0u: goto label_3da8b0;
        case 0x3da8c8u: goto label_3da8c8;
        case 0x3da8e8u: goto label_3da8e8;
        case 0x3da8fcu: goto label_3da8fc;
        default: break;
    }

    ctx->pc = 0x3da890u;

    // 0x3da890: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3da890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3da894: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3da894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3da898: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3da898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3da89c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3da89cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da8a0: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x3da8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x3da8a4: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x3DA8A4u;
    {
        const bool branch_taken_0x3da8a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3da8a4) {
            ctx->pc = 0x3DA8A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DA8A4u;
            // 0x3da8a8: 0x8e040044  lw          $a0, 0x44($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DA8D8u;
            goto label_3da8d8;
        }
    }
    ctx->pc = 0x3DA8ACu;
    // 0x3da8ac: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x3da8acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_3da8b0:
    // 0x3da8b0: 0x3c056c64  lui         $a1, 0x6C64
    ctx->pc = 0x3da8b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27748 << 16));
    // 0x3da8b4: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x3da8b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3da8b8: 0x34a57370  ori         $a1, $a1, 0x7370
    ctx->pc = 0x3da8b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29552);
    // 0x3da8bc: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x3da8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3da8c0: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3DA8C0u;
    SET_GPR_U32(ctx, 31, 0x3DA8C8u);
    ctx->pc = 0x3DA8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA8C0u;
    // 0x3da8c4: 0xae020040  sw          $v0, 0x40($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3DA8C0u, 0x3DA8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA8C8u;
label_3da8c8:
    // 0x3da8c8: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x3da8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x3da8cc: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x3DA8CCu;
    {
        const bool branch_taken_0x3da8cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3da8cc) {
            ctx->pc = 0x3DA8D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DA8CCu;
            // 0x3da8d0: 0x8e040040  lw          $a0, 0x40($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DA8B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3da8b0;
        }
    }
    ctx->pc = 0x3DA8D4u;
    // 0x3da8d4: 0x8e040044  lw          $a0, 0x44($s0)
    ctx->pc = 0x3da8d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_3da8d8:
    // 0x3da8d8: 0x3c056c64  lui         $a1, 0x6C64
    ctx->pc = 0x3da8d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27748 << 16));
    // 0x3da8dc: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x3da8dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3da8e0: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3DA8E0u;
    SET_GPR_U32(ctx, 31, 0x3DA8E8u);
    ctx->pc = 0x3DA8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA8E0u;
    // 0x3da8e4: 0x34a57370  ori         $a1, $a1, 0x7370 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29552);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3DA8E0u, 0x3DA8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA8E8u;
label_3da8e8:
    // 0x3da8e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3da8e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da8ec: 0x3c056c64  lui         $a1, 0x6C64
    ctx->pc = 0x3da8ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27748 << 16));
    // 0x3da8f0: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x3da8f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3da8f4: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3DA8F4u;
    SET_GPR_U32(ctx, 31, 0x3DA8FCu);
    ctx->pc = 0x3DA8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA8F4u;
    // 0x3da8f8: 0x34a57370  ori         $a1, $a1, 0x7370 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29552);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3DA8F4u, 0x3DA8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA8FCu;
label_3da8fc:
    // 0x3da8fc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3da8fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3da900: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3da900u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3da904: 0x3e00008  jr          $ra
    ctx->pc = 0x3DA904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DA908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA904u;
        // 0x3da908: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DA904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DA90Cu;
    // 0x3da90c: 0x0  nop
    ctx->pc = 0x3da90cu;
    // NOP
}
