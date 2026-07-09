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

// Function: FUN_002a9788
// Address: 0x2a9788 - 0x2a9800
void FUN_002a9788_0x2a9788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a9788_0x2a9788");
#endif

    switch (ctx->pc) {
        case 0x2a97c8u: goto label_2a97c8;
        case 0x2a97dcu: goto label_2a97dc;
        case 0x2a97e8u: goto label_2a97e8;
        case 0x2a97f0u: goto label_2a97f0;
        default: break;
    }

    ctx->pc = 0x2a9788u;

    // 0x2a9788: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2a9788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2a978c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x2a978cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2a9790: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2a9790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2a9794: 0x3c054153  lui         $a1, 0x4153
    ctx->pc = 0x2a9794u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16723 << 16));
    // 0x2a9798: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2a9798u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a979c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2a979cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2a97a0: 0xaf82001c  sw          $v0, 0x1C($gp)
    ctx->pc = 0x2a97a0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 28), GPR_U32(ctx, 2));
    // 0x2a97a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a97a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a97a8: 0xaf800014  sw          $zero, 0x14($gp)
    ctx->pc = 0x2a97a8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 20), GPR_U32(ctx, 0));
    // 0x2a97ac: 0x34a5434f  ori         $a1, $a1, 0x434F
    ctx->pc = 0x2a97acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    // 0x2a97b0: 0xaf800018  sw          $zero, 0x18($gp)
    ctx->pc = 0x2a97b0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 24), GPR_U32(ctx, 0));
    // 0x2a97b4: 0xaf800008  sw          $zero, 0x8($gp)
    ctx->pc = 0x2a97b4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 8), GPR_U32(ctx, 0));
    // 0x2a97b8: 0xaf900010  sw          $s0, 0x10($gp)
    ctx->pc = 0x2a97b8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 16), GPR_U32(ctx, 16));
    // 0x2a97bc: 0xaf80000c  sw          $zero, 0xC($gp)
    ctx->pc = 0x2a97bcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 12), GPR_U32(ctx, 0));
    // 0x2a97c0: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x2A97C0u;
    SET_GPR_U32(ctx, 31, 0x2A97C8u);
    ctx->pc = 0x2A97C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A97C0u;
    // 0x2a97c4: 0xa3800020  sb          $zero, 0x20($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 32), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x2A97C0u, 0x2A97C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A97C8u;
label_2a97c8:
    // 0x2a97c8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A97C8u;
    {
        const bool branch_taken_0x2a97c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A97CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A97C8u;
        // 0x2a97cc: 0x3c054153  lui         $a1, 0x4153 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16723 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a97c8) {
            ctx->pc = 0x2A97E0u;
            goto label_2a97e0;
        }
    }
    ctx->pc = 0x2A97D0u;
    // 0x2a97d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a97d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a97d4: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x2A97D4u;
    SET_GPR_U32(ctx, 31, 0x2A97DCu);
    ctx->pc = 0x2A97D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A97D4u;
    // 0x2a97d8: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x2A97D4u, 0x2A97DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A97DCu;
label_2a97dc:
    // 0x2a97dc: 0xa3900020  sb          $s0, 0x20($gp)
    ctx->pc = 0x2a97dcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 32), (uint8_t)GPR_U32(ctx, 16));
label_2a97e0:
    // 0x2a97e0: 0xc0aa4fe  jal         func_2A93F8
    ctx->pc = 0x2A97E0u;
    SET_GPR_U32(ctx, 31, 0x2A97E8u);
    ctx->pc = 0x2A93F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A93F8u, 0x2A97E0u, 0x2A97E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A97E8u;
label_2a97e8:
    // 0x2a97e8: 0xc0aa51e  jal         func_2A9478
    ctx->pc = 0x2A97E8u;
    SET_GPR_U32(ctx, 31, 0x2A97F0u);
    ctx->pc = 0x2A97ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A97E8u;
    // 0x2a97ec: 0x8f84000c  lw          $a0, 0xC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A9478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A9478u, 0x2A97E8u, 0x2A97F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A97F0u;
label_2a97f0:
    // 0x2a97f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2a97f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a97f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2a97f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a97f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2A97F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A97FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A97F8u;
        // 0x2a97fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A97F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A9800u;
}
