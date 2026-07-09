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

// Function: FUN_00641ff0
// Address: 0x641ff0 - 0x642158
void FUN_00641ff0_0x641ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00641ff0_0x641ff0");
#endif

    switch (ctx->pc) {
        case 0x642020u: goto label_642020;
        case 0x642040u: goto label_642040;
        case 0x642068u: goto label_642068;
        case 0x6420a0u: goto label_6420a0;
        case 0x6420c4u: goto label_6420c4;
        case 0x6420f0u: goto label_6420f0;
        case 0x642118u: goto label_642118;
        case 0x642134u: goto label_642134;
        default: break;
    }

    ctx->pc = 0x641ff0u;

    // 0x641ff0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x641ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x641ff4: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x641ff4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x641ff8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x641ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x641ffc: 0x24a54e78  addiu       $a1, $a1, 0x4E78
    ctx->pc = 0x641ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20088));
    // 0x642000: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x642000u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642004: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x642004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x642008: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x642008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x64200c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64200cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642010: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x642010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x642014: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x642014u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x642018: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x642018u;
    SET_GPR_U32(ctx, 31, 0x642020u);
    ctx->pc = 0x64201Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x642018u;
    // 0x64201c: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x642018u, 0x642020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x642020u;
label_642020:
    // 0x642020: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x642020u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642024: 0x14600044  bnez        $v1, . + 4 + (0x44 << 2)
    ctx->pc = 0x642024u;
    {
        const bool branch_taken_0x642024 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x642028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642024u;
        // 0x642028: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x642024) {
            ctx->pc = 0x642138u;
            goto label_642138;
        }
    }
    ctx->pc = 0x64202Cu;
    // 0x64202c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64202cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x642030: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x642030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642034: 0x24a54ea0  addiu       $a1, $a1, 0x4EA0
    ctx->pc = 0x642034u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20128));
    // 0x642038: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x642038u;
    SET_GPR_U32(ctx, 31, 0x642040u);
    ctx->pc = 0x64203Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x642038u;
    // 0x64203c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x642038u, 0x642040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x642040u;
label_642040:
    // 0x642040: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x642040u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642044: 0x1460003d  bnez        $v1, . + 4 + (0x3D << 2)
    ctx->pc = 0x642044u;
    {
        const bool branch_taken_0x642044 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x642048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642044u;
        // 0x642048: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x642044) {
            ctx->pc = 0x64213Cu;
            goto label_64213c;
        }
    }
    ctx->pc = 0x64204Cu;
    // 0x64204c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64204cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x642050: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x642050u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x642054: 0x8cc6776c  lw          $a2, 0x776C($a2)
    ctx->pc = 0x642054u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x90776Cu));
    // 0x642058: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x642058u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64205c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64205cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642060: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x642060u;
    SET_GPR_U32(ctx, 31, 0x642068u);
    ctx->pc = 0x642064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x642060u;
    // 0x642064: 0x24a54e20  addiu       $a1, $a1, 0x4E20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x642060u, 0x642068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x642068u;
label_642068:
    // 0x642068: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x642068u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64206c: 0x14600033  bnez        $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x64206Cu;
    {
        const bool branch_taken_0x64206c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x642070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64206Cu;
        // 0x642070: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64206c) {
            ctx->pc = 0x64213Cu;
            goto label_64213c;
        }
    }
    ctx->pc = 0x642074u;
    // 0x642074: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x642074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x642078: 0x38420009  xori        $v0, $v0, 0x9
    ctx->pc = 0x642078u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)9);
    // 0x64207c: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x64207Cu;
    {
        const bool branch_taken_0x64207c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x642080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64207Cu;
        // 0x642080: 0x2c440001  sltiu       $a0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x64207c) {
            ctx->pc = 0x6420D8u;
            goto label_6420d8;
        }
    }
    ctx->pc = 0x642084u;
    // 0x642084: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x642084u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x642088: 0x14440026  bne         $v0, $a0, . + 4 + (0x26 << 2)
    ctx->pc = 0x642088u;
    {
        const bool branch_taken_0x642088 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x64208Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642088u;
        // 0x64208c: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x642088) {
            ctx->pc = 0x642124u;
            goto label_642124;
        }
    }
    ctx->pc = 0x642090u;
    // 0x642090: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x642090u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642094: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x642094u;
    {
        const bool branch_taken_0x642094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x642098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642094u;
        // 0x642098: 0x24529df8  addiu       $s2, $v0, -0x6208 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x642094) {
            ctx->pc = 0x6420A4u;
            goto label_6420a4;
        }
    }
    ctx->pc = 0x64209Cu;
    // 0x64209c: 0x0  nop
    ctx->pc = 0x64209cu;
    // NOP
