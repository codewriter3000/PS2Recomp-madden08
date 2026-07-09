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

// Function: FUN_00292048
// Address: 0x292048 - 0x2920d8
void FUN_00292048_0x292048(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00292048_0x292048");
#endif

    switch (ctx->pc) {
        case 0x292060u: goto label_292060;
        case 0x292068u: goto label_292068;
        case 0x292070u: goto label_292070;
        case 0x29208cu: goto label_29208c;
        default: break;
    }

    ctx->pc = 0x292048u;

    // 0x292048: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x292048u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x29204c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x29204cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x292050: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x292050u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x292054: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x292054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x292058: 0xc19463a  jal         func_6518E8
    ctx->pc = 0x292058u;
    SET_GPR_U32(ctx, 31, 0x292060u);
    ctx->pc = 0x29205Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x292058u;
    // 0x29205c: 0xaf90f90c  sw          $s0, -0x6F4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965516), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6518E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6518E8u, 0x292058u, 0x292060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x292060u;
label_292060:
    // 0x292060: 0xc1946ac  jal         func_651AB0
    ctx->pc = 0x292060u;
    SET_GPR_U32(ctx, 31, 0x292068u);
    ctx->pc = 0x292064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x292060u;
    // 0x292064: 0xaf82f910  sw          $v0, -0x6F0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965520), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651AB0u, 0x292060u, 0x292068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x292068u;
label_292068:
    // 0x292068: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x292068u;
    SET_GPR_U32(ctx, 31, 0x292070u);
    ctx->pc = 0x29206Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x292068u;
    // 0x29206c: 0xaf82f914  sw          $v0, -0x6EC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965524), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x292068u, 0x292070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x292070u;
label_292070:
    // 0x292070: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x292070u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x292074: 0xaf82f918  sw          $v0, -0x6E8($gp)
    ctx->pc = 0x292074u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965528), GPR_U32(ctx, 2));
    // 0x292078: 0x24a573a0  addiu       $a1, $a1, 0x73A0
    ctx->pc = 0x292078u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29600));
    // 0x29207c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29207cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x292080: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x292080u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x292084: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x292084u;
    SET_GPR_U32(ctx, 31, 0x29208Cu);
    ctx->pc = 0x292088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x292084u;
    // 0x292088: 0x240703f6  addiu       $a3, $zero, 0x3F6 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1014));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x292084u, 0x29208Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29208Cu;
label_29208c:
    // 0x29208c: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x29208cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x292090: 0x50600002  beql        $v1, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x292090u;
    {
        const bool branch_taken_0x292090 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x292090) {
            ctx->pc = 0x292094u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x292090u;
            // 0x292094: 0xaf80f91c  sw          $zero, -0x6E4($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294965532), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29209Cu;
            goto label_29209c;
        }
    }
    ctx->pc = 0x292098u;
    // 0x292098: 0xaf90f91c  sw          $s0, -0x6E4($gp)
    ctx->pc = 0x292098u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965532), GPR_U32(ctx, 16));
label_29209c:
    // 0x29209c: 0x8f82f910  lw          $v0, -0x6F0($gp)
    ctx->pc = 0x29209cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965520)));
    // 0x2920a0: 0x8f83f90c  lw          $v1, -0x6F4($gp)
    ctx->pc = 0x2920a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965516)));
    // 0x2920a4: 0x8f84f914  lw          $a0, -0x6EC($gp)
    ctx->pc = 0x2920a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965524)));
    // 0x2920a8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2920a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2920ac: 0x8f85f918  lw          $a1, -0x6E8($gp)
    ctx->pc = 0x2920acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965528)));
    // 0x2920b0: 0x8f82f91c  lw          $v0, -0x6E4($gp)
    ctx->pc = 0x2920b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965532)));
    // 0x2920b4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2920b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2920b8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2920b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2920bc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2920bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2920c0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2920c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2920c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2920c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2920c8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x2920c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2920cc: 0xaf83f920  sw          $v1, -0x6E0($gp)
    ctx->pc = 0x2920ccu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965536), GPR_U32(ctx, 3));
    // 0x2920d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2920D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2920D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2920D0u;
        // 0x2920d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2920D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2920D8u;
}
