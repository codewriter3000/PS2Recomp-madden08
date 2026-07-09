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

// Function: FUN_0068b268
// Address: 0x68b268 - 0x68b328
void FUN_0068b268_0x68b268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0068b268_0x68b268");
#endif

    switch (ctx->pc) {
        case 0x68b27cu: goto label_68b27c;
        case 0x68b290u: goto label_68b290;
        case 0x68b298u: goto label_68b298;
        case 0x68b2a0u: goto label_68b2a0;
        case 0x68b2b0u: goto label_68b2b0;
        case 0x68b2b8u: goto label_68b2b8;
        case 0x68b2d8u: goto label_68b2d8;
        case 0x68b2f0u: goto label_68b2f0;
        case 0x68b2f8u: goto label_68b2f8;
        case 0x68b300u: goto label_68b300;
        case 0x68b318u: goto label_68b318;
        default: break;
    }

    ctx->pc = 0x68b268u;

    // 0x68b268: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x68b268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x68b26c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x68b26cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x68b270: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x68b270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x68b274: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x68B274u;
    SET_GPR_U32(ctx, 31, 0x68B27Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x68B274u, 0x68B27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68B27Cu;
label_68b27c:
    // 0x68b27c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x68b27cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x68b280: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x68B280u;
    {
        const bool branch_taken_0x68b280 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x68b280) {
            ctx->pc = 0x68B2A8u;
            goto label_68b2a8;
        }
    }
    ctx->pc = 0x68B288u;
    // 0x68b288: 0xc1b5610  jal         func_6D5840
    ctx->pc = 0x68B288u;
    SET_GPR_U32(ctx, 31, 0x68B290u);
    ctx->pc = 0x68B28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68B288u;
    // 0x68b28c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D5840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D5840u, 0x68B288u, 0x68B290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68B290u;
label_68b290:
    // 0x68b290: 0xc1b55c2  jal         func_6D5708
    ctx->pc = 0x68B290u;
    SET_GPR_U32(ctx, 31, 0x68B298u);
    ctx->pc = 0x6D5708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D5708u, 0x68B290u, 0x68B298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68B298u;
label_68b298:
    // 0x68b298: 0xc1b5610  jal         func_6D5840
    ctx->pc = 0x68B298u;
    SET_GPR_U32(ctx, 31, 0x68B2A0u);
    ctx->pc = 0x68B29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68B298u;
    // 0x68b29c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D5840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D5840u, 0x68B298u, 0x68B2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68B2A0u;
label_68b2a0:
    // 0x68b2a0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x68B2A0u;
    {
        const bool branch_taken_0x68b2a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x68b2a0) {
            ctx->pc = 0x68B2F0u;
            goto label_68b2f0;
        }
    }
    ctx->pc = 0x68B2A8u;
label_68b2a8:
    // 0x68b2a8: 0xc1a3530  jal         func_68D4C0
    ctx->pc = 0x68B2A8u;
    SET_GPR_U32(ctx, 31, 0x68B2B0u);
    ctx->pc = 0x68B2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68B2A8u;
    // 0x68b2ac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68D4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68D4C0u, 0x68B2A8u, 0x68B2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68B2B0u;
label_68b2b0:
    // 0x68b2b0: 0xc1a352c  jal         func_68D4B0
    ctx->pc = 0x68B2B0u;
    SET_GPR_U32(ctx, 31, 0x68B2B8u);
    ctx->pc = 0x68D4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68D4B0u, 0x68B2B0u, 0x68B2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68B2B8u;
label_68b2b8:
    // 0x68b2b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x68b2b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68b2bc: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68b2bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x68b2c0: 0x24a5c598  addiu       $a1, $a1, -0x3A68
    ctx->pc = 0x68b2c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952344));
    // 0x68b2c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68b2c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68b2c8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x68b2c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68b2cc: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x68b2ccu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x68b2d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68B2D0u;
    SET_GPR_U32(ctx, 31, 0x68B2D8u);
    ctx->pc = 0x68B2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68B2D0u;
    // 0x68b2d4: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68B2D0u, 0x68B2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68B2D8u;
label_68b2d8:
    // 0x68b2d8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x68b2d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68b2dc: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x68b2dcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x68b2e0: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x68b2e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68b2e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68b2e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68b2e8: 0xc18eabe  jal         func_63AAF8
    ctx->pc = 0x68B2E8u;
    SET_GPR_U32(ctx, 31, 0x68B2F0u);
    ctx->pc = 0x68B2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68B2E8u;
    // 0x68b2ec: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63AAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63AAF8u, 0x68B2E8u, 0x68B2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68B2F0u;
label_68b2f0:
    // 0x68b2f0: 0xc1a716e  jal         func_69C5B8
    ctx->pc = 0x68B2F0u;
    SET_GPR_U32(ctx, 31, 0x68B2F8u);
    ctx->pc = 0x68B2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68B2F0u;
    // 0x68b2f4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69C5B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69C5B8u, 0x68B2F0u, 0x68B2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68B2F8u;
label_68b2f8:
    // 0x68b2f8: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x68B2F8u;
    SET_GPR_U32(ctx, 31, 0x68B300u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x68B2F8u, 0x68B300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68B300u;
label_68b300:
    // 0x68b300: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x68b300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68b304: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x68b304u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x68b308: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x68b308u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68b30c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x68b30cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68b310: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x68B310u;
    SET_GPR_U32(ctx, 31, 0x68B318u);
    ctx->pc = 0x68B314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68B310u;
    // 0x68b314: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x68B310u, 0x68B318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68B318u;
label_68b318:
    // 0x68b318: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x68b318u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68b31c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x68b31cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68b320: 0x3e00008  jr          $ra
    ctx->pc = 0x68B320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68B324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68B320u;
        // 0x68b324: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68B320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68B328u;
}
