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

// Function: FUN_005420a0
// Address: 0x5420a0 - 0x542308
void FUN_005420a0_0x5420a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005420a0_0x5420a0");
#endif

    switch (ctx->pc) {
        case 0x5420c0u: goto label_5420c0;
        case 0x5420d0u: goto label_5420d0;
        case 0x5420e0u: goto label_5420e0;
        case 0x5420f0u: goto label_5420f0;
        case 0x542100u: goto label_542100;
        case 0x542118u: goto label_542118;
        case 0x5421e8u: goto label_5421e8;
        case 0x542210u: goto label_542210;
        case 0x542230u: goto label_542230;
        case 0x542250u: goto label_542250;
        case 0x542270u: goto label_542270;
        case 0x542290u: goto label_542290;
        case 0x5422b0u: goto label_5422b0;
        case 0x5422d0u: goto label_5422d0;
        case 0x5422f0u: goto label_5422f0;
        default: break;
    }

    ctx->pc = 0x5420a0u;

    // 0x5420a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5420a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5420a4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5420a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5420a8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5420a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5420ac: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5420acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5420b0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5420b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5420b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5420b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5420b8: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x5420B8u;
    SET_GPR_U32(ctx, 31, 0x5420C0u);
    ctx->pc = 0x5420BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5420B8u;
    // 0x5420bc: 0x26510b14  addiu       $s1, $s2, 0xB14 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 2836));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x5420B8u, 0x5420C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5420C0u;
label_5420c0:
    // 0x5420c0: 0x5440004a  bnel        $v0, $zero, . + 4 + (0x4A << 2)
    ctx->pc = 0x5420C0u;
    {
        const bool branch_taken_0x5420c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5420c0) {
            ctx->pc = 0x5420C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5420C0u;
            // 0x5420c4: 0xa2200024  sb          $zero, 0x24($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 36), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5421ECu;
            goto label_5421ec;
        }
    }
    ctx->pc = 0x5420C8u;
    // 0x5420c8: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x5420C8u;
    SET_GPR_U32(ctx, 31, 0x5420D0u);
    ctx->pc = 0x5420CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5420C8u;
    // 0x5420cc: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x5420C8u, 0x5420D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5420D0u;
label_5420d0:
    // 0x5420d0: 0x54400047  bnel        $v0, $zero, . + 4 + (0x47 << 2)
    ctx->pc = 0x5420D0u;
    {
        const bool branch_taken_0x5420d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5420d0) {
            ctx->pc = 0x5420D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5420D0u;
            // 0x5420d4: 0x92220024  lbu         $v0, 0x24($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5421F0u;
            goto label_5421f0;
        }
    }
    ctx->pc = 0x5420D8u;
    // 0x5420d8: 0xc1994c8  jal         func_665320
    ctx->pc = 0x5420D8u;
    SET_GPR_U32(ctx, 31, 0x5420E0u);
    ctx->pc = 0x5420DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5420D8u;
    // 0x5420dc: 0x9624000a  lhu         $a0, 0xA($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x665320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x665320u, 0x5420D8u, 0x5420E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5420E0u;
label_5420e0:
    // 0x5420e0: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x5420E0u;
    {
        const bool branch_taken_0x5420e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5420e0) {
            ctx->pc = 0x5420E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5420E0u;
            // 0x5420e4: 0x9624000a  lhu         $a0, 0xA($s1) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x54210Cu;
            goto label_54210c;
        }
    }
    ctx->pc = 0x5420E8u;
    // 0x5420e8: 0xc1992a6  jal         func_664A98
    ctx->pc = 0x5420E8u;
    SET_GPR_U32(ctx, 31, 0x5420F0u);
    ctx->pc = 0x5420ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5420E8u;
    // 0x5420ec: 0x9624000a  lhu         $a0, 0xA($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664A98u, 0x5420E8u, 0x5420F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5420F0u;
