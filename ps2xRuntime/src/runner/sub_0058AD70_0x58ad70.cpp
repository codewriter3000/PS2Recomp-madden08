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

// Function: sub_0058AD70
// Address: 0x58ad70 - 0x58adc8
void sub_0058AD70_0x58ad70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058AD70_0x58ad70");
#endif

    switch (ctx->pc) {
        case 0x58ada4u: goto label_58ada4;
        case 0x58adb4u: goto label_58adb4;
        default: break;
    }

    ctx->pc = 0x58ad70u;

    // 0x58ad70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x58ad70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x58ad74: 0x3c080086  lui         $t0, 0x86
    ctx->pc = 0x58ad74u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)134 << 16));
    // 0x58ad78: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x58ad78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x58ad7c: 0x250843d0  addiu       $t0, $t0, 0x43D0
    ctx->pc = 0x58ad7cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 17360));
    // 0x58ad80: 0x529c0  sll         $a1, $a1, 7
    ctx->pc = 0x58ad80u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 7));
    // 0x58ad84: 0x24900704  addiu       $s0, $a0, 0x704
    ctx->pc = 0x58ad84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 1796));
    // 0x58ad88: 0xa83821  addu        $a3, $a1, $t0
    ctx->pc = 0x58ad88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x58ad8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58ad8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58ad90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x58ad90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ad94: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x58ad94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x58ad98: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x58ad98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ad9c: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x58AD9Cu;
    SET_GPR_U32(ctx, 31, 0x58ADA4u);
    ctx->pc = 0x58ADA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58AD9Cu;
    // 0x58ada0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x58AD9Cu, 0x58ADA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58ADA4u;
label_58ada4:
    // 0x58ada4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x58ada4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ada8: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x58ada8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x58adac: 0xc2050a0  jal         func_814280
    ctx->pc = 0x58ADACu;
    SET_GPR_U32(ctx, 31, 0x58ADB4u);
    ctx->pc = 0x58ADB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58ADACu;
    // 0x58adb0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814280u, 0x58ADACu, 0x58ADB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58ADB4u;
label_58adb4:
    // 0x58adb4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x58adb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58adb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58adb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58adbc: 0x3e00008  jr          $ra
    ctx->pc = 0x58ADBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58ADC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58ADBCu;
        // 0x58adc0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58ADBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58ADC4u;
    // 0x58adc4: 0x0  nop
    ctx->pc = 0x58adc4u;
    // NOP
}
