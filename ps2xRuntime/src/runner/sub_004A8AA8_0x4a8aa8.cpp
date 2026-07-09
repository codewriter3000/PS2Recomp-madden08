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

// Function: sub_004A8AA8
// Address: 0x4a8aa8 - 0x4a8ba0
void sub_004A8AA8_0x4a8aa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A8AA8_0x4a8aa8");
#endif

    switch (ctx->pc) {
        case 0x4a8ac0u: goto label_4a8ac0;
        default: break;
    }

    ctx->pc = 0x4a8aa8u;

    // 0x4a8aa8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4a8aa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4a8aac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4a8aacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4a8ab0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4a8ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4a8ab4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a8ab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a8ab8: 0xc12a122  jal         func_4A8488
    ctx->pc = 0x4A8AB8u;
    SET_GPR_U32(ctx, 31, 0x4A8AC0u);
    ctx->pc = 0x4A8ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A8AB8u;
    // 0x4a8abc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A8488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A8488u, 0x4A8AB8u, 0x4A8AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A8AC0u;
label_4a8ac0:
    // 0x4a8ac0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4a8ac0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a8ac4: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x4a8ac4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x4a8ac8: 0x4600008  bltz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x4A8AC8u;
    {
        const bool branch_taken_0x4a8ac8 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x4A8ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8AC8u;
        // 0x4a8acc: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8ac8) {
            ctx->pc = 0x4A8AECu;
            goto label_4a8aec;
        }
    }
    ctx->pc = 0x4A8AD0u;
    // 0x4a8ad0: 0x28620006  slti        $v0, $v1, 0x6
    ctx->pc = 0x4a8ad0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x4a8ad4: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A8AD4u;
    {
        const bool branch_taken_0x4a8ad4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a8ad4) {
            ctx->pc = 0x4A8AD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A8AD4u;
            // 0x4a8ad8: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A8AECu;
            goto label_4a8aec;
        }
    }
    ctx->pc = 0x4A8ADCu;
    // 0x4a8adc: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x4a8adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x4a8ae0: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4A8AE0u;
    {
        const bool branch_taken_0x4a8ae0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4a8ae0) {
            ctx->pc = 0x4A8AE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A8AE0u;
            // 0x4a8ae4: 0x86220008  lh          $v0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A8AF0u;
            goto label_4a8af0;
        }
    }
    ctx->pc = 0x4A8AE8u;
    // 0x4a8ae8: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x4a8ae8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_4a8aec:
    // 0x4a8aec: 0x86220008  lh          $v0, 0x8($s1)
    ctx->pc = 0x4a8aecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
label_4a8af0:
    // 0x4a8af0: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x4a8af0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4a8af4: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4A8AF4u;
    {
        const bool branch_taken_0x4a8af4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x4A8AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8AF4u;
        // 0x4a8af8: 0x38420006  xori        $v0, $v0, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)6);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8af4) {
            ctx->pc = 0x4A8B04u;
            goto label_4a8b04;
        }
    }
    ctx->pc = 0x4A8AFCu;
    // 0x4a8afc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4A8AFCu;
    {
        const bool branch_taken_0x4a8afc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A8B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8AFCu;
        // 0x4a8b00: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8afc) {
            ctx->pc = 0x4A8B08u;
            goto label_4a8b08;
        }
    }
    ctx->pc = 0x4A8B04u;
label_4a8b04:
    // 0x4a8b04: 0x82800a  movz        $s0, $a0, $v0
    ctx->pc = 0x4a8b04u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
