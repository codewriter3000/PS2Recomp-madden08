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

// Function: sub_00391460
// Address: 0x391460 - 0x3914d8
void sub_00391460_0x391460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00391460_0x391460");
#endif

    switch (ctx->pc) {
        case 0x39147cu: goto label_39147c;
        case 0x3914b0u: goto label_3914b0;
        case 0x3914c8u: goto label_3914c8;
        default: break;
    }

    ctx->pc = 0x391460u;

    // 0x391460: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x391460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x391464: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x391464u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x391468: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x391468u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x39146c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39146cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x391470: 0x24a51158  addiu       $a1, $a1, 0x1158
    ctx->pc = 0x391470u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4440));
    // 0x391474: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x391474u;
    SET_GPR_U32(ctx, 31, 0x39147Cu);
    ctx->pc = 0x391478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x391474u;
    // 0x391478: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x391474u, 0x39147Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39147Cu;
label_39147c:
    // 0x39147c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39147cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x391480: 0x3e00008  jr          $ra
    ctx->pc = 0x391480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x391484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391480u;
        // 0x391484: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x391480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x391488u;
    // 0x391488: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x391488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x39148c: 0x3c020025  lui         $v0, 0x25
    ctx->pc = 0x39148cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
    // 0x391490: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x391490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x391494: 0x34423a4c  ori         $v0, $v0, 0x3A4C
    ctx->pc = 0x391494u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14924);
    // 0x391498: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x391498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x39149c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x39149cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3914a0: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x3914a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x3914a4: 0x24060300  addiu       $a2, $zero, 0x300
    ctx->pc = 0x3914a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
    // 0x3914a8: 0xc117104  jal         func_45C410
    ctx->pc = 0x3914A8u;
    SET_GPR_U32(ctx, 31, 0x3914B0u);
    ctx->pc = 0x3914ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3914A8u;
    // 0x3914ac: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x3914A8u, 0x3914B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3914B0u;
label_3914b0:
    // 0x3914b0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3914b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3914b4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3914b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3914b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3914b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3914bc: 0x24a51168  addiu       $a1, $a1, 0x1168
    ctx->pc = 0x3914bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4456));
    // 0x3914c0: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3914C0u;
    SET_GPR_U32(ctx, 31, 0x3914C8u);
    ctx->pc = 0x3914C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3914C0u;
    // 0x3914c4: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3914C0u, 0x3914C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3914C8u;
label_3914c8:
    // 0x3914c8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3914c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3914cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3914ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3914d0: 0x3e00008  jr          $ra
    ctx->pc = 0x3914D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3914D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3914D0u;
        // 0x3914d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3914D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3914D8u;
}
