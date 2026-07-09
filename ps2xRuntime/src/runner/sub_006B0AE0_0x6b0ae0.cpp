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

// Function: sub_006B0AE0
// Address: 0x6b0ae0 - 0x6b0bc0
void sub_006B0AE0_0x6b0ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B0AE0_0x6b0ae0");
#endif

    switch (ctx->pc) {
        case 0x6b0b18u: goto label_6b0b18;
        case 0x6b0b74u: goto label_6b0b74;
        case 0x6b0ba8u: goto label_6b0ba8;
        default: break;
    }

    ctx->pc = 0x6b0ae0u;

    // 0x6b0ae0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6b0ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6b0ae4: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x6b0ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x6b0ae8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6b0ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6b0aec: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x6b0aecu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x6b0af0: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6b0af0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6b0af4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x6b0af4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b0af8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6b0af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6b0afc: 0x43e03  sra         $a3, $a0, 24
    ctx->pc = 0x6b0afcu;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 4), 24));
    // 0x6b0b00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b0b00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b0b04: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x6b0b04u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    // 0x6b0b08: 0x2449c498  addiu       $t1, $v0, -0x3B68
    ctx->pc = 0x6b0b08u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952088));
    // 0x6b0b0c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6b0b0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b0b10: 0x2408000c  addiu       $t0, $zero, 0xC
    ctx->pc = 0x6b0b10u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6b0b14: 0xc81018  mult        $v0, $a2, $t0
    ctx->pc = 0x6b0b14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_6b0b18:
    // 0x6b0b18: 0x498021  addu        $s0, $v0, $t1
    ctx->pc = 0x6b0b18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x6b0b1c: 0x82020004  lb          $v0, 0x4($s0)
    ctx->pc = 0x6b0b1cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6b0b20: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x6b0b20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6b0b24: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x6B0B24u;
    {
        const bool branch_taken_0x6b0b24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B0B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0B24u;
        // 0x6b0b28: 0x92040004  lbu         $a0, 0x4($s0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b0b24) {
            ctx->pc = 0x6B0B84u;
            goto label_6b0b84;
        }
    }
    ctx->pc = 0x6B0B2Cu;
    // 0x6b0b2c: 0x82020005  lb          $v0, 0x5($s0)
    ctx->pc = 0x6b0b2cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x6b0b30: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x6b0b30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x6b0b34: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x6B0B34u;
    {
        const bool branch_taken_0x6b0b34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B0B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0B34u;
        // 0x6b0b38: 0x92030005  lbu         $v1, 0x5($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b0b34) {
            ctx->pc = 0x6B0B84u;
            goto label_6b0b84;
        }
    }
    ctx->pc = 0x6B0B3Cu;
    // 0x6b0b3c: 0xe41023  subu        $v0, $a3, $a0
    ctx->pc = 0x6b0b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x6b0b40: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x6b0b40u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x6b0b44: 0x92040006  lbu         $a0, 0x6($s0)
    ctx->pc = 0x6b0b44u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x6b0b48: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x6b0b48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6b0b4c: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x6b0b4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x6b0b50: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6B0B50u;
    {
        const bool branch_taken_0x6b0b50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B0B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0B50u;
        // 0x6b0b54: 0x306300ff  andi        $v1, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b0b50) {
            ctx->pc = 0x6B0B84u;
            goto label_6b0b84;
        }
    }
    ctx->pc = 0x6B0B58u;
    // 0x6b0b58: 0x92020007  lbu         $v0, 0x7($s0)
    ctx->pc = 0x6b0b58u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x6b0b5c: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x6b0b5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6b0b60: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6B0B60u;
    {
        const bool branch_taken_0x6b0b60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B0B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0B60u;
        // 0x6b0b64: 0x8f84b880  lw          $a0, -0x4780($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b0b60) {
            ctx->pc = 0x6B0B84u;
            goto label_6b0b84;
        }
    }
    ctx->pc = 0x6B0B68u;
    // 0x6b0b68: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x6b0b68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6b0b6c: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6B0B6Cu;
    SET_GPR_U32(ctx, 31, 0x6B0B74u);
    ctx->pc = 0x6B0B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B0B6Cu;
    // 0x6b0b70: 0x2484240c  addiu       $a0, $a0, 0x240C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9228));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6B0B6Cu, 0x6B0B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B0B74u;
label_6b0b74:
    // 0x6b0b74: 0x92030008  lbu         $v1, 0x8($s0)
    ctx->pc = 0x6b0b74u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x6b0b78: 0x8f82b880  lw          $v0, -0x4780($gp)
    ctx->pc = 0x6b0b78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
    // 0x6b0b7c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6B0B7Cu;
    {
        const bool branch_taken_0x6b0b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B0B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0B7Cu;
        // 0x6b0b80: 0xa043240b  sb          $v1, 0x240B($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 9227), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b0b7c) {
            ctx->pc = 0x6B0B98u;
            goto label_6b0b98;
        }
    }
    ctx->pc = 0x6B0B84u;
label_6b0b84:
    // 0x6b0b84: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x6b0b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x6b0b88: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x6b0b88u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6b0b8c: 0x2cc3000a  sltiu       $v1, $a2, 0xA
    ctx->pc = 0x6b0b8cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x6b0b90: 0x1460ffe1  bnez        $v1, . + 4 + (-0x1F << 2)
    ctx->pc = 0x6B0B90u;
    {
        const bool branch_taken_0x6b0b90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B0B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0B90u;
        // 0x6b0b94: 0xc81018  mult        $v0, $a2, $t0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b0b90) {
            ctx->pc = 0x6B0B18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b0b18;
        }
    }
    ctx->pc = 0x6B0B98u;
label_6b0b98:
    // 0x6b0b98: 0x8f85b880  lw          $a1, -0x4780($gp)
    ctx->pc = 0x6b0b98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
    // 0x6b0b9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6b0b9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b0ba0: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6B0BA0u;
    SET_GPR_U32(ctx, 31, 0x6B0BA8u);
    ctx->pc = 0x6B0BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B0BA0u;
    // 0x6b0ba4: 0x24a5240c  addiu       $a1, $a1, 0x240C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9228));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6B0BA0u, 0x6B0BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B0BA8u;
label_6b0ba8:
    // 0x6b0ba8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6b0ba8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b0bac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6b0bacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b0bb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b0bb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b0bb4: 0x3e00008  jr          $ra
    ctx->pc = 0x6B0BB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B0BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0BB4u;
        // 0x6b0bb8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B0BB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B0BBCu;
    // 0x6b0bbc: 0x0  nop
    ctx->pc = 0x6b0bbcu;
    // NOP
}
