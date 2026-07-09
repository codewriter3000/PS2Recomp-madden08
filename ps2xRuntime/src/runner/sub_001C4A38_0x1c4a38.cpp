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

// Function: sub_001C4A38
// Address: 0x1c4a38 - 0x1c4fa8
void sub_001C4A38_0x1c4a38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C4A38_0x1c4a38");
#endif

    switch (ctx->pc) {
        case 0x1c4a9cu: goto label_1c4a9c;
        case 0x1c4abcu: goto label_1c4abc;
        case 0x1c4ae0u: goto label_1c4ae0;
        case 0x1c4b08u: goto label_1c4b08;
        case 0x1c4b3cu: goto label_1c4b3c;
        case 0x1c4bc0u: goto label_1c4bc0;
        case 0x1c4c18u: goto label_1c4c18;
        case 0x1c4d30u: goto label_1c4d30;
        case 0x1c4d5cu: goto label_1c4d5c;
        case 0x1c4df0u: goto label_1c4df0;
        case 0x1c4e1cu: goto label_1c4e1c;
        case 0x1c4e64u: goto label_1c4e64;
        case 0x1c4eb8u: goto label_1c4eb8;
        case 0x1c4ed8u: goto label_1c4ed8;
        case 0x1c4f10u: goto label_1c4f10;
        default: break;
    }

    ctx->pc = 0x1c4a38u;

    // 0x1c4a38: 0x27bdfe40  addiu       $sp, $sp, -0x1C0
    ctx->pc = 0x1c4a38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966848));
    // 0x1c4a3c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x1c4a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1c4a40: 0xafa700e0  sw          $a3, 0xE0($sp)
    ctx->pc = 0x1c4a40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 7));
    // 0x1c4a44: 0x7fb001b0  sq          $s0, 0x1B0($sp)
    ctx->pc = 0x1c4a44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 16));
    // 0x1c4a48: 0x7fb30180  sq          $s3, 0x180($sp)
    ctx->pc = 0x1c4a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 19));
    // 0x1c4a4c: 0x7fbe0130  sq          $fp, 0x130($sp)
    ctx->pc = 0x1c4a4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 30));
    // 0x1c4a50: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1c4a50u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4a54: 0x7fb101a0  sq          $s1, 0x1A0($sp)
    ctx->pc = 0x1c4a54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 17));
    // 0x1c4a58: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x1c4a58u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4a5c: 0x7fb20190  sq          $s2, 0x190($sp)
    ctx->pc = 0x1c4a5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 18));
    // 0x1c4a60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c4a60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4a64: 0x7fb40170  sq          $s4, 0x170($sp)
    ctx->pc = 0x1c4a64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 20));
    // 0x1c4a68: 0x27a60084  addiu       $a2, $sp, 0x84
    ctx->pc = 0x1c4a68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x1c4a6c: 0x7fb50160  sq          $s5, 0x160($sp)
    ctx->pc = 0x1c4a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 21));
    // 0x1c4a70: 0x7fb60150  sq          $s6, 0x150($sp)
    ctx->pc = 0x1c4a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 22));
    // 0x1c4a74: 0x7fb70140  sq          $s7, 0x140($sp)
    ctx->pc = 0x1c4a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 23));
    // 0x1c4a78: 0xffbf0120  sd          $ra, 0x120($sp)
    ctx->pc = 0x1c4a78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 31));
    // 0x1c4a7c: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x1c4a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x1c4a80: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x1c4a80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
    // 0x1c4a84: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1c4a84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4a88: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1c4a88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1c4a8c: 0xafa800e4  sw          $t0, 0xE4($sp)
    ctx->pc = 0x1c4a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 8));
    // 0x1c4a90: 0x2445c128  addiu       $a1, $v0, -0x3ED8
    ctx->pc = 0x1c4a90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951208));
    // 0x1c4a94: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C4A94u;
    SET_GPR_U32(ctx, 31, 0x1C4A9Cu);
    ctx->pc = 0x1C4A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4A94u;
    // 0x1c4a98: 0xafa300bc  sw          $v1, 0xBC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C4A94u, 0x1C4A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4A9Cu;
label_1c4a9c:
    // 0x1c4a9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c4a9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4aa0: 0x56000010  bnel        $s0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x1C4AA0u;
    {
        const bool branch_taken_0x1c4aa0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c4aa0) {
            ctx->pc = 0x1C4AA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C4AA0u;
            // 0x1c4aa4: 0xafa00088  sw          $zero, 0x88($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C4AE4u;
            goto label_1c4ae4;
        }
    }
    ctx->pc = 0x1C4AA8u;
    // 0x1c4aa8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c4aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c4aac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c4aacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4ab0: 0x24a51958  addiu       $a1, $a1, 0x1958
    ctx->pc = 0x1c4ab0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6488));
    // 0x1c4ab4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C4AB4u;
    SET_GPR_U32(ctx, 31, 0x1C4ABCu);
    ctx->pc = 0x1C4AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4AB4u;
    // 0x1c4ab8: 0x27a60080  addiu       $a2, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C4AB4u, 0x1C4ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4ABCu;
label_1c4abc:
    // 0x1c4abc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c4abcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4ac0: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C4AC0u;
    {
        const bool branch_taken_0x1c4ac0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C4AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4AC0u;
        // 0x1c4ac4: 0xafa00088  sw          $zero, 0x88($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4ac0) {
            ctx->pc = 0x1C4AE4u;
            goto label_1c4ae4;
        }
    }
    ctx->pc = 0x1C4AC8u;
    // 0x1c4ac8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c4ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c4acc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c4accu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4ad0: 0x24a51eb8  addiu       $a1, $a1, 0x1EB8
    ctx->pc = 0x1c4ad0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7864));
    // 0x1c4ad4: 0x27a60088  addiu       $a2, $sp, 0x88
    ctx->pc = 0x1c4ad4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x1c4ad8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C4AD8u;
    SET_GPR_U32(ctx, 31, 0x1C4AE0u);
    ctx->pc = 0x1C4ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4AD8u;
    // 0x1c4adc: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C4AD8u, 0x1C4AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4AE0u;