label_5420f0:
    // 0x5420f0: 0x5040003f  beql        $v0, $zero, . + 4 + (0x3F << 2)
    ctx->pc = 0x5420F0u;
    {
        const bool branch_taken_0x5420f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5420f0) {
            ctx->pc = 0x5420F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5420F0u;
            // 0x5420f4: 0x92220024  lbu         $v0, 0x24($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5421F0u;
            goto label_5421f0;
        }
    }
    ctx->pc = 0x5420F8u;
    // 0x5420f8: 0xc199506  jal         func_665418
    ctx->pc = 0x5420F8u;
    SET_GPR_U32(ctx, 31, 0x542100u);
    ctx->pc = 0x5420FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5420F8u;
    // 0x5420fc: 0x9624000a  lhu         $a0, 0xA($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x665418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x665418u, 0x5420F8u, 0x542100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x542100u;
label_542100:
    // 0x542100: 0x5040003b  beql        $v0, $zero, . + 4 + (0x3B << 2)
    ctx->pc = 0x542100u;
    {
        const bool branch_taken_0x542100 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x542100) {
            ctx->pc = 0x542104u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x542100u;
            // 0x542104: 0x92220024  lbu         $v0, 0x24($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5421F0u;
            goto label_5421f0;
        }
    }
    ctx->pc = 0x542108u;
    // 0x542108: 0x9624000a  lhu         $a0, 0xA($s1)
    ctx->pc = 0x542108u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
label_54210c:
    // 0x54210c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x54210cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x542110: 0xc19939a  jal         func_664E68
    ctx->pc = 0x542110u;
    SET_GPR_U32(ctx, 31, 0x542118u);
    ctx->pc = 0x542114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x542110u;
    // 0x542114: 0x37a60001  ori         $a2, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x664E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664E68u, 0x542110u, 0x542118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x542118u;
label_542118:
    // 0x542118: 0x54400034  bnel        $v0, $zero, . + 4 + (0x34 << 2)
    ctx->pc = 0x542118u;
    {
        const bool branch_taken_0x542118 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x542118) {
            ctx->pc = 0x54211Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x542118u;
            // 0x54211c: 0xa2200024  sb          $zero, 0x24($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 36), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5421ECu;
            goto label_5421ec;
        }
    }
    ctx->pc = 0x542120u;
    // 0x542120: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x542120u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x542124: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x542124u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x542128: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x542128u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x54212c: 0x92300024  lbu         $s0, 0x24($s1)
    ctx->pc = 0x54212cu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x542130: 0x2c8200dd  sltiu       $v0, $a0, 0xDD
    ctx->pc = 0x542130u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)221) ? 1 : 0);
    // 0x542134: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x542134u;
    {
        const bool branch_taken_0x542134 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x542138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x542134u;
        // 0x542138: 0x30650001  andi        $a1, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x542134) {
            ctx->pc = 0x5421C8u;
            goto label_5421c8;
        }
    }
    ctx->pc = 0x54213Cu;
    // 0x54213c: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x54213cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x542140: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x542140u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x542144: 0x244236b0  addiu       $v0, $v0, 0x36B0
    ctx->pc = 0x542144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14000));
    // 0x542148: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x542148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x54214c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x54214cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x542150: 0x800008  jr          $a0
    ctx->pc = 0x542150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x542158u: goto label_542158;
            case 0x542168u: goto label_542168;
            case 0x542178u: goto label_542178;
            case 0x542188u: goto label_542188;
            case 0x5421C8u: goto label_5421c8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x542150u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x542158u;
label_542158:
    // 0x542158: 0x50a0001b  beql        $a1, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x542158u;
    {
        const bool branch_taken_0x542158 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x542158) {
            ctx->pc = 0x54215Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x542158u;
            // 0x54215c: 0x36100001  ori         $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5421C8u;
            goto label_5421c8;
        }
    }
    ctx->pc = 0x542160u;
    // 0x542160: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x542160u;
    {
        const bool branch_taken_0x542160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x542164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x542160u;
        // 0x542164: 0x36100002  ori         $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x542160) {
            ctx->pc = 0x5421C8u;
            goto label_5421c8;
        }
    }
    ctx->pc = 0x542168u;
