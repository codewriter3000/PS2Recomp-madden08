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

// Function: FUN_006f3ae0
// Address: 0x6f3ae0 - 0x6f3c68
void FUN_006f3ae0_0x6f3ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f3ae0_0x6f3ae0");
#endif

    switch (ctx->pc) {
        case 0x6f3b10u: goto label_6f3b10;
        case 0x6f3b34u: goto label_6f3b34;
        case 0x6f3b58u: goto label_6f3b58;
        case 0x6f3b78u: goto label_6f3b78;
        case 0x6f3b9cu: goto label_6f3b9c;
        case 0x6f3bbcu: goto label_6f3bbc;
        case 0x6f3be0u: goto label_6f3be0;
        case 0x6f3c00u: goto label_6f3c00;
        case 0x6f3c24u: goto label_6f3c24;
        case 0x6f3c48u: goto label_6f3c48;
        default: break;
    }

    ctx->pc = 0x6f3ae0u;

    // 0x6f3ae0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6f3ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6f3ae4: 0x3c054c54  lui         $a1, 0x4C54
    ctx->pc = 0x6f3ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19540 << 16));
    // 0x6f3ae8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6f3ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6f3aec: 0x3c064c41  lui         $a2, 0x4C41
    ctx->pc = 0x6f3aecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19521 << 16));
    // 0x6f3af0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6f3af0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3af4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6f3af4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6f3af8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6f3af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6f3afc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f3afcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f3b00: 0x34a55241  ori         $a1, $a1, 0x5241
    ctx->pc = 0x6f3b00u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21057);
    // 0x6f3b04: 0x34c67869  ori         $a2, $a2, 0x7869
    ctx->pc = 0x6f3b04u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30825);
    // 0x6f3b08: 0xc1fe94e  jal         func_7FA538
    ctx->pc = 0x6F3B08u;
    SET_GPR_U32(ctx, 31, 0x6F3B10u);
    ctx->pc = 0x6F3B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F3B08u;
    // 0x6f3b0c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA538u, 0x6F3B08u, 0x6F3B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F3B10u;
label_6f3b10:
    // 0x6f3b10: 0x2412000d  addiu       $s2, $zero, 0xD
    ctx->pc = 0x6f3b10u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x6f3b14: 0x14520008  bne         $v0, $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x6F3B14u;
    {
        const bool branch_taken_0x6f3b14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x6F3B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F3B14u;
        // 0x6f3b18: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f3b14) {
            ctx->pc = 0x6F3B38u;
            goto label_6f3b38;
        }
    }
    ctx->pc = 0x6F3B1Cu;
    // 0x6f3b1c: 0x3c074c41  lui         $a3, 0x4C41
    ctx->pc = 0x6f3b1cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19521 << 16));
    // 0x6f3b20: 0x24a515c8  addiu       $a1, $a1, 0x15C8
    ctx->pc = 0x6f3b20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5576));
    // 0x6f3b24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f3b24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3b28: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6f3b28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3b2c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F3B2Cu;
    SET_GPR_U32(ctx, 31, 0x6F3B34u);
    ctx->pc = 0x6F3B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F3B2Cu;
    // 0x6f3b30: 0x34e77869  ori         $a3, $a3, 0x7869 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)30825);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F3B2Cu, 0x6F3B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F3B34u;
label_6f3b34:
    // 0x6f3b34: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6f3b34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6f3b38:
    // 0x6f3b38: 0x16200045  bnez        $s1, . + 4 + (0x45 << 2)
    ctx->pc = 0x6F3B38u;
    {
        const bool branch_taken_0x6f3b38 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F3B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F3B38u;
        // 0x6f3b3c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f3b38) {
            ctx->pc = 0x6F3C50u;
            goto label_6f3c50;
        }
    }
    ctx->pc = 0x6F3B40u;
    // 0x6f3b40: 0x3c054941  lui         $a1, 0x4941
    ctx->pc = 0x6f3b40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18753 << 16));
    // 0x6f3b44: 0x3c064250  lui         $a2, 0x4250
    ctx->pc = 0x6f3b44u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16976 << 16));
    // 0x6f3b48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6f3b48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3b4c: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6f3b4cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6f3b50: 0xc1fe94e  jal         func_7FA538
    ctx->pc = 0x6F3B50u;
    SET_GPR_U32(ctx, 31, 0x6F3B58u);
    ctx->pc = 0x6F3B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F3B50u;
    // 0x6f3b54: 0x34c67869  ori         $a2, $a2, 0x7869 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30825);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA538u, 0x6F3B50u, 0x6F3B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F3B58u;