label_1c4ae0:
    // 0x1c4ae0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c4ae0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c4ae4:
    // 0x1c4ae4: 0x16000122  bnez        $s0, . + 4 + (0x122 << 2)
    ctx->pc = 0x1C4AE4u;
    {
        const bool branch_taken_0x1c4ae4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C4AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4AE4u;
        // 0x1c4ae8: 0xafa0008c  sw          $zero, 0x8C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4ae4) {
            ctx->pc = 0x1C4F70u;
            goto label_1c4f70;
        }
    }
    ctx->pc = 0x1C4AECu;
    // 0x1c4aec: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c4aecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c4af0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c4af0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4af4: 0x24a51ef0  addiu       $a1, $a1, 0x1EF0
    ctx->pc = 0x1c4af4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7920));
    // 0x1c4af8: 0x27a6008c  addiu       $a2, $sp, 0x8C
    ctx->pc = 0x1c4af8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x1c4afc: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1c4afcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4b00: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C4B00u;
    SET_GPR_U32(ctx, 31, 0x1C4B08u);
    ctx->pc = 0x1C4B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4B00u;
    // 0x1c4b04: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C4B00u, 0x1C4B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4B08u;
label_1c4b08:
    // 0x1c4b08: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c4b08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4b0c: 0x16000119  bnez        $s0, . + 4 + (0x119 << 2)
    ctx->pc = 0x1C4B0Cu;
    {
        const bool branch_taken_0x1c4b0c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C4B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4B0Cu;
        // 0x1c4b10: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4b0c) {
            ctx->pc = 0x1C4F74u;
            goto label_1c4f74;
        }
    }
    ctx->pc = 0x1C4B14u;
    // 0x1c4b14: 0x3c075941  lui         $a3, 0x5941
    ctx->pc = 0x1c4b14u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)22849 << 16));
    // 0x1c4b18: 0x3c085448  lui         $t0, 0x5448
    ctx->pc = 0x1c4b18u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)21576 << 16));
    // 0x1c4b1c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1c4b1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4b20: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c4b20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4b24: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c4b24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4b28: 0x34e74c50  ori         $a3, $a3, 0x4C50
    ctx->pc = 0x1c4b28u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)19536);
    // 0x1c4b2c: 0x35084344  ori         $t0, $t0, 0x4344
    ctx->pc = 0x1c4b2cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)17220);
    // 0x1c4b30: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x1c4b30u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4b34: 0xc19153c  jal         func_6454F0
    ctx->pc = 0x1C4B34u;
    SET_GPR_U32(ctx, 31, 0x1C4B3Cu);
    ctx->pc = 0x1C4B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4B34u;
    // 0x1c4b38: 0x27aa0030  addiu       $t2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6454F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6454F0u, 0x1C4B34u, 0x1C4B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4B3Cu;
label_1c4b3c:
    // 0x1c4b3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c4b3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4b40: 0x1600010c  bnez        $s0, . + 4 + (0x10C << 2)
    ctx->pc = 0x1C4B40u;
    {
        const bool branch_taken_0x1c4b40 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C4B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4B40u;
        // 0x1c4b44: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4b40) {
            ctx->pc = 0x1C4F74u;
            goto label_1c4f74;
        }
    }
    ctx->pc = 0x1C4B48u;
    // 0x1c4b48: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x1c4b48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x1c4b4c: 0x27a30094  addiu       $v1, $sp, 0x94
    ctx->pc = 0x1c4b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x1c4b50: 0x24423a90  addiu       $v0, $v0, 0x3A90
    ctx->pc = 0x1c4b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14992));
    // 0x1c4b54: 0x27a40098  addiu       $a0, $sp, 0x98
    ctx->pc = 0x1c4b54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x1c4b58: 0xa4400004  sh          $zero, 0x4($v0)
    ctx->pc = 0x1c4b58u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x883A94u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x883A94u, _value); } while (0);
    // 0x1c4b5c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x1c4b5cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c4b60: 0x27a20090  addiu       $v0, $sp, 0x90
    ctx->pc = 0x1c4b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1c4b64: 0xafa300ec  sw          $v1, 0xEC($sp)
    ctx->pc = 0x1c4b64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 3));
    // 0x1c4b68: 0xafa200e8  sw          $v0, 0xE8($sp)
    ctx->pc = 0x1c4b68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 2));
    // 0x1c4b6c: 0x27a300a0  addiu       $v1, $sp, 0xA0
    ctx->pc = 0x1c4b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1c4b70: 0x27a2009c  addiu       $v0, $sp, 0x9C
    ctx->pc = 0x1c4b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x1c4b74: 0xafa400f0  sw          $a0, 0xF0($sp)
    ctx->pc = 0x1c4b74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 4));
    // 0x1c4b78: 0xafa200f4  sw          $v0, 0xF4($sp)
    ctx->pc = 0x1c4b78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 2));
    // 0x1c4b7c: 0x27a400a4  addiu       $a0, $sp, 0xA4
    ctx->pc = 0x1c4b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x1c4b80: 0xafa300f8  sw          $v1, 0xF8($sp)
    ctx->pc = 0x1c4b80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 3));
    // 0x1c4b84: 0x27a200a8  addiu       $v0, $sp, 0xA8
    ctx->pc = 0x1c4b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1c4b88: 0x27a300ac  addiu       $v1, $sp, 0xAC
    ctx->pc = 0x1c4b88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x1c4b8c: 0xafa400fc  sw          $a0, 0xFC($sp)
    ctx->pc = 0x1c4b8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 4));
    // 0x1c4b90: 0xafa20100  sw          $v0, 0x100($sp)
    ctx->pc = 0x1c4b90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 2));
    // 0x1c4b94: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1c4b94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1c4b98: 0xafa30104  sw          $v1, 0x104($sp)
    ctx->pc = 0x1c4b98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 3));
    // 0x1c4b9c: 0x27a200b4  addiu       $v0, $sp, 0xB4
    ctx->pc = 0x1c4b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x1c4ba0: 0x27a300b8  addiu       $v1, $sp, 0xB8
    ctx->pc = 0x1c4ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x1c4ba4: 0xafa40108  sw          $a0, 0x108($sp)
    ctx->pc = 0x1c4ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 4));
    // 0x1c4ba8: 0xafa2010c  sw          $v0, 0x10C($sp)
    ctx->pc = 0x1c4ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 2));
    // 0x1c4bac: 0x24150064  addiu       $s5, $zero, 0x64
    ctx->pc = 0x1c4bacu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1c4bb0: 0xafa30110  sw          $v1, 0x110($sp)
    ctx->pc = 0x1c4bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 3));
    // 0x1c4bb4: 0x27b700bc  addiu       $s7, $sp, 0xBC
    ctx->pc = 0x1c4bb4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x1c4bb8: 0x2fd60002  sltiu       $s6, $fp, 0x2
    ctx->pc = 0x1c4bb8u;
    SET_GPR_U64(ctx, 22, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1c4bbc: 0x8fa20100  lw          $v0, 0x100($sp)
    ctx->pc = 0x1c4bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
label_1c4bc0:
    // 0x1c4bc0: 0x3c030012  lui         $v1, 0x12
    ctx->pc = 0x1c4bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18 << 16));
    // 0x1c4bc4: 0x24651f38  addiu       $a1, $v1, 0x1F38
    ctx->pc = 0x1c4bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 7992));
    // 0x1c4bc8: 0x8fa400fc  lw          $a0, 0xFC($sp)
    ctx->pc = 0x1c4bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x1c4bcc: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1c4bccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1c4bd0: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x1c4bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x1c4bd4: 0x8fa20104  lw          $v0, 0x104($sp)
    ctx->pc = 0x1c4bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x1c4bd8: 0x24663a90  addiu       $a2, $v1, 0x3A90
    ctx->pc = 0x1c4bd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 14992));
    // 0x1c4bdc: 0x8fa3010c  lw          $v1, 0x10C($sp)
    ctx->pc = 0x1c4bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x1c4be0: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x1c4be0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x1c4be4: 0x8fa20108  lw          $v0, 0x108($sp)
    ctx->pc = 0x1c4be4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x1c4be8: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x1c4be8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x1c4bec: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1c4becu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1c4bf0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c4bf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4bf4: 0x8fa20110  lw          $v0, 0x110($sp)
    ctx->pc = 0x1c4bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1c4bf8: 0x8fa700e8  lw          $a3, 0xE8($sp)
    ctx->pc = 0x1c4bf8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x1c4bfc: 0x8fa800ec  lw          $t0, 0xEC($sp)
    ctx->pc = 0x1c4bfcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x1c4c00: 0x8fa900f0  lw          $t1, 0xF0($sp)
    ctx->pc = 0x1c4c00u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1c4c04: 0x8faa00f4  lw          $t2, 0xF4($sp)
    ctx->pc = 0x1c4c04u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x1c4c08: 0x8fab00f8  lw          $t3, 0xF8($sp)
    ctx->pc = 0x1c4c08u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x1c4c0c: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x1c4c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x1c4c10: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C4C10u;
    SET_GPR_U32(ctx, 31, 0x1C4C18u);
    ctx->pc = 0x1C4C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4C10u;
    // 0x1c4c14: 0xafa20028  sw          $v0, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C4C10u, 0x1C4C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4C18u;
