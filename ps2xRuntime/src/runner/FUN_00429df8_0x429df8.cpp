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

// Function: FUN_00429df8
// Address: 0x429df8 - 0x429f00
void FUN_00429df8_0x429df8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00429df8_0x429df8");
#endif

    switch (ctx->pc) {
        case 0x429e14u: goto label_429e14;
        case 0x429e24u: goto label_429e24;
        case 0x429e48u: goto label_429e48;
        case 0x429e54u: goto label_429e54;
        case 0x429e64u: goto label_429e64;
        case 0x429e6cu: goto label_429e6c;
        case 0x429e74u: goto label_429e74;
        case 0x429e84u: goto label_429e84;
        case 0x429ea8u: goto label_429ea8;
        case 0x429eb4u: goto label_429eb4;
        case 0x429ec0u: goto label_429ec0;
        case 0x429ec8u: goto label_429ec8;
        case 0x429ed0u: goto label_429ed0;
        case 0x429edcu: goto label_429edc;
        case 0x429ee4u: goto label_429ee4;
        case 0x429eecu: goto label_429eec;
        default: break;
    }

    ctx->pc = 0x429df8u;

    // 0x429df8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x429df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x429dfc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x429dfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x429e00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x429e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x429e04: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x429e04u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x429e08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x429e08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x429e0c: 0xc10a4fa  jal         func_4293E8
    ctx->pc = 0x429E0Cu;
    SET_GPR_U32(ctx, 31, 0x429E14u);
    ctx->pc = 0x429E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429E0Cu;
    // 0x429e10: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4293E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4293E8u, 0x429E0Cu, 0x429E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429E14u;
label_429e14:
    // 0x429e14: 0x26103af8  addiu       $s0, $s0, 0x3AF8
    ctx->pc = 0x429e14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 15096));
    // 0x429e18: 0x96050004  lhu         $a1, 0x4($s0)
    ctx->pc = 0x429e18u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x429e1c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x429E1Cu;
    SET_GPR_U32(ctx, 31, 0x429E24u);
    ctx->pc = 0x429E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429E1Cu;
    // 0x429e20: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x429E1Cu, 0x429E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429E24u;
label_429e24:
    // 0x429e24: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x429e24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429e28: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x429e28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x429e2c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x429E2Cu;
    {
        const bool branch_taken_0x429e2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x429e2c) {
            ctx->pc = 0x429E30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x429E2Cu;
            // 0x429e30: 0x26303af8  addiu       $s0, $s1, 0x3AF8 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 15096));
            ctx->in_delay_slot = false;
            ctx->pc = 0x429E48u;
            goto label_429e48;
        }
    }
    ctx->pc = 0x429E34u;
    // 0x429e34: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x429e34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x429e38: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x429E38u;
    {
        const bool branch_taken_0x429e38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x429E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x429E38u;
        // 0x429e3c: 0x26303af8  addiu       $s0, $s1, 0x3AF8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 15096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x429e38) {
            ctx->pc = 0x429E48u;
            goto label_429e48;
        }
    }
    ctx->pc = 0x429E40u;
    // 0x429e40: 0xc105db8  jal         func_4176E0
    ctx->pc = 0x429E40u;
    SET_GPR_U32(ctx, 31, 0x429E48u);
    ctx->pc = 0x4176E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4176E0u, 0x429E40u, 0x429E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429E48u;
label_429e48:
    // 0x429e48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x429e48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429e4c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x429E4Cu;
    SET_GPR_U32(ctx, 31, 0x429E54u);
    ctx->pc = 0x429E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429E4Cu;
    // 0x429e50: 0x96050004  lhu         $a1, 0x4($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x429E4Cu, 0x429E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429E54u;
label_429e54:
    // 0x429e54: 0x92050004  lbu         $a1, 0x4($s0)
    ctx->pc = 0x429e54u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x429e58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x429e58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429e5c: 0xc105d38  jal         func_4174E0
    ctx->pc = 0x429E5Cu;
    SET_GPR_U32(ctx, 31, 0x429E64u);
    ctx->pc = 0x429E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429E5Cu;
    // 0x429e60: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4174E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4174E0u, 0x429E5Cu, 0x429E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429E64u;
label_429e64:
    // 0x429e64: 0xc14b026  jal         func_52C098
    ctx->pc = 0x429E64u;
    SET_GPR_U32(ctx, 31, 0x429E6Cu);
    ctx->pc = 0x52C098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52C098u, 0x429E64u, 0x429E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429E6Cu;
