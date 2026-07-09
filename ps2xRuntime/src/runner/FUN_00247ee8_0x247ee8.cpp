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

// Function: FUN_00247ee8
// Address: 0x247ee8 - 0x247f40
void FUN_00247ee8_0x247ee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00247ee8_0x247ee8");
#endif

    switch (ctx->pc) {
        case 0x247f1cu: goto label_247f1c;
        case 0x247f30u: goto label_247f30;
        default: break;
    }

    ctx->pc = 0x247ee8u;

    // 0x247ee8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x247ee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x247eec: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x247eecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x247ef0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x247ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x247ef4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x247ef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x247ef8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x247ef8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247efc: 0x1480000c  bnez        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x247EFCu;
    {
        const bool branch_taken_0x247efc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x247F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247EFCu;
        // 0x247f00: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247efc) {
            ctx->pc = 0x247F30u;
            goto label_247f30;
        }
    }
    ctx->pc = 0x247F04u;
    // 0x247f04: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x247f04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x247f08: 0x8f87e32c  lw          $a3, -0x1CD4($gp)
    ctx->pc = 0x247f08u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959916)));
    // 0x247f0c: 0x24a50108  addiu       $a1, $a1, 0x108
    ctx->pc = 0x247f0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 264));
    // 0x247f10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x247f10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247f14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x247F14u;
    SET_GPR_U32(ctx, 31, 0x247F1Cu);
    ctx->pc = 0x247F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247F14u;
    // 0x247f18: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x247F14u, 0x247F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247F1Cu;
label_247f1c:
    // 0x247f1c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x247f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x247f20: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x247f20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x247f24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x247f24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247f28: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x247F28u;
    SET_GPR_U32(ctx, 31, 0x247F30u);
    ctx->pc = 0x247F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247F28u;
    // 0x247f2c: 0x24a5ba70  addiu       $a1, $a1, -0x4590 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x247F28u, 0x247F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247F30u;
label_247f30:
    // 0x247f30: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x247f30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x247f34: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x247f34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x247f38: 0x3e00008  jr          $ra
    ctx->pc = 0x247F38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247F38u;
        // 0x247f3c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247F38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x247F40u;
}