label_1c4c18:
    // 0x1c4c18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c4c18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4c1c: 0x160000c9  bnez        $s0, . + 4 + (0xC9 << 2)
    ctx->pc = 0x1C4C1Cu;
    {
        const bool branch_taken_0x1c4c1c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C4C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4C1Cu;
        // 0x1c4c20: 0x8fa200a8  lw          $v0, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4c1c) {
            ctx->pc = 0x1C4F44u;
            goto label_1c4f44;
        }
    }
    ctx->pc = 0x1C4C24u;
    // 0x1c4c24: 0x105300c5  beq         $v0, $s3, . + 4 + (0xC5 << 2)
    ctx->pc = 0x1C4C24u;
    {
        const bool branch_taken_0x1c4c24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x1C4C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4C24u;
        // 0x1c4c28: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4c24) {
            ctx->pc = 0x1C4F3Cu;
            goto label_1c4f3c;
        }
    }
    ctx->pc = 0x1C4C2Cu;
    // 0x1c4c2c: 0x13c00004  beqz        $fp, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C4C2Cu;
    {
        const bool branch_taken_0x1c4c2c = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C4C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4C2Cu;
        // 0x1c4c30: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4c2c) {
            ctx->pc = 0x1C4C40u;
            goto label_1c4c40;
        }
    }
    ctx->pc = 0x1C4C34u;
    // 0x1c4c34: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1c4c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c4c38: 0x17c20002  bne         $fp, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C4C38u;
    {
        const bool branch_taken_0x1c4c38 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c4c38) {
            ctx->pc = 0x1C4C44u;
            goto label_1c4c44;
        }
    }
    ctx->pc = 0x1C4C40u;
label_1c4c40:
    // 0x1c4c40: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c4c40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c4c44:
    // 0x1c4c44: 0x1474001e  bne         $v1, $s4, . + 4 + (0x1E << 2)
    ctx->pc = 0x1C4C44u;
    {
        const bool branch_taken_0x1c4c44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        ctx->pc = 0x1C4C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4C44u;
        // 0x1c4c48: 0x8fa40098  lw          $a0, 0x98($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4c44) {
            ctx->pc = 0x1C4CC0u;
            goto label_1c4cc0;
        }
    }
    ctx->pc = 0x1C4C4Cu;
    // 0x1c4c4c: 0x418c2  srl         $v1, $a0, 3
    ctx->pc = 0x1c4c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 3));
    // 0x1c4c50: 0x30820007  andi        $v0, $a0, 0x7
    ctx->pc = 0x1c4c50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x1c4c54: 0x774821  addu        $t1, $v1, $s7
    ctx->pc = 0x1c4c54u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 23)));
    // 0x1c4c58: 0x541004  sllv        $v0, $s4, $v0
    ctx->pc = 0x1c4c58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), GPR_U32(ctx, 2) & 0x1F));
    // 0x1c4c5c: 0x91280000  lbu         $t0, 0x0($t1)
    ctx->pc = 0x1c4c5cu;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1c4c60: 0x1023824  and         $a3, $t0, $v0
    ctx->pc = 0x1c4c60u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8) & GPR_U64(ctx, 2));
    // 0x1c4c64: 0x14e20016  bne         $a3, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1C4C64u;
    {
        const bool branch_taken_0x1c4c64 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C4C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4C64u;
        // 0x1c4c68: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4c64) {
            ctx->pc = 0x1C4CC0u;
            goto label_1c4cc0;
        }
    }
    ctx->pc = 0x1C4C6Cu;
    // 0x1c4c6c: 0x52a00001  beql        $s5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1C4C6Cu;
    {
        const bool branch_taken_0x1c4c6c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4c6c) {
            ctx->pc = 0x1C4C70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C4C6Cu;
            // 0x1c4c70: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C4C74u;
            goto label_1c4c74;
        }
    }
    ctx->pc = 0x1C4C74u;