label_6f3b58:
    // 0x6f3b58: 0x14520008  bne         $v0, $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x6F3B58u;
    {
        const bool branch_taken_0x6f3b58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x6F3B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F3B58u;
        // 0x6f3b5c: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f3b58) {
            ctx->pc = 0x6F3B7Cu;
            goto label_6f3b7c;
        }
    }
    ctx->pc = 0x6F3B60u;
    // 0x6f3b60: 0x3c074250  lui         $a3, 0x4250
    ctx->pc = 0x6f3b60u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16976 << 16));
    // 0x6f3b64: 0x24a51600  addiu       $a1, $a1, 0x1600
    ctx->pc = 0x6f3b64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5632));
    // 0x6f3b68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f3b68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3b6c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6f3b6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3b70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F3B70u;
    SET_GPR_U32(ctx, 31, 0x6F3B78u);
    ctx->pc = 0x6F3B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F3B70u;
    // 0x6f3b74: 0x34e77869  ori         $a3, $a3, 0x7869 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)30825);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F3B70u, 0x6F3B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F3B78u;
label_6f3b78:
    // 0x6f3b78: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6f3b78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6f3b7c:
    // 0x6f3b7c: 0x16200034  bnez        $s1, . + 4 + (0x34 << 2)
    ctx->pc = 0x6F3B7Cu;
    {
        const bool branch_taken_0x6f3b7c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F3B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F3B7Cu;
        // 0x6f3b80: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f3b7c) {
            ctx->pc = 0x6F3C50u;
            goto label_6f3c50;
        }
    }
    ctx->pc = 0x6F3B84u;
    // 0x6f3b84: 0x3c054754  lui         $a1, 0x4754
    ctx->pc = 0x6f3b84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18260 << 16));
    // 0x6f3b88: 0x3c064753  lui         $a2, 0x4753
    ctx->pc = 0x6f3b88u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)18259 << 16));
    // 0x6f3b8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6f3b8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3b90: 0x34a54553  ori         $a1, $a1, 0x4553
    ctx->pc = 0x6f3b90u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17747);
    // 0x6f3b94: 0xc1fe94e  jal         func_7FA538
    ctx->pc = 0x6F3B94u;
    SET_GPR_U32(ctx, 31, 0x6F3B9Cu);
    ctx->pc = 0x6F3B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F3B94u;
    // 0x6f3b98: 0x34c67869  ori         $a2, $a2, 0x7869 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30825);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA538u, 0x6F3B94u, 0x6F3B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F3B9Cu;
label_6f3b9c:
    // 0x6f3b9c: 0x14520008  bne         $v0, $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x6F3B9Cu;
    {
        const bool branch_taken_0x6f3b9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x6F3BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F3B9Cu;
        // 0x6f3ba0: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f3b9c) {
            ctx->pc = 0x6F3BC0u;
            goto label_6f3bc0;
        }
    }
    ctx->pc = 0x6F3BA4u;
    // 0x6f3ba4: 0x3c074753  lui         $a3, 0x4753
    ctx->pc = 0x6f3ba4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)18259 << 16));
    // 0x6f3ba8: 0x24a51638  addiu       $a1, $a1, 0x1638
    ctx->pc = 0x6f3ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5688));
    // 0x6f3bac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f3bacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3bb0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6f3bb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3bb4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F3BB4u;
    SET_GPR_U32(ctx, 31, 0x6F3BBCu);
    ctx->pc = 0x6F3BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F3BB4u;
    // 0x6f3bb8: 0x34e77869  ori         $a3, $a3, 0x7869 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)30825);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F3BB4u, 0x6F3BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F3BBCu;
label_6f3bbc:
    // 0x6f3bbc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6f3bbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6f3bc0:
    // 0x6f3bc0: 0x16200023  bnez        $s1, . + 4 + (0x23 << 2)
    ctx->pc = 0x6F3BC0u;
    {
        const bool branch_taken_0x6f3bc0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F3BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F3BC0u;
        // 0x6f3bc4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f3bc0) {
            ctx->pc = 0x6F3C50u;
            goto label_6f3c50;
        }
    }
    ctx->pc = 0x6F3BC8u;
    // 0x6f3bc8: 0x3c054c41  lui         $a1, 0x4C41
    ctx->pc = 0x6f3bc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19521 << 16));
    // 0x6f3bcc: 0x3c064150  lui         $a2, 0x4150
    ctx->pc = 0x6f3bccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16720 << 16));
    // 0x6f3bd0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6f3bd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3bd4: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x6f3bd4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x6f3bd8: 0xc1fe94e  jal         func_7FA538
    ctx->pc = 0x6F3BD8u;
    SET_GPR_U32(ctx, 31, 0x6F3BE0u);
    ctx->pc = 0x6F3BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F3BD8u;
    // 0x6f3bdc: 0x34c67869  ori         $a2, $a2, 0x7869 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30825);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA538u, 0x6F3BD8u, 0x6F3BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F3BE0u;
