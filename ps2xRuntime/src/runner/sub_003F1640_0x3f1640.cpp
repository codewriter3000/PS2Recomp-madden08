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

// Function: sub_003F1640
// Address: 0x3f1640 - 0x3f1708
void sub_003F1640_0x3f1640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F1640_0x3f1640");
#endif

    switch (ctx->pc) {
        case 0x3f1698u: goto label_3f1698;
        case 0x3f16c0u: goto label_3f16c0;
        case 0x3f16f0u: goto label_3f16f0;
        default: break;
    }

    ctx->pc = 0x3f1640u;

    // 0x3f1640: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3f1640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3f1644: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3f1644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3f1648: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3f1648u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3f164c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3f164cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f1650: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x3f1650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3f1654: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x3f1654u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x3f1658: 0x14400026  bnez        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x3F1658u;
    {
        const bool branch_taken_0x3f1658 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F165Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1658u;
        // 0x3f165c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1658) {
            ctx->pc = 0x3F16F4u;
            goto label_3f16f4;
        }
    }
    ctx->pc = 0x3F1660u;
    // 0x3f1660: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x3f1660u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3f1664: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x3f1664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3f1668: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3F1668u;
    {
        const bool branch_taken_0x3f1668 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3f1668) {
            ctx->pc = 0x3F167Cu;
            goto label_3f167c;
        }
    }
    ctx->pc = 0x3F1670u;
    // 0x3f1670: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x3f1670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x3f1674: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x3F1674u;
    {
        const bool branch_taken_0x3f1674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F1678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1674u;
        // 0x3f1678: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1674) {
            ctx->pc = 0x3F16F4u;
            goto label_3f16f4;
        }
    }
    ctx->pc = 0x3F167Cu;
label_3f167c:
    // 0x3f167c: 0x1460001d  bnez        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x3F167Cu;
    {
        const bool branch_taken_0x3f167c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F1680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F167Cu;
        // 0x3f1680: 0x2402fffa  addiu       $v0, $zero, -0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967290));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f167c) {
            ctx->pc = 0x3F16F4u;
            goto label_3f16f4;
        }
    }
    ctx->pc = 0x3F1684u;
    // 0x3f1684: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3f1684u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3f1688: 0x3c057365  lui         $a1, 0x7365
    ctx->pc = 0x3f1688u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29541 << 16));
    // 0x3f168c: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x3f168cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x3f1690: 0xc0f5920  jal         func_3D6480
    ctx->pc = 0x3F1690u;
    SET_GPR_U32(ctx, 31, 0x3F1698u);
    ctx->pc = 0x3F1694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F1690u;
    // 0x3f1694: 0x34a56c66  ori         $a1, $a1, 0x6C66 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27750);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D6480u, 0x3F1690u, 0x3F1698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F1698u;
label_3f1698:
    // 0x3f1698: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3f1698u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f169c: 0x3c07656e  lui         $a3, 0x656E
    ctx->pc = 0x3f169cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)25966 << 16));
    // 0x3f16a0: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3f16a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3f16a4: 0x34e75553  ori         $a3, $a3, 0x5553
    ctx->pc = 0x3f16a4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)21843);
    // 0x3f16a8: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x3F16A8u;
    {
        const bool branch_taken_0x3f16a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F16ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F16A8u;
        // 0x3f16ac: 0x24461990  addiu       $a2, $v0, 0x1990 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 6544));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f16a8) {
            ctx->pc = 0x3F16B4u;
            goto label_3f16b4;
        }
    }
    ctx->pc = 0x3F16B0u;
    // 0x3f16b0: 0x8c6701b4  lw          $a3, 0x1B4($v1)
    ctx->pc = 0x3f16b0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 436)));
label_3f16b4:
    // 0x3f16b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3f16b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f16b8: 0xc0f7518  jal         func_3DD460
    ctx->pc = 0x3F16B8u;
    SET_GPR_U32(ctx, 31, 0x3F16C0u);
    ctx->pc = 0x3F16BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F16B8u;
    // 0x3f16bc: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD460u, 0x3F16B8u, 0x3F16C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F16C0u;
label_3f16c0:
    // 0x3f16c0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x3f16c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3f16c4: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x3f16c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x3f16c8: 0xa6000032  sh          $zero, 0x32($s0)
    ctx->pc = 0x3f16c8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 50), (uint16_t)GPR_U32(ctx, 0));
    // 0x3f16cc: 0x3c07003f  lui         $a3, 0x3F
    ctx->pc = 0x3f16ccu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)63 << 16));
    // 0x3f16d0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3f16d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3f16d4: 0x3c05736c  lui         $a1, 0x736C
    ctx->pc = 0x3f16d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29548 << 16));
    // 0x3f16d8: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x3f16d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x3f16dc: 0x24e70de8  addiu       $a3, $a3, 0xDE8
    ctx->pc = 0x3f16dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 3560));
    // 0x3f16e0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x3f16e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f16e4: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x3f16e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x3f16e8: 0xc0f5786  jal         func_3D5E18
    ctx->pc = 0x3F16E8u;
    SET_GPR_U32(ctx, 31, 0x3F16F0u);
    ctx->pc = 0x3F16ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F16E8u;
    // 0x3f16ec: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5E18u, 0x3F16E8u, 0x3F16F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F16F0u;
label_3f16f0:
    // 0x3f16f0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3f16f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3f16f4:
    // 0x3f16f4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3f16f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f16f8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3f16f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f16fc: 0x3e00008  jr          $ra
    ctx->pc = 0x3F16FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F1700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F16FCu;
        // 0x3f1700: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F16FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F1704u;
    // 0x3f1704: 0x0  nop
    ctx->pc = 0x3f1704u;
    // NOP
}