label_4a8b08:
    // 0x4a8b08: 0x2862000c  slti        $v0, $v1, 0xC
    ctx->pc = 0x4a8b08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x4a8b0c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4A8B0Cu;
    {
        const bool branch_taken_0x4a8b0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A8B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8B0Cu;
        // 0x4a8b10: 0x2862000a  slti        $v0, $v1, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8b0c) {
            ctx->pc = 0x4A8B2Cu;
            goto label_4a8b2c;
        }
    }
    ctx->pc = 0x4A8B14u;
    // 0x4a8b14: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4A8B14u;
    {
        const bool branch_taken_0x4a8b14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A8B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8B14u;
        // 0x4a8b18: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8b14) {
            ctx->pc = 0x4A8B38u;
            goto label_4a8b38;
        }
    }
    ctx->pc = 0x4A8B1Cu;
    // 0x4a8b1c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4A8B1Cu;
    {
        const bool branch_taken_0x4a8b1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A8B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8B1Cu;
        // 0x4a8b20: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8b1c) {
            ctx->pc = 0x4A8B38u;
            goto label_4a8b38;
        }
    }
    ctx->pc = 0x4A8B24u;
    // 0x4a8b24: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x4A8B24u;
    {
        const bool branch_taken_0x4a8b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A8B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8B24u;
        // 0x4a8b28: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8b24) {
            ctx->pc = 0x4A8B8Cu;
            goto label_4a8b8c;
        }
    }
    ctx->pc = 0x4A8B2Cu;
label_4a8b2c:
    // 0x4a8b2c: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x4a8b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x4a8b30: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x4A8B30u;
    {
        const bool branch_taken_0x4a8b30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4A8B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8B30u;
        // 0x4a8b34: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8b30) {
            ctx->pc = 0x4A8B88u;
            goto label_4a8b88;
        }
    }
    ctx->pc = 0x4A8B38u;
label_4a8b38:
    // 0x4a8b38: 0x84a2000e  lh          $v0, 0xE($a1)
    ctx->pc = 0x4a8b38u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 14)));
    // 0x4a8b3c: 0x3042e000  andi        $v0, $v0, 0xE000
    ctx->pc = 0x4a8b3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)57344);
    // 0x4a8b40: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A8B40u;
    {
        const bool branch_taken_0x4a8b40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A8B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8B40u;
        // 0x4a8b44: 0x94a3000e  lhu         $v1, 0xE($a1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8b40) {
            ctx->pc = 0x4A8B58u;
            goto label_4a8b58;
        }
    }
    ctx->pc = 0x4A8B48u;
    // 0x4a8b48: 0x30621fff  andi        $v0, $v1, 0x1FFF
    ctx->pc = 0x4a8b48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8191);
    // 0x4a8b4c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4a8b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a8b50: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x4a8b50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x4a8b54: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x4a8b54u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_4a8b58:
    // 0x4a8b58: 0x84a2000a  lh          $v0, 0xA($a1)
    ctx->pc = 0x4a8b58u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x4a8b5c: 0x3042e000  andi        $v0, $v0, 0xE000
    ctx->pc = 0x4a8b5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)57344);
    // 0x4a8b60: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4A8B60u;
    {
        const bool branch_taken_0x4a8b60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A8B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8B60u;
        // 0x4a8b64: 0x94a3000a  lhu         $v1, 0xA($a1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8b60) {
            ctx->pc = 0x4A8B84u;
            goto label_4a8b84;
        }
    }
    ctx->pc = 0x4A8B68u;
    // 0x4a8b68: 0x30631fff  andi        $v1, $v1, 0x1FFF
    ctx->pc = 0x4a8b68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8191);
    // 0x4a8b6c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4a8b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4a8b70: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4A8B70u;
    {
        const bool branch_taken_0x4a8b70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4A8B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8B70u;
        // 0x4a8b74: 0x38620006  xori        $v0, $v1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)6);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8b70) {
            ctx->pc = 0x4A8B80u;
            goto label_4a8b80;
        }
    }
    ctx->pc = 0x4A8B78u;
    // 0x4a8b78: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4A8B78u;
    {
        const bool branch_taken_0x4a8b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A8B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8B78u;
        // 0x4a8b7c: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8b78) {
            ctx->pc = 0x4A8B84u;
            goto label_4a8b84;
        }
    }
    ctx->pc = 0x4A8B80u;
label_4a8b80:
    // 0x4a8b80: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x4a8b80u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_4a8b84:
    // 0x4a8b84: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4a8b84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4a8b88:
    // 0x4a8b88: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4a8b88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4a8b8c:
    // 0x4a8b8c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4a8b8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a8b90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a8b90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a8b94: 0x3e00008  jr          $ra
    ctx->pc = 0x4A8B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A8B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8B94u;
        // 0x4a8b98: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A8B94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A8B9Cu;
    // 0x4a8b9c: 0x0  nop
    ctx->pc = 0x4a8b9cu;
    // NOP
}
