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

// Function: sub_00641A20
// Address: 0x641a20 - 0x641b70
void sub_00641A20_0x641a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00641A20_0x641a20");
#endif

    switch (ctx->pc) {
        case 0x641a68u: goto label_641a68;
        case 0x641a98u: goto label_641a98;
        case 0x641ab0u: goto label_641ab0;
        case 0x641ae0u: goto label_641ae0;
        case 0x641b10u: goto label_641b10;
        case 0x641b28u: goto label_641b28;
        default: break;
    }

    ctx->pc = 0x641a20u;

    // 0x641a20: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x641a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x641a24: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x641a24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x641a28: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x641a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x641a2c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x641a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x641a30: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x641a30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641a34: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x641a34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x641a38: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x641a38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641a3c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x641a3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x641a40: 0x3c120091  lui         $s2, 0x91
    ctx->pc = 0x641a40u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)145 << 16));
    // 0x641a44: 0x265228a8  addiu       $s2, $s2, 0x28A8
    ctx->pc = 0x641a44u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 10408));
    // 0x641a48: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x641a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x641a4c: 0x3c130091  lui         $s3, 0x91
    ctx->pc = 0x641a4cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)145 << 16));
    // 0x641a50: 0x267328b0  addiu       $s3, $s3, 0x28B0
    ctx->pc = 0x641a50u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 10416));
    // 0x641a54: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x641a54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x641a58: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x641a58u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x641a5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x641a5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x641a60: 0x24559e28  addiu       $s5, $v0, -0x61D8
    ctx->pc = 0x641a60u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942248));
    // 0x641a64: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x641a64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
label_641a68:
    // 0x641a68: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x641a68u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x641a6c: 0x14740013  bne         $v1, $s4, . + 4 + (0x13 << 2)
    ctx->pc = 0x641A6Cu;
    {
        const bool branch_taken_0x641a6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        ctx->pc = 0x641A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x641A6Cu;
        // 0x641a70: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x641a6c) {
            ctx->pc = 0x641ABCu;
            goto label_641abc;
        }
    }
    ctx->pc = 0x641A74u;
    // 0x641a74: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x641a74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x641a78: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x641a78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x641a7c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x641a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x641a80: 0x16200007  bnez        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x641A80u;
    {
        const bool branch_taken_0x641a80 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x641A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x641A80u;
        // 0x641a84: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x641a80) {
            ctx->pc = 0x641AA0u;
            goto label_641aa0;
        }
    }
    ctx->pc = 0x641A88u;
    // 0x641a88: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x641a88u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x641a8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x641a8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641a90: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x641A90u;
    SET_GPR_U32(ctx, 31, 0x641A98u);
    ctx->pc = 0x641A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x641A90u;
    // 0x641a94: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x641A90u, 0x641A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x641A98u;
label_641a98:
    // 0x641a98: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x641A98u;
    {
        const bool branch_taken_0x641a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x641A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x641A98u;
        // 0x641a9c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x641a98) {
            ctx->pc = 0x641AB0u;
            goto label_641ab0;
        }
    }
    ctx->pc = 0x641AA0u;
label_641aa0:
    // 0x641aa0: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x641aa0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x641aa4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x641aa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641aa8: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x641AA8u;
    SET_GPR_U32(ctx, 31, 0x641AB0u);
    ctx->pc = 0x641AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x641AA8u;
    // 0x641aac: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x641AA8u, 0x641AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x641AB0u;
label_641ab0:
    // 0x641ab0: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x641ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x641ab4: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x641ab4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x641ab8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x641ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_641abc:
    // 0x641abc: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x641abcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x641ac0: 0x2e030006  sltiu       $v1, $s0, 0x6
    ctx->pc = 0x641ac0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x641ac4: 0x1460ffe8  bnez        $v1, . + 4 + (-0x18 << 2)
    ctx->pc = 0x641AC4u;
    {
        const bool branch_taken_0x641ac4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x641AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x641AC4u;
        // 0x641ac8: 0x2121021  addu        $v0, $s0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x641ac4) {
            ctx->pc = 0x641A68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_641a68;
        }
    }
    ctx->pc = 0x641ACCu;
    // 0x641acc: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x641accu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x641ad0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x641ad0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641ad4: 0x24549e28  addiu       $s4, $v0, -0x61D8
    ctx->pc = 0x641ad4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942248));
    // 0x641ad8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x641ad8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x641adc: 0x2131021  addu        $v0, $s0, $s3
    ctx->pc = 0x641adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
label_641ae0:
    // 0x641ae0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x641ae0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x641ae4: 0x14720013  bne         $v1, $s2, . + 4 + (0x13 << 2)
    ctx->pc = 0x641AE4u;
    {
        const bool branch_taken_0x641ae4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x641AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x641AE4u;
        // 0x641ae8: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x641ae4) {
            ctx->pc = 0x641B34u;
            goto label_641b34;
        }
    }
    ctx->pc = 0x641AECu;
    // 0x641aec: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x641aecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x641af0: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x641af0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x641af4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x641af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x641af8: 0x16200007  bnez        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x641AF8u;
    {
        const bool branch_taken_0x641af8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x641AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x641AF8u;
        // 0x641afc: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x641af8) {
            ctx->pc = 0x641B18u;
            goto label_641b18;
        }
    }
    ctx->pc = 0x641B00u;
    // 0x641b00: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x641b00u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x641b04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x641b04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641b08: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x641B08u;
    SET_GPR_U32(ctx, 31, 0x641B10u);
    ctx->pc = 0x641B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x641B08u;
    // 0x641b0c: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x641B08u, 0x641B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x641B10u;
label_641b10:
    // 0x641b10: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x641B10u;
    {
        const bool branch_taken_0x641b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x641B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x641B10u;
        // 0x641b14: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x641b10) {
            ctx->pc = 0x641B28u;
            goto label_641b28;
        }
    }
    ctx->pc = 0x641B18u;
label_641b18:
    // 0x641b18: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x641b18u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x641b1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x641b1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641b20: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x641B20u;
    SET_GPR_U32(ctx, 31, 0x641B28u);
    ctx->pc = 0x641B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x641B20u;
    // 0x641b24: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x641B20u, 0x641B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x641B28u;
label_641b28:
    // 0x641b28: 0x2131021  addu        $v0, $s0, $s3
    ctx->pc = 0x641b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x641b2c: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x641b2cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x641b30: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x641b30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_641b34:
    // 0x641b34: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x641b34u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x641b38: 0x2e030006  sltiu       $v1, $s0, 0x6
    ctx->pc = 0x641b38u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x641b3c: 0x1460ffe8  bnez        $v1, . + 4 + (-0x18 << 2)
    ctx->pc = 0x641B3Cu;
    {
        const bool branch_taken_0x641b3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x641B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x641B3Cu;
        // 0x641b40: 0x2131021  addu        $v0, $s0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x641b3c) {
            ctx->pc = 0x641AE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_641ae0;
        }
    }
    ctx->pc = 0x641B44u;
    // 0x641b44: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x641b44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641b48: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x641b48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x641b4c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x641b4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x641b50: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x641b50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x641b54: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x641b54u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x641b58: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x641b58u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x641b5c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x641b5cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x641b60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x641b60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x641b64: 0x3e00008  jr          $ra
    ctx->pc = 0x641B64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x641B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x641B64u;
        // 0x641b68: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x641B64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x641B6Cu;
    // 0x641b6c: 0x0  nop
    ctx->pc = 0x641b6cu;
    // NOP
}
