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

// Function: FUN_003f1a50
// Address: 0x3f1a50 - 0x3f1b6c
void FUN_003f1a50_0x3f1a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f1a50_0x3f1a50");
#endif

    switch (ctx->pc) {
        case 0x3f1a84u: goto label_3f1a84;
        case 0x3f1a9cu: goto label_3f1a9c;
        case 0x3f1ad8u: goto label_3f1ad8;
        case 0x3f1aecu: goto label_3f1aec;
        case 0x3f1b1cu: goto label_3f1b1c;
        case 0x3f1b48u: goto label_3f1b48;
        default: break;
    }

    ctx->pc = 0x3f1a50u;

    // 0x3f1a50: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3f1a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3f1a54: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3f1a54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3f1a58: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3f1a58u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f1a5c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3f1a5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3f1a60: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3f1a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x3f1a64: 0x3c057365  lui         $a1, 0x7365
    ctx->pc = 0x3f1a64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29541 << 16));
    // 0x3f1a68: 0x34a56c66  ori         $a1, $a1, 0x6C66
    ctx->pc = 0x3f1a68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27750);
    // 0x3f1a6c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3f1a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3f1a70: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3f1a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x3f1a74: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3f1a74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f1a78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f1a78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f1a7c: 0xc0f5920  jal         func_3D6480
    ctx->pc = 0x3F1A7Cu;
    SET_GPR_U32(ctx, 31, 0x3F1A84u);
    ctx->pc = 0x3F1A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F1A7Cu;
    // 0x3f1a80: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D6480u, 0x3F1A7Cu, 0x3F1A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F1A84u;
label_3f1a84:
    // 0x3f1a84: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x3f1a84u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f1a88: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3f1a88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3f1a8c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3f1a8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f1a90: 0x24a51998  addiu       $a1, $a1, 0x1998
    ctx->pc = 0x3f1a90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6552));
    // 0x3f1a94: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x3F1A94u;
    SET_GPR_U32(ctx, 31, 0x3F1A9Cu);
    ctx->pc = 0x3F1A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F1A94u;
    // 0x3f1a98: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3F1A94u, 0x3F1A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F1A9Cu;
label_3f1a9c:
    // 0x3f1a9c: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x3F1A9Cu;
    {
        const bool branch_taken_0x3f1a9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F1AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1A9Cu;
        // 0x3f1aa0: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1a9c) {
            ctx->pc = 0x3F1AE0u;
            goto label_3f1ae0;
        }
    }
    ctx->pc = 0x3F1AA4u;
    // 0x3f1aa4: 0x8e02013c  lw          $v0, 0x13C($s0)
    ctx->pc = 0x3f1aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 316)));
    // 0x3f1aa8: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x3f1aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x3f1aac: 0x246619a0  addiu       $a2, $v1, 0x19A0
    ctx->pc = 0x3f1aacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 6560));
    // 0x3f1ab0: 0x304203ff  andi        $v0, $v0, 0x3FF
    ctx->pc = 0x3f1ab0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1023);
    // 0x3f1ab4: 0x2c430064  sltiu       $v1, $v0, 0x64
    ctx->pc = 0x3f1ab4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x3f1ab8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F1AB8u;
    {
        const bool branch_taken_0x3f1ab8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F1ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1AB8u;
        // 0x3f1abc: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1ab8) {
            ctx->pc = 0x3F1AC8u;
            goto label_3f1ac8;
        }
    }
    ctx->pc = 0x3F1AC0u;
    // 0x3f1ac0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3F1AC0u;
    {
        const bool branch_taken_0x3f1ac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F1AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1AC0u;
        // 0x3f1ac4: 0x42380b  movn        $a3, $v0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1ac0) {
            ctx->pc = 0x3F1ACCu;
            goto label_3f1acc;
        }
    }
    ctx->pc = 0x3F1AC8u;
label_3f1ac8:
    // 0x3f1ac8: 0x24070063  addiu       $a3, $zero, 0x63
    ctx->pc = 0x3f1ac8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
