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

// Function: sub_00249EE0
// Address: 0x249ee0 - 0x24a010
void sub_00249EE0_0x249ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00249EE0_0x249ee0");
#endif

    switch (ctx->pc) {
        case 0x249f0cu: goto label_249f0c;
        case 0x249f14u: goto label_249f14;
        case 0x249f20u: goto label_249f20;
        case 0x249f48u: goto label_249f48;
        case 0x249f64u: goto label_249f64;
        case 0x249f74u: goto label_249f74;
        case 0x249f7cu: goto label_249f7c;
        case 0x249f8cu: goto label_249f8c;
        case 0x249f94u: goto label_249f94;
        case 0x249fa8u: goto label_249fa8;
        case 0x249fc8u: goto label_249fc8;
        case 0x249fdcu: goto label_249fdc;
        case 0x249fe4u: goto label_249fe4;
        case 0x249ff4u: goto label_249ff4;
        default: break;
    }

    ctx->pc = 0x249ee0u;

    // 0x249ee0: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x249ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x249ee4: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x249ee4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x249ee8: 0x8c624d00  lw          $v0, 0x4D00($v1)
    ctx->pc = 0x249ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x884D00u));
    // 0x249eec: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x249eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x249ef0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x249ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x249ef4: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x249ef4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x249ef8: 0x2882b  sltu        $s1, $zero, $v0
    ctx->pc = 0x249ef8u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x249efc: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x249EFCu;
    {
        const bool branch_taken_0x249efc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x249F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249EFCu;
        // 0x249f00: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249efc) {
            ctx->pc = 0x249F0Cu;
            goto label_249f0c;
        }
    }
    ctx->pc = 0x249F04u;
    // 0x249f04: 0xc09294c  jal         func_24A530
    ctx->pc = 0x249F04u;
    SET_GPR_U32(ctx, 31, 0x249F0Cu);
    ctx->pc = 0x24A530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A530u, 0x249F04u, 0x249F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249F0Cu;
label_249f0c:
    // 0x249f0c: 0xc092e44  jal         func_24B910
    ctx->pc = 0x249F0Cu;
    SET_GPR_U32(ctx, 31, 0x249F14u);
    ctx->pc = 0x24B910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B910u, 0x249F0Cu, 0x249F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249F14u;
label_249f14:
    // 0x249f14: 0x3c040025  lui         $a0, 0x25
    ctx->pc = 0x249f14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)37 << 16));
    // 0x249f18: 0xc0724bc  jal         func_1C92F0
    ctx->pc = 0x249F18u;
    SET_GPR_U32(ctx, 31, 0x249F20u);
    ctx->pc = 0x249F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249F18u;
    // 0x249f1c: 0x24849db8  addiu       $a0, $a0, -0x6248 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C92F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C92F0u, 0x249F18u, 0x249F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249F20u;
label_249f20:
    // 0x249f20: 0x8f82e4b0  lw          $v0, -0x1B50($gp)
    ctx->pc = 0x249f20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960304)));
    // 0x249f24: 0x18400017  blez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x249F24u;
    {
        const bool branch_taken_0x249f24 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x249F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249F24u;
        // 0x249f28: 0x9783e4b0  lhu         $v1, -0x1B50($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294960304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249f24) {
            ctx->pc = 0x249F84u;
            goto label_249f84;
        }
    }
    ctx->pc = 0x249F2Cu;
    // 0x249f2c: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x249f2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x249f30: 0x3c040025  lui         $a0, 0x25
    ctx->pc = 0x249f30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)37 << 16));
    // 0x249f34: 0x3c050025  lui         $a1, 0x25
    ctx->pc = 0x249f34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)37 << 16));
    // 0x249f38: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x249f38u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x249f3c: 0x24a5b928  addiu       $a1, $a1, -0x46D8
    ctx->pc = 0x249f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949160));
    // 0x249f40: 0xc1b018c  jal         func_6C0630
    ctx->pc = 0x249F40u;
    SET_GPR_U32(ctx, 31, 0x249F48u);
    ctx->pc = 0x249F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249F40u;
    // 0x249f44: 0x2484b920  addiu       $a0, $a0, -0x46E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C0630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0630u, 0x249F40u, 0x249F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249F48u;
label_249f48:
    // 0x249f48: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x249f48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x249f4c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x249f4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x249f50: 0x24a50988  addiu       $a1, $a1, 0x988
    ctx->pc = 0x249f50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2440));
    // 0x249f54: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x249f54u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x249f58: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x249f58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x249f5c: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x249F5Cu;
    SET_GPR_U32(ctx, 31, 0x249F64u);
    ctx->pc = 0x249F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249F5Cu;
    // 0x249f60: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x249F5Cu, 0x249F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249F64u;
label_249f64:
    // 0x249f64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x249f64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249f68: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x249f68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249f6c: 0xc072488  jal         func_1C9220
    ctx->pc = 0x249F6Cu;
    SET_GPR_U32(ctx, 31, 0x249F74u);
    ctx->pc = 0x249F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249F6Cu;
    // 0x249f70: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C9220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9220u, 0x249F6Cu, 0x249F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249F74u;
