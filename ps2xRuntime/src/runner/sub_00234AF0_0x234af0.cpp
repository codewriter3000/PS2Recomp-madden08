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

// Function: sub_00234AF0
// Address: 0x234af0 - 0x234b30
void sub_00234AF0_0x234af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00234AF0_0x234af0");
#endif

    switch (ctx->pc) {
        case 0x234b04u: goto label_234b04;
        case 0x234b20u: goto label_234b20;
        default: break;
    }

    ctx->pc = 0x234af0u;

    // 0x234af0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x234af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x234af4: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x234af4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x234af8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x234af8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x234afc: 0xc11be68  jal         func_46F9A0
    ctx->pc = 0x234AFCu;
    SET_GPR_U32(ctx, 31, 0x234B04u);
    ctx->pc = 0x234B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234AFCu;
    // 0x234b00: 0x42603  sra         $a0, $a0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F9A0u, 0x234AFCu, 0x234B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234B04u;
label_234b04:
    // 0x234b04: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x234b04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234b08: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x234b08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x234b0c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x234b0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x234b10: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x234B10u;
    {
        const bool branch_taken_0x234b10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x234B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234B10u;
        // 0x234b14: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234b10) {
            ctx->pc = 0x234B24u;
            goto label_234b24;
        }
    }
    ctx->pc = 0x234B18u;
    // 0x234b18: 0xc08d5ec  jal         func_2357B0
    ctx->pc = 0x234B18u;
    SET_GPR_U32(ctx, 31, 0x234B20u);
    ctx->pc = 0x2357B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2357B0u, 0x234B18u, 0x234B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234B20u;
label_234b20:
    // 0x234b20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x234b20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_234b24:
    // 0x234b24: 0x3e00008  jr          $ra
    ctx->pc = 0x234B24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x234B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234B24u;
        // 0x234b28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234B24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x234B2Cu;
    // 0x234b2c: 0x0  nop
    ctx->pc = 0x234b2cu;
    // NOP
}
