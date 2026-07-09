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

// Function: FUN_006d0fa0
// Address: 0x6d0fa0 - 0x6d10a0
void FUN_006d0fa0_0x6d0fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d0fa0_0x6d0fa0");
#endif

    switch (ctx->pc) {
        case 0x6d100cu: goto label_6d100c;
        case 0x6d1020u: goto label_6d1020;
        case 0x6d1040u: goto label_6d1040;
        case 0x6d1068u: goto label_6d1068;
        case 0x6d107cu: goto label_6d107c;
        default: break;
    }

    ctx->pc = 0x6d0fa0u;

    // 0x6d0fa0: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x6d0fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
    // 0x6d0fa4: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x6d0fa4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0fa8: 0x7fb40140  sq          $s4, 0x140($sp)
    ctx->pc = 0x6d0fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 20));
    // 0x6d0fac: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6d0facu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6d0fb0: 0x7fb30150  sq          $s3, 0x150($sp)
    ctx->pc = 0x6d0fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 19));
    // 0x6d0fb4: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x6d0fb4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0fb8: 0x7fb50130  sq          $s5, 0x130($sp)
    ctx->pc = 0x6d0fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 21));
    // 0x6d0fbc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6d0fbcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0fc0: 0x7fb10170  sq          $s1, 0x170($sp)
    ctx->pc = 0x6d0fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 17));
    // 0x6d0fc4: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x6d0fc4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0fc8: 0x7fb20160  sq          $s2, 0x160($sp)
    ctx->pc = 0x6d0fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 18));
    // 0x6d0fcc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6d0fccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6d0fd0: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6d0fd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6d0fd4: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x6d0fd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0fd8: 0x7fb00180  sq          $s0, 0x180($sp)
    ctx->pc = 0x6d0fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 16));
    // 0x6d0fdc: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x6d0fdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0fe0: 0xffbf0120  sd          $ra, 0x120($sp)
    ctx->pc = 0x6d0fe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 31));
    // 0x6d0fe4: 0x140902d  daddu       $s2, $t2, $zero
    ctx->pc = 0x6d0fe4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0fe8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6d0fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6d0fec: 0x24a59618  addiu       $a1, $a1, -0x69E8
    ctx->pc = 0x6d0fecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940184));
    // 0x6d0ff0: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x6d0ff0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0ff4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6d0ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6d0ff8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x6d0ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6d0ffc: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x6d0ffcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6d1000: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6d1000u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1004: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D1004u;
    SET_GPR_U32(ctx, 31, 0x6D100Cu);
    ctx->pc = 0x6D1008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1004u;
    // 0x6d1008: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D1004u, 0x6D100Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D100Cu;
label_6d100c:
    // 0x6d100c: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x6D100Cu;
    {
        const bool branch_taken_0x6d100c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D1010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D100Cu;
        // 0x6d1010: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d100c) {
            ctx->pc = 0x6D106Cu;
            goto label_6d106c;
        }
    }
    ctx->pc = 0x6D1014u;
    // 0x6d1014: 0x97a50010  lhu         $a1, 0x10($sp)
    ctx->pc = 0x6d1014u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d1018: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x6D1018u;
    SET_GPR_U32(ctx, 31, 0x6D1020u);
    ctx->pc = 0x6D101Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1018u;
    // 0x6d101c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x6D1018u, 0x6D1020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1020u;
label_6d1020:
    // 0x6d1020: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x6d1020u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6d1024: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6d1024u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6d1028: 0xa7a20004  sh          $v0, 0x4($sp)
    ctx->pc = 0x6d1028u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x6d102c: 0x24a59670  addiu       $a1, $a1, -0x6990
    ctx->pc = 0x6d102cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940272));
    // 0x6d1030: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d1030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1034: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6d1034u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1038: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D1038u;
    SET_GPR_U32(ctx, 31, 0x6D1040u);
    ctx->pc = 0x6D103Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1038u;
    // 0x6d103c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D1038u, 0x6D1040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1040u;
label_6d1040:
    // 0x6d1040: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6D1040u;
    {
        const bool branch_taken_0x6d1040 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D1044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1040u;
        // 0x6d1044: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d1040) {
            ctx->pc = 0x6D106Cu;
            goto label_6d106c;
        }
    }
    ctx->pc = 0x6D1048u;
    // 0x6d1048: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6d1048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d104c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6d104cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1050: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6d1050u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1054: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x6d1054u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1058: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x6d1058u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d105c: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x6d105cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1060: 0xc19789c  jal         func_65E270
    ctx->pc = 0x6D1060u;
    SET_GPR_U32(ctx, 31, 0x6D1068u);
    ctx->pc = 0x6D1064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1060u;
    // 0x6d1064: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E270u, 0x6D1060u, 0x6D1068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1068u;
label_6d1068:
    // 0x6d1068: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6d1068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6d106c:
    // 0x6d106c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6D106Cu;
    {
        const bool branch_taken_0x6d106c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D1070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D106Cu;
        // 0x6d1070: 0x7bb00180  lq          $s0, 0x180($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d106c) {
            ctx->pc = 0x6D1080u;
            goto label_6d1080;
        }
    }
    ctx->pc = 0x6D1074u;
    // 0x6d1074: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6D1074u;
    SET_GPR_U32(ctx, 31, 0x6D107Cu);
    ctx->pc = 0x6D1078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1074u;
    // 0x6d1078: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6D1074u, 0x6D107Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D107Cu;
label_6d107c:
    // 0x6d107c: 0x7bb00180  lq          $s0, 0x180($sp)
    ctx->pc = 0x6d107cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_6d1080:
    // 0x6d1080: 0x7bb10170  lq          $s1, 0x170($sp)
    ctx->pc = 0x6d1080u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x6d1084: 0x7bb20160  lq          $s2, 0x160($sp)
    ctx->pc = 0x6d1084u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x6d1088: 0x7bb30150  lq          $s3, 0x150($sp)
    ctx->pc = 0x6d1088u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x6d108c: 0x7bb40140  lq          $s4, 0x140($sp)
    ctx->pc = 0x6d108cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x6d1090: 0x7bb50130  lq          $s5, 0x130($sp)
    ctx->pc = 0x6d1090u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x6d1094: 0xdfbf0120  ld          $ra, 0x120($sp)
    ctx->pc = 0x6d1094u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x6d1098: 0x3e00008  jr          $ra
    ctx->pc = 0x6D1098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D109Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1098u;
        // 0x6d109c: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D1098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D10A0u;
}
