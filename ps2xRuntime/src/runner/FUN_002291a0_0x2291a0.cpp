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

// Function: FUN_002291a0
// Address: 0x2291a0 - 0x2291f8
void FUN_002291a0_0x2291a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002291a0_0x2291a0");
#endif

    switch (ctx->pc) {
        case 0x2291ccu: goto label_2291cc;
        case 0x2291e4u: goto label_2291e4;
        default: break;
    }

    ctx->pc = 0x2291a0u;

    // 0x2291a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2291a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2291a4: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x2291a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2291a8: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x2291a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2291ac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2291acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2291b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2291b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2291b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2291b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2291b8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2291b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2291bc: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x2291bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2291c0: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x2291c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x2291c4: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x2291C4u;
    SET_GPR_U32(ctx, 31, 0x2291CCu);
    ctx->pc = 0x2291C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2291C4u;
    // 0x2291c8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x2291C4u, 0x2291CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2291CCu;
label_2291cc:
    // 0x2291cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2291ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2291d0: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2291D0u;
    {
        const bool branch_taken_0x2291d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2291D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2291D0u;
        // 0x2291d4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2291d0) {
            ctx->pc = 0x2291E8u;
            goto label_2291e8;
        }
    }
    ctx->pc = 0x2291D8u;
    // 0x2291d8: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x2291d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2291dc: 0xc074f6e  jal         func_1D3DB8
    ctx->pc = 0x2291DCu;
    SET_GPR_U32(ctx, 31, 0x2291E4u);
    ctx->pc = 0x2291E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2291DCu;
    // 0x2291e0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3DB8u, 0x2291DCu, 0x2291E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2291E4u;
label_2291e4:
    // 0x2291e4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2291e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2291e8:
    // 0x2291e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2291e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2291ec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2291ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2291f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2291F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2291F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2291F0u;
        // 0x2291f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2291F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2291F8u;
}
