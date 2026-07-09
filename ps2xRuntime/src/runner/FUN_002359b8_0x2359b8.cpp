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

// Function: FUN_002359b8
// Address: 0x2359b8 - 0x235a10
void FUN_002359b8_0x2359b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002359b8_0x2359b8");
#endif

    switch (ctx->pc) {
        case 0x2359ccu: goto label_2359cc;
        case 0x2359d4u: goto label_2359d4;
        case 0x2359e4u: goto label_2359e4;
        case 0x235a00u: goto label_235a00;
        default: break;
    }

    ctx->pc = 0x2359b8u;

    // 0x2359b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2359b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2359bc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2359bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2359c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2359c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2359c4: 0xc08d92a  jal         func_2364A8
    ctx->pc = 0x2359C4u;
    SET_GPR_U32(ctx, 31, 0x2359CCu);
    ctx->pc = 0x2364A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2364A8u, 0x2359C4u, 0x2359CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2359CCu;
label_2359cc:
    // 0x2359cc: 0xc08d92c  jal         func_2364B0
    ctx->pc = 0x2359CCu;
    SET_GPR_U32(ctx, 31, 0x2359D4u);
    ctx->pc = 0x2359D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2359CCu;
    // 0x2359d0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2364B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2364B0u, 0x2359CCu, 0x2359D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2359D4u;
label_2359d4:
    // 0x2359d4: 0x102100  sll         $a0, $s0, 4
    ctx->pc = 0x2359d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x2359d8: 0x902023  subu        $a0, $a0, $s0
    ctx->pc = 0x2359d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x2359dc: 0xc08d934  jal         func_2364D0
    ctx->pc = 0x2359DCu;
    SET_GPR_U32(ctx, 31, 0x2359E4u);
    ctx->pc = 0x2359E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2359DCu;
    // 0x2359e0: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2364D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2364D0u, 0x2359DCu, 0x2359E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2359E4u;
label_2359e4:
    // 0x2359e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2359e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2359e8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2359e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2359ec: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2359ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2359f0: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2359F0u;
    {
        const bool branch_taken_0x2359f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2359F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2359F0u;
        // 0x2359f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2359f0) {
            ctx->pc = 0x235A00u;
            goto label_235a00;
        }
    }
    ctx->pc = 0x2359F8u;
    // 0x2359f8: 0xc11cf64  jal         func_473D90
    ctx->pc = 0x2359F8u;
    SET_GPR_U32(ctx, 31, 0x235A00u);
    ctx->pc = 0x473D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473D90u, 0x2359F8u, 0x235A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235A00u;
label_235a00:
    // 0x235a00: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x235a00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x235a04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x235a04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x235a08: 0x3e00008  jr          $ra
    ctx->pc = 0x235A08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x235A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235A08u;
        // 0x235a0c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235A08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x235A10u;
}
