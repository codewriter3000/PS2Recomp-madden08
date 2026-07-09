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

// Function: sub_0029CAA8
// Address: 0x29caa8 - 0x29cb00
void sub_0029CAA8_0x29caa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029CAA8_0x29caa8");
#endif

    switch (ctx->pc) {
        case 0x29cad0u: goto label_29cad0;
        default: break;
    }

    ctx->pc = 0x29caa8u;

    // 0x29caa8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x29caa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x29caac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x29caacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x29cab0: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x29cab0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x29cab4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x29cab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x29cab8: 0x8e026080  lw          $v0, 0x6080($s0)
    ctx->pc = 0x29cab8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x886080u));
    // 0x29cabc: 0x26116080  addiu       $s1, $s0, 0x6080
    ctx->pc = 0x29cabcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 24704));
    // 0x29cac0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x29CAC0u;
    {
        const bool branch_taken_0x29cac0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29CAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CAC0u;
        // 0x29cac4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29cac0) {
            ctx->pc = 0x29CAD0u;
            goto label_29cad0;
        }
    }
    ctx->pc = 0x29CAC8u;
    // 0x29cac8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x29CAC8u;
    SET_GPR_U32(ctx, 31, 0x29CAD0u);
    ctx->pc = 0x29CACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29CAC8u;
    // 0x29cacc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x29CAC8u, 0x29CAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29CAD0u;
label_29cad0:
    // 0x29cad0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x29cad0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x29cad4: 0xae006080  sw          $zero, 0x6080($s0)
    ctx->pc = 0x29cad4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24704), GPR_U32(ctx, 0));
    // 0x29cad8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x29cad8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x29cadc: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x29cadcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x29cae0: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x29cae0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x29cae4: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x29cae4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x29cae8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x29cae8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x29caec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x29caecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29caf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x29caf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29caf4: 0x3e00008  jr          $ra
    ctx->pc = 0x29CAF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29CAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CAF4u;
        // 0x29caf8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29CAF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29CAFCu;
    // 0x29cafc: 0x0  nop
    ctx->pc = 0x29cafcu;
    // NOP
}