label_1c4c74:
    // 0x1c4c74: 0x3a22021  addu        $a0, $sp, $v0
    ctx->pc = 0x1c4c74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x1c4c78: 0x24060066  addiu       $a2, $zero, 0x66
    ctx->pc = 0x1c4c78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x1c4c7c: 0x8c820030  lw          $v0, 0x30($a0)
    ctx->pc = 0x1c4c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x1c4c80: 0x8fa30094  lw          $v1, 0x94($sp)
    ctx->pc = 0x1c4c80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x1c4c84: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x1c4c84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1c4c88: 0x55001b  divu        $zero, $v0, $s5
    ctx->pc = 0x1c4c88u;
    { uint32_t divisor = GPR_U32(ctx, 21); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1c4c8c: 0x1012  mflo        $v0
    ctx->pc = 0x1c4c8cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1c4c90: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x1c4c90u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1c4c94: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C4C94u;
    {
        const bool branch_taken_0x1c4c94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c4c94) {
            ctx->pc = 0x1C4CA4u;
            goto label_1c4ca4;
        }
    }
    ctx->pc = 0x1C4C9Cu;
    // 0x1c4c9c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1C4C9Cu;
    {
        const bool branch_taken_0x1c4c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C4CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4C9Cu;
        // 0x1c4ca0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4c9c) {
            ctx->pc = 0x1C4CC0u;
            goto label_1c4cc0;
        }
    }
    ctx->pc = 0x1C4CA4u;
label_1c4ca4:
    // 0x1c4ca4: 0x16c00006  bnez        $s6, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C4CA4u;
    {
        const bool branch_taken_0x1c4ca4 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C4CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4CA4u;
        // 0x1c4ca8: 0x71027  nor         $v0, $zero, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4ca4) {
            ctx->pc = 0x1C4CC0u;
            goto label_1c4cc0;
        }
    }
    ctx->pc = 0x1C4CACu;
    // 0x1c4cac: 0x1021024  and         $v0, $t0, $v0
    ctx->pc = 0x1c4cacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & GPR_U64(ctx, 2));
    // 0x1c4cb0: 0xa1220000  sb          $v0, 0x0($t1)
    ctx->pc = 0x1c4cb0u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c4cb4: 0x8fa300bc  lw          $v1, 0xBC($sp)
    ctx->pc = 0x1c4cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x1c4cb8: 0x106000a2  beqz        $v1, . + 4 + (0xA2 << 2)
    ctx->pc = 0x1C4CB8u;
    {
        const bool branch_taken_0x1c4cb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4cb8) {
            ctx->pc = 0x1C4F44u;
            goto label_1c4f44;
        }
    }
    ctx->pc = 0x1C4CC0u;
label_1c4cc0:
    // 0x1c4cc0: 0x160000a0  bnez        $s0, . + 4 + (0xA0 << 2)
    ctx->pc = 0x1C4CC0u;
    {
        const bool branch_taken_0x1c4cc0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c4cc0) {
            ctx->pc = 0x1C4F44u;
            goto label_1c4f44;
        }
    }
    ctx->pc = 0x1C4CC8u;
    // 0x1c4cc8: 0x1620000c  bnez        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x1C4CC8u;
    {
        const bool branch_taken_0x1c4cc8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c4cc8) {
            ctx->pc = 0x1C4CFCu;
            goto label_1c4cfc;
        }
    }
    ctx->pc = 0x1C4CD0u;
    // 0x1c4cd0: 0x12c0000c  beqz        $s6, . + 4 + (0xC << 2)
    ctx->pc = 0x1C4CD0u;
    {
        const bool branch_taken_0x1c4cd0 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C4CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4CD0u;
        // 0x1c4cd4: 0x8fa20098  lw          $v0, 0x98($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4cd0) {
            ctx->pc = 0x1C4D04u;
            goto label_1c4d04;
        }
    }
    ctx->pc = 0x1C4CD8u;
    // 0x1c4cd8: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x1c4cd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4cdc: 0x220c2  srl         $a0, $v0, 3
    ctx->pc = 0x1c4cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x1c4ce0: 0x972021  addu        $a0, $a0, $s7
    ctx->pc = 0x1c4ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 23)));
    // 0x1c4ce4: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x1c4ce4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x1c4ce8: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x1c4ce8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1c4cec: 0x541004  sllv        $v0, $s4, $v0
    ctx->pc = 0x1c4cecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), GPR_U32(ctx, 2) & 0x1F));
    // 0x1c4cf0: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1c4cf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c4cf4: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x1c4cf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x1c4cf8: 0x3880b  movn        $s1, $zero, $v1
    ctx->pc = 0x1c4cf8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_1c4cfc:
    // 0x1c4cfc: 0x16000091  bnez        $s0, . + 4 + (0x91 << 2)
    ctx->pc = 0x1C4CFCu;
    {
        const bool branch_taken_0x1c4cfc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c4cfc) {
            ctx->pc = 0x1C4F44u;
            goto label_1c4f44;
        }
    }
    ctx->pc = 0x1C4D04u;