label_6f3be0:
    // 0x6f3be0: 0x14520008  bne         $v0, $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x6F3BE0u;
    {
        const bool branch_taken_0x6f3be0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x6F3BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F3BE0u;
        // 0x6f3be4: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f3be0) {
            ctx->pc = 0x6F3C04u;
            goto label_6f3c04;
        }
    }
    ctx->pc = 0x6F3BE8u;
    // 0x6f3be8: 0x3c074150  lui         $a3, 0x4150
    ctx->pc = 0x6f3be8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16720 << 16));
    // 0x6f3bec: 0x24a51670  addiu       $a1, $a1, 0x1670
    ctx->pc = 0x6f3becu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5744));
    // 0x6f3bf0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f3bf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3bf4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6f3bf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3bf8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F3BF8u;
    SET_GPR_U32(ctx, 31, 0x6F3C00u);
    ctx->pc = 0x6F3BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F3BF8u;
    // 0x6f3bfc: 0x34e77869  ori         $a3, $a3, 0x7869 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)30825);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F3BF8u, 0x6F3C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F3C00u;
label_6f3c00:
    // 0x6f3c00: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6f3c00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6f3c04:
    // 0x6f3c04: 0x16200012  bnez        $s1, . + 4 + (0x12 << 2)
    ctx->pc = 0x6F3C04u;
    {
        const bool branch_taken_0x6f3c04 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F3C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F3C04u;
        // 0x6f3c08: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f3c04) {
            ctx->pc = 0x6F3C50u;
            goto label_6f3c50;
        }
    }
    ctx->pc = 0x6F3C0Cu;
    // 0x6f3c0c: 0x3c055359  lui         $a1, 0x5359
    ctx->pc = 0x6f3c0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21337 << 16));
    // 0x6f3c10: 0x3c064c50  lui         $a2, 0x4C50
    ctx->pc = 0x6f3c10u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19536 << 16));
    // 0x6f3c14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6f3c14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3c18: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x6f3c18u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x6f3c1c: 0xc1fe94e  jal         func_7FA538
    ctx->pc = 0x6F3C1Cu;
    SET_GPR_U32(ctx, 31, 0x6F3C24u);
    ctx->pc = 0x6F3C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F3C1Cu;
    // 0x6f3c20: 0x34c67869  ori         $a2, $a2, 0x7869 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30825);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA538u, 0x6F3C1Cu, 0x6F3C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F3C24u;
label_6f3c24:
    // 0x6f3c24: 0x1452000a  bne         $v0, $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x6F3C24u;
    {
        const bool branch_taken_0x6f3c24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x6F3C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F3C24u;
        // 0x6f3c28: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f3c24) {
            ctx->pc = 0x6F3C50u;
            goto label_6f3c50;
        }
    }
    ctx->pc = 0x6F3C2Cu;
    // 0x6f3c2c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6f3c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6f3c30: 0x3c074c50  lui         $a3, 0x4C50
    ctx->pc = 0x6f3c30u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19536 << 16));
    // 0x6f3c34: 0x24a516b8  addiu       $a1, $a1, 0x16B8
    ctx->pc = 0x6f3c34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5816));
    // 0x6f3c38: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6f3c38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3c3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f3c3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3c40: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F3C40u;
    SET_GPR_U32(ctx, 31, 0x6F3C48u);
    ctx->pc = 0x6F3C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F3C40u;
    // 0x6f3c44: 0x34e77869  ori         $a3, $a3, 0x7869 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)30825);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F3C40u, 0x6F3C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F3C48u;
label_6f3c48:
    // 0x6f3c48: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6f3c48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3c4c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6f3c4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6f3c50:
    // 0x6f3c50: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6f3c50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f3c54: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6f3c54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f3c58: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6f3c58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f3c5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f3c5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f3c60: 0x3e00008  jr          $ra
    ctx->pc = 0x6F3C60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F3C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F3C60u;
        // 0x6f3c64: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F3C60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F3C68u;
}
