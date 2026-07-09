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

// Function: sub_006D4098
// Address: 0x6d4098 - 0x6d42a8
void sub_006D4098_0x6d4098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D4098_0x6d4098");
#endif

    switch (ctx->pc) {
        case 0x6d40e4u: goto label_6d40e4;
        case 0x6d4104u: goto label_6d4104;
        case 0x6d4118u: goto label_6d4118;
        case 0x6d4150u: goto label_6d4150;
        case 0x6d4180u: goto label_6d4180;
        case 0x6d4190u: goto label_6d4190;
        case 0x6d4200u: goto label_6d4200;
        case 0x6d4210u: goto label_6d4210;
        case 0x6d4248u: goto label_6d4248;
        case 0x6d4250u: goto label_6d4250;
        case 0x6d425cu: goto label_6d425c;
        case 0x6d4264u: goto label_6d4264;
        case 0x6d4270u: goto label_6d4270;
        case 0x6d4278u: goto label_6d4278;
        default: break;
    }

    ctx->pc = 0x6d4098u;

    // 0x6d4098: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x6d4098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x6d409c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6d409cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6d40a0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x6d40a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x6d40a4: 0x24040604  addiu       $a0, $zero, 0x604
    ctx->pc = 0x6d40a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1540));
    // 0x6d40a8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x6d40a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x6d40ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6d40acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d40b0: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x6d40b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x6d40b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6d40b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d40b8: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x6d40b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x6d40bc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6d40bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d40c0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x6d40c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x6d40c4: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x6d40c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x6d40c8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x6d40c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x6d40cc: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x6d40ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x6d40d0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6d40d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6d40d4: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x6d40d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x6d40d8: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x6d40d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x6d40dc: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x6D40DCu;
    SET_GPR_U32(ctx, 31, 0x6D40E4u);
    ctx->pc = 0x6D40E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D40DCu;
    // 0x6d40e0: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x6D40DCu, 0x6D40E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D40E4u;
label_6d40e4:
    // 0x6d40e4: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x6d40e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x6d40e8: 0xaf82c110  sw          $v0, -0x3EF0($gp)
    ctx->pc = 0x6d40e8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294951184), GPR_U32(ctx, 2));
    // 0x6d40ec: 0x247049f8  addiu       $s0, $v1, 0x49F8
    ctx->pc = 0x6d40ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 18936));
    // 0x6d40f0: 0x9202005e  lbu         $v0, 0x5E($s0)
    ctx->pc = 0x6d40f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x934A56u));
    // 0x6d40f4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6D40F4u;
    {
        const bool branch_taken_0x6d40f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D40F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D40F4u;
        // 0x6d40f8: 0x60b82d  daddu       $s7, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d40f4) {
            ctx->pc = 0x6D4104u;
            goto label_6d4104;
        }
    }
    ctx->pc = 0x6D40FCu;
    // 0x6d40fc: 0xc1b758e  jal         func_6DD638
    ctx->pc = 0x6D40FCu;
    SET_GPR_U32(ctx, 31, 0x6D4104u);
    ctx->pc = 0x6DD638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DD638u, 0x6D40FCu, 0x6D4104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D4104u;
label_6d4104:
    // 0x6d4104: 0x8e020038  lw          $v0, 0x38($s0)
    ctx->pc = 0x6d4104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x6d4108: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6D4108u;
    {
        const bool branch_taken_0x6d4108 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D410Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D4108u;
        // 0x6d410c: 0x26120038  addiu       $s2, $s0, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d4108) {
            ctx->pc = 0x6D4118u;
            goto label_6d4118;
        }
    }
    ctx->pc = 0x6D4110u;
    // 0x6d4110: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6D4110u;
    SET_GPR_U32(ctx, 31, 0x6D4118u);
    ctx->pc = 0x6D4114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D4110u;
    // 0x6d4114: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6D4110u, 0x6D4118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D4118u;
label_6d4118:
    // 0x6d4118: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6d4118u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6d411c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6d411cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6d4120: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6d4120u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6d4124: 0x24a5a2a0  addiu       $a1, $a1, -0x5D60
    ctx->pc = 0x6d4124u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943392));
    // 0x6d4128: 0xae020040  sw          $v0, 0x40($s0)
    ctx->pc = 0x6d4128u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
    // 0x6d412c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6d412cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d4130: 0xae000038  sw          $zero, 0x38($s0)
    ctx->pc = 0x6d4130u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
    // 0x6d4134: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6d4134u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d4138: 0xa600003c  sh          $zero, 0x3C($s0)
    ctx->pc = 0x6d4138u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 60), (uint16_t)GPR_U32(ctx, 0));
    // 0x6d413c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x6d413cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6d4140: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x6d4140u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
    // 0x6d4144: 0x24080012  addiu       $t0, $zero, 0x12
    ctx->pc = 0x6d4144u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x6d4148: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D4148u;
    SET_GPR_U32(ctx, 31, 0x6D4150u);
    ctx->pc = 0x6D414Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D4148u;
    // 0x6d414c: 0x24090013  addiu       $t1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D4148u, 0x6D4150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D4150u;
