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

// Function: FUN_00486f28
// Address: 0x486f28 - 0x487064
void FUN_00486f28_0x486f28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00486f28_0x486f28");
#endif

    switch (ctx->pc) {
        case 0x486f44u: goto label_486f44;
        case 0x486f4cu: goto label_486f4c;
        case 0x486f54u: goto label_486f54;
        case 0x486f70u: goto label_486f70;
        case 0x486f94u: goto label_486f94;
        case 0x486fb8u: goto label_486fb8;
        case 0x486fc4u: goto label_486fc4;
        case 0x486fdcu: goto label_486fdc;
        case 0x486ff4u: goto label_486ff4;
        case 0x48702cu: goto label_48702c;
        case 0x48703cu: goto label_48703c;
        case 0x48704cu: goto label_48704c;
        default: break;
    }

    ctx->pc = 0x486f28u;

    // 0x486f28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x486f28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x486f2c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x486f2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x486f30: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x486f30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x486f34: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x486f34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x486f38: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x486f38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x486f3c: 0xc18cda6  jal         func_633698
    ctx->pc = 0x486F3Cu;
    SET_GPR_U32(ctx, 31, 0x486F44u);
    ctx->pc = 0x486F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x486F3Cu;
    // 0x486f40: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633698u, 0x486F3Cu, 0x486F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486F44u;
label_486f44:
    // 0x486f44: 0xc19e8fe  jal         func_67A3F8
    ctx->pc = 0x486F44u;
    SET_GPR_U32(ctx, 31, 0x486F4Cu);
    ctx->pc = 0x486F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x486F44u;
    // 0x486f48: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67A3F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67A3F8u, 0x486F44u, 0x486F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486F4Cu;
label_486f4c:
    // 0x486f4c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x486F4Cu;
    SET_GPR_U32(ctx, 31, 0x486F54u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x486F4Cu, 0x486F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486F54u;
label_486f54:
    // 0x486f54: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x486f54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x486f58: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x486F58u;
    {
        const bool branch_taken_0x486f58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x486F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486F58u;
        // 0x486f5c: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x486f58) {
            ctx->pc = 0x486F68u;
            goto label_486f68;
        }
    }
    ctx->pc = 0x486F60u;
    // 0x486f60: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x486F60u;
    {
        const bool branch_taken_0x486f60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x486F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486F60u;
        // 0x486f64: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x486f60) {
            ctx->pc = 0x487050u;
            goto label_487050;
        }
    }
    ctx->pc = 0x486F68u;
label_486f68:
    // 0x486f68: 0xc1b71ee  jal         func_6DC7B8
    ctx->pc = 0x486F68u;
    SET_GPR_U32(ctx, 31, 0x486F70u);
    ctx->pc = 0x486F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x486F68u;
    // 0x486f6c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC7B8u, 0x486F68u, 0x486F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486F70u;
label_486f70:
    // 0x486f70: 0x24030096  addiu       $v1, $zero, 0x96
    ctx->pc = 0x486f70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x486f74: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x486F74u;
    {
        const bool branch_taken_0x486f74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x486F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486F74u;
        // 0x486f78: 0xa3a00001  sb          $zero, 0x1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x486f74) {
            ctx->pc = 0x486F94u;
            goto label_486f94;
        }
    }
    ctx->pc = 0x486F7Cu;
    // 0x486f7c: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x486f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x486f80: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x486f80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x486f84: 0x24a59a70  addiu       $a1, $a1, -0x6590
    ctx->pc = 0x486f84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941296));
    // 0x486f88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x486f88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x486f8c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x486F8Cu;
    SET_GPR_U32(ctx, 31, 0x486F94u);
    ctx->pc = 0x486F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x486F8Cu;
    // 0x486f90: 0x37a60001  ori         $a2, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x486F8Cu, 0x486F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486F94u;
label_486f94:
    // 0x486f94: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x486f94u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x486f98: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x486F98u;
    {
        const bool branch_taken_0x486f98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x486f98) {
            ctx->pc = 0x486FB0u;
            goto label_486fb0;
        }
    }
    ctx->pc = 0x486FA0u;
    // 0x486fa0: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x486FA0u;
    {
        const bool branch_taken_0x486fa0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x486FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486FA0u;
        // 0x486fa4: 0x93a20001  lbu         $v0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x486fa0) {
            ctx->pc = 0x486FC4u;
            goto label_486fc4;
        }
    }
    ctx->pc = 0x486FA8u;
    // 0x486fa8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x486FA8u;
    {
        const bool branch_taken_0x486fa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x486fa8) {
            ctx->pc = 0x486FC4u;
            goto label_486fc4;
        }
    }
    ctx->pc = 0x486FB0u;
label_486fb0:
    // 0x486fb0: 0xc19e8f8  jal         func_67A3E0
    ctx->pc = 0x486FB0u;
    SET_GPR_U32(ctx, 31, 0x486FB8u);
    ctx->pc = 0x486FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x486FB0u;
    // 0x486fb4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67A3E0u, 0x486FB0u, 0x486FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486FB8u;
