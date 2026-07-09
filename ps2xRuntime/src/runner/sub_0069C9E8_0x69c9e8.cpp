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

// Function: sub_0069C9E8
// Address: 0x69c9e8 - 0x69cc40
void sub_0069C9E8_0x69c9e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069C9E8_0x69c9e8");
#endif

    switch (ctx->pc) {
        case 0x69ca18u: goto label_69ca18;
        case 0x69ca20u: goto label_69ca20;
        case 0x69ca28u: goto label_69ca28;
        case 0x69ca30u: goto label_69ca30;
        case 0x69ca44u: goto label_69ca44;
        case 0x69ca4cu: goto label_69ca4c;
        case 0x69ca60u: goto label_69ca60;
        case 0x69ca68u: goto label_69ca68;
        case 0x69cad4u: goto label_69cad4;
        case 0x69cae4u: goto label_69cae4;
        case 0x69caf4u: goto label_69caf4;
        case 0x69cb34u: goto label_69cb34;
        case 0x69cb40u: goto label_69cb40;
        case 0x69cb50u: goto label_69cb50;
        case 0x69cb6cu: goto label_69cb6c;
        case 0x69cb88u: goto label_69cb88;
        case 0x69cb9cu: goto label_69cb9c;
        case 0x69cba4u: goto label_69cba4;
        case 0x69cbacu: goto label_69cbac;
        case 0x69cbb4u: goto label_69cbb4;
        case 0x69cbc0u: goto label_69cbc0;
        case 0x69cbc8u: goto label_69cbc8;
        case 0x69cbd8u: goto label_69cbd8;
        case 0x69cbe0u: goto label_69cbe0;
        case 0x69cbe8u: goto label_69cbe8;
        case 0x69cbf0u: goto label_69cbf0;
        case 0x69cbfcu: goto label_69cbfc;
        case 0x69cc04u: goto label_69cc04;
        default: break;
    }

    ctx->pc = 0x69c9e8u;

    // 0x69c9e8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x69c9e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x69c9ec: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x69c9ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x69c9f0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x69c9f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x69c9f4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x69c9f4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c9f8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x69c9f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x69c9fc: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x69c9fcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x69ca00: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x69ca00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x69ca04: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x69ca04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x69ca08: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x69ca08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x69ca0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69ca0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69ca10: 0xc1a7214  jal         func_69C850
    ctx->pc = 0x69CA10u;
    SET_GPR_U32(ctx, 31, 0x69CA18u);
    ctx->pc = 0x69CA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69CA10u;
    // 0x69ca14: 0x3631ffff  ori         $s1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x69C850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69C850u, 0x69CA10u, 0x69CA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CA18u;
label_69ca18:
    // 0x69ca18: 0xc1a7226  jal         func_69C898
    ctx->pc = 0x69CA18u;
    SET_GPR_U32(ctx, 31, 0x69CA20u);
    ctx->pc = 0x69CA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69CA18u;
    // 0x69ca1c: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69C898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69C898u, 0x69CA18u, 0x69CA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CA20u;
label_69ca20:
    // 0x69ca20: 0xc1a7258  jal         func_69C960
    ctx->pc = 0x69CA20u;
    SET_GPR_U32(ctx, 31, 0x69CA28u);
    ctx->pc = 0x69CA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69CA20u;
    // 0x69ca24: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69C960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69C960u, 0x69CA20u, 0x69CA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CA28u;
label_69ca28:
    // 0x69ca28: 0xc1a76a8  jal         func_69DAA0
    ctx->pc = 0x69CA28u;
    SET_GPR_U32(ctx, 31, 0x69CA30u);
    ctx->pc = 0x69CA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69CA28u;
    // 0x69ca2c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69DAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69DAA0u, 0x69CA28u, 0x69CA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CA30u;
label_69ca30:
    // 0x69ca30: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x69ca30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x69ca34: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x69CA34u;
    {
        const bool branch_taken_0x69ca34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x69ca34) {
            ctx->pc = 0x69CA58u;
            goto label_69ca58;
        }
    }
    ctx->pc = 0x69CA3Cu;
    // 0x69ca3c: 0xc1a96ac  jal         func_6A5AB0
    ctx->pc = 0x69CA3Cu;
    SET_GPR_U32(ctx, 31, 0x69CA44u);
    ctx->pc = 0x6A5AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5AB0u, 0x69CA3Cu, 0x69CA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CA44u;
