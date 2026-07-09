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

// Function: sub_002514B8
// Address: 0x2514b8 - 0x251518
void sub_002514B8_0x2514b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002514B8_0x2514b8");
#endif

    switch (ctx->pc) {
        case 0x2514dcu: goto label_2514dc;
        case 0x2514fcu: goto label_2514fc;
        default: break;
    }

    ctx->pc = 0x2514b8u;

    // 0x2514b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2514b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2514bc: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x2514bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2514c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2514c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2514c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2514c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2514c8: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2514c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x2514cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2514ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2514d0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2514d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2514d4: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x2514D4u;
    SET_GPR_U32(ctx, 31, 0x2514DCu);
    ctx->pc = 0x2514D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2514D4u;
    // 0x2514d8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x2514D4u, 0x2514DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2514DCu;
label_2514dc:
    // 0x2514dc: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2514DCu;
    {
        const bool branch_taken_0x2514dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2514E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2514DCu;
        // 0x2514e0: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2514dc) {
            ctx->pc = 0x251500u;
            goto label_251500;
        }
    }
    ctx->pc = 0x2514E4u;
    // 0x2514e4: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2514e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2514e8: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x2514e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2514ec: 0x24a53290  addiu       $a1, $a1, 0x3290
    ctx->pc = 0x2514ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12944));
    // 0x2514f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2514f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2514f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2514F4u;
    SET_GPR_U32(ctx, 31, 0x2514FCu);
    ctx->pc = 0x2514F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2514F4u;
    // 0x2514f8: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2514F4u, 0x2514FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2514FCu;
label_2514fc:
    // 0x2514fc: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x2514fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_251500:
    // 0x251500: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x251500u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x251504: 0x2c420014  sltiu       $v0, $v0, 0x14
    ctx->pc = 0x251504u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x251508: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x251508u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x25150c: 0x3e00008  jr          $ra
    ctx->pc = 0x25150Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x251510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25150Cu;
        // 0x251510: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25150Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x251514u;
    // 0x251514: 0x0  nop
    ctx->pc = 0x251514u;
    // NOP
}