label_6420a0:
    // 0x6420a0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x6420a0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_6420a4:
    // 0x6420a4: 0x2e020006  sltiu       $v0, $s0, 0x6
    ctx->pc = 0x6420a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6420a8: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x6420A8u;
    {
        const bool branch_taken_0x6420a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6420ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6420A8u;
        // 0x6420ac: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6420a8) {
            ctx->pc = 0x642124u;
            goto label_642124;
        }
    }
    ctx->pc = 0x6420B0u;
    // 0x6420b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6420b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6420b4: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x6420b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x6420b8: 0x26654e20  addiu       $a1, $s3, 0x4E20
    ctx->pc = 0x6420b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 20000));
    // 0x6420bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6420BCu;
    SET_GPR_U32(ctx, 31, 0x6420C4u);
    ctx->pc = 0x6420C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6420BCu;
    // 0x6420c0: 0x8c460000  lw          $a2, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6420BCu, 0x6420C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6420C4u;
label_6420c4:
    // 0x6420c4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6420c4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6420c8: 0x1060fff5  beqz        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x6420C8u;
    {
        const bool branch_taken_0x6420c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6420CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6420C8u;
        // 0x6420cc: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6420c8) {
            ctx->pc = 0x6420A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6420a0;
        }
    }
    ctx->pc = 0x6420D0u;
    // 0x6420d0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x6420D0u;
    {
        const bool branch_taken_0x6420d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6420d0) {
            ctx->pc = 0x642124u;
            goto label_642124;
        }
    }
    ctx->pc = 0x6420D8u;
label_6420d8:
    // 0x6420d8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6420d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6420dc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6420dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6420e0: 0x24539df8  addiu       $s3, $v0, -0x6208
    ctx->pc = 0x6420e0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942200));
    // 0x6420e4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6420E4u;
    {
        const bool branch_taken_0x6420e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6420E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6420E4u;
        // 0x6420e8: 0x3c12008c  lui         $s2, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6420e4) {
            ctx->pc = 0x6420F4u;
            goto label_6420f4;
        }
    }
    ctx->pc = 0x6420ECu;
    // 0x6420ec: 0x0  nop
    ctx->pc = 0x6420ecu;
    // NOP
label_6420f0:
    // 0x6420f0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x6420f0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_6420f4:
    // 0x6420f4: 0x2e020006  sltiu       $v0, $s0, 0x6
    ctx->pc = 0x6420f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6420f8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6420F8u;
    {
        const bool branch_taken_0x6420f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6420FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6420F8u;
        // 0x6420fc: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6420f8) {
            ctx->pc = 0x642124u;
            goto label_642124;
        }
    }
    ctx->pc = 0x642100u;
    // 0x642100: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x642100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642104: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x642104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x642108: 0x26454ec8  addiu       $a1, $s2, 0x4EC8
    ctx->pc = 0x642108u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 20168));
    // 0x64210c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x64210cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x642110: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x642110u;
    SET_GPR_U32(ctx, 31, 0x642118u);
    ctx->pc = 0x642114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x642110u;
    // 0x642114: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x642110u, 0x642118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x642118u;
label_642118:
    // 0x642118: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x642118u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64211c: 0x1060fff4  beqz        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x64211Cu;
    {
        const bool branch_taken_0x64211c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x642120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64211Cu;
        // 0x642120: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64211c) {
            ctx->pc = 0x6420F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6420f0;
        }
    }
    ctx->pc = 0x642124u;
label_642124:
    // 0x642124: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x642124u;
    {
        const bool branch_taken_0x642124 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x642128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642124u;
        // 0x642128: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x642124) {
            ctx->pc = 0x64213Cu;
            goto label_64213c;
        }
    }
    ctx->pc = 0x64212Cu;
    // 0x64212c: 0xc0857ee  jal         func_215FB8
    ctx->pc = 0x64212Cu;
    SET_GPR_U32(ctx, 31, 0x642134u);
    ctx->pc = 0x642130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64212Cu;
    // 0x642130: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215FB8u, 0x64212Cu, 0x642134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x642134u;
label_642134:
    // 0x642134: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x642134u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_642138:
    // 0x642138: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x642138u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_64213c:
    // 0x64213c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x64213cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642140: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x642140u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x642144: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x642144u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x642148: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x642148u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x64214c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x64214cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x642150: 0x3e00008  jr          $ra
    ctx->pc = 0x642150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x642154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642150u;
        // 0x642154: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x642150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x642158u;
}