label_69ca44:
    // 0x69ca44: 0xc1a96ae  jal         func_6A5AB8
    ctx->pc = 0x69CA44u;
    SET_GPR_U32(ctx, 31, 0x69CA4Cu);
    ctx->pc = 0x69CA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69CA44u;
    // 0x69ca48: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A5AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5AB8u, 0x69CA44u, 0x69CA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CA4Cu;
label_69ca4c:
    // 0x69ca4c: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x69ca4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x69ca50: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x69CA50u;
    {
        const bool branch_taken_0x69ca50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69CA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69CA50u;
        // 0x69ca54: 0x701821  addu        $v1, $v1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69ca50) {
            ctx->pc = 0x69CA70u;
            goto label_69ca70;
        }
    }
    ctx->pc = 0x69CA58u;
label_69ca58:
    // 0x69ca58: 0xc08d2f4  jal         func_234BD0
    ctx->pc = 0x69CA58u;
    SET_GPR_U32(ctx, 31, 0x69CA60u);
    ctx->pc = 0x234BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BD0u, 0x69CA58u, 0x69CA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CA60u;
label_69ca60:
    // 0x69ca60: 0xc08d2f6  jal         func_234BD8
    ctx->pc = 0x69CA60u;
    SET_GPR_U32(ctx, 31, 0x69CA68u);
    ctx->pc = 0x69CA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69CA60u;
    // 0x69ca64: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BD8u, 0x69CA60u, 0x69CA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CA68u;
label_69ca68:
    // 0x69ca68: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x69ca68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x69ca6c: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x69ca6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_69ca70:
    // 0x69ca70: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x69ca70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x69ca74: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x69ca74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x69ca78: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x69ca78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x69ca7c: 0x12820065  beq         $s4, $v0, . + 4 + (0x65 << 2)
    ctx->pc = 0x69CA7Cu;
    {
        const bool branch_taken_0x69ca7c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x69CA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69CA7Cu;
        // 0x69ca80: 0x240201ff  addiu       $v0, $zero, 0x1FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69ca7c) {
            ctx->pc = 0x69CC14u;
            goto label_69cc14;
        }
    }
    ctx->pc = 0x69CA84u;
    // 0x69ca84: 0x12420063  beq         $s2, $v0, . + 4 + (0x63 << 2)
    ctx->pc = 0x69CA84u;
    {
        const bool branch_taken_0x69ca84 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x69CA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69CA84u;
        // 0x69ca88: 0x26a30003  addiu       $v1, $s5, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69ca84) {
            ctx->pc = 0x69CC14u;
            goto label_69cc14;
        }
    }
    ctx->pc = 0x69CA8Cu;
    // 0x69ca8c: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x69ca8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x69ca90: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x69CA90u;
    {
        const bool branch_taken_0x69ca90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69CA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69CA90u;
        // 0x69ca94: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69ca90) {
            ctx->pc = 0x69CB60u;
            goto label_69cb60;
        }
    }
    ctx->pc = 0x69CA98u;
    // 0x69ca98: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x69ca98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x69ca9c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x69ca9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x69caa0: 0x2442fe30  addiu       $v0, $v0, -0x1D0
    ctx->pc = 0x69caa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966832));
    // 0x69caa4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x69caa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x69caa8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x69caa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x69caac: 0x800008  jr          $a0
    ctx->pc = 0x69CAACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x69CAB4u: goto label_69cab4;
            case 0x69CAC0u: goto label_69cac0;
            case 0x69CAD0u: goto label_69cad0;
            case 0x69CB0Cu: goto label_69cb0c;
            case 0x69CB1Cu: goto label_69cb1c;
            case 0x69CB30u: goto label_69cb30;
            case 0x69CB60u: goto label_69cb60;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69CAACu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x69CAB4u;
label_69cab4:
    // 0x69cab4: 0x26110006  addiu       $s1, $s0, 0x6
    ctx->pc = 0x69cab4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
    // 0x69cab8: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x69cab8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x69cabc: 0x262880a  movz        $s1, $s3, $v0
    ctx->pc = 0x69cabcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 19));
