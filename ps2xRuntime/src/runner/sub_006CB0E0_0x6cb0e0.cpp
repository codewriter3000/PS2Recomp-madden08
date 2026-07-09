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

// Function: sub_006CB0E0
// Address: 0x6cb0e0 - 0x6cb140
void sub_006CB0E0_0x6cb0e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006CB0E0_0x6cb0e0");
#endif

    switch (ctx->pc) {
        case 0x6cb0f8u: goto label_6cb0f8;
        case 0x6cb114u: goto label_6cb114;
        default: break;
    }

    ctx->pc = 0x6cb0e0u;

    // 0x6cb0e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6cb0e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6cb0e4: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x6cb0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x6cb0e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6cb0e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6cb0ec: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x6cb0ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x6cb0f0: 0xc1b8432  jal         func_6E10C8
    ctx->pc = 0x6CB0F0u;
    SET_GPR_U32(ctx, 31, 0x6CB0F8u);
    ctx->pc = 0x6CB0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CB0F0u;
    // 0x6cb0f4: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E10C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E10C8u, 0x6CB0F0u, 0x6CB0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CB0F8u;
label_6cb0f8:
    // 0x6cb0f8: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6cb0f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6cb0fc: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x6cb0fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cb100: 0x24a57dd8  addiu       $a1, $a1, 0x7DD8
    ctx->pc = 0x6cb100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32216));
    // 0x6cb104: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6cb104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cb108: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6cb108u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cb10c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CB10Cu;
    SET_GPR_U32(ctx, 31, 0x6CB114u);
    ctx->pc = 0x6CB110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CB10Cu;
    // 0x6cb110: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CB10Cu, 0x6CB114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CB114u;
label_6cb114:
    // 0x6cb114: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6cb114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6cb118: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x6cb118u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6cb11c: 0x3842002d  xori        $v0, $v0, 0x2D
    ctx->pc = 0x6cb11cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)45);
    // 0x6cb120: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6cb120u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6cb124: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x6cb124u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6cb128: 0x3884002d  xori        $a0, $a0, 0x2D
    ctx->pc = 0x6cb128u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)45);
    // 0x6cb12c: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x6cb12cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6cb130: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x6cb130u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x6cb134: 0x3e00008  jr          $ra
    ctx->pc = 0x6CB134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CB138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB134u;
        // 0x6cb138: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CB134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CB13Cu;
    // 0x6cb13c: 0x0  nop
    ctx->pc = 0x6cb13cu;
    // NOP
}
