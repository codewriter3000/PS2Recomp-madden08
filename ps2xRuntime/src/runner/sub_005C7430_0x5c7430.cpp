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

// Function: sub_005C7430
// Address: 0x5c7430 - 0x5c74b8
void sub_005C7430_0x5c7430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C7430_0x5c7430");
#endif

    switch (ctx->pc) {
        case 0x5c7458u: goto label_5c7458;
        case 0x5c7478u: goto label_5c7478;
        case 0x5c749cu: goto label_5c749c;
        default: break;
    }

    ctx->pc = 0x5c7430u;

    // 0x5c7430: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5c7430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5c7434: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c7434u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7438: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5c7438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5c743c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x5c743cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7440: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5c7440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5c7444: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c7444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c7448: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c7448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c744c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5c744cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5c7450: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C7450u;
    SET_GPR_U32(ctx, 31, 0x5C7458u);
    ctx->pc = 0x5C7454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7450u;
    // 0x5c7454: 0x26110004  addiu       $s1, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C7450u, 0x5C7458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7458u;
label_5c7458:
    // 0x5c7458: 0x24030032  addiu       $v1, $zero, 0x32
    ctx->pc = 0x5c7458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x5c745c: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x5c745cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x5c7460: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5c7460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7464: 0xa2030001  sb          $v1, 0x1($s0)
    ctx->pc = 0x5c7464u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x5c7468: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x5c7468u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x5c746c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c746cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7470: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C7470u;
    SET_GPR_U32(ctx, 31, 0x5C7478u);
    ctx->pc = 0x5C7474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7470u;
    // 0x5c7474: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C7470u, 0x5C7478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7478u;
label_5c7478:
    // 0x5c7478: 0x24030026  addiu       $v1, $zero, 0x26
    ctx->pc = 0x5c7478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x5c747c: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x5c747cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x5c7480: 0xa2030004  sb          $v1, 0x4($s0)
    ctx->pc = 0x5c7480u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x5c7484: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x5c7484u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x5c7488: 0xa2200001  sb          $zero, 0x1($s1)
    ctx->pc = 0x5c7488u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x5c748c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c748cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7490: 0xa2220002  sb          $v0, 0x2($s1)
    ctx->pc = 0x5c7490u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x5c7494: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C7494u;
    SET_GPR_U32(ctx, 31, 0x5C749Cu);
    ctx->pc = 0x5C7498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7494u;
    // 0x5c7498: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C7494u, 0x5C749Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C749Cu;
label_5c749c:
    // 0x5c749c: 0xa2000008  sb          $zero, 0x8($s0)
    ctx->pc = 0x5c749cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x5c74a0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5c74a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c74a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5c74a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c74a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c74a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c74ac: 0x3e00008  jr          $ra
    ctx->pc = 0x5C74ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C74B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C74ACu;
        // 0x5c74b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C74ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C74B4u;
    // 0x5c74b4: 0x0  nop
    ctx->pc = 0x5c74b4u;
    // NOP
}
