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

// Function: sub_00578030
// Address: 0x578030 - 0x578130
void sub_00578030_0x578030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00578030_0x578030");
#endif

    switch (ctx->pc) {
        case 0x57806cu: goto label_57806c;
        case 0x578074u: goto label_578074;
        case 0x578080u: goto label_578080;
        case 0x57808cu: goto label_57808c;
        case 0x5780acu: goto label_5780ac;
        case 0x5780c4u: goto label_5780c4;
        case 0x5780d0u: goto label_5780d0;
        case 0x5780d8u: goto label_5780d8;
        case 0x5780e0u: goto label_5780e0;
        case 0x5780e8u: goto label_5780e8;
        case 0x5780fcu: goto label_5780fc;
        case 0x578104u: goto label_578104;
        case 0x57810cu: goto label_57810c;
        default: break;
    }

    ctx->pc = 0x578030u;

    // 0x578030: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x578030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x578034: 0x8f8592f4  lw          $a1, -0x6D0C($gp)
    ctx->pc = 0x578034u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939380)));
    // 0x578038: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x578038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x57803c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x57803cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x578040: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x578040u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x578044: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x578044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x578048: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x578048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x57804c: 0x10a00030  beqz        $a1, . + 4 + (0x30 << 2)
    ctx->pc = 0x57804Cu;
    {
        const bool branch_taken_0x57804c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x578050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57804Cu;
        // 0x578050: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57804c) {
            ctx->pc = 0x578110u;
            goto label_578110;
        }
    }
    ctx->pc = 0x578054u;
    // 0x578054: 0x8ca2001c  lw          $v0, 0x1C($a1)
    ctx->pc = 0x578054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x578058: 0x5040002e  beql        $v0, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x578058u;
    {
        const bool branch_taken_0x578058 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x578058) {
            ctx->pc = 0x57805Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x578058u;
            // 0x57805c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x578114u;
            goto label_578114;
        }
    }
    ctx->pc = 0x578060u;
    // 0x578060: 0x8cb10000  lw          $s1, 0x0($a1)
    ctx->pc = 0x578060u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x578064: 0xc15e04c  jal         func_578130
    ctx->pc = 0x578064u;
    SET_GPR_U32(ctx, 31, 0x57806Cu);
    ctx->pc = 0x578068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x578064u;
    // 0x578068: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x578130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x578130u, 0x578064u, 0x57806Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57806Cu;
label_57806c:
    // 0x57806c: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x57806Cu;
    SET_GPR_U32(ctx, 31, 0x578074u);
    ctx->pc = 0x578070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57806Cu;
    // 0x578070: 0x26300020  addiu       $s0, $s1, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x57806Cu, 0x578074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x578074u;
label_578074:
    // 0x578074: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x578074u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x578078: 0xc1d716c  jal         func_75C5B0
    ctx->pc = 0x578078u;
    SET_GPR_U32(ctx, 31, 0x578080u);
    ctx->pc = 0x57807Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x578078u;
    // 0x57807c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75C5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75C5B0u, 0x578078u, 0x578080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x578080u;
label_578080:
    // 0x578080: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x578080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x578084: 0xc205f86  jal         func_817E18
    ctx->pc = 0x578084u;
    SET_GPR_U32(ctx, 31, 0x57808Cu);
    ctx->pc = 0x578088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x578084u;
    // 0x578088: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817E18u, 0x578084u, 0x57808Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57808Cu;
label_57808c:
    // 0x57808c: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x57808cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x578090: 0x0  nop
    ctx->pc = 0x578090u;
    // NOP
    // 0x578094: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x578094u;
    {
        const bool branch_taken_0x578094 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x578098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578094u;
        // 0x578098: 0x26100080  addiu       $s0, $s0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x578094) {
            ctx->pc = 0x578080u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_578080;
        }
    }
    ctx->pc = 0x57809Cu;
    // 0x57809c: 0x8f8492f4  lw          $a0, -0x6D0C($gp)
    ctx->pc = 0x57809cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939380)));
    // 0x5780a0: 0x8c850020  lw          $a1, 0x20($a0)
    ctx->pc = 0x5780a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x5780a4: 0xc205bc2  jal         func_816F08
    ctx->pc = 0x5780A4u;
    SET_GPR_U32(ctx, 31, 0x5780ACu);
    ctx->pc = 0x5780A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5780A4u;
    // 0x5780a8: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816F08u, 0x5780A4u, 0x5780ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5780ACu;
