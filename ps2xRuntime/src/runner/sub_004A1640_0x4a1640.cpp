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

// Function: sub_004A1640
// Address: 0x4a1640 - 0x4a1708
void sub_004A1640_0x4a1640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A1640_0x4a1640");
#endif

    switch (ctx->pc) {
        case 0x4a1658u: goto label_4a1658;
        case 0x4a1660u: goto label_4a1660;
        case 0x4a1668u: goto label_4a1668;
        case 0x4a1670u: goto label_4a1670;
        case 0x4a1678u: goto label_4a1678;
        case 0x4a1680u: goto label_4a1680;
        case 0x4a1688u: goto label_4a1688;
        case 0x4a1690u: goto label_4a1690;
        case 0x4a1698u: goto label_4a1698;
        case 0x4a16a0u: goto label_4a16a0;
        case 0x4a16c8u: goto label_4a16c8;
        case 0x4a16d0u: goto label_4a16d0;
        case 0x4a16e0u: goto label_4a16e0;
        default: break;
    }

    ctx->pc = 0x4a1640u;

    // 0x4a1640: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4a1640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4a1644: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4a1644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4a1648: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4a1648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4a164c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a164cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a1650: 0xc1286f6  jal         func_4A1BD8
    ctx->pc = 0x4A1650u;
    SET_GPR_U32(ctx, 31, 0x4A1658u);
    ctx->pc = 0x4A1BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A1BD8u, 0x4A1650u, 0x4A1658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1658u;
label_4a1658:
    // 0x4a1658: 0xc128720  jal         func_4A1C80
    ctx->pc = 0x4A1658u;
    SET_GPR_U32(ctx, 31, 0x4A1660u);
    ctx->pc = 0x4A1C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A1C80u, 0x4A1658u, 0x4A1660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1660u;
label_4a1660:
    // 0x4a1660: 0xc12878e  jal         func_4A1E38
    ctx->pc = 0x4A1660u;
    SET_GPR_U32(ctx, 31, 0x4A1668u);
    ctx->pc = 0x4A1E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A1E38u, 0x4A1660u, 0x4A1668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1668u;
label_4a1668:
    // 0x4a1668: 0xc1ea7d4  jal         func_7A9F50
    ctx->pc = 0x4A1668u;
    SET_GPR_U32(ctx, 31, 0x4A1670u);
    ctx->pc = 0x7A9F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9F50u, 0x4A1668u, 0x4A1670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1670u;
label_4a1670:
    // 0x4a1670: 0xc1eadb6  jal         func_7AB6D8
    ctx->pc = 0x4A1670u;
    SET_GPR_U32(ctx, 31, 0x4A1678u);
    ctx->pc = 0x7AB6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB6D8u, 0x4A1670u, 0x4A1678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1678u;
label_4a1678:
    // 0x4a1678: 0xc12851c  jal         func_4A1470
    ctx->pc = 0x4A1678u;
    SET_GPR_U32(ctx, 31, 0x4A1680u);
    ctx->pc = 0x4A1470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A1470u, 0x4A1678u, 0x4A1680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1680u;
label_4a1680:
    // 0x4a1680: 0xc1e9b7a  jal         func_7A6DE8
    ctx->pc = 0x4A1680u;
    SET_GPR_U32(ctx, 31, 0x4A1688u);
    ctx->pc = 0x7A6DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A6DE8u, 0x4A1680u, 0x4A1688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1688u;
label_4a1688:
    // 0x4a1688: 0xc1ead0e  jal         func_7AB438
    ctx->pc = 0x4A1688u;
    SET_GPR_U32(ctx, 31, 0x4A1690u);
    ctx->pc = 0x7AB438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB438u, 0x4A1688u, 0x4A1690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1690u;
label_4a1690:
    // 0x4a1690: 0xc1e956a  jal         func_7A55A8
    ctx->pc = 0x4A1690u;
    SET_GPR_U32(ctx, 31, 0x4A1698u);
    ctx->pc = 0x7A55A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A55A8u, 0x4A1690u, 0x4A1698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1698u;
label_4a1698:
    // 0x4a1698: 0xc1eb096  jal         func_7AC258
    ctx->pc = 0x4A1698u;
    SET_GPR_U32(ctx, 31, 0x4A16A0u);
    ctx->pc = 0x7AC258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC258u, 0x4A1698u, 0x4A16A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A16A0u;
label_4a16a0:
    // 0x4a16a0: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x4a16a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x4a16a4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x4a16a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x4a16a8: 0x8c839f90  lw          $v1, -0x6070($a0)
    ctx->pc = 0x4a16a8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859F90u));
    // 0x4a16ac: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4a16acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4a16b0: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4A16B0u;
    {
        const bool branch_taken_0x4a16b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A16B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A16B0u;
        // 0x4a16b4: 0x24829f90  addiu       $v0, $a0, -0x6070 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942608));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a16b0) {
            ctx->pc = 0x4A16F0u;
            goto label_4a16f0;
        }
    }
    ctx->pc = 0x4A16B8u;
    // 0x4a16b8: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x4a16b8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x4a16bc: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x4a16bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x4a16c0: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x4a16c0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x4a16c4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x4a16c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_4a16c8:
    // 0x4a16c8: 0xc1f1b84  jal         func_7C6E10
    ctx->pc = 0x4A16C8u;
    SET_GPR_U32(ctx, 31, 0x4A16D0u);
    ctx->pc = 0x4A16CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A16C8u;
    // 0x4a16cc: 0xa2000004  sb          $zero, 0x4($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E10u, 0x4A16C8u, 0x4A16D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A16D0u;
label_4a16d0:
    // 0x4a16d0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4A16D0u;
    {
        const bool branch_taken_0x4a16d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a16d0) {
            ctx->pc = 0x4A16D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A16D0u;
            // 0x4a16d4: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A16E4u;
            goto label_4a16e4;
        }
    }
    ctx->pc = 0x4A16D8u;
    // 0x4a16d8: 0xc1f1b1c  jal         func_7C6C70
    ctx->pc = 0x4A16D8u;
    SET_GPR_U32(ctx, 31, 0x4A16E0u);
    ctx->pc = 0x4A16DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A16D8u;
    // 0x4a16dc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6C70u, 0x4A16D8u, 0x4A16E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A16E0u;
label_4a16e0:
    // 0x4a16e0: 0x2610000c  addiu       $s0, $s0, 0xC
    ctx->pc = 0x4a16e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_4a16e4:
    // 0x4a16e4: 0x8e02fffc  lw          $v0, -0x4($s0)
    ctx->pc = 0x4a16e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967292)));
    // 0x4a16e8: 0x5451fff7  bnel        $v0, $s1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x4A16E8u;
    {
        const bool branch_taken_0x4a16e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x4a16e8) {
            ctx->pc = 0x4A16ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A16E8u;
            // 0x4a16ec: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A16C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a16c8;
        }
    }
    ctx->pc = 0x4A16F0u;
label_4a16f0:
    // 0x4a16f0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4a16f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a16f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4a16f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a16f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a16f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a16fc: 0x3e00008  jr          $ra
    ctx->pc = 0x4A16FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A1700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A16FCu;
        // 0x4a1700: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A16FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A1704u;
    // 0x4a1704: 0x0  nop
    ctx->pc = 0x4a1704u;
    // NOP
}
