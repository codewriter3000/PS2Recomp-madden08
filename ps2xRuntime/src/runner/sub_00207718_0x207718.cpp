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

// Function: sub_00207718
// Address: 0x207718 - 0x207760
void sub_00207718_0x207718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00207718_0x207718");
#endif

    switch (ctx->pc) {
        case 0x207748u: goto label_207748;
        default: break;
    }

    ctx->pc = 0x207718u;

    // 0x207718: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x207718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x20771c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x20771cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x207720: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x207720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x207724: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x207724u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x207728: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x207728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x20772c: 0x244244f8  addiu       $v0, $v0, 0x44F8
    ctx->pc = 0x20772cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17656));
    // 0x207730: 0x828021  addu        $s0, $a0, $v0
    ctx->pc = 0x207730u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x207734: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x207734u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x207738: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x207738u;
    {
        const bool branch_taken_0x207738 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x207738) {
            ctx->pc = 0x20773Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x207738u;
            // 0x20773c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x207750u;
            goto label_207750;
        }
    }
    ctx->pc = 0x207740u;
    // 0x207740: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x207740u;
    SET_GPR_U32(ctx, 31, 0x207748u);
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x207740u, 0x207748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207748u;
label_207748:
    // 0x207748: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x207748u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x20774c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x20774cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_207750:
    // 0x207750: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x207750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x207754: 0x3e00008  jr          $ra
    ctx->pc = 0x207754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x207758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207754u;
        // 0x207758: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x207754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20775Cu;
    // 0x20775c: 0x0  nop
    ctx->pc = 0x20775cu;
    // NOP
}
