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

// Function: sub_00231AC8
// Address: 0x231ac8 - 0x231bb8
void sub_00231AC8_0x231ac8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00231AC8_0x231ac8");
#endif

    switch (ctx->pc) {
        case 0x231af8u: goto label_231af8;
        case 0x231b0cu: goto label_231b0c;
        case 0x231b24u: goto label_231b24;
        case 0x231b68u: goto label_231b68;
        case 0x231b94u: goto label_231b94;
        default: break;
    }

    ctx->pc = 0x231ac8u;

    // 0x231ac8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x231ac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x231acc: 0xaf85dccc  sw          $a1, -0x2334($gp)
    ctx->pc = 0x231accu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958284), GPR_U32(ctx, 5));
    // 0x231ad0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x231ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x231ad4: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x231ad4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x231ad8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x231ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x231adc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x231adcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x231ae0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x231ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x231ae4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x231ae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x231ae8: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x231ae8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x231aec: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x231aecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x231af0: 0xc19df78  jal         func_677DE0
    ctx->pc = 0x231AF0u;
    SET_GPR_U32(ctx, 31, 0x231AF8u);
    ctx->pc = 0x231AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231AF0u;
    // 0x231af4: 0x261147b8  addiu       $s1, $s0, 0x47B8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 18360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DE0u, 0x231AF0u, 0x231AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231AF8u;
label_231af8:
    // 0x231af8: 0x8e0247b8  lw          $v0, 0x47B8($s0)
    ctx->pc = 0x231af8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 18360)));
    // 0x231afc: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x231AFCu;
    {
        const bool branch_taken_0x231afc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x231afc) {
            ctx->pc = 0x231B00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x231AFCu;
            // 0x231b00: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x231B1Cu;
            goto label_231b1c;
        }
    }
    ctx->pc = 0x231B04u;
    // 0x231b04: 0xc08c6ee  jal         func_231BB8
    ctx->pc = 0x231B04u;
    SET_GPR_U32(ctx, 31, 0x231B0Cu);
    ctx->pc = 0x231BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231BB8u, 0x231B04u, 0x231B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231B0Cu;
label_231b0c:
    // 0x231b0c: 0x8e0247b8  lw          $v0, 0x47B8($s0)
    ctx->pc = 0x231b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 18360)));
    // 0x231b10: 0x54400023  bnel        $v0, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x231B10u;
    {
        const bool branch_taken_0x231b10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x231b10) {
            ctx->pc = 0x231B14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x231B10u;
            // 0x231b14: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x231BA0u;
            goto label_231ba0;
        }
    }
    ctx->pc = 0x231B18u;
    // 0x231b18: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x231b18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
label_231b1c:
    // 0x231b1c: 0xc19df72  jal         func_677DC8
    ctx->pc = 0x231B1Cu;
    SET_GPR_U32(ctx, 31, 0x231B24u);
    ctx->pc = 0x231B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231B1Cu;
    // 0x231b20: 0x27a40014  addiu       $a0, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DC8u, 0x231B1Cu, 0x231B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231B24u;
label_231b24:
    // 0x231b24: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x231b24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x231b28: 0xae0047b8  sw          $zero, 0x47B8($s0)
    ctx->pc = 0x231b28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 18360), GPR_U32(ctx, 0));
    // 0x231b2c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x231b2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x231b30: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x231b30u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x231b34: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x231b34u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x231b38: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x231b38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x231b3c: 0x1240000c  beqz        $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x231B3Cu;
    {
        const bool branch_taken_0x231b3c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x231B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231B3Cu;
        // 0x231b40: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231b3c) {
            ctx->pc = 0x231B70u;
            goto label_231b70;
        }
    }
    ctx->pc = 0x231B44u;
    // 0x231b44: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x231b44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x231b48: 0x8fa90010  lw          $t1, 0x10($sp)
    ctx->pc = 0x231b48u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x231b4c: 0x8faa0014  lw          $t2, 0x14($sp)
    ctx->pc = 0x231b4cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x231b50: 0x24a59088  addiu       $a1, $a1, -0x6F78
    ctx->pc = 0x231b50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938760));
    // 0x231b54: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x231b54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231b58: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x231b58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231b5c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x231b5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x231b60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x231B60u;
    SET_GPR_U32(ctx, 31, 0x231B68u);
    ctx->pc = 0x231B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231B60u;
    // 0x231b64: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x231B60u, 0x231B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231B68u;
label_231b68:
    // 0x231b68: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x231B68u;
    {
        const bool branch_taken_0x231b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231B68u;
        // 0x231b6c: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231b68) {
            ctx->pc = 0x231B98u;
            goto label_231b98;
        }
    }
    ctx->pc = 0x231B70u;
label_231b70:
    // 0x231b70: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x231b70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x231b74: 0x8fa90010  lw          $t1, 0x10($sp)
    ctx->pc = 0x231b74u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x231b78: 0x8faa0014  lw          $t2, 0x14($sp)
    ctx->pc = 0x231b78u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x231b7c: 0x24a59168  addiu       $a1, $a1, -0x6E98
    ctx->pc = 0x231b7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938984));
    // 0x231b80: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x231b80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231b84: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x231b84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231b88: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x231b88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x231b8c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x231B8Cu;
    SET_GPR_U32(ctx, 31, 0x231B94u);
    ctx->pc = 0x231B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231B8Cu;
    // 0x231b90: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x231B8Cu, 0x231B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231B94u;
label_231b94:
    // 0x231b94: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x231b94u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_231b98:
    // 0x231b98: 0xa782dcb4  sh          $v0, -0x234C($gp)
    ctx->pc = 0x231b98u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294958260), (uint16_t)GPR_U32(ctx, 2));
    // 0x231b9c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x231b9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_231ba0:
    // 0x231ba0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x231ba0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x231ba4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x231ba4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x231ba8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x231ba8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x231bac: 0x3e00008  jr          $ra
    ctx->pc = 0x231BACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x231BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231BACu;
        // 0x231bb0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231BACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x231BB4u;
    // 0x231bb4: 0x0  nop
    ctx->pc = 0x231bb4u;
    // NOP
}
