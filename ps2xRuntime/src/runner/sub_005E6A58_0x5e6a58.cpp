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

// Function: sub_005E6A58
// Address: 0x5e6a58 - 0x5e6b38
void sub_005E6A58_0x5e6a58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E6A58_0x5e6a58");
#endif

    switch (ctx->pc) {
        case 0x5e6a74u: goto label_5e6a74;
        case 0x5e6a7cu: goto label_5e6a7c;
        case 0x5e6a98u: goto label_5e6a98;
        case 0x5e6b08u: goto label_5e6b08;
        case 0x5e6b20u: goto label_5e6b20;
        default: break;
    }

    ctx->pc = 0x5e6a58u;

    // 0x5e6a58: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5e6a58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5e6a5c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x5e6a5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5e6a60: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5e6a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5e6a64: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5e6a64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5e6a68: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5e6a68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5e6a6c: 0xc12688e  jal         func_49A238
    ctx->pc = 0x5E6A6Cu;
    SET_GPR_U32(ctx, 31, 0x5E6A74u);
    ctx->pc = 0x5E6A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6A6Cu;
    // 0x5e6a70: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x5E6A6Cu, 0x5E6A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6A74u;
label_5e6a74:
    // 0x5e6a74: 0xc179a18  jal         func_5E6860
    ctx->pc = 0x5E6A74u;
    SET_GPR_U32(ctx, 31, 0x5E6A7Cu);
    ctx->pc = 0x5E6A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6A74u;
    // 0x5e6a78: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E6860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E6860u, 0x5E6A74u, 0x5E6A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6A7Cu;
label_5e6a7c:
    // 0x5e6a7c: 0x2482b  sltu        $t1, $zero, $v0
    ctx->pc = 0x5e6a7cu;
    SET_GPR_U64(ctx, 9, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5e6a80: 0x2407002c  addiu       $a3, $zero, 0x2C
    ctx->pc = 0x5e6a80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5e6a84: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x5e6a84u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e6a88: 0x240a0019  addiu       $t2, $zero, 0x19
    ctx->pc = 0x5e6a88u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x5e6a8c: 0x37a80001  ori         $t0, $sp, 0x1
    ctx->pc = 0x5e6a8cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x5e6a90: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5e6a90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e6a94: 0x0  nop
    ctx->pc = 0x5e6a94u;
    // NOP
label_5e6a98:
    // 0x5e6a98: 0xc71818  mult        $v1, $a2, $a3
    ctx->pc = 0x5e6a98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5e6a9c: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x5e6a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x5e6aa0: 0x11200007  beqz        $t1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5E6AA0u;
    {
        const bool branch_taken_0x5e6aa0 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E6AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6AA0u;
        // 0x5e6aa4: 0x904400a4  lbu         $a0, 0xA4($v0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6aa0) {
            ctx->pc = 0x5E6AC0u;
            goto label_5e6ac0;
        }
    }
    ctx->pc = 0x5E6AA8u;
    // 0x5e6aa8: 0x148b0006  bne         $a0, $t3, . + 4 + (0x6 << 2)
    ctx->pc = 0x5E6AA8u;
    {
        const bool branch_taken_0x5e6aa8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 11));
        ctx->pc = 0x5E6AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6AA8u;
        // 0x5e6aac: 0x61040  sll         $v0, $a2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6aa8) {
            ctx->pc = 0x5E6AC4u;
            goto label_5e6ac4;
        }
    }
    ctx->pc = 0x5E6AB0u;
    // 0x5e6ab0: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x5e6ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x5e6ab4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e6ab4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e6ab8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5E6AB8u;
    {
        const bool branch_taken_0x5e6ab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E6ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6AB8u;
        // 0x5e6abc: 0xa06a0000  sb          $t2, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6ab8) {
            ctx->pc = 0x5E6AD0u;
            goto label_5e6ad0;
        }
    }
    ctx->pc = 0x5E6AC0u;
label_5e6ac0:
    // 0x5e6ac0: 0x61040  sll         $v0, $a2, 1
    ctx->pc = 0x5e6ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
label_5e6ac4:
    // 0x5e6ac4: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x5e6ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x5e6ac8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e6ac8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e6acc: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x5e6accu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
label_5e6ad0:
    // 0x5e6ad0: 0xc71018  mult        $v0, $a2, $a3
    ctx->pc = 0x5e6ad0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5e6ad4: 0x1052821  addu        $a1, $t0, $a1
    ctx->pc = 0x5e6ad4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x5e6ad8: 0x502021  addu        $a0, $v0, $s0
    ctx->pc = 0x5e6ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x5e6adc: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x5e6adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x5e6ae0: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x5e6ae0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5e6ae4: 0x908200a5  lbu         $v0, 0xA5($a0)
    ctx->pc = 0x5e6ae4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 165)));
    // 0x5e6ae8: 0x2cc3000b  sltiu       $v1, $a2, 0xB
    ctx->pc = 0x5e6ae8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5e6aec: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x5e6aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x5e6af0: 0x1460ffe9  bnez        $v1, . + 4 + (-0x17 << 2)
    ctx->pc = 0x5E6AF0u;
    {
        const bool branch_taken_0x5e6af0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E6AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6AF0u;
        // 0x5e6af4: 0xa0a20000  sb          $v0, 0x0($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6af0) {
            ctx->pc = 0x5E6A98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5e6a98;
        }
    }
    ctx->pc = 0x5E6AF8u;
    // 0x5e6af8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5e6af8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e6afc: 0x240503ff  addiu       $a1, $zero, 0x3FF
    ctx->pc = 0x5e6afcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x5e6b00: 0xc190c28  jal         func_6430A0
    ctx->pc = 0x5E6B00u;
    SET_GPR_U32(ctx, 31, 0x5E6B08u);
    ctx->pc = 0x5E6B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6B00u;
    // 0x5e6b04: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6430A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6430A0u, 0x5E6B00u, 0x5E6B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6B08u;
label_5e6b08:
    // 0x5e6b08: 0x9206158c  lbu         $a2, 0x158C($s0)
    ctx->pc = 0x5e6b08u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5516)));
    // 0x5e6b0c: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x5e6b0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x5e6b10: 0x96051554  lhu         $a1, 0x1554($s0)
    ctx->pc = 0x5e6b10u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 5460)));
    // 0x5e6b14: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x5e6b14u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e6b18: 0xc190b64  jal         func_642D90
    ctx->pc = 0x5E6B18u;
    SET_GPR_U32(ctx, 31, 0x5E6B20u);
    ctx->pc = 0x5E6B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6B18u;
    // 0x5e6b1c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x642D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642D90u, 0x5E6B18u, 0x5E6B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6B20u;
label_5e6b20:
    // 0x5e6b20: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5e6b20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5e6b24: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5e6b24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5e6b28: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5e6b28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5e6b2c: 0x3e00008  jr          $ra
    ctx->pc = 0x5E6B2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E6B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6B2Cu;
        // 0x5e6b30: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E6B2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E6B34u;
    // 0x5e6b34: 0x0  nop
    ctx->pc = 0x5e6b34u;
    // NOP
}
