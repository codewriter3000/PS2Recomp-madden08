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

// Function: FUN_005e62a8
// Address: 0x5e62a8 - 0x5e6308
void FUN_005e62a8_0x5e62a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e62a8_0x5e62a8");
#endif

    switch (ctx->pc) {
        case 0x5e62c4u: goto label_5e62c4;
        case 0x5e62d8u: goto label_5e62d8;
        case 0x5e62e8u: goto label_5e62e8;
        case 0x5e62f4u: goto label_5e62f4;
        default: break;
    }

    ctx->pc = 0x5e62a8u;

    // 0x5e62a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5e62a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5e62ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5e62acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e62b0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5e62b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5e62b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e62b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e62b8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5e62b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e62bc: 0xc17817a  jal         func_5E05E8
    ctx->pc = 0x5E62BCu;
    SET_GPR_U32(ctx, 31, 0x5E62C4u);
    ctx->pc = 0x5E62C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E62BCu;
    // 0x5e62c0: 0xa3829a29  sb          $v0, -0x65D7($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941225), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05E8u, 0x5E62BCu, 0x5E62C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E62C4u;
label_5e62c4:
    // 0x5e62c4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x5e62c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5e62c8: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E62C8u;
    {
        const bool branch_taken_0x5e62c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5e62c8) {
            ctx->pc = 0x5E62E0u;
            goto label_5e62e0;
        }
    }
    ctx->pc = 0x5E62D0u;
    // 0x5e62d0: 0xc178d08  jal         func_5E3420
    ctx->pc = 0x5E62D0u;
    SET_GPR_U32(ctx, 31, 0x5E62D8u);
    ctx->pc = 0x5E3420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E3420u, 0x5E62D0u, 0x5E62D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E62D8u;
label_5e62d8:
    // 0x5e62d8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5E62D8u;
    {
        const bool branch_taken_0x5e62d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E62DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E62D8u;
        // 0x5e62dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e62d8) {
            ctx->pc = 0x5E62ECu;
            goto label_5e62ec;
        }
    }
    ctx->pc = 0x5E62E0u;
label_5e62e0:
    // 0x5e62e0: 0xc1795ec  jal         func_5E57B0
    ctx->pc = 0x5E62E0u;
    SET_GPR_U32(ctx, 31, 0x5E62E8u);
    ctx->pc = 0x5E57B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E57B0u, 0x5E62E0u, 0x5E62E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E62E8u;
label_5e62e8:
    // 0x5e62e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e62e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5e62ec:
    // 0x5e62ec: 0xc179726  jal         func_5E5C98
    ctx->pc = 0x5E62ECu;
    SET_GPR_U32(ctx, 31, 0x5E62F4u);
    ctx->pc = 0x5E62F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E62ECu;
    // 0x5e62f0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E5C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E5C98u, 0x5E62ECu, 0x5E62F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E62F4u;
label_5e62f4:
    // 0x5e62f4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5e62f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e62f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e62f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e62fc: 0xa3809a29  sb          $zero, -0x65D7($gp)
    ctx->pc = 0x5e62fcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941225), (uint8_t)GPR_U32(ctx, 0));
    // 0x5e6300: 0x3e00008  jr          $ra
    ctx->pc = 0x5E6300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E6304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6300u;
        // 0x5e6304: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E6300u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E6308u;
}