label_1c4d04:
    // 0x1c4d04: 0x1634005e  bne         $s1, $s4, . + 4 + (0x5E << 2)
    ctx->pc = 0x1C4D04u;
    {
        const bool branch_taken_0x1c4d04 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 20));
        ctx->pc = 0x1C4D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4D04u;
        // 0x1c4d08: 0x8fa800a8  lw          $t0, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4d04) {
            ctx->pc = 0x1C4E80u;
            goto label_1c4e80;
        }
    }
    ctx->pc = 0x1C4D0Cu;
    // 0x1c4d0c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x1c4d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1c4d10: 0x1102005b  beq         $t0, $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x1C4D10u;
    {
        const bool branch_taken_0x1c4d10 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C4D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4D10u;
        // 0x1c4d14: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4d10) {
            ctx->pc = 0x1C4E80u;
            goto label_1c4e80;
        }
    }
    ctx->pc = 0x1C4D18u;
    // 0x1c4d18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c4d18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4d1c: 0x24452008  addiu       $a1, $v0, 0x2008
    ctx->pc = 0x1c4d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 8200));
    // 0x1c4d20: 0x27a600c0  addiu       $a2, $sp, 0xC0
    ctx->pc = 0x1c4d20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1c4d24: 0x27a700c4  addiu       $a3, $sp, 0xC4
    ctx->pc = 0x1c4d24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x1c4d28: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C4D28u;
    SET_GPR_U32(ctx, 31, 0x1C4D30u);
    ctx->pc = 0x1C4D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4D28u;
    // 0x1c4d2c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C4D28u, 0x1C4D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4D30u;
label_1c4d30:
    // 0x1c4d30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c4d30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4d34: 0x16000083  bnez        $s0, . + 4 + (0x83 << 2)
    ctx->pc = 0x1C4D34u;
    {
        const bool branch_taken_0x1c4d34 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C4D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4D34u;
        // 0x1c4d38: 0x8fa200c4  lw          $v0, 0xC4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4d34) {
            ctx->pc = 0x1C4F44u;
            goto label_1c4f44;
        }
    }
    ctx->pc = 0x1C4D3Cu;
    // 0x1c4d3c: 0x1451000b  bne         $v0, $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x1C4D3Cu;
    {
        const bool branch_taken_0x1c4d3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x1C4D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4D3Cu;
        // 0x1c4d40: 0x8fa200c0  lw          $v0, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4d3c) {
            ctx->pc = 0x1C4D6Cu;
            goto label_1c4d6c;
        }
    }
    ctx->pc = 0x1C4D44u;
    // 0x1c4d44: 0x14510009  bne         $v0, $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C4D44u;
    {
        const bool branch_taken_0x1c4d44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x1C4D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4D44u;
        // 0x1c4d48: 0x8fa2008c  lw          $v0, 0x8C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4d44) {
            ctx->pc = 0x1C4D6Cu;
            goto label_1c4d6c;
        }
    }
    ctx->pc = 0x1C4D4Cu;
    // 0x1c4d4c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C4D4Cu;
    {
        const bool branch_taken_0x1c4d4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C4D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4D4Cu;
        // 0x1c4d50: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4d4c) {
            ctx->pc = 0x1C4D6Cu;
            goto label_1c4d6c;
        }
    }
    ctx->pc = 0x1C4D54u;
    // 0x1c4d54: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1C4D54u;
    SET_GPR_U32(ctx, 31, 0x1C4D5Cu);
    ctx->pc = 0x1C4D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4D54u;
    // 0x1c4d58: 0x24050065  addiu       $a1, $zero, 0x65 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1C4D54u, 0x1C4D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4D5Cu;
label_1c4d5c:
    // 0x1c4d5c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c4d5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4d60: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x1c4d60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x1c4d64: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x1c4d64u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1c4d68: 0x283880b  movn        $s1, $s4, $v1
    ctx->pc = 0x1c4d68u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 20));
label_1c4d6c:
    // 0x1c4d6c: 0x16000075  bnez        $s0, . + 4 + (0x75 << 2)
    ctx->pc = 0x1C4D6Cu;
    {
        const bool branch_taken_0x1c4d6c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C4D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4D6Cu;
        // 0x1c4d70: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4d6c) {
            ctx->pc = 0x1C4F44u;
            goto label_1c4f44;
        }
    }
    ctx->pc = 0x1C4D74u;
    // 0x1c4d74: 0x1626001f  bne         $s1, $a2, . + 4 + (0x1F << 2)
    ctx->pc = 0x1C4D74u;
    {
        const bool branch_taken_0x1c4d74 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 6));
        ctx->pc = 0x1C4D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4D74u;
        // 0x1c4d78: 0x8fa300b4  lw          $v1, 0xB4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4d74) {
            ctx->pc = 0x1C4DF4u;
            goto label_1c4df4;
        }
    }
    ctx->pc = 0x1C4D7Cu;
    // 0x1c4d7c: 0x8fa500ac  lw          $a1, 0xAC($sp)
    ctx->pc = 0x1c4d7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1c4d80: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1C4D80u;
    {
        const bool branch_taken_0x1c4d80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4d80) {
            ctx->pc = 0x1C4D84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C4D80u;
            // 0x1c4d84: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C4D88u;
            goto label_1c4d88;
        }
    }
    ctx->pc = 0x1C4D88u;
