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

// Function: FUN_0054de48
// Address: 0x54de48 - 0x54ded0
void FUN_0054de48_0x54de48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0054de48_0x54de48");
#endif

    switch (ctx->pc) {
        case 0x54de70u: goto label_54de70;
        case 0x54de78u: goto label_54de78;
        case 0x54de90u: goto label_54de90;
        case 0x54dea4u: goto label_54dea4;
        default: break;
    }

    ctx->pc = 0x54de48u;

    // 0x54de48: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x54de48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x54de4c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x54de4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x54de50: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x54de50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x54de54: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x54de54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54de58: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x54de58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x54de5c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x54de5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54de60: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x54de60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x54de64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54de64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54de68: 0xc1532b0  jal         func_54CAC0
    ctx->pc = 0x54DE68u;
    SET_GPR_U32(ctx, 31, 0x54DE70u);
    ctx->pc = 0x54DE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54DE68u;
    // 0x54de6c: 0x3413ffff  ori         $s3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAC0u, 0x54DE68u, 0x54DE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54DE70u;
label_54de70:
    // 0x54de70: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x54DE70u;
    {
        const bool branch_taken_0x54de70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54DE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54DE70u;
        // 0x54de74: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54de70) {
            ctx->pc = 0x54DE7Cu;
            goto label_54de7c;
        }
    }
    ctx->pc = 0x54DE78u;
label_54de78:
    // 0x54de78: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x54de78u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_54de7c:
    // 0x54de7c: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x54de7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x54de80: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x54DE80u;
    {
        const bool branch_taken_0x54de80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54DE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54DE80u;
        // 0x54de84: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54de80) {
            ctx->pc = 0x54DEB4u;
            goto label_54deb4;
        }
    }
    ctx->pc = 0x54DE88u;
    // 0x54de88: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x54DE88u;
    SET_GPR_U32(ctx, 31, 0x54DE90u);
    ctx->pc = 0x54DE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54DE88u;
    // 0x54de8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x54DE88u, 0x54DE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54DE90u;
label_54de90:
    // 0x54de90: 0x24450a78  addiu       $a1, $v0, 0xA78
    ctx->pc = 0x54de90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 2680));
    // 0x54de94: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x54de94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x54de98: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x54de98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x54de9c: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x54DE9Cu;
    SET_GPR_U32(ctx, 31, 0x54DEA4u);
    ctx->pc = 0x54DEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54DE9Cu;
    // 0x54dea0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x54DE9Cu, 0x54DEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54DEA4u;
label_54dea4:
    // 0x54dea4: 0x1053fff4  beq         $v0, $s3, . + 4 + (-0xC << 2)
    ctx->pc = 0x54DEA4u;
    {
        const bool branch_taken_0x54dea4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x54DEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54DEA4u;
        // 0x54dea8: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54dea4) {
            ctx->pc = 0x54DE78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54de78;
        }
    }
    ctx->pc = 0x54DEACu;
    // 0x54deac: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x54deacu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x54deb0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x54deb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_54deb4:
    // 0x54deb4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x54deb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54deb8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x54deb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54debc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x54debcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54dec0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x54dec0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54dec4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54dec4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54dec8: 0x3e00008  jr          $ra
    ctx->pc = 0x54DEC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54DECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54DEC8u;
        // 0x54decc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54DEC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54DED0u;
}