label_542168:
    // 0x542168: 0x50a00017  beql        $a1, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x542168u;
    {
        const bool branch_taken_0x542168 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x542168) {
            ctx->pc = 0x54216Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x542168u;
            // 0x54216c: 0x36100004  ori         $s0, $s0, 0x4 (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)4);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5421C8u;
            goto label_5421c8;
        }
    }
    ctx->pc = 0x542170u;
    // 0x542170: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x542170u;
    {
        const bool branch_taken_0x542170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x542174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x542170u;
        // 0x542174: 0x36100008  ori         $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x542170) {
            ctx->pc = 0x5421C8u;
            goto label_5421c8;
        }
    }
    ctx->pc = 0x542178u;
label_542178:
    // 0x542178: 0x50a00013  beql        $a1, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x542178u;
    {
        const bool branch_taken_0x542178 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x542178) {
            ctx->pc = 0x54217Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x542178u;
            // 0x54217c: 0x36100010  ori         $s0, $s0, 0x10 (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5421C8u;
            goto label_5421c8;
        }
    }
    ctx->pc = 0x542180u;
    // 0x542180: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x542180u;
    {
        const bool branch_taken_0x542180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x542184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x542180u;
        // 0x542184: 0x36100020  ori         $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x542180) {
            ctx->pc = 0x5421C8u;
            goto label_5421c8;
        }
    }
    ctx->pc = 0x542188u;
label_542188:
    // 0x542188: 0x8f828e30  lw          $v0, -0x71D0($gp)
    ctx->pc = 0x542188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938160)));
    // 0x54218c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x54218Cu;
    {
        const bool branch_taken_0x54218c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x54218c) {
            ctx->pc = 0x5421A4u;
            goto label_5421a4;
        }
    }
    ctx->pc = 0x542194u;
    // 0x542194: 0x50a00006  beql        $a1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x542194u;
    {
        const bool branch_taken_0x542194 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x542194) {
            ctx->pc = 0x542198u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x542194u;
            // 0x542198: 0x92220031  lbu         $v0, 0x31($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 49)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5421B0u;
            goto label_5421b0;
        }
    }
    ctx->pc = 0x54219Cu;
    // 0x54219c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x54219Cu;
    {
        const bool branch_taken_0x54219c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5421A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54219Cu;
        // 0x5421a0: 0x92220034  lbu         $v0, 0x34($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54219c) {
            ctx->pc = 0x5421B0u;
            goto label_5421b0;
        }
    }
    ctx->pc = 0x5421A4u;
label_5421a4:
    // 0x5421a4: 0x50a00002  beql        $a1, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x5421A4u;
    {
        const bool branch_taken_0x5421a4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x5421a4) {
            ctx->pc = 0x5421A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5421A4u;
            // 0x5421a8: 0x9222002a  lbu         $v0, 0x2A($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 42)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5421B0u;
            goto label_5421b0;
        }
    }
    ctx->pc = 0x5421ACu;
    // 0x5421ac: 0x9222002d  lbu         $v0, 0x2D($s1)
    ctx->pc = 0x5421acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 45)));
label_5421b0:
    // 0x5421b0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5421b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5421b4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5421B4u;
    {
        const bool branch_taken_0x5421b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5421b4) {
            ctx->pc = 0x5421B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5421B4u;
            // 0x5421b8: 0x92220024  lbu         $v0, 0x24($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5421CCu;
            goto label_5421cc;
        }
    }
    ctx->pc = 0x5421BCu;
    // 0x5421bc: 0x50a00002  beql        $a1, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x5421BCu;
    {
        const bool branch_taken_0x5421bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x5421bc) {
            ctx->pc = 0x5421C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5421BCu;
            // 0x5421c0: 0x36100040  ori         $s0, $s0, 0x40 (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)64);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5421C8u;
            goto label_5421c8;
        }
    }
    ctx->pc = 0x5421C4u;
    // 0x5421c4: 0x36100080  ori         $s0, $s0, 0x80
    ctx->pc = 0x5421c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)128);