label_429e6c:
    // 0x429e6c: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x429E6Cu;
    SET_GPR_U32(ctx, 31, 0x429E74u);
    ctx->pc = 0x429E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429E6Cu;
    // 0x429e70: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x429E6Cu, 0x429E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429E74u;
label_429e74:
    // 0x429e74: 0x92050004  lbu         $a1, 0x4($s0)
    ctx->pc = 0x429e74u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x429e78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x429e78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429e7c: 0xc105d78  jal         func_4175E0
    ctx->pc = 0x429E7Cu;
    SET_GPR_U32(ctx, 31, 0x429E84u);
    ctx->pc = 0x429E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429E7Cu;
    // 0x429e80: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4175E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4175E0u, 0x429E7Cu, 0x429E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429E84u;
label_429e84:
    // 0x429e84: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x429e84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x429e88: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x429e88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x429e8c: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x429e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x429e90: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x429e90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x429e94: 0xa200002c  sb          $zero, 0x2C($s0)
    ctx->pc = 0x429e94u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 44), (uint8_t)GPR_U32(ctx, 0));
    // 0x429e98: 0xa200002d  sb          $zero, 0x2D($s0)
    ctx->pc = 0x429e98u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 45), (uint8_t)GPR_U32(ctx, 0));
    // 0x429e9c: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x429e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x429ea0: 0xc10f5b6  jal         func_43D6D8
    ctx->pc = 0x429EA0u;
    SET_GPR_U32(ctx, 31, 0x429EA8u);
    ctx->pc = 0x429EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429EA0u;
    // 0x429ea4: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D6D8u, 0x429EA0u, 0x429EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429EA8u;
label_429ea8:
    // 0x429ea8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x429ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x429eac: 0xc16320a  jal         func_58C828
    ctx->pc = 0x429EACu;
    SET_GPR_U32(ctx, 31, 0x429EB4u);
    ctx->pc = 0x429EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429EACu;
    // 0x429eb0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x429EACu, 0x429EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429EB4u;
label_429eb4:
    // 0x429eb4: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x429eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x429eb8: 0xc1547f8  jal         func_551FE0
    ctx->pc = 0x429EB8u;
    SET_GPR_U32(ctx, 31, 0x429EC0u);
    ctx->pc = 0x429EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429EB8u;
    // 0x429ebc: 0x24848910  addiu       $a0, $a0, -0x76F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936848));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551FE0u, 0x429EB8u, 0x429EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429EC0u;
label_429ec0:
    // 0x429ec0: 0xc11ad40  jal         func_46B500
    ctx->pc = 0x429EC0u;
    SET_GPR_U32(ctx, 31, 0x429EC8u);
    ctx->pc = 0x429EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429EC0u;
    // 0x429ec4: 0x26040034  addiu       $a0, $s0, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B500u, 0x429EC0u, 0x429EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429EC8u;
label_429ec8:
    // 0x429ec8: 0xc15c660  jal         func_571980
    ctx->pc = 0x429EC8u;
    SET_GPR_U32(ctx, 31, 0x429ED0u);
    ctx->pc = 0x571980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571980u, 0x429EC8u, 0x429ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429ED0u;
label_429ed0:
    // 0x429ed0: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x429ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x429ed4: 0xc1bae42  jal         func_6EB908
    ctx->pc = 0x429ED4u;
    SET_GPR_U32(ctx, 31, 0x429EDCu);
    ctx->pc = 0x429ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429ED4u;
    // 0x429ed8: 0x24848a08  addiu       $a0, $a0, -0x75F8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EB908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB908u, 0x429ED4u, 0x429EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429EDCu;
label_429edc:
    // 0x429edc: 0xc105bf2  jal         func_416FC8
    ctx->pc = 0x429EDCu;
    SET_GPR_U32(ctx, 31, 0x429EE4u);
    ctx->pc = 0x416FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416FC8u, 0x429EDCu, 0x429EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429EE4u;
label_429ee4:
    // 0x429ee4: 0xc163a72  jal         func_58E9C8
    ctx->pc = 0x429EE4u;
    SET_GPR_U32(ctx, 31, 0x429EECu);
    ctx->pc = 0x429EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429EE4u;
    // 0x429ee8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58E9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58E9C8u, 0x429EE4u, 0x429EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429EECu;
label_429eec:
    // 0x429eec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x429eecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x429ef0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x429ef0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x429ef4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x429ef4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x429ef8: 0x3e00008  jr          $ra
    ctx->pc = 0x429EF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x429EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x429EF8u;
        // 0x429efc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x429EF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x429F00u;
}
