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

// Function: FUN_0029b438
// Address: 0x29b438 - 0x29b4b8
void FUN_0029b438_0x29b438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0029b438_0x29b438");
#endif

    switch (ctx->pc) {
        case 0x29b454u: goto label_29b454;
        case 0x29b468u: goto label_29b468;
        case 0x29b480u: goto label_29b480;
        case 0x29b490u: goto label_29b490;
        case 0x29b4a8u: goto label_29b4a8;
        default: break;
    }

    ctx->pc = 0x29b438u;

    // 0x29b438: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x29b438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x29b43c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29b43cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b440: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x29b440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x29b444: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x29b444u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b448: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x29b448u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x29b44c: 0xc1b8a9e  jal         func_6E2A78
    ctx->pc = 0x29B44Cu;
    SET_GPR_U32(ctx, 31, 0x29B454u);
    ctx->pc = 0x29B450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29B44Cu;
    // 0x29b450: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2A78u, 0x29B44Cu, 0x29B454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B454u;
label_29b454:
    // 0x29b454: 0x9383fcc4  lbu         $v1, -0x33C($gp)
    ctx->pc = 0x29b454u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294966468)));
    // 0x29b458: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x29B458u;
    {
        const bool branch_taken_0x29b458 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x29B45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B458u;
        // 0x29b45c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b458) {
            ctx->pc = 0x29B488u;
            goto label_29b488;
        }
    }
    ctx->pc = 0x29B460u;
    // 0x29b460: 0xc19df72  jal         func_677DC8
    ctx->pc = 0x29B460u;
    SET_GPR_U32(ctx, 31, 0x29B468u);
    ctx->pc = 0x29B464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29B460u;
    // 0x29b464: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DC8u, 0x29B460u, 0x29B468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B468u;
label_29b468:
    // 0x29b468: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29b468u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29b46c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x29b46cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b470: 0x24a5a708  addiu       $a1, $a1, -0x58F8
    ctx->pc = 0x29b470u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944520));
    // 0x29b474: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29b474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b478: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29B478u;
    SET_GPR_U32(ctx, 31, 0x29B480u);
    ctx->pc = 0x29B47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29B478u;
    // 0x29b47c: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29B478u, 0x29B480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B480u;
label_29b480:
    // 0x29b480: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x29B480u;
    {
        const bool branch_taken_0x29b480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29B484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B480u;
        // 0x29b484: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b480) {
            ctx->pc = 0x29B4ACu;
            goto label_29b4ac;
        }
    }
    ctx->pc = 0x29B488u;
label_29b488:
    // 0x29b488: 0xc194700  jal         func_651C00
    ctx->pc = 0x29B488u;
    SET_GPR_U32(ctx, 31, 0x29B490u);
    ctx->pc = 0x29B48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29B488u;
    // 0x29b48c: 0x97a40000  lhu         $a0, 0x0($sp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x29B488u, 0x29B490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B490u;
label_29b490:
    // 0x29b490: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29b490u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29b494: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x29b494u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b498: 0x24a5a740  addiu       $a1, $a1, -0x58C0
    ctx->pc = 0x29b498u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944576));
    // 0x29b49c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29b49cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b4a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29B4A0u;
    SET_GPR_U32(ctx, 31, 0x29B4A8u);
    ctx->pc = 0x29B4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29B4A0u;
    // 0x29b4a4: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29B4A0u, 0x29B4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B4A8u;
label_29b4a8:
    // 0x29b4a8: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x29b4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_29b4ac:
    // 0x29b4ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x29b4acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29b4b0: 0x3e00008  jr          $ra
    ctx->pc = 0x29B4B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29B4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B4B0u;
        // 0x29b4b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29B4B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29B4B8u;
}