label_6d4150:
    // 0x6d4150: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x6d4150u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d4154: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6d4154u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d4158: 0x223102b  sltu        $v0, $s1, $v1
    ctx->pc = 0x6d4158u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x6d415c: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x6D415Cu;
    {
        const bool branch_taken_0x6d415c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D4160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D415Cu;
        // 0x6d4160: 0xae030058  sw          $v1, 0x58($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d415c) {
            ctx->pc = 0x6D41CCu;
            goto label_6d41cc;
        }
    }
    ctx->pc = 0x6D4164u;
    // 0x6d4164: 0x14a0001a  bnez        $a1, . + 4 + (0x1A << 2)
    ctx->pc = 0x6D4164u;
    {
        const bool branch_taken_0x6d4164 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D4168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D4164u;
        // 0x6d4168: 0x26e449f8  addiu       $a0, $s7, 0x49F8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 18936));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d4164) {
            ctx->pc = 0x6D41D0u;
            goto label_6d41d0;
        }
    }
    ctx->pc = 0x6D416Cu;
    // 0x6d416c: 0x240982d  daddu       $s3, $s2, $zero
    ctx->pc = 0x6d416cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d4170: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x6d4170u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d4174: 0x3c10008f  lui         $s0, 0x8F
    ctx->pc = 0x6d4174u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
    // 0x6d4178: 0x2605a330  addiu       $a1, $s0, -0x5CD0
    ctx->pc = 0x6d4178u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294943536));
    // 0x6d417c: 0x0  nop
    ctx->pc = 0x6d417cu;
    // NOP
label_6d4180:
    // 0x6d4180: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d4180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d4184: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6d4184u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d4188: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D4188u;
    SET_GPR_U32(ctx, 31, 0x6D4190u);
    ctx->pc = 0x6D418Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D4188u;
    // 0x6d418c: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D4188u, 0x6D4190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D4190u;
label_6d4190:
    // 0x6d4190: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6d4190u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d4194: 0x54a00008  bnel        $a1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x6D4194u;
    {
        const bool branch_taken_0x6d4194 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x6d4194) {
            ctx->pc = 0x6D4198u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D4194u;
            // 0x6d4198: 0x8e420058  lw          $v0, 0x58($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D41B8u;
            goto label_6d41b8;
        }
    }
    ctx->pc = 0x6D419Cu;
    // 0x6d419c: 0x8f82c110  lw          $v0, -0x3EF0($gp)
    ctx->pc = 0x6d419cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294951184)));
    // 0x6d41a0: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x6d41a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x6d41a4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x6d41a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d41a8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x6d41a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x6d41ac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6d41acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6d41b0: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x6d41b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x6d41b4: 0x8e420058  lw          $v0, 0x58($s2)
    ctx->pc = 0x6d41b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 88)));
label_6d41b8:
    // 0x6d41b8: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x6d41b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6d41bc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6D41BCu;
    {
        const bool branch_taken_0x6d41bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D41C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D41BCu;
        // 0x6d41c0: 0x26e449f8  addiu       $a0, $s7, 0x49F8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 18936));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d41bc) {
            ctx->pc = 0x6D41D0u;
            goto label_6d41d0;
        }
    }
    ctx->pc = 0x6D41C4u;
    // 0x6d41c4: 0x10a0ffee  beqz        $a1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x6D41C4u;
    {
        const bool branch_taken_0x6d41c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D41C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D41C4u;
        // 0x6d41c8: 0x2605a330  addiu       $a1, $s0, -0x5CD0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294943536));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d41c4) {
            ctx->pc = 0x6D4180u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6d4180;
        }
    }
    ctx->pc = 0x6D41CCu;
label_6d41cc:
    // 0x6d41cc: 0x26e449f8  addiu       $a0, $s7, 0x49F8
    ctx->pc = 0x6d41ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 18936));
label_6d41d0:
    // 0x6d41d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6d41d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6d41d4: 0x9082005e  lbu         $v0, 0x5E($a0)
    ctx->pc = 0x6d41d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 94)));
    // 0x6d41d8: 0x10430027  beq         $v0, $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x6D41D8u;
    {
        const bool branch_taken_0x6d41d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6D41DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D41D8u;
        // 0x6d41dc: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d41d8) {
            ctx->pc = 0x6D4278u;
            goto label_6d4278;
        }
    }
    ctx->pc = 0x6D41E0u;
    // 0x6d41e0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x6d41e0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d41e4: 0x2454ce18  addiu       $s4, $v0, -0x31E8
    ctx->pc = 0x6d41e4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954520));
    // 0x6d41e8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6d41e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d41ec: 0x27b30014  addiu       $s3, $sp, 0x14
    ctx->pc = 0x6d41ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x6d41f0: 0x27b20018  addiu       $s2, $sp, 0x18
    ctx->pc = 0x6d41f0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x6d41f4: 0x27b6001c  addiu       $s6, $sp, 0x1C
    ctx->pc = 0x6d41f4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x6d41f8: 0x118080  sll         $s0, $s1, 2
    ctx->pc = 0x6d41f8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x6d41fc: 0x0  nop
    ctx->pc = 0x6d41fcu;
    // NOP