label_1c4d88:
    // 0x1c4d88: 0xa3001b  divu        $zero, $a1, $v1
    ctx->pc = 0x1c4d88u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x1c4d8c: 0x8fa400a4  lw          $a0, 0xA4($sp)
    ctx->pc = 0x1c4d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x1c4d90: 0x8fa2009c  lw          $v0, 0x9C($sp)
    ctx->pc = 0x1c4d90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1c4d94: 0x8fa30088  lw          $v1, 0x88($sp)
    ctx->pc = 0x1c4d94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1c4d98: 0x24630064  addiu       $v1, $v1, 0x64
    ctx->pc = 0x1c4d98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 100));
    // 0x1c4d9c: 0x2812  mflo        $a1
    ctx->pc = 0x1c4d9cu;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x1c4da0: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x1c4da0u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1c4da4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1c4da4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1c4da8: 0x1012  mflo        $v0
    ctx->pc = 0x1c4da8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1c4dac: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x1c4dacu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1c4db0: 0x24420032  addiu       $v0, $v0, 0x32
    ctx->pc = 0x1c4db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 50));
    // 0x1c4db4: 0x55001b  divu        $zero, $v0, $s5
    ctx->pc = 0x1c4db4u;
    { uint32_t divisor = GPR_U32(ctx, 21); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1c4db8: 0x1012  mflo        $v0
    ctx->pc = 0x1c4db8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1c4dbc: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x1c4dbcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1c4dc0: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x1c4dc0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x1c4dc4: 0x1626000b  bne         $s1, $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x1C4DC4u;
    {
        const bool branch_taken_0x1c4dc4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 6));
        ctx->pc = 0x1C4DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4DC4u;
        // 0x1c4dc8: 0x93a20080  lbu         $v0, 0x80($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4dc4) {
            ctx->pc = 0x1C4DF4u;
            goto label_1c4df4;
        }
    }
    ctx->pc = 0x1C4DCCu;
    // 0x1c4dcc: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C4DCCu;
    {
        const bool branch_taken_0x1c4dcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C4DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4DCCu;
        // 0x1c4dd0: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4dcc) {
            ctx->pc = 0x1C4DF4u;
            goto label_1c4df4;
        }
    }
    ctx->pc = 0x1C4DD4u;
    // 0x1c4dd4: 0x8fa90090  lw          $t1, 0x90($sp)
    ctx->pc = 0x1c4dd4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1c4dd8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c4dd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4ddc: 0x24452060  addiu       $a1, $v0, 0x2060
    ctx->pc = 0x1c4ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 8288));
    // 0x1c4de0: 0x27a600c8  addiu       $a2, $sp, 0xC8
    ctx->pc = 0x1c4de0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x1c4de4: 0x27a700cc  addiu       $a3, $sp, 0xCC
    ctx->pc = 0x1c4de4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x1c4de8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C4DE8u;
    SET_GPR_U32(ctx, 31, 0x1C4DF0u);
    ctx->pc = 0x1C4DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4DE8u;
    // 0x1c4dec: 0x27a800d0  addiu       $t0, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C4DE8u, 0x1C4DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4DF0u;
label_1c4df0:
    // 0x1c4df0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c4df0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c4df4:
    // 0x1c4df4: 0x16000053  bnez        $s0, . + 4 + (0x53 << 2)
    ctx->pc = 0x1C4DF4u;
    {
        const bool branch_taken_0x1c4df4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c4df4) {
            ctx->pc = 0x1C4F44u;
            goto label_1c4f44;
        }
    }
    ctx->pc = 0x1C4DFCu;
    // 0x1c4dfc: 0x1634000f  bne         $s1, $s4, . + 4 + (0xF << 2)
    ctx->pc = 0x1C4DFCu;
    {
        const bool branch_taken_0x1c4dfc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 20));
        ctx->pc = 0x1C4E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4DFCu;
        // 0x1c4e00: 0x93a20080  lbu         $v0, 0x80($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4dfc) {
            ctx->pc = 0x1C4E3Cu;
            goto label_1c4e3c;
        }
    }
    ctx->pc = 0x1C4E04u;
    // 0x1c4e04: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1C4E04u;
    {
        const bool branch_taken_0x1c4e04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C4E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4E04u;
        // 0x1c4e08: 0x8fa400d0  lw          $a0, 0xD0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4e04) {
            ctx->pc = 0x1C4E3Cu;
            goto label_1c4e3c;
        }
    }
    ctx->pc = 0x1C4E0Cu;
    // 0x1c4e0c: 0x27a600d4  addiu       $a2, $sp, 0xD4
    ctx->pc = 0x1c4e0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x1c4e10: 0x8fa50094  lw          $a1, 0x94($sp)
    ctx->pc = 0x1c4e10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x1c4e14: 0xc08508c  jal         func_214230
    ctx->pc = 0x1C4E14u;
    SET_GPR_U32(ctx, 31, 0x1C4E1Cu);
    ctx->pc = 0x1C4E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4E14u;
    // 0x1c4e18: 0x27a700d8  addiu       $a3, $sp, 0xD8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214230u, 0x1C4E14u, 0x1C4E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4E1Cu;
label_1c4e1c:
    // 0x1c4e1c: 0x8fa200cc  lw          $v0, 0xCC($sp)
    ctx->pc = 0x1c4e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x1c4e20: 0x16620004  bne         $s3, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C4E20u;
    {
        const bool branch_taken_0x1c4e20 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C4E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4E20u;
        // 0x1c4e24: 0x8fa200c8  lw          $v0, 0xC8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4e20) {
            ctx->pc = 0x1C4E34u;
            goto label_1c4e34;
        }
    }
    ctx->pc = 0x1C4E28u;
    // 0x1c4e28: 0x8fa300d4  lw          $v1, 0xD4($sp)
    ctx->pc = 0x1c4e28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x1c4e2c: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1c4e2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1c4e30: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x1c4e30u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_1c4e34:
    // 0x1c4e34: 0x16000043  bnez        $s0, . + 4 + (0x43 << 2)
    ctx->pc = 0x1C4E34u;
    {
        const bool branch_taken_0x1c4e34 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c4e34) {
            ctx->pc = 0x1C4F44u;
            goto label_1c4f44;
        }
    }
    ctx->pc = 0x1C4E3Cu;
label_1c4e3c:
    // 0x1c4e3c: 0x16340035  bne         $s1, $s4, . + 4 + (0x35 << 2)
    ctx->pc = 0x1C4E3Cu;
    {
        const bool branch_taken_0x1c4e3c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 20));
        ctx->pc = 0x1C4E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4E3Cu;
        // 0x1c4e40: 0x93a20080  lbu         $v0, 0x80($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4e3c) {
            ctx->pc = 0x1C4F14u;
            goto label_1c4f14;
        }
    }
    ctx->pc = 0x1C4E44u;
    // 0x1c4e44: 0x14400033  bnez        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x1C4E44u;
    {
        const bool branch_taken_0x1c4e44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C4E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4E44u;
        // 0x1c4e48: 0x8fa40090  lw          $a0, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4e44) {
            ctx->pc = 0x1C4F14u;
            goto label_1c4f14;
        }
    }
    ctx->pc = 0x1C4E4Cu;
    // 0x1c4e4c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1c4e4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4e50: 0x8fa6009c  lw          $a2, 0x9C($sp)
    ctx->pc = 0x1c4e50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1c4e54: 0x27a900dc  addiu       $t1, $sp, 0xDC
    ctx->pc = 0x1c4e54u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x1c4e58: 0x8fa700a0  lw          $a3, 0xA0($sp)
    ctx->pc = 0x1c4e58u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1c4e5c: 0xc0850b4  jal         func_2142D0
    ctx->pc = 0x1C4E5Cu;
    SET_GPR_U32(ctx, 31, 0x1C4E64u);
    ctx->pc = 0x1C4E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4E5Cu;
    // 0x1c4e60: 0x8fa800a4  lw          $t0, 0xA4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2142D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2142D0u, 0x1C4E5Cu, 0x1C4E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4E64u;
