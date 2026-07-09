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

// Function: sub_0054F7F8
// Address: 0x54f7f8 - 0x54f838
void sub_0054F7F8_0x54f7f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0054F7F8_0x54f7f8");
#endif

    switch (ctx->pc) {
        case 0x54f820u: goto label_54f820;
        default: break;
    }

    ctx->pc = 0x54f7f8u;

    // 0x54f7f8: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x54f7f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x54f7fc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x54f7fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x54f800: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x54f800u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x54f804: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x54f804u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x54f808: 0x2484c2d8  addiu       $a0, $a0, -0x3D28
    ctx->pc = 0x54f808u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951640));
    // 0x54f80c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54f80cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54f810: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x54f810u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x54f814: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x54f814u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54f818: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x54F818u;
    SET_GPR_U32(ctx, 31, 0x54F820u);
    ctx->pc = 0x54F81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54F818u;
    // 0x54f81c: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x54F818u, 0x54F820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54F820u;
label_54f820:
    // 0x54f820: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54f820u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54f824: 0x3e00008  jr          $ra
    ctx->pc = 0x54F824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54F828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F824u;
        // 0x54f828: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54F824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54F82Cu;
    // 0x54f82c: 0x0  nop
    ctx->pc = 0x54f82cu;
    // NOP
    // 0x54f830: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x54f830u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x54f834: 0x0  nop
    ctx->pc = 0x54f834u;
    // NOP
}