label_486fb8:
    // 0x486fb8: 0xa3828760  sb          $v0, -0x78A0($gp)
    ctx->pc = 0x486fb8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936416), (uint8_t)GPR_U32(ctx, 2));
    // 0x486fbc: 0xc19e8ea  jal         func_67A3A8
    ctx->pc = 0x486FBCu;
    SET_GPR_U32(ctx, 31, 0x486FC4u);
    ctx->pc = 0x486FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x486FBCu;
    // 0x486fc0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67A3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67A3A8u, 0x486FBCu, 0x486FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486FC4u;
label_486fc4:
    // 0x486fc4: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x486FC4u;
    {
        const bool branch_taken_0x486fc4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x486FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486FC4u;
        // 0x486fc8: 0x8f829e80  lw          $v0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x486fc4) {
            ctx->pc = 0x486FD4u;
            goto label_486fd4;
        }
    }
    ctx->pc = 0x486FCCu;
    // 0x486fcc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x486FCCu;
    {
        const bool branch_taken_0x486fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x486FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486FCCu;
        // 0x486fd0: 0xa0400024  sb          $zero, 0x24($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 36), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x486fcc) {
            ctx->pc = 0x486FDCu;
            goto label_486fdc;
        }
    }
    ctx->pc = 0x486FD4u;
label_486fd4:
    // 0x486fd4: 0xc19ed44  jal         func_67B510
    ctx->pc = 0x486FD4u;
    SET_GPR_U32(ctx, 31, 0x486FDCu);
    ctx->pc = 0x67B510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67B510u, 0x486FD4u, 0x486FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486FDCu;
label_486fdc:
    // 0x486fdc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x486fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x486fe0: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x486fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x486fe4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x486FE4u;
    {
        const bool branch_taken_0x486fe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x486FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486FE4u;
        // 0x486fe8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x486fe4) {
            ctx->pc = 0x486FFCu;
            goto label_486ffc;
        }
    }
    ctx->pc = 0x486FECu;
    // 0x486fec: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x486FECu;
    SET_GPR_U32(ctx, 31, 0x486FF4u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x486FECu, 0x486FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486FF4u;
label_486ff4:
    // 0x486ff4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x486FF4u;
    {
        const bool branch_taken_0x486ff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x486FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486FF4u;
        // 0x486ff8: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x486ff4) {
            ctx->pc = 0x487000u;
            goto label_487000;
        }
    }
    ctx->pc = 0x486FFCu;
label_486ffc:
    // 0x486ffc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x486ffcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_487000:
    // 0x487000: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x487000u;
    {
        const bool branch_taken_0x487000 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x487004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x487000u;
        // 0x487004: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x487000) {
            ctx->pc = 0x487050u;
            goto label_487050;
        }
    }
    ctx->pc = 0x487008u;
    // 0x487008: 0x3c04005d  lui         $a0, 0x5D
    ctx->pc = 0x487008u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
    // 0x48700c: 0x3c05005e  lui         $a1, 0x5E
    ctx->pc = 0x48700cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)94 << 16));
    // 0x487010: 0x3c06005e  lui         $a2, 0x5E
    ctx->pc = 0x487010u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)94 << 16));
    // 0x487014: 0x3c07005e  lui         $a3, 0x5E
    ctx->pc = 0x487014u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)94 << 16));
    // 0x487018: 0x24e70ad8  addiu       $a3, $a3, 0xAD8
    ctx->pc = 0x487018u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2776));
    // 0x48701c: 0x24845cc0  addiu       $a0, $a0, 0x5CC0
    ctx->pc = 0x48701cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23744));
    // 0x487020: 0x24a51038  addiu       $a1, $a1, 0x1038
    ctx->pc = 0x487020u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4152));
    // 0x487024: 0xc19f296  jal         func_67CA58
    ctx->pc = 0x487024u;
    SET_GPR_U32(ctx, 31, 0x48702Cu);
    ctx->pc = 0x487028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487024u;
    // 0x487028: 0x24c60ac0  addiu       $a2, $a2, 0xAC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67CA58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67CA58u, 0x487024u, 0x48702Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48702Cu;
label_48702c:
    // 0x48702c: 0x3c054652  lui         $a1, 0x4652
    ctx->pc = 0x48702cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18002 << 16));
    // 0x487030: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x487030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x487034: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x487034u;
    SET_GPR_U32(ctx, 31, 0x48703Cu);
    ctx->pc = 0x487038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487034u;
    // 0x487038: 0x34a55453  ori         $a1, $a1, 0x5453 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21587);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x487034u, 0x48703Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48703Cu;
label_48703c:
    // 0x48703c: 0x3c055453  lui         $a1, 0x5453
    ctx->pc = 0x48703cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
    // 0x487040: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x487040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x487044: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x487044u;
    SET_GPR_U32(ctx, 31, 0x48704Cu);
    ctx->pc = 0x487048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x487044u;
    // 0x487048: 0x34a54752  ori         $a1, $a1, 0x4752 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18258);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x487044u, 0x48704Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48704Cu;
label_48704c:
    // 0x48704c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x48704cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_487050:
    // 0x487050: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x487050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x487054: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x487054u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x487058: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x487058u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x48705c: 0x3e00008  jr          $ra
    ctx->pc = 0x48705Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x487060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48705Cu;
        // 0x487060: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48705Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x487064u;
}
