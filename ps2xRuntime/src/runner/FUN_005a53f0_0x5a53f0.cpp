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

// Function: FUN_005a53f0
// Address: 0x5a53f0 - 0x5a5458
void FUN_005a53f0_0x5a53f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a53f0_0x5a53f0");
#endif

    switch (ctx->pc) {
        case 0x5a5414u: goto label_5a5414;
        case 0x5a5428u: goto label_5a5428;
        case 0x5a5438u: goto label_5a5438;
        case 0x5a5440u: goto label_5a5440;
        default: break;
    }

    ctx->pc = 0x5a53f0u;

    // 0x5a53f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5a53f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5a53f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a53f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a53f8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5a53f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5a53fc: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x5a53fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5a5400: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a5400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a5404: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x5a5404u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x5a5408: 0x24842820  addiu       $a0, $a0, 0x2820
    ctx->pc = 0x5a5408u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10272));
    // 0x5a540c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5A540Cu;
    SET_GPR_U32(ctx, 31, 0x5A5414u);
    ctx->pc = 0x5A5410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A540Cu;
    // 0x5a5410: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5A540Cu, 0x5A5414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A5414u;
label_5a5414:
    // 0x5a5414: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5A5414u;
    {
        const bool branch_taken_0x5a5414 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A5418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A5414u;
        // 0x5a5418: 0x3c04005a  lui         $a0, 0x5A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)90 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a5414) {
            ctx->pc = 0x5A5430u;
            goto label_5a5430;
        }
    }
    ctx->pc = 0x5A541Cu;
    // 0x5a541c: 0x3c04005a  lui         $a0, 0x5A
    ctx->pc = 0x5a541cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)90 << 16));
    // 0x5a5420: 0xc1ba6c6  jal         func_6E9B18
    ctx->pc = 0x5A5420u;
    SET_GPR_U32(ctx, 31, 0x5A5428u);
    ctx->pc = 0x5A5424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A5420u;
    // 0x5a5424: 0x248451a8  addiu       $a0, $a0, 0x51A8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9B18u, 0x5A5420u, 0x5A5428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A5428u;
label_5a5428:
    // 0x5a5428: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5A5428u;
    {
        const bool branch_taken_0x5a5428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5a5428) {
            ctx->pc = 0x5A5438u;
            goto label_5a5438;
        }
    }
    ctx->pc = 0x5A5430u;
label_5a5430:
    // 0x5a5430: 0xc1ba6c6  jal         func_6E9B18
    ctx->pc = 0x5A5430u;
    SET_GPR_U32(ctx, 31, 0x5A5438u);
    ctx->pc = 0x5A5434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A5430u;
    // 0x5a5434: 0x248452d0  addiu       $a0, $a0, 0x52D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9B18u, 0x5A5430u, 0x5A5438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A5438u;
label_5a5438:
    // 0x5a5438: 0xc1695dc  jal         func_5A5770
    ctx->pc = 0x5A5438u;
    SET_GPR_U32(ctx, 31, 0x5A5440u);
    ctx->pc = 0x5A543Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A5438u;
    // 0x5a543c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A5770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5770u, 0x5A5438u, 0x5A5440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A5440u;
label_5a5440:
    // 0x5a5440: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5a5440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a5444: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5a5444u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a5448: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a5448u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a544c: 0xa38297ca  sb          $v0, -0x6836($gp)
    ctx->pc = 0x5a544cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294940618), (uint8_t)GPR_U32(ctx, 2));
    // 0x5a5450: 0x3e00008  jr          $ra
    ctx->pc = 0x5A5450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A5454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A5450u;
        // 0x5a5454: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A5450u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A5458u;
}