label_69cac0:
    // 0x69cac0: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x69cac0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x69cac4: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x69cac4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x69cac8: 0x262880a  movz        $s1, $s3, $v0
    ctx->pc = 0x69cac8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 19));
    // 0x69cacc: 0x0  nop
    ctx->pc = 0x69caccu;
    // NOP
label_69cad0:
    // 0x69cad0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x69cad0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_69cad4:
    // 0x69cad4: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x69cad4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x69cad8: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x69cad8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x69cadc: 0xc1a7268  jal         func_69C9A0
    ctx->pc = 0x69CADCu;
    SET_GPR_U32(ctx, 31, 0x69CAE4u);
    ctx->pc = 0x69CAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69CADCu;
    // 0x69cae0: 0x3224ffff  andi        $a0, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x69C9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69C9A0u, 0x69CADCu, 0x69CAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CAE4u;
label_69cae4:
    // 0x69cae4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x69cae4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69cae8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x69cae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69caec: 0xc11c15c  jal         func_470570
    ctx->pc = 0x69CAECu;
    SET_GPR_U32(ctx, 31, 0x69CAF4u);
    ctx->pc = 0x69CAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69CAECu;
    // 0x69caf0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470570u, 0x69CAECu, 0x69CAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CAF4u;
label_69caf4:
    // 0x69caf4: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x69CAF4u;
    {
        const bool branch_taken_0x69caf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x69CAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69CAF4u;
        // 0x69caf8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69caf4) {
            ctx->pc = 0x69CB64u;
            goto label_69cb64;
        }
    }
    ctx->pc = 0x69CAFCu;
    // 0x69cafc: 0x5611fff5  bnel        $s0, $s1, . + 4 + (-0xB << 2)
    ctx->pc = 0x69CAFCu;
    {
        const bool branch_taken_0x69cafc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        if (branch_taken_0x69cafc) {
            ctx->pc = 0x69CB00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69CAFCu;
            // 0x69cb00: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69CAD4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_69cad4;
        }
    }
    ctx->pc = 0x69CB04u;
    // 0x69cb04: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x69CB04u;
    {
        const bool branch_taken_0x69cb04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x69cb04) {
            ctx->pc = 0x69CB64u;
            goto label_69cb64;
        }
    }
    ctx->pc = 0x69CB0Cu;
label_69cb0c:
    // 0x69cb0c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x69cb0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x69cb10: 0x2611fffa  addiu       $s1, $s0, -0x6
    ctx->pc = 0x69cb10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967290));
    // 0x69cb14: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x69cb14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x69cb18: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x69cb18u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_69cb1c:
    // 0x69cb1c: 0x220182d  daddu       $v1, $s1, $zero
    ctx->pc = 0x69cb1cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69cb20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x69cb20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x69cb24: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x69cb24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x69cb28: 0x2631fffe  addiu       $s1, $s1, -0x2
    ctx->pc = 0x69cb28u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967294));
    // 0x69cb2c: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x69cb2cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_69cb30:
    // 0x69cb30: 0x271880a  movz        $s1, $s3, $s1
    ctx->pc = 0x69cb30u;
    if (GPR_U64(ctx, 17) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 19));
label_69cb34:
    // 0x69cb34: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x69cb34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x69cb38: 0xc1a7268  jal         func_69C9A0
    ctx->pc = 0x69CB38u;
    SET_GPR_U32(ctx, 31, 0x69CB40u);
    ctx->pc = 0x69CB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69CB38u;
    // 0x69cb3c: 0x3224ffff  andi        $a0, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x69C9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69C9A0u, 0x69CB38u, 0x69CB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CB40u;
label_69cb40:
    // 0x69cb40: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x69cb40u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69cb44: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x69cb44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69cb48: 0xc11c15c  jal         func_470570
    ctx->pc = 0x69CB48u;
    SET_GPR_U32(ctx, 31, 0x69CB50u);
    ctx->pc = 0x69CB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69CB48u;
    // 0x69cb4c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470570u, 0x69CB48u, 0x69CB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CB50u;
