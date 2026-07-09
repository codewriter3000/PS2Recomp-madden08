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

// Function: sub_004333C8
// Address: 0x4333c8 - 0x433448
void sub_004333C8_0x4333c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004333C8_0x4333c8");
#endif

    switch (ctx->pc) {
        case 0x4333d8u: goto label_4333d8;
        case 0x433400u: goto label_433400;
        case 0x433408u: goto label_433408;
        case 0x433418u: goto label_433418;
        case 0x433420u: goto label_433420;
        case 0x433438u: goto label_433438;
        default: break;
    }

    ctx->pc = 0x4333c8u;

    // 0x4333c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4333c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4333cc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4333ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4333d0: 0xc1059ca  jal         func_416728
    ctx->pc = 0x4333D0u;
    SET_GPR_U32(ctx, 31, 0x4333D8u);
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x4333D0u, 0x4333D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4333D8u;
label_4333d8:
    // 0x4333d8: 0x24420041  addiu       $v0, $v0, 0x41
    ctx->pc = 0x4333d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 65));
    // 0x4333dc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4333dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x4333e0: 0x23600  sll         $a2, $v0, 24
    ctx->pc = 0x4333e0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x4333e4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4333e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4333e8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x4333e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4333ec: 0xa3a20010  sb          $v0, 0x10($sp)
    ctx->pc = 0x4333ecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x4333f0: 0xa3a00011  sb          $zero, 0x11($sp)
    ctx->pc = 0x4333f0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 0));
    // 0x4333f4: 0x24a5e2d8  addiu       $a1, $a1, -0x1D28
    ctx->pc = 0x4333f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959832));
    // 0x4333f8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x4333F8u;
    SET_GPR_U32(ctx, 31, 0x433400u);
    ctx->pc = 0x4333FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4333F8u;
    // 0x4333fc: 0x63603  sra         $a2, $a2, 24 (Delay Slot)
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x4333F8u, 0x433400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433400u;
label_433400:
    // 0x433400: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x433400u;
    SET_GPR_U32(ctx, 31, 0x433408u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x433400u, 0x433408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433408u;
label_433408:
    // 0x433408: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x433408u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x43340c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x43340cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433410: 0xc105c9e  jal         func_417278
    ctx->pc = 0x433410u;
    SET_GPR_U32(ctx, 31, 0x433418u);
    ctx->pc = 0x433414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433410u;
    // 0x433414: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x433410u, 0x433418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433418u;
label_433418:
    // 0x433418: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x433418u;
    SET_GPR_U32(ctx, 31, 0x433420u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x433418u, 0x433420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433420u;
label_433420:
    // 0x433420: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x433420u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x433424: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x433424u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x433428: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x433428u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43342c: 0x24a5e2f8  addiu       $a1, $a1, -0x1D08
    ctx->pc = 0x43342cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959864));
    // 0x433430: 0xc105c9e  jal         func_417278
    ctx->pc = 0x433430u;
    SET_GPR_U32(ctx, 31, 0x433438u);
    ctx->pc = 0x433434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433430u;
    // 0x433434: 0x24c6e280  addiu       $a2, $a2, -0x1D80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x433430u, 0x433438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433438u;
label_433438:
    // 0x433438: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x433438u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x43343c: 0x3e00008  jr          $ra
    ctx->pc = 0x43343Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x433440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43343Cu;
        // 0x433440: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43343Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x433444u;
    // 0x433444: 0x0  nop
    ctx->pc = 0x433444u;
    // NOP
}
