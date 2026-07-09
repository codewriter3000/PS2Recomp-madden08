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

// Function: FUN_002680c8
// Address: 0x2680c8 - 0x268148
void FUN_002680c8_0x2680c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002680c8_0x2680c8");
#endif

    switch (ctx->pc) {
        case 0x2680f8u: goto label_2680f8;
        case 0x26810cu: goto label_26810c;
        case 0x268120u: goto label_268120;
        case 0x268138u: goto label_268138;
        default: break;
    }

    ctx->pc = 0x2680c8u;

    // 0x2680c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2680c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2680cc: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x2680ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2680d0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2680d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2680d4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2680d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2680d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2680d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2680dc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2680dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2680e0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2680e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2680e4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2680e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2680e8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2680e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2680ec: 0x24a5b2c0  addiu       $a1, $a1, -0x4D40
    ctx->pc = 0x2680ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947520));
    // 0x2680f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2680F0u;
    SET_GPR_U32(ctx, 31, 0x2680F8u);
    ctx->pc = 0x2680F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2680F0u;
    // 0x2680f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2680F0u, 0x2680F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2680F8u;
label_2680f8:
    // 0x2680f8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2680f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2680fc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2680fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268100: 0x24a5b2f8  addiu       $a1, $a1, -0x4D08
    ctx->pc = 0x268100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947576));
    // 0x268104: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x268104u;
    SET_GPR_U32(ctx, 31, 0x26810Cu);
    ctx->pc = 0x268108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268104u;
    // 0x268108: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x268104u, 0x26810Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26810Cu;
label_26810c:
    // 0x26810c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26810cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x268110: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x268110u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268114: 0x24a5b320  addiu       $a1, $a1, -0x4CE0
    ctx->pc = 0x268114u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947616));
    // 0x268118: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x268118u;
    SET_GPR_U32(ctx, 31, 0x268120u);
    ctx->pc = 0x26811Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268118u;
    // 0x26811c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x268118u, 0x268120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268120u;
label_268120:
    // 0x268120: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x268120u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x268124: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x268124u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x268128: 0x24a5b348  addiu       $a1, $a1, -0x4CB8
    ctx->pc = 0x268128u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947656));
    // 0x26812c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26812cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268130: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x268130u;
    SET_GPR_U32(ctx, 31, 0x268138u);
    ctx->pc = 0x268134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268130u;
    // 0x268134: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x268130u, 0x268138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268138u;
label_268138:
    // 0x268138: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x268138u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26813c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x26813cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x268140: 0x3e00008  jr          $ra
    ctx->pc = 0x268140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x268144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268140u;
        // 0x268144: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x268140u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x268148u;
}
