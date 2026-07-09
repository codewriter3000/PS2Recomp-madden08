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

// Function: sub_00680090
// Address: 0x680090 - 0x6800d8
void sub_00680090_0x680090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00680090_0x680090");
#endif

    switch (ctx->pc) {
        case 0x6800a0u: goto label_6800a0;
        case 0x6800b0u: goto label_6800b0;
        case 0x6800c8u: goto label_6800c8;
        default: break;
    }

    ctx->pc = 0x680090u;

    // 0x680090: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x680090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x680094: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x680094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x680098: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x680098u;
    SET_GPR_U32(ctx, 31, 0x6800A0u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x680098u, 0x6800A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6800A0u;
label_6800a0:
    // 0x6800a0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6800A0u;
    {
        const bool branch_taken_0x6800a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6800A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6800A0u;
        // 0x6800a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6800a0) {
            ctx->pc = 0x6800CCu;
            goto label_6800cc;
        }
    }
    ctx->pc = 0x6800A8u;
    // 0x6800a8: 0xc1ba5fa  jal         func_6E97E8
    ctx->pc = 0x6800A8u;
    SET_GPR_U32(ctx, 31, 0x6800B0u);
    ctx->pc = 0x6E97E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E8u, 0x6800A8u, 0x6800B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6800B0u;
label_6800b0:
    // 0x6800b0: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x6800b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x6800b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6800b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6800b8: 0x34a5002d  ori         $a1, $a1, 0x2D
    ctx->pc = 0x6800b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)45);
    // 0x6800bc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6800bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6800c0: 0xc1fa440  jal         func_7E9100
    ctx->pc = 0x6800C0u;
    SET_GPR_U32(ctx, 31, 0x6800C8u);
    ctx->pc = 0x6800C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6800C0u;
    // 0x6800c4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9100u, 0x6800C0u, 0x6800C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6800C8u;
label_6800c8:
    // 0x6800c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6800c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6800cc:
    // 0x6800cc: 0x3e00008  jr          $ra
    ctx->pc = 0x6800CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6800D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6800CCu;
        // 0x6800d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6800CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6800D4u;
    // 0x6800d4: 0x0  nop
    ctx->pc = 0x6800d4u;
    // NOP
}
