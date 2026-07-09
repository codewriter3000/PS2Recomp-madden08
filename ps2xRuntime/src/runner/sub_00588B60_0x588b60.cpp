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

// Function: sub_00588B60
// Address: 0x588b60 - 0x588bb0
void sub_00588B60_0x588b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00588B60_0x588b60");
#endif

    switch (ctx->pc) {
        case 0x588b74u: goto label_588b74;
        case 0x588b7cu: goto label_588b7c;
        case 0x588b88u: goto label_588b88;
        case 0x588b90u: goto label_588b90;
        case 0x588b98u: goto label_588b98;
        default: break;
    }

    ctx->pc = 0x588b60u;

    // 0x588b60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x588b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x588b64: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x588b64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x588b68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x588b68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x588b6c: 0xc1c2648  jal         func_709920
    ctx->pc = 0x588B6Cu;
    SET_GPR_U32(ctx, 31, 0x588B74u);
    ctx->pc = 0x588B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588B6Cu;
    // 0x588b70: 0x248484e0  addiu       $a0, $a0, -0x7B20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709920u, 0x588B6Cu, 0x588B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588B74u;
label_588b74:
    // 0x588b74: 0xc16204c  jal         func_588130
    ctx->pc = 0x588B74u;
    SET_GPR_U32(ctx, 31, 0x588B7Cu);
    ctx->pc = 0x588B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588B74u;
    // 0x588b78: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x588130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x588130u, 0x588B74u, 0x588B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588B7Cu;
label_588b7c:
    // 0x588b7c: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x588b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x588b80: 0xc1c26f6  jal         func_709BD8
    ctx->pc = 0x588B80u;
    SET_GPR_U32(ctx, 31, 0x588B88u);
    ctx->pc = 0x588B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588B80u;
    // 0x588b84: 0x24848530  addiu       $a0, $a0, -0x7AD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709BD8u, 0x588B80u, 0x588B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588B88u;
label_588b88:
    // 0x588b88: 0xc162058  jal         func_588160
    ctx->pc = 0x588B88u;
    SET_GPR_U32(ctx, 31, 0x588B90u);
    ctx->pc = 0x588B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588B88u;
    // 0x588b8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x588160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x588160u, 0x588B88u, 0x588B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588B90u;
label_588b90:
    // 0x588b90: 0xc16206a  jal         func_5881A8
    ctx->pc = 0x588B90u;
    SET_GPR_U32(ctx, 31, 0x588B98u);
    ctx->pc = 0x5881A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5881A8u, 0x588B90u, 0x588B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588B98u;
label_588b98:
    // 0x588b98: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x588b98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x588b9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x588b9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x588ba0: 0xa38294d4  sb          $v0, -0x6B2C($gp)
    ctx->pc = 0x588ba0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939860), (uint8_t)GPR_U32(ctx, 2));
    // 0x588ba4: 0x3e00008  jr          $ra
    ctx->pc = 0x588BA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x588BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x588BA4u;
        // 0x588ba8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x588BA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x588BACu;
    // 0x588bac: 0x0  nop
    ctx->pc = 0x588bacu;
    // NOP
}
