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

// Function: FUN_0039c940
// Address: 0x39c940 - 0x39c9c4
void FUN_0039c940_0x39c940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039c940_0x39c940");
#endif

    switch (ctx->pc) {
        case 0x39c940u: goto label_39c940;
        case 0x39c944u: goto label_39c944;
        case 0x39c948u: goto label_39c948;
        case 0x39c94cu: goto label_39c94c;
        case 0x39c950u: goto label_39c950;
        case 0x39c954u: goto label_39c954;
        case 0x39c958u: goto label_39c958;
        case 0x39c95cu: goto label_39c95c;
        case 0x39c960u: goto label_39c960;
        case 0x39c964u: goto label_39c964;
        case 0x39c968u: goto label_39c968;
        case 0x39c96cu: goto label_39c96c;
        case 0x39c970u: goto label_39c970;
        case 0x39c974u: goto label_39c974;
        case 0x39c978u: goto label_39c978;
        case 0x39c97cu: goto label_39c97c;
        case 0x39c980u: goto label_39c980;
        case 0x39c984u: goto label_39c984;
        case 0x39c988u: goto label_39c988;
        case 0x39c98cu: goto label_39c98c;
        case 0x39c990u: goto label_39c990;
        case 0x39c994u: goto label_39c994;
        case 0x39c998u: goto label_39c998;
        case 0x39c99cu: goto label_39c99c;
        case 0x39c9a0u: goto label_39c9a0;
        case 0x39c9a4u: goto label_39c9a4;
        case 0x39c9a8u: goto label_39c9a8;
        case 0x39c9acu: goto label_39c9ac;
        case 0x39c9b0u: goto label_39c9b0;
        case 0x39c9b4u: goto label_39c9b4;
        case 0x39c9b8u: goto label_39c9b8;
        case 0x39c9bcu: goto label_39c9bc;
        case 0x39c9c0u: goto label_39c9c0;
        default: break;
    }

    ctx->pc = 0x39c940u;

label_39c940:
    // 0x39c940: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x39c940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_39c944:
    // 0x39c944: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39c944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39c948:
    // 0x39c948: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x39c948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_39c94c:
    // 0x39c94c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x39c94cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_39c950:
    // 0x39c950: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x39c950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_39c954:
    // 0x39c954: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_39c958:
    if (ctx->pc == 0x39C958u) {
        ctx->pc = 0x39C958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C954u;
        // 0x39c958: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C95Cu;
        goto label_39c95c;
    }
    ctx->pc = 0x39C954u;
    {
        const bool branch_taken_0x39c954 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C954u;
        // 0x39c958: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c954) {
            ctx->pc = 0x39C9A4u;
            goto label_39c9a4;
        }
    }
    ctx->pc = 0x39C95Cu;
label_39c95c:
    // 0x39c95c: 0x8f913a30  lw          $s1, 0x3A30($gp)
    ctx->pc = 0x39c95cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14896)));
label_39c960:
    // 0x39c960: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x39c960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39c964:
    // 0x39c964: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x39c964u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_39c968:
    // 0x39c968: 0x86020018  lh          $v0, 0x18($s0)
    ctx->pc = 0x39c968u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
label_39c96c:
    // 0x39c96c: 0x26100018  addiu       $s0, $s0, 0x18
    ctx->pc = 0x39c96cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_39c970:
    // 0x39c970: 0xc0e94d2  jal         func_3A5348
label_39c974:
    if (ctx->pc == 0x39C974u) {
        ctx->pc = 0x39C974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C970u;
        // 0x39c974: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C978u;
        goto label_39c978;
    }
    ctx->pc = 0x39C970u;
    SET_GPR_U32(ctx, 31, 0x39C978u);
    ctx->pc = 0x39C974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C970u;
    // 0x39c974: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39C970u, 0x39C978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C978u;
label_39c978:
    // 0x39c978: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x39c978u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39c97c:
    // 0x39c97c: 0xc0e94b8  jal         func_3A52E0
label_39c980:
    if (ctx->pc == 0x39C980u) {
        ctx->pc = 0x39C980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C97Cu;
        // 0x39c980: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C984u;
        goto label_39c984;
    }
    ctx->pc = 0x39C97Cu;
    SET_GPR_U32(ctx, 31, 0x39C984u);
    ctx->pc = 0x39C980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C97Cu;
    // 0x39c980: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39C97Cu, 0x39C984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C984u;
label_39c984:
    // 0x39c984: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x39c984u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_39c988:
    // 0x39c988: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x39c988u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39c98c:
    // 0x39c98c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x39c98cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_39c990:
    // 0x39c990: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x39c990u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_39c994:
    // 0x39c994: 0x60f809  jalr        $v1
label_39c998:
    if (ctx->pc == 0x39C998u) {
        ctx->pc = 0x39C998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C994u;
        // 0x39c998: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C99Cu;
        goto label_39c99c;
    }
    ctx->pc = 0x39C994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x39C99Cu);
        ctx->pc = 0x39C998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C994u;
        // 0x39c998: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C994u, 0x39C99Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39C99Cu;
label_39c99c:
    // 0x39c99c: 0x10000003  b           . + 4 + (0x3 << 2)
label_39c9a0:
    if (ctx->pc == 0x39C9A0u) {
        ctx->pc = 0x39C9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C99Cu;
        // 0x39c9a0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C9A4u;
        goto label_39c9a4;
    }
    ctx->pc = 0x39C99Cu;
    {
        const bool branch_taken_0x39c99c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C99Cu;
        // 0x39c9a0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c99c) {
            ctx->pc = 0x39C9ACu;
            goto label_39c9ac;
        }
    }
    ctx->pc = 0x39C9A4u;
label_39c9a4:
    // 0x39c9a4: 0xc0e94f0  jal         func_3A53C0
label_39c9a8:
    if (ctx->pc == 0x39C9A8u) {
        ctx->pc = 0x39C9ACu;
        goto label_39c9ac;
    }
    ctx->pc = 0x39C9A4u;
    SET_GPR_U32(ctx, 31, 0x39C9ACu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39C9A4u, 0x39C9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C9ACu;
label_39c9ac:
    // 0x39c9ac: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x39c9acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_39c9b0:
    // 0x39c9b0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x39c9b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_39c9b4:
    // 0x39c9b4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x39c9b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39c9b8:
    // 0x39c9b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x39c9b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_39c9bc:
    // 0x39c9bc: 0x3e00008  jr          $ra
label_39c9c0:
    if (ctx->pc == 0x39C9C0u) {
        ctx->pc = 0x39C9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C9BCu;
        // 0x39c9c0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C9C4u;
        goto label_fallthrough_0x39c9bc;
    }
    ctx->pc = 0x39C9BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C9BCu;
        // 0x39c9c0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C9BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39c9bc:
    ctx->pc = 0x39C9C4u;
}