label_5780ac:
    // 0x5780ac: 0x8e220120  lw          $v0, 0x120($s1)
    ctx->pc = 0x5780acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 288)));
    // 0x5780b0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5780B0u;
    {
        const bool branch_taken_0x5780b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5780B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5780B0u;
        // 0x5780b4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5780b0) {
            ctx->pc = 0x5780C8u;
            goto label_5780c8;
        }
    }
    ctx->pc = 0x5780B8u;
    // 0x5780b8: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x5780b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5780bc: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x5780BCu;
    SET_GPR_U32(ctx, 31, 0x5780C4u);
    ctx->pc = 0x5780C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5780BCu;
    // 0x5780c0: 0x8e250018  lw          $a1, 0x18($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x5780BCu, 0x5780C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5780C4u;
label_5780c4:
    // 0x5780c4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5780c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5780c8:
    // 0x5780c8: 0xc1f35e4  jal         func_7CD790
    ctx->pc = 0x5780C8u;
    SET_GPR_U32(ctx, 31, 0x5780D0u);
    ctx->pc = 0x5780CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5780C8u;
    // 0x5780cc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD790u, 0x5780C8u, 0x5780D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5780D0u;
label_5780d0:
    // 0x5780d0: 0xc1fd478  jal         func_7F51E0
    ctx->pc = 0x5780D0u;
    SET_GPR_U32(ctx, 31, 0x5780D8u);
    ctx->pc = 0x5780D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5780D0u;
    // 0x5780d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F51E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F51E0u, 0x5780D0u, 0x5780D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5780D8u;
label_5780d8:
    // 0x5780d8: 0xc1fd496  jal         func_7F5258
    ctx->pc = 0x5780D8u;
    SET_GPR_U32(ctx, 31, 0x5780E0u);
    ctx->pc = 0x7F5258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5258u, 0x5780D8u, 0x5780E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5780E0u;
label_5780e0:
    // 0x5780e0: 0xc1fd4a8  jal         func_7F52A0
    ctx->pc = 0x5780E0u;
    SET_GPR_U32(ctx, 31, 0x5780E8u);
    ctx->pc = 0x7F52A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F52A0u, 0x5780E0u, 0x5780E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5780E8u;
label_5780e8:
    // 0x5780e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5780e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5780ec: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5780ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5780f0: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x5780f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x5780f4: 0xc1f352a  jal         func_7CD4A8
    ctx->pc = 0x5780F4u;
    SET_GPR_U32(ctx, 31, 0x5780FCu);
    ctx->pc = 0x5780F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5780F4u;
    // 0x5780f8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD4A8u, 0x5780F4u, 0x5780FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5780FCu;
label_5780fc:
    // 0x5780fc: 0xc1f34ce  jal         func_7CD338
    ctx->pc = 0x5780FCu;
    SET_GPR_U32(ctx, 31, 0x578104u);
    ctx->pc = 0x578100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5780FCu;
    // 0x578100: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD338u, 0x5780FCu, 0x578104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x578104u;
label_578104:
    // 0x578104: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x578104u;
    SET_GPR_U32(ctx, 31, 0x57810Cu);
    ctx->pc = 0x578108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x578104u;
    // 0x578108: 0x8f8492f4  lw          $a0, -0x6D0C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939380)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x578104u, 0x57810Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57810Cu;
label_57810c:
    // 0x57810c: 0xaf8092f4  sw          $zero, -0x6D0C($gp)
    ctx->pc = 0x57810cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939380), GPR_U32(ctx, 0));
label_578110:
    // 0x578110: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x578110u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_578114:
    // 0x578114: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x578114u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x578118: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x578118u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57811c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x57811cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x578120: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x578120u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x578124: 0x3e00008  jr          $ra
    ctx->pc = 0x578124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x578128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578124u;
        // 0x578128: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x578124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57812Cu;
    // 0x57812c: 0x0  nop
    ctx->pc = 0x57812cu;
    // NOP
}