label_249f74:
    // 0x249f74: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x249F74u;
    SET_GPR_U32(ctx, 31, 0x249F7Cu);
    ctx->pc = 0x249F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249F74u;
    // 0x249f78: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x249F74u, 0x249F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249F7Cu;
label_249f7c:
    // 0x249f7c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x249F7Cu;
    {
        const bool branch_taken_0x249f7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249F7Cu;
        // 0x249f80: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249f7c) {
            ctx->pc = 0x249F98u;
            goto label_249f98;
        }
    }
    ctx->pc = 0x249F84u;
label_249f84:
    // 0x249f84: 0xc09001a  jal         func_240068
    ctx->pc = 0x249F84u;
    SET_GPR_U32(ctx, 31, 0x249F8Cu);
    ctx->pc = 0x240068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x240068u, 0x249F84u, 0x249F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249F8Cu;
label_249f8c:
    // 0x249f8c: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x249F8Cu;
    SET_GPR_U32(ctx, 31, 0x249F94u);
    ctx->pc = 0x249F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249F8Cu;
    // 0x249f90: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x249F8Cu, 0x249F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249F94u;
label_249f94:
    // 0x249f94: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x249f94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
label_249f98:
    // 0x249f98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x249f98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249f9c: 0x24a50998  addiu       $a1, $a1, 0x998
    ctx->pc = 0x249f9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2456));
    // 0x249fa0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x249FA0u;
    SET_GPR_U32(ctx, 31, 0x249FA8u);
    ctx->pc = 0x249FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249FA0u;
    // 0x249fa4: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x249FA0u, 0x249FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249FA8u;
label_249fa8:
    // 0x249fa8: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x249fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x249fac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x249facu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x249fb0: 0x8f84e4b4  lw          $a0, -0x1B4C($gp)
    ctx->pc = 0x249fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960308)));
    // 0x249fb4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x249fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x249fb8: 0xa382e4bd  sb          $v0, -0x1B43($gp)
    ctx->pc = 0x249fb8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294960317), (uint8_t)GPR_U32(ctx, 2));
    // 0x249fbc: 0xaf83e4b0  sw          $v1, -0x1B50($gp)
    ctx->pc = 0x249fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960304), GPR_U32(ctx, 3));
    // 0x249fc0: 0xc1b6f3e  jal         func_6DBCF8
    ctx->pc = 0x249FC0u;
    SET_GPR_U32(ctx, 31, 0x249FC8u);
    ctx->pc = 0x249FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249FC0u;
    // 0x249fc4: 0xaf84e4b8  sw          $a0, -0x1B48($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960312), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBCF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBCF8u, 0x249FC0u, 0x249FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249FC8u;
label_249fc8:
    // 0x249fc8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x249fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x249fcc: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x249FCCu;
    {
        const bool branch_taken_0x249fcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x249fcc) {
            ctx->pc = 0x249FDCu;
            goto label_249fdc;
        }
    }
    ctx->pc = 0x249FD4u;
    // 0x249fd4: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x249FD4u;
    SET_GPR_U32(ctx, 31, 0x249FDCu);
    ctx->pc = 0x249FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249FD4u;
    // 0x249fd8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x249FD4u, 0x249FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249FDCu;
label_249fdc:
    // 0x249fdc: 0xc0724bc  jal         func_1C92F0
    ctx->pc = 0x249FDCu;
    SET_GPR_U32(ctx, 31, 0x249FE4u);
    ctx->pc = 0x249FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249FDCu;
    // 0x249fe0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C92F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C92F0u, 0x249FDCu, 0x249FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249FE4u;
label_249fe4:
    // 0x249fe4: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x249FE4u;
    {
        const bool branch_taken_0x249fe4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x249FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249FE4u;
        // 0x249fe8: 0x8f82e4b0  lw          $v0, -0x1B50($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249fe4) {
            ctx->pc = 0x249FF8u;
            goto label_249ff8;
        }
    }
    ctx->pc = 0x249FECu;
    // 0x249fec: 0xc09289c  jal         func_24A270
    ctx->pc = 0x249FECu;
    SET_GPR_U32(ctx, 31, 0x249FF4u);
    ctx->pc = 0x24A270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A270u, 0x249FECu, 0x249FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249FF4u;
label_249ff4:
    // 0x249ff4: 0x8f82e4b0  lw          $v0, -0x1B50($gp)
    ctx->pc = 0x249ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960304)));
label_249ff8:
    // 0x249ff8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x249ff8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x249ffc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x249ffcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24a000: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24a000u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24a004: 0x3e00008  jr          $ra
    ctx->pc = 0x24A004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24A008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A004u;
        // 0x24a008: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A004u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24A00Cu;
    // 0x24a00c: 0x0  nop
    ctx->pc = 0x24a00cu;
    // NOP
}