label_69cb50:
    // 0x69cb50: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x69CB50u;
    {
        const bool branch_taken_0x69cb50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x69CB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69CB50u;
        // 0x69cb54: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69cb50) {
            ctx->pc = 0x69CB64u;
            goto label_69cb64;
        }
    }
    ctx->pc = 0x69CB58u;
    // 0x69cb58: 0x5611fff6  bnel        $s0, $s1, . + 4 + (-0xA << 2)
    ctx->pc = 0x69CB58u;
    {
        const bool branch_taken_0x69cb58 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        if (branch_taken_0x69cb58) {
            ctx->pc = 0x69CB5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69CB58u;
            // 0x69cb5c: 0x271880a  movz        $s1, $s3, $s1 (Delay Slot)
            if (GPR_U64(ctx, 17) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69CB34u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_69cb34;
        }
    }
    ctx->pc = 0x69CB60u;
label_69cb60:
    // 0x69cb60: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x69cb60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_69cb64:
    // 0x69cb64: 0xc11c15c  jal         func_470570
    ctx->pc = 0x69CB64u;
    SET_GPR_U32(ctx, 31, 0x69CB6Cu);
    ctx->pc = 0x69CB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69CB64u;
    // 0x69cb68: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470570u, 0x69CB64u, 0x69CB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CB6Cu;
label_69cb6c:
    // 0x69cb6c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x69cb6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x69cb70: 0x14430026  bne         $v0, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x69CB70u;
    {
        const bool branch_taken_0x69cb70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x69cb70) {
            ctx->pc = 0x69CC0Cu;
            goto label_69cc0c;
        }
    }
    ctx->pc = 0x69CB78u;
    // 0x69cb78: 0x12300027  beq         $s1, $s0, . + 4 + (0x27 << 2)
    ctx->pc = 0x69CB78u;
    {
        const bool branch_taken_0x69cb78 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        ctx->pc = 0x69CB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69CB78u;
        // 0x69cb7c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69cb78) {
            ctx->pc = 0x69CC18u;
            goto label_69cc18;
        }
    }
    ctx->pc = 0x69CB80u;
    // 0x69cb80: 0xc1a76a8  jal         func_69DAA0
    ctx->pc = 0x69CB80u;
    SET_GPR_U32(ctx, 31, 0x69CB88u);
    ctx->pc = 0x69DAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69DAA0u, 0x69CB80u, 0x69CB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CB88u;
label_69cb88:
    // 0x69cb88: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x69cb88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x69cb8c: 0x14430010  bne         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x69CB8Cu;
    {
        const bool branch_taken_0x69cb8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x69cb8c) {
            ctx->pc = 0x69CBD0u;
            goto label_69cbd0;
        }
    }
    ctx->pc = 0x69CB94u;
    // 0x69cb94: 0xc1a7310  jal         func_69CC40
    ctx->pc = 0x69CB94u;
    SET_GPR_U32(ctx, 31, 0x69CB9Cu);
    ctx->pc = 0x69CB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69CB94u;
    // 0x69cb98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69CC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69CC40u, 0x69CB94u, 0x69CB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CB9Cu;
label_69cb9c:
    // 0x69cb9c: 0xc1a968a  jal         func_6A5A28
    ctx->pc = 0x69CB9Cu;
    SET_GPR_U32(ctx, 31, 0x69CBA4u);
    ctx->pc = 0x69CBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69CB9Cu;
    // 0x69cba0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A5A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5A28u, 0x69CB9Cu, 0x69CBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CBA4u;
label_69cba4:
    // 0x69cba4: 0xc1a7318  jal         func_69CC60
    ctx->pc = 0x69CBA4u;
    SET_GPR_U32(ctx, 31, 0x69CBACu);
    ctx->pc = 0x69CBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69CBA4u;
    // 0x69cba8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69CC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69CC60u, 0x69CBA4u, 0x69CBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CBACu;
label_69cbac:
    // 0x69cbac: 0xc1a969a  jal         func_6A5A68
    ctx->pc = 0x69CBACu;
    SET_GPR_U32(ctx, 31, 0x69CBB4u);
    ctx->pc = 0x69CBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69CBACu;
    // 0x69cbb0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A5A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5A68u, 0x69CBACu, 0x69CBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CBB4u;
label_69cbb4:
    // 0x69cbb4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x69cbb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69cbb8: 0xc11c1a6  jal         func_470698
    ctx->pc = 0x69CBB8u;
    SET_GPR_U32(ctx, 31, 0x69CBC0u);
    ctx->pc = 0x69CBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69CBB8u;
    // 0x69cbbc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470698u, 0x69CBB8u, 0x69CBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CBC0u;