label_6d4200:
    // 0x6d4200: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6d4200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d4204: 0x2141021  addu        $v0, $s0, $s4
    ctx->pc = 0x6d4204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x6d4208: 0xc1b5218  jal         func_6D4860
    ctx->pc = 0x6D4208u;
    SET_GPR_U32(ctx, 31, 0x6D4210u);
    ctx->pc = 0x6D420Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D4208u;
    // 0x6d420c: 0xc44c0000  lwc1        $f12, 0x0($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D4860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D4860u, 0x6D4208u, 0x6D4210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D4210u;
label_6d4210:
    // 0x6d4210: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x6d4210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x6d4214: 0x2158021  addu        $s0, $s0, $s5
    ctx->pc = 0x6d4214u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
    // 0x6d4218: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x6d4218u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x6d421c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x6d421cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x6d4220: 0x2e22000e  sltiu       $v0, $s1, 0xE
    ctx->pc = 0x6d4220u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x6d4224: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x6D4224u;
    {
        const bool branch_taken_0x6d4224 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D4228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D4224u;
        // 0x6d4228: 0x118080  sll         $s0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d4224) {
            ctx->pc = 0x6D4200u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6d4200;
        }
    }
    ctx->pc = 0x6D422Cu;
    // 0x6d422c: 0x26f049f8  addiu       $s0, $s7, 0x49F8
    ctx->pc = 0x6d422cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), 18936));
    // 0x6d4230: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6d4230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6d4234: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6d4234u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d4238: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6d4238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d423c: 0xa202005c  sb          $v0, 0x5C($s0)
    ctx->pc = 0x6d423cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 92), (uint8_t)GPR_U32(ctx, 2));
    // 0x6d4240: 0xc1b8b3a  jal         func_6E2CE8
    ctx->pc = 0x6D4240u;
    SET_GPR_U32(ctx, 31, 0x6D4248u);
    ctx->pc = 0x6D4244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D4240u;
    // 0x6d4244: 0xa202005d  sb          $v0, 0x5D($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 93), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2CE8u, 0x6D4240u, 0x6D4248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D4248u;
label_6d4248:
    // 0x6d4248: 0xc1b50c8  jal         func_6D4320
    ctx->pc = 0x6D4248u;
    SET_GPR_U32(ctx, 31, 0x6D4250u);
    ctx->pc = 0x6D424Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D4248u;
    // 0x6d424c: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D4320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D4320u, 0x6D4248u, 0x6D4250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D4250u;
label_6d4250:
    // 0x6d4250: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x6d4250u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x6d4254: 0xc1b50c8  jal         func_6D4320
    ctx->pc = 0x6D4254u;
    SET_GPR_U32(ctx, 31, 0x6D425Cu);
    ctx->pc = 0x6D4258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D4254u;
    // 0x6d4258: 0xaee249f8  sw          $v0, 0x49F8($s7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 23), 18936), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D4320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D4320u, 0x6D4254u, 0x6D425Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D425Cu;
label_6d425c:
    // 0x6d425c: 0xc1b55c2  jal         func_6D5708
    ctx->pc = 0x6D425Cu;
    SET_GPR_U32(ctx, 31, 0x6D4264u);
    ctx->pc = 0x6D4260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D425Cu;
    // 0x6d4260: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D5708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D5708u, 0x6D425Cu, 0x6D4264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D4264u;
label_6d4264:
    // 0x6d4264: 0x8e040048  lw          $a0, 0x48($s0)
    ctx->pc = 0x6d4264u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x6d4268: 0xc193dba  jal         func_64F6E8
    ctx->pc = 0x6D4268u;
    SET_GPR_U32(ctx, 31, 0x6D4270u);
    ctx->pc = 0x6D426Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D4268u;
    // 0x6d426c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64F6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64F6E8u, 0x6D4268u, 0x6D4270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D4270u;
label_6d4270:
    // 0x6d4270: 0xc19359a  jal         func_64D668
    ctx->pc = 0x6D4270u;
    SET_GPR_U32(ctx, 31, 0x6D4278u);
    ctx->pc = 0x6D4274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D4270u;
    // 0x6d4274: 0x8fa4001c  lw          $a0, 0x1C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D668u, 0x6D4270u, 0x6D4278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D4278u;
label_6d4278:
    // 0x6d4278: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x6d4278u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6d427c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x6d427cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6d4280: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x6d4280u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6d4284: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x6d4284u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6d4288: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x6d4288u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6d428c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x6d428cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6d4290: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x6d4290u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6d4294: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x6d4294u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d4298: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6d4298u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d429c: 0x3e00008  jr          $ra
    ctx->pc = 0x6D429Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D42A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D429Cu;
        // 0x6d42a0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D429Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D42A4u;
    // 0x6d42a4: 0x0  nop
    ctx->pc = 0x6d42a4u;
    // NOP
}
