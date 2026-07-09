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

// Function: sub_0018C070
// Address: 0x18c070 - 0x18c0c0
void sub_0018C070_0x18c070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018C070_0x18c070");
#endif

    switch (ctx->pc) {
        case 0x18c090u: goto label_18c090;
        case 0x18c0acu: goto label_18c0ac;
        default: break;
    }

    ctx->pc = 0x18c070u;

    // 0x18c070: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x18c070u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x18c074: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x18c074u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18c078: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x18c078u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x18c07c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x18c07cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x18c080: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18c080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c084: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x18c084u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c088: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x18C088u;
    SET_GPR_U32(ctx, 31, 0x18C090u);
    ctx->pc = 0x18C08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C088u;
    // 0x18c08c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x18C088u, 0x18C090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C090u;
label_18c090:
    // 0x18c090: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x18C090u;
    {
        const bool branch_taken_0x18c090 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18C094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C090u;
        // 0x18c094: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c090) {
            ctx->pc = 0x18C0B0u;
            goto label_18c0b0;
        }
    }
    ctx->pc = 0x18C098u;
    // 0x18c098: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x18c098u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x18c09c: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x18c09cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18c0a0: 0x24a52f80  addiu       $a1, $a1, 0x2F80
    ctx->pc = 0x18c0a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12160));
    // 0x18c0a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x18C0A4u;
    SET_GPR_U32(ctx, 31, 0x18C0ACu);
    ctx->pc = 0x18C0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C0A4u;
    // 0x18c0a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x18C0A4u, 0x18C0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C0ACu;
label_18c0ac:
    // 0x18c0ac: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x18c0acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_18c0b0:
    // 0x18c0b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x18c0b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18c0b4: 0x3e00008  jr          $ra
    ctx->pc = 0x18C0B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18C0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C0B4u;
        // 0x18c0b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18C0B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18C0BCu;
    // 0x18c0bc: 0x0  nop
    ctx->pc = 0x18c0bcu;
    // NOP
}
