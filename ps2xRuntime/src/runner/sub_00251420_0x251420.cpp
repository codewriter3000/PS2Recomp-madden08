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

// Function: sub_00251420
// Address: 0x251420 - 0x2514b8
void sub_00251420_0x251420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00251420_0x251420");
#endif

    switch (ctx->pc) {
        case 0x251438u: goto label_251438;
        case 0x251450u: goto label_251450;
        case 0x251470u: goto label_251470;
        case 0x251490u: goto label_251490;
        case 0x2514a4u: goto label_2514a4;
        default: break;
    }

    ctx->pc = 0x251420u;

    // 0x251420: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x251420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x251424: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x251424u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251428: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x251428u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25142c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x25142cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x251430: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x251430u;
    SET_GPR_U32(ctx, 31, 0x251438u);
    ctx->pc = 0x251434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251430u;
    // 0x251434: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x251430u, 0x251438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251438u;
label_251438:
    // 0x251438: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x251438u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x25143c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x25143cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x251440: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x251440u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x251444: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x251444u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x251448: 0xc0940b2  jal         func_2502C8
    ctx->pc = 0x251448u;
    SET_GPR_U32(ctx, 31, 0x251450u);
    ctx->pc = 0x25144Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251448u;
    // 0x25144c: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2502C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2502C8u, 0x251448u, 0x251450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251450u;
label_251450:
    // 0x251450: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x251450u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x251454: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x251454u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251458: 0x24a531e0  addiu       $a1, $a1, 0x31E0
    ctx->pc = 0x251458u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12768));
    // 0x25145c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25145cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251460: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x251460u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251464: 0x24080020  addiu       $t0, $zero, 0x20
    ctx->pc = 0x251464u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x251468: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x251468u;
    SET_GPR_U32(ctx, 31, 0x251470u);
    ctx->pc = 0x25146Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251468u;
    // 0x25146c: 0x24090032  addiu       $t1, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x251468u, 0x251470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251470u;
label_251470:
    // 0x251470: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x251470u;
    {
        const bool branch_taken_0x251470 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x251474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251470u;
        // 0x251474: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251470) {
            ctx->pc = 0x251494u;
            goto label_251494;
        }
    }
    ctx->pc = 0x251478u;
    // 0x251478: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x251478u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25147c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25147cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251480: 0x24a53270  addiu       $a1, $a1, 0x3270
    ctx->pc = 0x251480u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12912));
    // 0x251484: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x251484u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251488: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x251488u;
    SET_GPR_U32(ctx, 31, 0x251490u);
    ctx->pc = 0x25148Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251488u;
    // 0x25148c: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x251488u, 0x251490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251490u;
label_251490:
    // 0x251490: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x251490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_251494:
    // 0x251494: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x251494u;
    {
        const bool branch_taken_0x251494 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x251498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251494u;
        // 0x251498: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251494) {
            ctx->pc = 0x2514A8u;
            goto label_2514a8;
        }
    }
    ctx->pc = 0x25149Cu;
    // 0x25149c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x25149Cu;
    SET_GPR_U32(ctx, 31, 0x2514A4u);
    ctx->pc = 0x2514A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25149Cu;
    // 0x2514a0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x25149Cu, 0x2514A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2514A4u;
label_2514a4:
    // 0x2514a4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x2514a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2514a8:
    // 0x2514a8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2514a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2514ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2514ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2514B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2514ACu;
        // 0x2514b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2514ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2514B4u;
    // 0x2514b4: 0x0  nop
    ctx->pc = 0x2514b4u;
    // NOP
}
