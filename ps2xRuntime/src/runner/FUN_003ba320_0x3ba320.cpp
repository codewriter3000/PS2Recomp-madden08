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

// Function: FUN_003ba320
// Address: 0x3ba320 - 0x3ba388
void FUN_003ba320_0x3ba320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ba320_0x3ba320");
#endif

    switch (ctx->pc) {
        case 0x3ba344u: goto label_3ba344;
        case 0x3ba360u: goto label_3ba360;
        case 0x3ba374u: goto label_3ba374;
        default: break;
    }

    ctx->pc = 0x3ba320u;

    // 0x3ba320: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3ba320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3ba324: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3ba324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3ba328: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3ba328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3ba32c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ba32cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ba330: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3ba330u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3ba334: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3ba334u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ba338: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ba338u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ba33c: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3BA33Cu;
    SET_GPR_U32(ctx, 31, 0x3BA344u);
    ctx->pc = 0x3BA340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA33Cu;
    // 0x3ba340: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BA33Cu, 0x3BA344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA344u;
label_3ba344:
    // 0x3ba344: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x3ba344u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
    // 0x3ba348: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3ba348u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3ba34c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3ba34cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ba350: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3ba350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ba354: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3ba354u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3ba358: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x3BA358u;
    SET_GPR_U32(ctx, 31, 0x3BA360u);
    ctx->pc = 0x3BA35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA358u;
    // 0x3ba35c: 0x24c62030  addiu       $a2, $a2, 0x2030 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3BA358u, 0x3BA360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA360u;
label_3ba360:
    // 0x3ba360: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3ba360u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3ba364: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ba364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ba368: 0x24a590f8  addiu       $a1, $a1, -0x6F08
    ctx->pc = 0x3ba368u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938872));
    // 0x3ba36c: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3BA36Cu;
    SET_GPR_U32(ctx, 31, 0x3BA374u);
    ctx->pc = 0x3BA370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA36Cu;
    // 0x3ba370: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3BA36Cu, 0x3BA374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA374u;
label_3ba374:
    // 0x3ba374: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3ba374u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3ba378: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3ba378u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ba37c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3ba37cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ba380: 0x3e00008  jr          $ra
    ctx->pc = 0x3BA380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BA384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA380u;
        // 0x3ba384: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BA380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BA388u;
}
