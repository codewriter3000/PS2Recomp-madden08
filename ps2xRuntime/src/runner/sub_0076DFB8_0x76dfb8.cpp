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

// Function: sub_0076DFB8
// Address: 0x76dfb8 - 0x76e140
void sub_0076DFB8_0x76dfb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0076DFB8_0x76dfb8");
#endif

    switch (ctx->pc) {
        case 0x76e008u: goto label_76e008;
        case 0x76e03cu: goto label_76e03c;
        case 0x76e054u: goto label_76e054;
        case 0x76e074u: goto label_76e074;
        case 0x76e0acu: goto label_76e0ac;
        case 0x76e0d8u: goto label_76e0d8;
        case 0x76e110u: goto label_76e110;
        default: break;
    }

    ctx->pc = 0x76dfb8u;

    // 0x76dfb8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x76dfb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x76dfbc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x76dfbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x76dfc0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x76dfc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x76dfc4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x76dfc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76dfc8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x76dfc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x76dfcc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x76dfccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76dfd0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x76dfd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x76dfd4: 0x2614000c  addiu       $s4, $s0, 0xC
    ctx->pc = 0x76dfd4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x76dfd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x76dfd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x76dfdc: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x76dfdcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76dfe0: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x76dfe0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x76dfe4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x76dfe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x76dfe8: 0x8e110000  lw          $s1, 0x0($s0)
    ctx->pc = 0x76dfe8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x76dfec: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x76dfecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x76dff0: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x76dff0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x76dff4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x76dff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76dff8: 0x92080031  lbu         $t0, 0x31($s0)
    ctx->pc = 0x76dff8u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 49)));
    // 0x76dffc: 0x92090030  lbu         $t1, 0x30($s0)
    ctx->pc = 0x76dffcu;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x76e000: 0xc1db6cc  jal         func_76DB30
    ctx->pc = 0x76E000u;
    SET_GPR_U32(ctx, 31, 0x76E008u);
    ctx->pc = 0x76E004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76E000u;
    // 0x76e004: 0x8e330da0  lw          $s3, 0xDA0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3488)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76DB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76DB30u, 0x76E000u, 0x76E008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76E008u;
label_76e008:
    // 0x76e008: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x76e008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x76e00c: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x76e00cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x76e010: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x76E010u;
    {
        const bool branch_taken_0x76e010 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76E014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76E010u;
        // 0x76e014: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76e010) {
            ctx->pc = 0x76E02Cu;
            goto label_76e02c;
        }
    }
    ctx->pc = 0x76E018u;
    // 0x76e018: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x76e018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x76e01c: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x76e01cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x76e020: 0x5440003e  bnel        $v0, $zero, . + 4 + (0x3E << 2)
    ctx->pc = 0x76E020u;
    {
        const bool branch_taken_0x76e020 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x76e020) {
            ctx->pc = 0x76E024u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76E020u;
            // 0x76e024: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76E11Cu;
            goto label_76e11c;
        }
    }
    ctx->pc = 0x76E028u;
    // 0x76e028: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x76e028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_76e02c:
    // 0x76e02c: 0x262501c8  addiu       $a1, $s1, 0x1C8
    ctx->pc = 0x76e02cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 456));
    // 0x76e030: 0x262601e4  addiu       $a2, $s1, 0x1E4
    ctx->pc = 0x76e030u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 484));
    // 0x76e034: 0xc20557a  jal         func_8155E8
    ctx->pc = 0x76E034u;
    SET_GPR_U32(ctx, 31, 0x76E03Cu);
    ctx->pc = 0x76E038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76E034u;
    // 0x76e038: 0x2407000c  addiu       $a3, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8155E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8155E8u, 0x76E034u, 0x76E03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76E03Cu;
label_76e03c:
    // 0x76e03c: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x76E03Cu;
    {
        const bool branch_taken_0x76e03c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x76E040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76E03Cu;
        // 0x76e040: 0x26660014  addiu       $a2, $s3, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76e03c) {
            ctx->pc = 0x76E054u;
            goto label_76e054;
        }
    }
    ctx->pc = 0x76E044u;
    // 0x76e044: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x76e044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e048: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x76e048u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e04c: 0xc20557a  jal         func_8155E8
    ctx->pc = 0x76E04Cu;
    SET_GPR_U32(ctx, 31, 0x76E054u);
    ctx->pc = 0x76E050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76E04Cu;
    // 0x76e050: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8155E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8155E8u, 0x76E04Cu, 0x76E054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76E054u;
