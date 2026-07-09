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

// Function: FUN_007d26d0
// Address: 0x7d26d0 - 0x7d2728
void FUN_007d26d0_0x7d26d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007d26d0_0x7d26d0");
#endif

    switch (ctx->pc) {
        case 0x7d26f0u: goto label_7d26f0;
        case 0x7d2700u: goto label_7d2700;
        default: break;
    }

    ctx->pc = 0x7d26d0u;

    // 0x7d26d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7d26d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7d26d4: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7d26d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7d26d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7d26d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7d26dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7d26dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7d26e0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7d26e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d26e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d26e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7d26e8: 0x24518d00  addiu       $s1, $v0, -0x7300
    ctx->pc = 0x7d26e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937856));
    // 0x7d26ec: 0x103200  sll         $a2, $s0, 8
    ctx->pc = 0x7d26ecu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
label_7d26f0:
    // 0x7d26f0: 0x102082  srl         $a0, $s0, 2
    ctx->pc = 0x7d26f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 16), 2));
    // 0x7d26f4: 0x32050003  andi        $a1, $s0, 0x3
    ctx->pc = 0x7d26f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)3);
    // 0x7d26f8: 0xc20c00a  jal         func_830028
    ctx->pc = 0x7D26F8u;
    SET_GPR_U32(ctx, 31, 0x7D2700u);
    ctx->pc = 0x7D26FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D26F8u;
    // 0x7d26fc: 0xd13021  addu        $a2, $a2, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x830028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x830028u, 0x7D26F8u, 0x7D2700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D2700u;
label_7d2700:
    // 0x7d2700: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x7d2700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7d2704: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x7d2704u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x7d2708: 0x2e020008  sltiu       $v0, $s0, 0x8
    ctx->pc = 0x7d2708u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x7d270c: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x7D270Cu;
    {
        const bool branch_taken_0x7d270c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d270c) {
            ctx->pc = 0x7D2710u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D270Cu;
            // 0x7d2710: 0x103200  sll         $a2, $s0, 8 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D26F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d26f0;
        }
    }
    ctx->pc = 0x7D2714u;
    // 0x7d2714: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7d2714u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d2718: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7d2718u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d271c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d271cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d2720: 0x3e00008  jr          $ra
    ctx->pc = 0x7D2720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D2724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2720u;
        // 0x7d2724: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D2720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D2728u;
}
