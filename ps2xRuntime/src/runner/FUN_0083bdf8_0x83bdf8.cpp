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

// Function: FUN_0083bdf8
// Address: 0x83bdf8 - 0x83be1c
void FUN_0083bdf8_0x83bdf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083bdf8_0x83bdf8");
#endif

    switch (ctx->pc) {
        case 0x83bdf8u: goto label_83bdf8;
        case 0x83bdfcu: goto label_83bdfc;
        case 0x83be00u: goto label_83be00;
        case 0x83be04u: goto label_83be04;
        case 0x83be08u: goto label_83be08;
        case 0x83be0cu: goto label_83be0c;
        case 0x83be10u: goto label_83be10;
        case 0x83be14u: goto label_83be14;
        case 0x83be18u: goto label_83be18;
        default: break;
    }

    ctx->pc = 0x83bdf8u;

label_83bdf8:
    // 0x83bdf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x83bdf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_83bdfc:
    // 0x83bdfc: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x83bdfcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_83be00:
    // 0x83be00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83be00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_83be04:
    // 0x83be04: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x83be04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_83be08:
    // 0x83be08: 0x40f809  jalr        $v0
label_83be0c:
    if (ctx->pc == 0x83BE0Cu) {
        ctx->pc = 0x83BE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BE08u;
        // 0x83be0c: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BE10u;
        goto label_83be10;
    }
    ctx->pc = 0x83BE08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x83BE10u);
        ctx->pc = 0x83BE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BE08u;
        // 0x83be0c: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83BE08u, 0x83BE10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x83BE10u;
label_83be10:
    // 0x83be10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83be10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_83be14:
    // 0x83be14: 0x3e00008  jr          $ra
label_83be18:
    if (ctx->pc == 0x83BE18u) {
        ctx->pc = 0x83BE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BE14u;
        // 0x83be18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BE1Cu;
        goto label_fallthrough_0x83be14;
    }
    ctx->pc = 0x83BE14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83BE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BE14u;
        // 0x83be18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83BE14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x83be14:
    ctx->pc = 0x83BE1Cu;
}
