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

// Function: sub_0025D428
// Address: 0x25d428 - 0x25d478
void sub_0025D428_0x25d428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025D428_0x25d428");
#endif

    switch (ctx->pc) {
        case 0x25d440u: goto label_25d440;
        case 0x25d448u: goto label_25d448;
        case 0x25d464u: goto label_25d464;
        default: break;
    }

    ctx->pc = 0x25d428u;

    // 0x25d428: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25d428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25d42c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25d42cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d430: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25d430u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25d434: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x25d434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d438: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x25D438u;
    SET_GPR_U32(ctx, 31, 0x25D440u);
    ctx->pc = 0x25D43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D438u;
    // 0x25d43c: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x25D438u, 0x25D440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D440u;
label_25d440:
    // 0x25d440: 0xc1b8432  jal         func_6E10C8
    ctx->pc = 0x25D440u;
    SET_GPR_U32(ctx, 31, 0x25D448u);
    ctx->pc = 0x6E10C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E10C8u, 0x25D440u, 0x25D448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D448u;
label_25d448:
    // 0x25d448: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25d448u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25d44c: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x25d44cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x25d450: 0x24a57aa0  addiu       $a1, $a1, 0x7AA0
    ctx->pc = 0x25d450u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31392));
    // 0x25d454: 0x24c650c8  addiu       $a2, $a2, 0x50C8
    ctx->pc = 0x25d454u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 20680));
    // 0x25d458: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x25d458u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d45c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25D45Cu;
    SET_GPR_U32(ctx, 31, 0x25D464u);
    ctx->pc = 0x25D460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D45Cu;
    // 0x25d460: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25D45Cu, 0x25D464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D464u;
label_25d464:
    // 0x25d464: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x25d464u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25d468: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25d468u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25d46c: 0x3e00008  jr          $ra
    ctx->pc = 0x25D46Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25D470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D46Cu;
        // 0x25d470: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D46Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25D474u;
    // 0x25d474: 0x0  nop
    ctx->pc = 0x25d474u;
    // NOP
}