label_5421c8:
    // 0x5421c8: 0x92220024  lbu         $v0, 0x24($s1)
    ctx->pc = 0x5421c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
label_5421cc:
    // 0x5421cc: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5421CCu;
    {
        const bool branch_taken_0x5421cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5421D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5421CCu;
        // 0x5421d0: 0x3c05008b  lui         $a1, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5421cc) {
            ctx->pc = 0x5421ECu;
            goto label_5421ec;
        }
    }
    ctx->pc = 0x5421D4u;
    // 0x5421d4: 0x9627000a  lhu         $a3, 0xA($s1)
    ctx->pc = 0x5421d4u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x5421d8: 0x24a53670  addiu       $a1, $a1, 0x3670
    ctx->pc = 0x5421d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13936));
    // 0x5421dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5421dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5421e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5421E0u;
    SET_GPR_U32(ctx, 31, 0x5421E8u);
    ctx->pc = 0x5421E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5421E0u;
    // 0x5421e4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5421E0u, 0x5421E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5421E8u;
label_5421e8:
    // 0x5421e8: 0xa2300024  sb          $s0, 0x24($s1)
    ctx->pc = 0x5421e8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 36), (uint8_t)GPR_U32(ctx, 16));
label_5421ec:
    // 0x5421ec: 0x92220024  lbu         $v0, 0x24($s1)
    ctx->pc = 0x5421ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
label_5421f0:
    // 0x5421f0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5421f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5421f4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5421F4u;
    {
        const bool branch_taken_0x5421f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5421F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5421F4u;
        // 0x5421f8: 0x8e500004  lw          $s0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5421f4) {
            ctx->pc = 0x542210u;
            goto label_542210;
        }
    }
    ctx->pc = 0x5421FCu;
    // 0x5421fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5421fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x542200: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x542200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x542204: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x542204u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x542208: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x542208u;
    SET_GPR_U32(ctx, 31, 0x542210u);
    ctx->pc = 0x54220Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x542208u;
    // 0x54220c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x542208u, 0x542210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x542210u;
label_542210:
    // 0x542210: 0x92220024  lbu         $v0, 0x24($s1)
    ctx->pc = 0x542210u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x542214: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x542214u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x542218: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x542218u;
    {
        const bool branch_taken_0x542218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54221Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x542218u;
        // 0x54221c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x542218) {
            ctx->pc = 0x542230u;
            goto label_542230;
        }
    }
    ctx->pc = 0x542220u;
    // 0x542220: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x542220u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x542224: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x542224u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x542228: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x542228u;
    SET_GPR_U32(ctx, 31, 0x542230u);
    ctx->pc = 0x54222Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x542228u;
    // 0x54222c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x542228u, 0x542230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x542230u;
label_542230:
    // 0x542230: 0x92220024  lbu         $v0, 0x24($s1)
    ctx->pc = 0x542230u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x542234: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x542234u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x542238: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x542238u;
    {
        const bool branch_taken_0x542238 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54223Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x542238u;
        // 0x54223c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x542238) {
            ctx->pc = 0x542250u;
            goto label_542250;
        }
    }
    ctx->pc = 0x542240u;
    // 0x542240: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x542240u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x542244: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x542244u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x542248: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x542248u;
    SET_GPR_U32(ctx, 31, 0x542250u);
    ctx->pc = 0x54224Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x542248u;
    // 0x54224c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x542248u, 0x542250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x542250u;