label_1c4e64:
    // 0x1c4e64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c4e64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4e68: 0x16000036  bnez        $s0, . + 4 + (0x36 << 2)
    ctx->pc = 0x1C4E68u;
    {
        const bool branch_taken_0x1c4e68 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C4E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4E68u;
        // 0x1c4e6c: 0x8fa300b8  lw          $v1, 0xB8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4e68) {
            ctx->pc = 0x1C4F44u;
            goto label_1c4f44;
        }
    }
    ctx->pc = 0x1C4E70u;
    // 0x1c4e70: 0x8fa200dc  lw          $v0, 0xDC($sp)
    ctx->pc = 0x1c4e70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x1c4e74: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1c4e74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1c4e78: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x1C4E78u;
    {
        const bool branch_taken_0x1c4e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C4E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4E78u;
        // 0x1c4e7c: 0x2880b  movn        $s1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4e78) {
            ctx->pc = 0x1C4F14u;
            goto label_1c4f14;
        }
    }
    ctx->pc = 0x1C4E80u;
label_1c4e80:
    // 0x1c4e80: 0x16000030  bnez        $s0, . + 4 + (0x30 << 2)
    ctx->pc = 0x1C4E80u;
    {
        const bool branch_taken_0x1c4e80 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C4E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4E80u;
        // 0x1c4e84: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4e80) {
            ctx->pc = 0x1C4F44u;
            goto label_1c4f44;
        }
    }
    ctx->pc = 0x1C4E88u;
    // 0x1c4e88: 0x16220022  bne         $s1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1C4E88u;
    {
        const bool branch_taken_0x1c4e88 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C4E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4E88u;
        // 0x1c4e8c: 0x93a20080  lbu         $v0, 0x80($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4e88) {
            ctx->pc = 0x1C4F14u;
            goto label_1c4f14;
        }
    }
    ctx->pc = 0x1C4E90u;
    // 0x1c4e90: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1C4E90u;
    {
        const bool branch_taken_0x1c4e90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C4E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4E90u;
        // 0x1c4e94: 0x3c030012  lui         $v1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4e90) {
            ctx->pc = 0x1C4F14u;
            goto label_1c4f14;
        }
    }
    ctx->pc = 0x1C4E98u;
    // 0x1c4e98: 0x8fa90090  lw          $t1, 0x90($sp)
    ctx->pc = 0x1c4e98u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1c4e9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c4e9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4ea0: 0x24652060  addiu       $a1, $v1, 0x2060
    ctx->pc = 0x1c4ea0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 8288));
    // 0x1c4ea4: 0x27a600c8  addiu       $a2, $sp, 0xC8
    ctx->pc = 0x1c4ea4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x1c4ea8: 0x27a700cc  addiu       $a3, $sp, 0xCC
    ctx->pc = 0x1c4ea8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x1c4eac: 0x27a800d0  addiu       $t0, $sp, 0xD0
    ctx->pc = 0x1c4eacu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1c4eb0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C4EB0u;
    SET_GPR_U32(ctx, 31, 0x1C4EB8u);
    ctx->pc = 0x1C4EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4EB0u;
    // 0x1c4eb4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C4EB0u, 0x1C4EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4EB8u;
label_1c4eb8:
    // 0x1c4eb8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c4eb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4ebc: 0x10880b  movn        $s1, $zero, $s0
    ctx->pc = 0x1c4ebcu;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x1c4ec0: 0x16320014  bne         $s1, $s2, . + 4 + (0x14 << 2)
    ctx->pc = 0x1C4EC0u;
    {
        const bool branch_taken_0x1c4ec0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        ctx->pc = 0x1C4EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4EC0u;
        // 0x1c4ec4: 0x8fa400d0  lw          $a0, 0xD0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4ec0) {
            ctx->pc = 0x1C4F14u;
            goto label_1c4f14;
        }
    }
    ctx->pc = 0x1C4EC8u;
    // 0x1c4ec8: 0x27a600d4  addiu       $a2, $sp, 0xD4
    ctx->pc = 0x1c4ec8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x1c4ecc: 0x8fa50094  lw          $a1, 0x94($sp)
    ctx->pc = 0x1c4eccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x1c4ed0: 0xc08508c  jal         func_214230
    ctx->pc = 0x1C4ED0u;
    SET_GPR_U32(ctx, 31, 0x1C4ED8u);
    ctx->pc = 0x1C4ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4ED0u;
    // 0x1c4ed4: 0x27a700d8  addiu       $a3, $sp, 0xD8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214230u, 0x1C4ED0u, 0x1C4ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4ED8u;
label_1c4ed8:
    // 0x1c4ed8: 0x8fa200cc  lw          $v0, 0xCC($sp)
    ctx->pc = 0x1c4ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x1c4edc: 0x16620004  bne         $s3, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C4EDCu;
    {
        const bool branch_taken_0x1c4edc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C4EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4EDCu;
        // 0x1c4ee0: 0x8fa200c8  lw          $v0, 0xC8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4edc) {
            ctx->pc = 0x1C4EF0u;
            goto label_1c4ef0;
        }
    }
    ctx->pc = 0x1C4EE4u;
    // 0x1c4ee4: 0x8fa300d4  lw          $v1, 0xD4($sp)
    ctx->pc = 0x1c4ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x1c4ee8: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1c4ee8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1c4eec: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x1c4eecu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_1c4ef0:
    // 0x1c4ef0: 0x16320008  bne         $s1, $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C4EF0u;
    {
        const bool branch_taken_0x1c4ef0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        ctx->pc = 0x1C4EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4EF0u;
        // 0x1c4ef4: 0x8fa40090  lw          $a0, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4ef0) {
            ctx->pc = 0x1C4F14u;
            goto label_1c4f14;
        }
    }
    ctx->pc = 0x1C4EF8u;
    // 0x1c4ef8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1c4ef8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4efc: 0x8fa6009c  lw          $a2, 0x9C($sp)
    ctx->pc = 0x1c4efcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1c4f00: 0x27a900dc  addiu       $t1, $sp, 0xDC
    ctx->pc = 0x1c4f00u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x1c4f04: 0x8fa700a0  lw          $a3, 0xA0($sp)
    ctx->pc = 0x1c4f04u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1c4f08: 0xc0850b4  jal         func_2142D0
    ctx->pc = 0x1C4F08u;
    SET_GPR_U32(ctx, 31, 0x1C4F10u);
    ctx->pc = 0x1C4F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4F08u;
    // 0x1c4f0c: 0x8fa800a4  lw          $t0, 0xA4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2142D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2142D0u, 0x1C4F08u, 0x1C4F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4F10u;
