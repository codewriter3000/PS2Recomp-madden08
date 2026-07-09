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

// Function: FUN_00674a78
// Address: 0x674a78 - 0x674b70
void FUN_00674a78_0x674a78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00674a78_0x674a78");
#endif

    switch (ctx->pc) {
        case 0x674a98u: goto label_674a98;
        case 0x674aa0u: goto label_674aa0;
        case 0x674ab4u: goto label_674ab4;
        case 0x674ad4u: goto label_674ad4;
        case 0x674afcu: goto label_674afc;
        case 0x674b10u: goto label_674b10;
        case 0x674b18u: goto label_674b18;
        case 0x674b38u: goto label_674b38;
        case 0x674b4cu: goto label_674b4c;
        case 0x674b58u: goto label_674b58;
        default: break;
    }

    ctx->pc = 0x674a78u;

    // 0x674a78: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x674a78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x674a7c: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x674a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x674a80: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x674a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x674a84: 0x2484a7d0  addiu       $a0, $a0, -0x5830
    ctx->pc = 0x674a84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944720));
    // 0x674a88: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x674a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x674a8c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x674a8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x674a90: 0xc19b658  jal         func_66D960
    ctx->pc = 0x674A90u;
    SET_GPR_U32(ctx, 31, 0x674A98u);
    ctx->pc = 0x674A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x674A90u;
    // 0x674a94: 0x2411001f  addiu       $s1, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D960u, 0x674A90u, 0x674A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674A98u;
label_674a98:
    // 0x674a98: 0xc19bb32  jal         func_66ECC8
    ctx->pc = 0x674A98u;
    SET_GPR_U32(ctx, 31, 0x674AA0u);
    ctx->pc = 0x674A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x674A98u;
    // 0x674a9c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECC8u, 0x674A98u, 0x674AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674AA0u;
label_674aa0:
    // 0x674aa0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x674aa0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x674aa4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x674aa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674aa8: 0x24a56980  addiu       $a1, $a1, 0x6980
    ctx->pc = 0x674aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27008));
    // 0x674aac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x674AACu;
    SET_GPR_U32(ctx, 31, 0x674AB4u);
    ctx->pc = 0x674AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x674AACu;
    // 0x674ab0: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x674AACu, 0x674AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674AB4u;
label_674ab4:
    // 0x674ab4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x674ab4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674ab8: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x674AB8u;
    {
        const bool branch_taken_0x674ab8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x674ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674AB8u;
        // 0x674abc: 0xafb10004  sw          $s1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674ab8) {
            ctx->pc = 0x674AD8u;
            goto label_674ad8;
        }
    }
    ctx->pc = 0x674AC0u;
    // 0x674ac0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x674ac0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x674ac4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x674ac4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674ac8: 0x24a56d80  addiu       $a1, $a1, 0x6D80
    ctx->pc = 0x674ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28032));
    // 0x674acc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x674ACCu;
    SET_GPR_U32(ctx, 31, 0x674AD4u);
    ctx->pc = 0x674AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x674ACCu;
    // 0x674ad0: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x674ACCu, 0x674AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674AD4u;
label_674ad4:
    // 0x674ad4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x674ad4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_674ad8:
    // 0x674ad8: 0xafb10008  sw          $s1, 0x8($sp)
    ctx->pc = 0x674ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
    // 0x674adc: 0x1600000e  bnez        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x674ADCu;
    {
        const bool branch_taken_0x674adc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x674AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674ADCu;
        // 0x674ae0: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674adc) {
            ctx->pc = 0x674B18u;
            goto label_674b18;
        }
    }
    ctx->pc = 0x674AE4u;
    // 0x674ae4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x674ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x674ae8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x674ae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674aec: 0x24a56da8  addiu       $a1, $a1, 0x6DA8
    ctx->pc = 0x674aecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28072));
    // 0x674af0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x674af0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674af4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x674AF4u;
    SET_GPR_U32(ctx, 31, 0x674AFCu);
    ctx->pc = 0x674AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x674AF4u;
    // 0x674af8: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x674AF4u, 0x674AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674AFCu;
label_674afc:
    // 0x674afc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x674afcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674b00: 0x56000013  bnel        $s0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x674B00u;
    {
        const bool branch_taken_0x674b00 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x674b00) {
            ctx->pc = 0x674B04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x674B00u;
            // 0x674b04: 0xa3a00001  sb          $zero, 0x1($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x674B50u;
            goto label_674b50;
        }
    }
    ctx->pc = 0x674B08u;
    // 0x674b08: 0xc197878  jal         func_65E1E0
    ctx->pc = 0x674B08u;
    SET_GPR_U32(ctx, 31, 0x674B10u);
    ctx->pc = 0x65E1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E1E0u, 0x674B08u, 0x674B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674B10u;
label_674b10:
    // 0x674b10: 0xc0b49d2  jal         func_2D2748
    ctx->pc = 0x674B10u;
    SET_GPR_U32(ctx, 31, 0x674B18u);
    ctx->pc = 0x2D2748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D2748u, 0x674B10u, 0x674B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674B18u;
label_674b18:
    // 0x674b18: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x674B18u;
    {
        const bool branch_taken_0x674b18 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x674B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674B18u;
        // 0x674b1c: 0xa3a00001  sb          $zero, 0x1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674b18) {
            ctx->pc = 0x674B50u;
            goto label_674b50;
        }
    }
    ctx->pc = 0x674B20u;
    // 0x674b20: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x674b20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x674b24: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x674b24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674b28: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x674b28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x674b2c: 0x37a80001  ori         $t0, $sp, 0x1
    ctx->pc = 0x674b2cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x674b30: 0xc0743dc  jal         func_1D0F70
    ctx->pc = 0x674B30u;
    SET_GPR_U32(ctx, 31, 0x674B38u);
    ctx->pc = 0x674B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x674B30u;
    // 0x674b34: 0x93a60000  lbu         $a2, 0x0($sp) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0F70u, 0x674B30u, 0x674B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674B38u;
label_674b38:
    // 0x674b38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x674b38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674b3c: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x674B3Cu;
    {
        const bool branch_taken_0x674b3c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x674b3c) {
            ctx->pc = 0x674B50u;
            goto label_674b50;
        }
    }
    ctx->pc = 0x674B44u;
    // 0x674b44: 0xc19c4fe  jal         func_6713F8
    ctx->pc = 0x674B44u;
    SET_GPR_U32(ctx, 31, 0x674B4Cu);
    ctx->pc = 0x6713F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6713F8u, 0x674B44u, 0x674B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674B4Cu;
label_674b4c:
    // 0x674b4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x674b4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_674b50:
    // 0x674b50: 0xc19bb32  jal         func_66ECC8
    ctx->pc = 0x674B50u;
    SET_GPR_U32(ctx, 31, 0x674B58u);
    ctx->pc = 0x674B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x674B50u;
    // 0x674b54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECC8u, 0x674B50u, 0x674B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674B58u;
label_674b58:
    // 0x674b58: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x674b58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674b5c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x674b5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x674b60: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x674b60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x674b64: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x674b64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x674b68: 0x3e00008  jr          $ra
    ctx->pc = 0x674B68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x674B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674B68u;
        // 0x674b6c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x674B68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x674B70u;
}
