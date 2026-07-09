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

// Function: FUN_005c7540
// Address: 0x5c7540 - 0x5c75c0
void FUN_005c7540_0x5c7540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c7540_0x5c7540");
#endif

    switch (ctx->pc) {
        case 0x5c7568u: goto label_5c7568;
        case 0x5c7588u: goto label_5c7588;
        case 0x5c75a8u: goto label_5c75a8;
        default: break;
    }

    ctx->pc = 0x5c7540u;

    // 0x5c7540: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5c7540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5c7544: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c7544u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7548: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5c7548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5c754c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x5c754cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7550: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5c7550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5c7554: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c7554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c7558: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c7558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c755c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5c755cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5c7560: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C7560u;
    SET_GPR_U32(ctx, 31, 0x5C7568u);
    ctx->pc = 0x5C7564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7560u;
    // 0x5c7564: 0x26110004  addiu       $s1, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C7560u, 0x5C7568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7568u;
label_5c7568:
    // 0x5c7568: 0x24030032  addiu       $v1, $zero, 0x32
    ctx->pc = 0x5c7568u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x5c756c: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x5c756cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x5c7570: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5c7570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7574: 0xa2030001  sb          $v1, 0x1($s0)
    ctx->pc = 0x5c7574u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x5c7578: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x5c7578u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x5c757c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c757cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7580: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C7580u;
    SET_GPR_U32(ctx, 31, 0x5C7588u);
    ctx->pc = 0x5C7584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7580u;
    // 0x5c7584: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C7580u, 0x5C7588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7588u;
label_5c7588:
    // 0x5c7588: 0x24030054  addiu       $v1, $zero, 0x54
    ctx->pc = 0x5c7588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x5c758c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x5c758cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5c7590: 0xa2030004  sb          $v1, 0x4($s0)
    ctx->pc = 0x5c7590u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x5c7594: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x5c7594u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x5c7598: 0xa2220001  sb          $v0, 0x1($s1)
    ctx->pc = 0x5c7598u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x5c759c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c759cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c75a0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C75A0u;
    SET_GPR_U32(ctx, 31, 0x5C75A8u);
    ctx->pc = 0x5C75A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C75A0u;
    // 0x5c75a4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C75A0u, 0x5C75A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C75A8u;
label_5c75a8:
    // 0x5c75a8: 0xa2000008  sb          $zero, 0x8($s0)
    ctx->pc = 0x5c75a8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x5c75ac: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5c75acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c75b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5c75b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c75b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c75b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c75b8: 0x3e00008  jr          $ra
    ctx->pc = 0x5C75B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C75BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C75B8u;
        // 0x5c75bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C75B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C75C0u;
}
