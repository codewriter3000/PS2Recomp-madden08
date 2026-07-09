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

// Function: sub_002816D8
// Address: 0x2816d8 - 0x281770
void sub_002816D8_0x2816d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002816D8_0x2816d8");
#endif

    switch (ctx->pc) {
        case 0x281700u: goto label_281700;
        case 0x281710u: goto label_281710;
        case 0x281718u: goto label_281718;
        case 0x28172cu: goto label_28172c;
        default: break;
    }

    ctx->pc = 0x2816d8u;

    // 0x2816d8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2816d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2816dc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2816dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2816e0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2816e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2816e4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2816e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2816e8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2816e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2816ec: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2816ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x2816f0: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x2816f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2816f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2816f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2816f8: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x2816F8u;
    SET_GPR_U32(ctx, 31, 0x281700u);
    ctx->pc = 0x2816FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2816F8u;
    // 0x2816fc: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x2816F8u, 0x281700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281700u;
label_281700:
    // 0x281700: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x281700u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281704: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x281704u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x281708: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x281708u;
    {
        const bool branch_taken_0x281708 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28170Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281708u;
        // 0x28170c: 0x3c130016  lui         $s3, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281708) {
            ctx->pc = 0x28174Cu;
            goto label_28174c;
        }
    }
    ctx->pc = 0x281710u;
label_281710:
    // 0x281710: 0xc194700  jal         func_651C00
    ctx->pc = 0x281710u;
    SET_GPR_U32(ctx, 31, 0x281718u);
    ctx->pc = 0x281714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281710u;
    // 0x281714: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x281710u, 0x281718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281718u;
label_281718:
    // 0x281718: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x281718u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28171c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x28171cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281720: 0x26653438  addiu       $a1, $s3, 0x3438
    ctx->pc = 0x281720u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 13368));
    // 0x281724: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x281724u;
    SET_GPR_U32(ctx, 31, 0x28172Cu);
    ctx->pc = 0x281728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281724u;
    // 0x281728: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x281724u, 0x28172Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28172Cu;
label_28172c:
    // 0x28172c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x28172Cu;
    {
        const bool branch_taken_0x28172c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x281730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28172Cu;
        // 0x281730: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28172c) {
            ctx->pc = 0x281740u;
            goto label_281740;
        }
    }
    ctx->pc = 0x281734u;
    // 0x281734: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x281734u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x281738: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x281738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x28173c: 0x43880b  movn        $s1, $v0, $v1
    ctx->pc = 0x28173cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_281740:
    // 0x281740: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x281740u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x281744: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x281744u;
    {
        const bool branch_taken_0x281744 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x281744) {
            ctx->pc = 0x281710u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_281710;
        }
    }
    ctx->pc = 0x28174Cu;
label_28174c:
    // 0x28174c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x28174cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281750: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x281750u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x281754: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x281754u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x281758: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x281758u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x28175c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x28175cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x281760: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x281760u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x281764: 0x3e00008  jr          $ra
    ctx->pc = 0x281764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x281768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281764u;
        // 0x281768: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x281764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28176Cu;
    // 0x28176c: 0x0  nop
    ctx->pc = 0x28176cu;
    // NOP
}
