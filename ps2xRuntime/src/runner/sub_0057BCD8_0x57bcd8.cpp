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

// Function: sub_0057BCD8
// Address: 0x57bcd8 - 0x57bd08
void sub_0057BCD8_0x57bcd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057BCD8_0x57bcd8");
#endif

    switch (ctx->pc) {
        case 0x57bcf0u: goto label_57bcf0;
        case 0x57bcf8u: goto label_57bcf8;
        default: break;
    }

    ctx->pc = 0x57bcd8u;

    // 0x57bcd8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x57bcd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57bcdc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x57bcdcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x57bce0: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x57bce0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x57bce4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57bce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57bce8: 0xc15ec50  jal         func_57B140
    ctx->pc = 0x57BCE8u;
    SET_GPR_U32(ctx, 31, 0x57BCF0u);
    ctx->pc = 0x57BCECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57BCE8u;
    // 0x57bcec: 0x2484d398  addiu       $a0, $a0, -0x2C68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57B140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57B140u, 0x57BCE8u, 0x57BCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57BCF0u;
label_57bcf0:
    // 0x57bcf0: 0xc15ef32  jal         func_57BCC8
    ctx->pc = 0x57BCF0u;
    SET_GPR_U32(ctx, 31, 0x57BCF8u);
    ctx->pc = 0x57BCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57BCC8u, 0x57BCF0u, 0x57BCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57BCF8u;
label_57bcf8:
    // 0x57bcf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57bcf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57bcfc: 0x3e00008  jr          $ra
    ctx->pc = 0x57BCFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57BD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57BCFCu;
        // 0x57bd00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57BCFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57BD04u;
    // 0x57bd04: 0x0  nop
    ctx->pc = 0x57bd04u;
    // NOP
}