label_3f1acc:
    // 0x3f1acc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3f1accu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f1ad0: 0xc0f7ff6  jal         func_3DFFD8
    ctx->pc = 0x3F1AD0u;
    SET_GPR_U32(ctx, 31, 0x3F1AD8u);
    ctx->pc = 0x3F1AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F1AD0u;
    // 0x3f1ad4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3F1AD0u, 0x3F1AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F1AD8u;
label_3f1ad8:
    // 0x3f1ad8: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x3f1ad8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f1adc: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3f1adcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3f1ae0:
    // 0x3f1ae0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3f1ae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f1ae4: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x3F1AE4u;
    SET_GPR_U32(ctx, 31, 0x3F1AECu);
    ctx->pc = 0x3F1AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F1AE4u;
    // 0x3f1ae8: 0x24a519a8  addiu       $a1, $a1, 0x19A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3F1AE4u, 0x3F1AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F1AECu;
label_3f1aec:
    // 0x3f1aec: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3F1AECu;
    {
        const bool branch_taken_0x3f1aec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F1AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1AECu;
        // 0x3f1af0: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1aec) {
            ctx->pc = 0x3F1B10u;
            goto label_3f1b10;
        }
    }
    ctx->pc = 0x3F1AF4u;
    // 0x3f1af4: 0x8e0201b4  lw          $v0, 0x1B4($s0)
    ctx->pc = 0x3f1af4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 436)));
    // 0x3f1af8: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x3f1af8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f1afc: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x3f1afcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x3f1b00: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x3f1b00u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x3f1b04: 0x920301b4  lbu         $v1, 0x1B4($s0)
    ctx->pc = 0x3f1b04u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 436)));
    // 0x3f1b08: 0xa2200002  sb          $zero, 0x2($s1)
    ctx->pc = 0x3f1b08u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x3f1b0c: 0xa2230001  sb          $v1, 0x1($s1)
    ctx->pc = 0x3f1b0cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 3));
label_3f1b10:
    // 0x3f1b10: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3f1b10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f1b14: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x3F1B14u;
    SET_GPR_U32(ctx, 31, 0x3F1B1Cu);
    ctx->pc = 0x3F1B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F1B14u;
    // 0x3f1b18: 0x24a519b0  addiu       $a1, $a1, 0x19B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3F1B14u, 0x3F1B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F1B1Cu;
label_3f1b1c:
    // 0x3f1b1c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3F1B1Cu;
    {
        const bool branch_taken_0x3f1b1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F1B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1B1Cu;
        // 0x3f1b20: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1b1c) {
            ctx->pc = 0x3F1B4Cu;
            goto label_3f1b4c;
        }
    }
    ctx->pc = 0x3F1B24u;
    // 0x3f1b24: 0x820201b8  lb          $v0, 0x1B8($s0)
    ctx->pc = 0x3f1b24u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 440)));
    // 0x3f1b28: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3F1B28u;
    {
        const bool branch_taken_0x3f1b28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F1B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1B28u;
        // 0x3f1b2c: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1b28) {
            ctx->pc = 0x3F1B48u;
            goto label_3f1b48;
        }
    }
    ctx->pc = 0x3F1B30u;
    // 0x3f1b30: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3f1b30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f1b34: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3f1b34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f1b38: 0x24c619b8  addiu       $a2, $a2, 0x19B8
    ctx->pc = 0x3f1b38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6584));
    // 0x3f1b3c: 0x260701b8  addiu       $a3, $s0, 0x1B8
    ctx->pc = 0x3f1b3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 440));
    // 0x3f1b40: 0xc0f7ff6  jal         func_3DFFD8
    ctx->pc = 0x3F1B40u;
    SET_GPR_U32(ctx, 31, 0x3F1B48u);
    ctx->pc = 0x3F1B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F1B40u;
    // 0x3f1b44: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3F1B40u, 0x3F1B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F1B48u;
label_3f1b48:
    // 0x3f1b48: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x3f1b48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3f1b4c:
    // 0x3f1b4c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3f1b4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3f1b50: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3f1b50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3f1b54: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3f1b54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f1b58: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3f1b58u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f1b5c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3f1b5cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f1b60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f1b60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f1b64: 0x3e00008  jr          $ra
    ctx->pc = 0x3F1B64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F1B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1B64u;
        // 0x3f1b68: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F1B64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F1B6Cu;
}