label_76e054:
    // 0x76e054: 0x8e070008  lw          $a3, 0x8($s0)
    ctx->pc = 0x76e054u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x76e058: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x76e058u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e05c: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x76e05cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x76e060: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x76e060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e064: 0x92090031  lbu         $t1, 0x31($s0)
    ctx->pc = 0x76e064u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 49)));
    // 0x76e068: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x76e068u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e06c: 0xc1db342  jal         func_76CD08
    ctx->pc = 0x76E06Cu;
    SET_GPR_U32(ctx, 31, 0x76E074u);
    ctx->pc = 0x76E070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76E06Cu;
    // 0x76e070: 0x920a0030  lbu         $t2, 0x30($s0) (Delay Slot)
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76CD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76CD08u, 0x76E06Cu, 0x76E074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76E074u;
label_76e074:
    // 0x76e074: 0x8e070028  lw          $a3, 0x28($s0)
    ctx->pc = 0x76e074u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x76e078: 0x30e20020  andi        $v0, $a3, 0x20
    ctx->pc = 0x76e078u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)32);
    // 0x76e07c: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x76E07Cu;
    {
        const bool branch_taken_0x76e07c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x76e07c) {
            ctx->pc = 0x76E080u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76E07Cu;
            // 0x76e080: 0x8e07002c  lw          $a3, 0x2C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76E0E4u;
            goto label_76e0e4;
        }
    }
    ctx->pc = 0x76E084u;
    // 0x76e084: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x76e084u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x76e088: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x76e088u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x76e08c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x76e08cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e090: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x76e090u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x76e094: 0x8c84f3b0  lw          $a0, -0xC50($a0)
    ctx->pc = 0x76e094u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90F3B0u));
    // 0x76e098: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x76e098u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e09c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x76e09cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x76e0a0: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x76e0a0u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x76e0a4: 0xc1db506  jal         func_76D418
    ctx->pc = 0x76E0A4u;
    SET_GPR_U32(ctx, 31, 0x76E0ACu);
    ctx->pc = 0x76E0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76E0A4u;
    // 0x76e0a8: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x76D418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76D418u, 0x76E0A4u, 0x76E0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76E0ACu;
label_76e0ac:
    // 0x76e0ac: 0x8e070028  lw          $a3, 0x28($s0)
    ctx->pc = 0x76e0acu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x76e0b0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x76e0b0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x76e0b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x76e0b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e0b8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x76e0b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x76e0bc: 0xac22f3b0  sw          $v0, -0xC50($at)
    ctx->pc = 0x76e0bcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x90F3B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x90F3B0u, _value); } while (0);
    // 0x76e0c0: 0x34e70004  ori         $a3, $a3, 0x4
    ctx->pc = 0x76e0c0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)4);
    // 0x76e0c4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x76e0c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e0c8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x76e0c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e0cc: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x76e0ccu;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x76e0d0: 0xc1db506  jal         func_76D418
    ctx->pc = 0x76E0D0u;
    SET_GPR_U32(ctx, 31, 0x76E0D8u);
    ctx->pc = 0x76E0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76E0D0u;
    // 0x76e0d4: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x76D418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76D418u, 0x76E0D0u, 0x76E0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76E0D8u;
label_76e0d8:
    // 0x76e0d8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x76e0d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x76e0dc: 0xac22f3b0  sw          $v0, -0xC50($at)
    ctx->pc = 0x76e0dcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x90F3B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x90F3B0u, _value); } while (0);
    // 0x76e0e0: 0x8e07002c  lw          $a3, 0x2C($s0)
    ctx->pc = 0x76e0e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_76e0e4:
    // 0x76e0e4: 0x30e20020  andi        $v0, $a3, 0x20
    ctx->pc = 0x76e0e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)32);
    // 0x76e0e8: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x76E0E8u;
    {
        const bool branch_taken_0x76e0e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76E0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76E0E8u;
        // 0x76e0ec: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76e0e8) {
            ctx->pc = 0x76E11Cu;
            goto label_76e11c;
        }
    }
    ctx->pc = 0x76E0F0u;
    // 0x76e0f0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x76e0f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x76e0f4: 0x8c84f3b0  lw          $a0, -0xC50($a0)
    ctx->pc = 0x76e0f4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90F3B0u));
    // 0x76e0f8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x76e0f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e0fc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x76e0fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x76e100: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x76e100u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x76e104: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x76e104u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e108: 0xc1db476  jal         func_76D1D8
    ctx->pc = 0x76E108u;
    SET_GPR_U32(ctx, 31, 0x76E110u);
    ctx->pc = 0x76E10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76E108u;
    // 0x76e10c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76D1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76D1D8u, 0x76E108u, 0x76E110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76E110u;
label_76e110:
    // 0x76e110: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x76e110u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x76e114: 0xac22f3b0  sw          $v0, -0xC50($at)
    ctx->pc = 0x76e114u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x90F3B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x90F3B0u, _value); } while (0);
    // 0x76e118: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x76e118u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_76e11c:
    // 0x76e11c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x76e11cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x76e120: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x76e120u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x76e124: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x76e124u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x76e128: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x76e128u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76e12c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x76e12cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76e130: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x76e130u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x76e134: 0x3e00008  jr          $ra
    ctx->pc = 0x76E134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76E138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76E134u;
        // 0x76e138: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76E134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76E13Cu;
    // 0x76e13c: 0x0  nop
    ctx->pc = 0x76e13cu;
    // NOP
}