label_542250:
    // 0x542250: 0x92220024  lbu         $v0, 0x24($s1)
    ctx->pc = 0x542250u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x542254: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x542254u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x542258: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x542258u;
    {
        const bool branch_taken_0x542258 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54225Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x542258u;
        // 0x54225c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x542258) {
            ctx->pc = 0x542270u;
            goto label_542270;
        }
    }
    ctx->pc = 0x542260u;
    // 0x542260: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x542260u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x542264: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x542264u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x542268: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x542268u;
    SET_GPR_U32(ctx, 31, 0x542270u);
    ctx->pc = 0x54226Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x542268u;
    // 0x54226c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x542268u, 0x542270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x542270u;
label_542270:
    // 0x542270: 0x92220024  lbu         $v0, 0x24($s1)
    ctx->pc = 0x542270u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x542274: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x542274u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x542278: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x542278u;
    {
        const bool branch_taken_0x542278 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54227Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x542278u;
        // 0x54227c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x542278) {
            ctx->pc = 0x542290u;
            goto label_542290;
        }
    }
    ctx->pc = 0x542280u;
    // 0x542280: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x542280u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x542284: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x542284u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x542288: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x542288u;
    SET_GPR_U32(ctx, 31, 0x542290u);
    ctx->pc = 0x54228Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x542288u;
    // 0x54228c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x542288u, 0x542290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x542290u;
label_542290:
    // 0x542290: 0x92220024  lbu         $v0, 0x24($s1)
    ctx->pc = 0x542290u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x542294: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x542294u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x542298: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x542298u;
    {
        const bool branch_taken_0x542298 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54229Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x542298u;
        // 0x54229c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x542298) {
            ctx->pc = 0x5422B0u;
            goto label_5422b0;
        }
    }
    ctx->pc = 0x5422A0u;
    // 0x5422a0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x5422a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5422a4: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x5422a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5422a8: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x5422A8u;
    SET_GPR_U32(ctx, 31, 0x5422B0u);
    ctx->pc = 0x5422ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5422A8u;
    // 0x5422ac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x5422A8u, 0x5422B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5422B0u;
label_5422b0:
    // 0x5422b0: 0x92220024  lbu         $v0, 0x24($s1)
    ctx->pc = 0x5422b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x5422b4: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x5422b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x5422b8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5422B8u;
    {
        const bool branch_taken_0x5422b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5422BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5422B8u;
        // 0x5422bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5422b8) {
            ctx->pc = 0x5422D0u;
            goto label_5422d0;
        }
    }
    ctx->pc = 0x5422C0u;
    // 0x5422c0: 0x92270027  lbu         $a3, 0x27($s1)
    ctx->pc = 0x5422c0u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 39)));
    // 0x5422c4: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x5422c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5422c8: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x5422C8u;
    SET_GPR_U32(ctx, 31, 0x5422D0u);
    ctx->pc = 0x5422CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5422C8u;
    // 0x5422cc: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x5422C8u, 0x5422D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5422D0u;
label_5422d0:
    // 0x5422d0: 0x92220024  lbu         $v0, 0x24($s1)
    ctx->pc = 0x5422d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x5422d4: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x5422d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x5422d8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5422D8u;
    {
        const bool branch_taken_0x5422d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5422DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5422D8u;
        // 0x5422dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5422d8) {
            ctx->pc = 0x5422F0u;
            goto label_5422f0;
        }
    }
    ctx->pc = 0x5422E0u;
    // 0x5422e0: 0x92270027  lbu         $a3, 0x27($s1)
    ctx->pc = 0x5422e0u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 39)));
    // 0x5422e4: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x5422e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5422e8: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x5422E8u;
    SET_GPR_U32(ctx, 31, 0x5422F0u);
    ctx->pc = 0x5422ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5422E8u;
    // 0x5422ec: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x5422E8u, 0x5422F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5422F0u;
label_5422f0:
    // 0x5422f0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5422f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5422f4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5422f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5422f8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5422f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5422fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5422fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x542300: 0x3e00008  jr          $ra
    ctx->pc = 0x542300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x542304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x542300u;
        // 0x542304: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x542300u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x542308u;
}