label_69cbc0:
    // 0x69cbc0: 0xc1a96aa  jal         func_6A5AA8
    ctx->pc = 0x69CBC0u;
    SET_GPR_U32(ctx, 31, 0x69CBC8u);
    ctx->pc = 0x69CBC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69CBC0u;
    // 0x69cbc4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A5AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5AA8u, 0x69CBC0u, 0x69CBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CBC8u;
label_69cbc8:
    // 0x69cbc8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x69CBC8u;
    {
        const bool branch_taken_0x69cbc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69CBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69CBC8u;
        // 0x69cbcc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69cbc8) {
            ctx->pc = 0x69CC18u;
            goto label_69cc18;
        }
    }
    ctx->pc = 0x69CBD0u;
label_69cbd0:
    // 0x69cbd0: 0xc1a7310  jal         func_69CC40
    ctx->pc = 0x69CBD0u;
    SET_GPR_U32(ctx, 31, 0x69CBD8u);
    ctx->pc = 0x69CBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69CBD0u;
    // 0x69cbd4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69CC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69CC40u, 0x69CBD0u, 0x69CBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CBD8u;
label_69cbd8:
    // 0x69cbd8: 0xc08d32e  jal         func_234CB8
    ctx->pc = 0x69CBD8u;
    SET_GPR_U32(ctx, 31, 0x69CBE0u);
    ctx->pc = 0x69CBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69CBD8u;
    // 0x69cbdc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234CB8u, 0x69CBD8u, 0x69CBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CBE0u;
label_69cbe0:
    // 0x69cbe0: 0xc1a7318  jal         func_69CC60
    ctx->pc = 0x69CBE0u;
    SET_GPR_U32(ctx, 31, 0x69CBE8u);
    ctx->pc = 0x69CBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69CBE0u;
    // 0x69cbe4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69CC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69CC60u, 0x69CBE0u, 0x69CBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CBE8u;
label_69cbe8:
    // 0x69cbe8: 0xc08d340  jal         func_234D00
    ctx->pc = 0x69CBE8u;
    SET_GPR_U32(ctx, 31, 0x69CBF0u);
    ctx->pc = 0x69CBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69CBE8u;
    // 0x69cbec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234D00u, 0x69CBE8u, 0x69CBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CBF0u;
label_69cbf0:
    // 0x69cbf0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x69cbf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69cbf4: 0xc11c1a6  jal         func_470698
    ctx->pc = 0x69CBF4u;
    SET_GPR_U32(ctx, 31, 0x69CBFCu);
    ctx->pc = 0x69CBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69CBF4u;
    // 0x69cbf8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470698u, 0x69CBF4u, 0x69CBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CBFCu;
label_69cbfc:
    // 0x69cbfc: 0xc08d350  jal         func_234D40
    ctx->pc = 0x69CBFCu;
    SET_GPR_U32(ctx, 31, 0x69CC04u);
    ctx->pc = 0x69CC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69CBFCu;
    // 0x69cc00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234D40u, 0x69CBFCu, 0x69CC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CC04u;
label_69cc04:
    // 0x69cc04: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x69CC04u;
    {
        const bool branch_taken_0x69cc04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69CC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69CC04u;
        // 0x69cc08: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69cc04) {
            ctx->pc = 0x69CC18u;
            goto label_69cc18;
        }
    }
    ctx->pc = 0x69CC0Cu;
label_69cc0c:
    // 0x69cc0c: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x69cc0cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x69cc10: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x69cc10u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
label_69cc14:
    // 0x69cc14: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x69cc14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_69cc18:
    // 0x69cc18: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x69cc18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x69cc1c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x69cc1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x69cc20: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x69cc20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x69cc24: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x69cc24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x69cc28: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x69cc28u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x69cc2c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x69cc2cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69cc30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69cc30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69cc34: 0x3e00008  jr          $ra
    ctx->pc = 0x69CC34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69CC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69CC34u;
        // 0x69cc38: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69CC34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69CC3Cu;
    // 0x69cc3c: 0x0  nop
    ctx->pc = 0x69cc3cu;
    // NOP
}
