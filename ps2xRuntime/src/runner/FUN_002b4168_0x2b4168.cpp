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

// Function: FUN_002b4168
// Address: 0x2b4168 - 0x2b41c0
void FUN_002b4168_0x2b4168(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b4168_0x2b4168");
#endif

    switch (ctx->pc) {
        case 0x2b4198u: goto label_2b4198;
        case 0x2b41b0u: goto label_2b41b0;
        default: break;
    }

    ctx->pc = 0x2b4168u;

    // 0x2b4168: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2b4168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2b416c: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x2b416cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4170: 0x8f870264  lw          $a3, 0x264($gp)
    ctx->pc = 0x2b4170u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 612)));
    // 0x2b4174: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x2b4174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x2b4178: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b4178u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b417c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b417cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b4180: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2b4180u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4184: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2b4184u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2b4188: 0x24a52530  addiu       $a1, $a1, 0x2530
    ctx->pc = 0x2b4188u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9520));
    // 0x2b418c: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2b418cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x2b4190: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B4190u;
    SET_GPR_U32(ctx, 31, 0x2B4198u);
    ctx->pc = 0x2B4194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4190u;
    // 0x2b4194: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B4190u, 0x2B4198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4198u;
label_2b4198:
    // 0x2b4198: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x2b4198u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b419c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b419cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b41a0: 0x24a52578  addiu       $a1, $a1, 0x2578
    ctx->pc = 0x2b41a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9592));
    // 0x2b41a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b41a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b41a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B41A8u;
    SET_GPR_U32(ctx, 31, 0x2B41B0u);
    ctx->pc = 0x2B41ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B41A8u;
    // 0x2b41ac: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B41A8u, 0x2B41B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B41B0u;
label_2b41b0:
    // 0x2b41b0: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x2b41b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2b41b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b41b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b41b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2B41B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B41BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B41B8u;
        // 0x2b41bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B41B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B41C0u;
}
