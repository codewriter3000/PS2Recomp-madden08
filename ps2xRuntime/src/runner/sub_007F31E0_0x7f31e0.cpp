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

// Function: sub_007F31E0
// Address: 0x7f31e0 - 0x7f3220
void sub_007F31E0_0x7f31e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F31E0_0x7f31e0");
#endif

    switch (ctx->pc) {
        case 0x7f3200u: goto label_7f3200;
        case 0x7f320cu: goto label_7f320c;
        default: break;
    }

    ctx->pc = 0x7f31e0u;

    // 0x7f31e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7f31e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7f31e4: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x7f31e4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x7f31e8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7f31e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7f31ec: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x7f31ecu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    // 0x7f31f0: 0x68400  sll         $s0, $a2, 16
    ctx->pc = 0x7f31f0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x7f31f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f31f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f31f8: 0xc1fb060  jal         func_7EC180
    ctx->pc = 0x7F31F8u;
    SET_GPR_U32(ctx, 31, 0x7F3200u);
    ctx->pc = 0x7F31FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F31F8u;
    // 0x7f31fc: 0x108403  sra         $s0, $s0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC180u, 0x7F31F8u, 0x7F3200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F3200u;
label_7f3200:
    // 0x7f3200: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7f3200u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f3204: 0xc1ef18a  jal         func_7BC628
    ctx->pc = 0x7F3204u;
    SET_GPR_U32(ctx, 31, 0x7F320Cu);
    ctx->pc = 0x7F3208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F3204u;
    // 0x7f3208: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC628u, 0x7F3204u, 0x7F320Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F320Cu;
label_7f320c:
    // 0x7f320c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7f320cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f3210: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f3210u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f3214: 0x3e00008  jr          $ra
    ctx->pc = 0x7F3214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F3218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3214u;
        // 0x7f3218: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F3214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F321Cu;
    // 0x7f321c: 0x0  nop
    ctx->pc = 0x7f321cu;
    // NOP
}
