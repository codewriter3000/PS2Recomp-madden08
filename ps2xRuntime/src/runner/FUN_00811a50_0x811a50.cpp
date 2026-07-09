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

// Function: FUN_00811a50
// Address: 0x811a50 - 0x811bb0
void FUN_00811a50_0x811a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00811a50_0x811a50");
#endif

    switch (ctx->pc) {
        case 0x811af8u: goto label_811af8;
        case 0x811b30u: goto label_811b30;
        case 0x811b40u: goto label_811b40;
        case 0x811b58u: goto label_811b58;
        default: break;
    }

    ctx->pc = 0x811a50u;

    // 0x811a50: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x811a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x811a54: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x811a54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x811a58: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x811a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x811a5c: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x811a5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x811a60: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x811a60u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811a64: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x811a64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x811a68: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x811a68u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x811a6c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x811a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x811a70: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x811a70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811a74: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x811a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x811a78: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x811a78u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811a7c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x811a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x811a80: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x811a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x811a84: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x811a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x811a88: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x811a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x811a8c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x811a8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x811a90: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x811a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x811a94: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x811a94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x811a98: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x811a98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x811a9c: 0x8e6700c0  lw          $a3, 0xC0($s3)
    ctx->pc = 0x811a9cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 192)));
    // 0x811aa0: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x811aa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x811aa4: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x811aa4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x811aa8: 0x10e00005  beqz        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x811AA8u;
    {
        const bool branch_taken_0x811aa8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x811AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811AA8u;
        // 0x811aac: 0x62b00b  movn        $s6, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x811aa8) {
            ctx->pc = 0x811AC0u;
            goto label_811ac0;
        }
    }
    ctx->pc = 0x811AB0u;
    // 0x811ab0: 0x171080  sll         $v0, $s7, 2
    ctx->pc = 0x811ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
    // 0x811ab4: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x811ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x811ab8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x811AB8u;
    {
        const bool branch_taken_0x811ab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x811ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811AB8u;
        // 0x811abc: 0x8c550008  lw          $s5, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x811ab8) {
            ctx->pc = 0x811AC4u;
            goto label_811ac4;
        }
    }
    ctx->pc = 0x811AC0u;
label_811ac0:
    // 0x811ac0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x811ac0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_811ac4:
    // 0x811ac4: 0x8e6200c8  lw          $v0, 0xC8($s3)
    ctx->pc = 0x811ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 200)));
    // 0x811ac8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x811AC8u;
    {
        const bool branch_taken_0x811ac8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x811ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811AC8u;
        // 0x811acc: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x811ac8) {
            ctx->pc = 0x811AD4u;
            goto label_811ad4;
        }
    }
    ctx->pc = 0x811AD0u;
    // 0x811ad0: 0x8c5e000c  lw          $fp, 0xC($v0)
    ctx->pc = 0x811ad0u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_811ad4:
    // 0x811ad4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x811ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x811ad8: 0x8e630078  lw          $v1, 0x78($s3)
    ctx->pc = 0x811ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 120)));
    // 0x811adc: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x811adcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x811ae0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x811ae0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811ae4: 0x2662007c  addiu       $v0, $s3, 0x7C
    ctx->pc = 0x811ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 124));
    // 0x811ae8: 0x10600024  beqz        $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x811AE8u;
    {
        const bool branch_taken_0x811ae8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x811AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811AE8u;
        // 0x811aec: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x811ae8) {
            ctx->pc = 0x811B7Cu;
            goto label_811b7c;
        }
    }
    ctx->pc = 0x811AF0u;
    // 0x811af0: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x811af0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x811af4: 0x0  nop
    ctx->pc = 0x811af4u;
    // NOP
label_811af8:
    // 0x811af8: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x811af8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x811afc: 0x24b40001  addiu       $s4, $a1, 0x1
    ctx->pc = 0x811afcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x811b00: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x811b00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811b04: 0x8c44002c  lw          $a0, 0x2C($v0)
    ctx->pc = 0x811b04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x811b08: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x811b08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x811b0c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x811b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x811b10: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x811b10u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x811b14: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x811b14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x811b18: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x811b18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x811b1c: 0x12c00012  beqz        $s6, . + 4 + (0x12 << 2)
    ctx->pc = 0x811B1Cu;
    {
        const bool branch_taken_0x811b1c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x811B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811B1Cu;
        // 0x811b20: 0x829021  addu        $s2, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x811b1c) {
            ctx->pc = 0x811B68u;
            goto label_811b68;
        }
    }
    ctx->pc = 0x811B24u;
    // 0x811b24: 0x3c0802d  daddu       $s0, $fp, $zero
    ctx->pc = 0x811b24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811b28: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x811b28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x811b2c: 0x0  nop
    ctx->pc = 0x811b2cu;
    // NOP
label_811b30:
    // 0x811b30: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x811b30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811b34: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x811b34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811b38: 0xc2045a6  jal         func_811698
    ctx->pc = 0x811B38u;
    SET_GPR_U32(ctx, 31, 0x811B40u);
    ctx->pc = 0x811B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x811B38u;
    // 0x811b3c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811698u, 0x811B38u, 0x811B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x811B40u;
label_811b40:
    // 0x811b40: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x811b40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x811b44: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x811b44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811b48: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x811b48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811b4c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x811b4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811b50: 0xc20451a  jal         func_811468
    ctx->pc = 0x811B50u;
    SET_GPR_U32(ctx, 31, 0x811B58u);
    ctx->pc = 0x811B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x811B50u;
    // 0x811b54: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811468u, 0x811B50u, 0x811B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x811B58u;
label_811b58:
    // 0x811b58: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x811b58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811b5c: 0x236102b  sltu        $v0, $s1, $s6
    ctx->pc = 0x811b5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x811b60: 0x5440fff3  bnel        $v0, $zero, . + 4 + (-0xD << 2)
    ctx->pc = 0x811B60u;
    {
        const bool branch_taken_0x811b60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x811b60) {
            ctx->pc = 0x811B64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x811B60u;
            // 0x811b64: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x811B30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_811b30;
        }
    }
    ctx->pc = 0x811B68u;
label_811b68:
    // 0x811b68: 0x8e620078  lw          $v0, 0x78($s3)
    ctx->pc = 0x811b68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 120)));
    // 0x811b6c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x811b6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811b70: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x811b70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x811b74: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x811B74u;
    {
        const bool branch_taken_0x811b74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x811B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811B74u;
        // 0x811b78: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x811b74) {
            ctx->pc = 0x811AF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_811af8;
        }
    }
    ctx->pc = 0x811B7Cu;
label_811b7c:
    // 0x811b7c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x811b7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x811b80: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x811b80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811b84: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x811b84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x811b88: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x811b88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x811b8c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x811b8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x811b90: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x811b90u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x811b94: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x811b94u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x811b98: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x811b98u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x811b9c: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x811b9cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x811ba0: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x811ba0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x811ba4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x811ba4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x811ba8: 0x3e00008  jr          $ra
    ctx->pc = 0x811BA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x811BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811BA8u;
        // 0x811bac: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x811BA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x811BB0u;
}