label_1c4f10:
    // 0x1c4f10: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c4f10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c4f14:
    // 0x1c4f14: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1C4F14u;
    {
        const bool branch_taken_0x1c4f14 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c4f14) {
            ctx->pc = 0x1C4F44u;
            goto label_1c4f44;
        }
    }
    ctx->pc = 0x1C4F1Cu;
    // 0x1c4f1c: 0x16340007  bne         $s1, $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C4F1Cu;
    {
        const bool branch_taken_0x1c4f1c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 20));
        ctx->pc = 0x1C4F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4F1Cu;
        // 0x1c4f20: 0x8fa20090  lw          $v0, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4f1c) {
            ctx->pc = 0x1C4F3Cu;
            goto label_1c4f3c;
        }
    }
    ctx->pc = 0x1C4F24u;
    // 0x1c4f24: 0x8fa400e0  lw          $a0, 0xE0($sp)
    ctx->pc = 0x1c4f24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1c4f28: 0x8fa300dc  lw          $v1, 0xDC($sp)
    ctx->pc = 0x1c4f28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x1c4f2c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1c4f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1c4f30: 0x8fa200e4  lw          $v0, 0xE4($sp)
    ctx->pc = 0x1c4f30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x1c4f34: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1C4F34u;
    {
        const bool branch_taken_0x1c4f34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C4F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4F34u;
        // 0x1c4f38: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4f34) {
            ctx->pc = 0x1C4F44u;
            goto label_1c4f44;
        }
    }
    ctx->pc = 0x1C4F3Cu;
label_1c4f3c:
    // 0x1c4f3c: 0x1200ff20  beqz        $s0, . + 4 + (-0xE0 << 2)
    ctx->pc = 0x1C4F3Cu;
    {
        const bool branch_taken_0x1c4f3c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C4F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4F3Cu;
        // 0x1c4f40: 0x8fa20100  lw          $v0, 0x100($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4f3c) {
            ctx->pc = 0x1C4BC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c4bc0;
        }
    }
    ctx->pc = 0x1C4F44u;
label_1c4f44:
    // 0x1c4f44: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C4F44u;
    {
        const bool branch_taken_0x1c4f44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C4F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4F44u;
        // 0x1c4f48: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4f44) {
            ctx->pc = 0x1C4F68u;
            goto label_1c4f68;
        }
    }
    ctx->pc = 0x1C4F4Cu;
    // 0x1c4f4c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1c4f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1c4f50: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C4F50u;
    {
        const bool branch_taken_0x1c4f50 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C4F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4F50u;
        // 0x1c4f54: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4f50) {
            ctx->pc = 0x1C4F68u;
            goto label_1c4f68;
        }
    }
    ctx->pc = 0x1C4F58u;
    // 0x1c4f58: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C4F58u;
    {
        const bool branch_taken_0x1c4f58 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C4F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4F58u;
        // 0x1c4f5c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4f58) {
            ctx->pc = 0x1C4F68u;
            goto label_1c4f68;
        }
    }
    ctx->pc = 0x1C4F60u;
    // 0x1c4f60: 0x56020003  bnel        $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C4F60u;
    {
        const bool branch_taken_0x1c4f60 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c4f60) {
            ctx->pc = 0x1C4F64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C4F60u;
            // 0x1c4f64: 0x3800b  movn        $s0, $zero, $v1 (Delay Slot)
            if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C4F70u;
            goto label_1c4f70;
        }
    }
    ctx->pc = 0x1C4F68u;
label_1c4f68:
    // 0x1c4f68: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c4f68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c4f6c: 0x3800b  movn        $s0, $zero, $v1
    ctx->pc = 0x1c4f6cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_1c4f70:
    // 0x1c4f70: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1c4f70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c4f74:
    // 0x1c4f74: 0x7bb101a0  lq          $s1, 0x1A0($sp)
    ctx->pc = 0x1c4f74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x1c4f78: 0x7bb001b0  lq          $s0, 0x1B0($sp)
    ctx->pc = 0x1c4f78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x1c4f7c: 0x7bb20190  lq          $s2, 0x190($sp)
    ctx->pc = 0x1c4f7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x1c4f80: 0x7bb30180  lq          $s3, 0x180($sp)
    ctx->pc = 0x1c4f80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x1c4f84: 0x7bb40170  lq          $s4, 0x170($sp)
    ctx->pc = 0x1c4f84u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x1c4f88: 0x7bb50160  lq          $s5, 0x160($sp)
    ctx->pc = 0x1c4f88u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x1c4f8c: 0x7bb60150  lq          $s6, 0x150($sp)
    ctx->pc = 0x1c4f8cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x1c4f90: 0x7bb70140  lq          $s7, 0x140($sp)
    ctx->pc = 0x1c4f90u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1c4f94: 0x7bbe0130  lq          $fp, 0x130($sp)
    ctx->pc = 0x1c4f94u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1c4f98: 0xdfbf0120  ld          $ra, 0x120($sp)
    ctx->pc = 0x1c4f98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1c4f9c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C4F9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C4FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4F9Cu;
        // 0x1c4fa0: 0x27bd01c0  addiu       $sp, $sp, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4F9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C4FA4u;
    // 0x1c4fa4: 0x0  nop
    ctx->pc = 0x1c4fa4u;
    // NOP
}
