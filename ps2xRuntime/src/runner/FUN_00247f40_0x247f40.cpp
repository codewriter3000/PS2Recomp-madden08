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

// Function: FUN_00247f40
// Address: 0x247f40 - 0x248398
void FUN_00247f40_0x247f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00247f40_0x247f40");
#endif

    switch (ctx->pc) {
        case 0x247f64u: goto label_247f64;
        case 0x247f6cu: goto label_247f6c;
        case 0x247f94u: goto label_247f94;
        case 0x247fb8u: goto label_247fb8;
        case 0x24803cu: goto label_24803c;
        case 0x24807cu: goto label_24807c;
        case 0x2480bcu: goto label_2480bc;
        case 0x2480d0u: goto label_2480d0;
        case 0x2480e4u: goto label_2480e4;
        case 0x2480ecu: goto label_2480ec;
        case 0x24811cu: goto label_24811c;
        case 0x248130u: goto label_248130;
        case 0x248160u: goto label_248160;
        case 0x24816cu: goto label_24816c;
        case 0x2481c0u: goto label_2481c0;
        case 0x2481d4u: goto label_2481d4;
        case 0x2481e4u: goto label_2481e4;
        case 0x2481ecu: goto label_2481ec;
        case 0x248204u: goto label_248204;
        case 0x248218u: goto label_248218;
        case 0x248228u: goto label_248228;
        case 0x248230u: goto label_248230;
        case 0x248258u: goto label_248258;
        case 0x248284u: goto label_248284;
        case 0x2482b0u: goto label_2482b0;
        case 0x2482e0u: goto label_2482e0;
        case 0x248334u: goto label_248334;
        case 0x24837cu: goto label_24837c;
        default: break;
    }

    ctx->pc = 0x247f40u;

    // 0x247f40: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x247f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x247f44: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x247f44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x247f48: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x247f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x247f4c: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x247f4cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x247f50: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x247f50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x247f54: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x247f54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x247f58: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x247f58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x247f5c: 0xc073120  jal         func_1CC480
    ctx->pc = 0x247F5Cu;
    SET_GPR_U32(ctx, 31, 0x247F64u);
    ctx->pc = 0x247F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247F5Cu;
    // 0x247f60: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC480u, 0x247F5Cu, 0x247F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247F64u;
label_247f64:
    // 0x247f64: 0xc091e7e  jal         func_2479F8
    ctx->pc = 0x247F64u;
    SET_GPR_U32(ctx, 31, 0x247F6Cu);
    ctx->pc = 0x247F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247F64u;
    // 0x247f68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2479F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2479F8u, 0x247F64u, 0x247F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247F6Cu;
label_247f6c:
    // 0x247f6c: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x247f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x247f70: 0x8f88e32c  lw          $t0, -0x1CD4($gp)
    ctx->pc = 0x247f70u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959916)));
    // 0x247f74: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x247f74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x247f78: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x247f78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x247f7c: 0x24a50140  addiu       $a1, $a1, 0x140
    ctx->pc = 0x247f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 320));
    // 0x247f80: 0x27a70028  addiu       $a3, $sp, 0x28
    ctx->pc = 0x247f80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x247f84: 0xaf83e324  sw          $v1, -0x1CDC($gp)
    ctx->pc = 0x247f84u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959908), GPR_U32(ctx, 3));
    // 0x247f88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x247f88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247f8c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x247F8Cu;
    SET_GPR_U32(ctx, 31, 0x247F94u);
    ctx->pc = 0x247F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247F8Cu;
    // 0x247f90: 0xaf82e330  sw          $v0, -0x1CD0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959920), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x247F8Cu, 0x247F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247F94u;
label_247f94:
    // 0x247f94: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x247f94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x247f98: 0x8f8ae32c  lw          $t2, -0x1CD4($gp)
    ctx->pc = 0x247f98u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959916)));
    // 0x247f9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x247f9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247fa0: 0x24a50188  addiu       $a1, $a1, 0x188
    ctx->pc = 0x247fa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 392));
    // 0x247fa4: 0x27a6002c  addiu       $a2, $sp, 0x2C
    ctx->pc = 0x247fa4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x247fa8: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x247fa8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x247fac: 0x27a80034  addiu       $t0, $sp, 0x34
    ctx->pc = 0x247facu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x247fb0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x247FB0u;
    SET_GPR_U32(ctx, 31, 0x247FB8u);
    ctx->pc = 0x247FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247FB0u;
    // 0x247fb4: 0x27a90038  addiu       $t1, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x247FB0u, 0x247FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247FB8u;
label_247fb8:
    // 0x247fb8: 0x8f84e330  lw          $a0, -0x1CD0($gp)
    ctx->pc = 0x247fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959920)));
    // 0x247fbc: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x247fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x247fc0: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x247FC0u;
    {
        const bool branch_taken_0x247fc0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x247FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247FC0u;
        // 0x247fc4: 0x8fa3002c  lw          $v1, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247fc0) {
            ctx->pc = 0x247FDCu;
            goto label_247fdc;
        }
    }
    ctx->pc = 0x247FC8u;
    // 0x247fc8: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x247fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x247fcc: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x247FCCu;
    {
        const bool branch_taken_0x247fcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x247fcc) {
            ctx->pc = 0x247FF0u;
            goto label_247ff0;
        }
    }
    ctx->pc = 0x247FD4u;
    // 0x247fd4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x247FD4u;
    {
        const bool branch_taken_0x247fd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x247FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247FD4u;
        // 0x247fd8: 0xaf80e328  sw          $zero, -0x1CD8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294959912), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247fd4) {
            ctx->pc = 0x248008u;
            goto label_248008;
        }
    }
    ctx->pc = 0x247FDCu;
label_247fdc:
    // 0x247fdc: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x247fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x247fe0: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x247FE0u;
    {
        const bool branch_taken_0x247fe0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x247FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247FE0u;
        // 0x247fe4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247fe0) {
            ctx->pc = 0x248000u;
            goto label_248000;
        }
    }
    ctx->pc = 0x247FE8u;
    // 0x247fe8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x247FE8u;
    {
        const bool branch_taken_0x247fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x247FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247FE8u;
        // 0x247fec: 0xaf82e328  sw          $v0, -0x1CD8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294959912), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247fe8) {
            ctx->pc = 0x248008u;
            goto label_248008;
        }
    }
    ctx->pc = 0x247FF0u;
label_247ff0:
    // 0x247ff0: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x247FF0u;
    {
        const bool branch_taken_0x247ff0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x247FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247FF0u;
        // 0x247ff4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247ff0) {
            ctx->pc = 0x248004u;
            goto label_248004;
        }
    }
    ctx->pc = 0x247FF8u;
    // 0x247ff8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x247FF8u;
    {
        const bool branch_taken_0x247ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x247FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247FF8u;
        // 0x247ffc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247ff8) {
            ctx->pc = 0x248004u;
            goto label_248004;
        }
    }
    ctx->pc = 0x248000u;
label_248000:
    // 0x248000: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x248000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_248004:
    // 0x248004: 0xaf82e328  sw          $v0, -0x1CD8($gp)
    ctx->pc = 0x248004u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959912), GPR_U32(ctx, 2));
label_248008:
    // 0x248008: 0x8fa70038  lw          $a3, 0x38($sp)
    ctx->pc = 0x248008u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x24800c: 0x10e0000b  beqz        $a3, . + 4 + (0xB << 2)
    ctx->pc = 0x24800Cu;
    {
        const bool branch_taken_0x24800c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x248010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24800Cu;
        // 0x248010: 0x8f88e328  lw          $t0, -0x1CD8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959912)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24800c) {
            ctx->pc = 0x24803Cu;
            goto label_24803c;
        }
    }
    ctx->pc = 0x248014u;
    // 0x248014: 0x2782e34c  addiu       $v0, $gp, -0x1CB4
    ctx->pc = 0x248014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294959948));
    // 0x248018: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x248018u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24801c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x24801cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248020: 0x8fa60034  lw          $a2, 0x34($sp)
    ctx->pc = 0x248020u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x248024: 0x2d080001  sltiu       $t0, $t0, 0x1
    ctx->pc = 0x248024u;
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x248028: 0x8f84e32c  lw          $a0, -0x1CD4($gp)
    ctx->pc = 0x248028u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959916)));
    // 0x24802c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x24802cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248030: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x248030u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x248034: 0xc0735c2  jal         func_1CD708
    ctx->pc = 0x248034u;
    SET_GPR_U32(ctx, 31, 0x24803Cu);
    ctx->pc = 0x248038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248034u;
    // 0x248038: 0x240b03e8  addiu       $t3, $zero, 0x3E8 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CD708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD708u, 0x248034u, 0x24803Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24803Cu;
label_24803c:
    // 0x24803c: 0x8f87e328  lw          $a3, -0x1CD8($gp)
    ctx->pc = 0x24803cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959912)));
    // 0x248040: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x248040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x248044: 0x10e2000f  beq         $a3, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x248044u;
    {
        const bool branch_taken_0x248044 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x248048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248044u;
        // 0x248048: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248044) {
            ctx->pc = 0x248084u;
            goto label_248084;
        }
    }
    ctx->pc = 0x24804Cu;
    // 0x24804c: 0x10e2000d  beq         $a3, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x24804Cu;
    {
        const bool branch_taken_0x24804c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x248050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24804Cu;
        // 0x248050: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24804c) {
            ctx->pc = 0x248084u;
            goto label_248084;
        }
    }
    ctx->pc = 0x248054u;
    // 0x248054: 0x10e2000b  beq         $a3, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x248054u;
    {
        const bool branch_taken_0x248054 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x248058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248054u;
        // 0x248058: 0x8f84e32c  lw          $a0, -0x1CD4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959916)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248054) {
            ctx->pc = 0x248084u;
            goto label_248084;
        }
    }
    ctx->pc = 0x24805Cu;
    // 0x24805c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x24805cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248060: 0x2ce70001  sltiu       $a3, $a3, 0x1
    ctx->pc = 0x248060u;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x248064: 0x24051fff  addiu       $a1, $zero, 0x1FFF
    ctx->pc = 0x248064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x248068: 0x2789e334  addiu       $t1, $gp, -0x1CCC
    ctx->pc = 0x248068u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 28), 4294959924));
    // 0x24806c: 0x278ae340  addiu       $t2, $gp, -0x1CC0
    ctx->pc = 0x24806cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 28), 4294959936));
    // 0x248070: 0x278be350  addiu       $t3, $gp, -0x1CB0
    ctx->pc = 0x248070u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 28), 4294959952));
    // 0x248074: 0xc073146  jal         func_1CC518
    ctx->pc = 0x248074u;
    SET_GPR_U32(ctx, 31, 0x24807Cu);
    ctx->pc = 0x248078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248074u;
    // 0x248078: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC518u, 0x248074u, 0x24807Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24807Cu;
label_24807c:
    // 0x24807c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x24807Cu;
    {
        const bool branch_taken_0x24807c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24807Cu;
        // 0x248080: 0x8f83e328  lw          $v1, -0x1CD8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959912)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24807c) {
            ctx->pc = 0x2480A0u;
            goto label_2480a0;
        }
    }
    ctx->pc = 0x248084u;
label_248084:
    // 0x248084: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x248084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x248088: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x248088u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x24808c: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x24808cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x248090: 0xaf82e334  sw          $v0, -0x1CCC($gp)
    ctx->pc = 0x248090u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959924), GPR_U32(ctx, 2));
    // 0x248094: 0xaf83e340  sw          $v1, -0x1CC0($gp)
    ctx->pc = 0x248094u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959936), GPR_U32(ctx, 3));
    // 0x248098: 0xaf84e350  sw          $a0, -0x1CB0($gp)
    ctx->pc = 0x248098u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959952), GPR_U32(ctx, 4));
    // 0x24809c: 0x8f83e328  lw          $v1, -0x1CD8($gp)
    ctx->pc = 0x24809cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959912)));
label_2480a0:
    // 0x2480a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2480a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2480a4: 0x14620083  bne         $v1, $v0, . + 4 + (0x83 << 2)
    ctx->pc = 0x2480A4u;
    {
        const bool branch_taken_0x2480a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2480A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2480A4u;
        // 0x2480a8: 0x8f83e328  lw          $v1, -0x1CD8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959912)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2480a4) {
            ctx->pc = 0x2482B4u;
            goto label_2482b4;
        }
    }
    ctx->pc = 0x2480ACu;
    // 0x2480ac: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x2480acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x2480b0: 0x8f84e330  lw          $a0, -0x1CD0($gp)
    ctx->pc = 0x2480b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959920)));
    // 0x2480b4: 0xc19471a  jal         func_651C68
    ctx->pc = 0x2480B4u;
    SET_GPR_U32(ctx, 31, 0x2480BCu);
    ctx->pc = 0x2480B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2480B4u;
    // 0x2480b8: 0x245201f8  addiu       $s2, $v0, 0x1F8 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x2480B4u, 0x2480BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2480BCu;
label_2480bc:
    // 0x2480bc: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x2480bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x2480c0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2480C0u;
    {
        const bool branch_taken_0x2480c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2480c0) {
            ctx->pc = 0x2480DCu;
            goto label_2480dc;
        }
    }
    ctx->pc = 0x2480C8u;
    // 0x2480c8: 0xc19471a  jal         func_651C68
    ctx->pc = 0x2480C8u;
    SET_GPR_U32(ctx, 31, 0x2480D0u);
    ctx->pc = 0x2480CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2480C8u;
    // 0x2480cc: 0x8f84e330  lw          $a0, -0x1CD0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959920)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x2480C8u, 0x2480D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2480D0u;
label_2480d0:
    // 0x2480d0: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x2480d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x2480d4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2480D4u;
    {
        const bool branch_taken_0x2480d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2480D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2480D4u;
        // 0x2480d8: 0x28e00  sll         $s1, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2480d4) {
            ctx->pc = 0x248114u;
            goto label_248114;
        }
    }
    ctx->pc = 0x2480DCu;
label_2480dc:
    // 0x2480dc: 0xc19471a  jal         func_651C68
    ctx->pc = 0x2480DCu;
    SET_GPR_U32(ctx, 31, 0x2480E4u);
    ctx->pc = 0x2480E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2480DCu;
    // 0x2480e0: 0x8f84e330  lw          $a0, -0x1CD0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959920)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x2480DCu, 0x2480E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2480E4u;
label_2480e4:
    // 0x2480e4: 0xc19471a  jal         func_651C68
    ctx->pc = 0x2480E4u;
    SET_GPR_U32(ctx, 31, 0x2480ECu);
    ctx->pc = 0x2480E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2480E4u;
    // 0x2480e8: 0x8f84e330  lw          $a0, -0x1CD0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959920)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x2480E4u, 0x2480ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2480ECu;
label_2480ec:
    // 0x2480ec: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2480ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2480f0: 0x3c045446  lui         $a0, 0x5446
    ctx->pc = 0x2480f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21574 << 16));
    // 0x2480f4: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x2480f4u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x2480f8: 0x34840030  ori         $a0, $a0, 0x30
    ctx->pc = 0x2480f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)48);
    // 0x2480fc: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2480FCu;
    {
        const bool branch_taken_0x2480fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2480fc) {
            ctx->pc = 0x248100u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2480FCu;
            // 0x248100: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x248104u;
            goto label_248104;
        }
    }
    ctx->pc = 0x248104u;
label_248104:
    // 0x248104: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x248104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x248108: 0x2810  mfhi        $a1
    ctx->pc = 0x248108u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x24810c: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x24810cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x248110: 0x58e00  sll         $s1, $a1, 24
    ctx->pc = 0x248110u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
label_248114:
    // 0x248114: 0xc19471a  jal         func_651C68
    ctx->pc = 0x248114u;
    SET_GPR_U32(ctx, 31, 0x24811Cu);
    ctx->pc = 0x248118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248114u;
    // 0x248118: 0x8f84e330  lw          $a0, -0x1CD0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959920)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x248114u, 0x24811Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24811Cu;
label_24811c:
    // 0x24811c: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x24811cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x248120: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x248120u;
    {
        const bool branch_taken_0x248120 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x248120) {
            ctx->pc = 0x248158u;
            goto label_248158;
        }
    }
    ctx->pc = 0x248128u;
    // 0x248128: 0xc19471a  jal         func_651C68
    ctx->pc = 0x248128u;
    SET_GPR_U32(ctx, 31, 0x248130u);
    ctx->pc = 0x24812Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248128u;
    // 0x24812c: 0x8f84e330  lw          $a0, -0x1CD0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959920)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x248128u, 0x248130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248130u;
label_248130:
    // 0x248130: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x248130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x248134: 0x3c035446  lui         $v1, 0x5446
    ctx->pc = 0x248134u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21574 << 16));
    // 0x248138: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x248138u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24813c: 0x34633000  ori         $v1, $v1, 0x3000
    ctx->pc = 0x24813cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)12288);
    // 0x248140: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x248140u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x248144: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x248144u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x248148: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x248148u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x24814c: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x24814cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x248150: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x248150u;
    {
        const bool branch_taken_0x248150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248150u;
        // 0x248154: 0x2228025  or          $s0, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248150) {
            ctx->pc = 0x2481B8u;
            goto label_2481b8;
        }
    }
    ctx->pc = 0x248158u;
label_248158:
    // 0x248158: 0xc19471a  jal         func_651C68
    ctx->pc = 0x248158u;
    SET_GPR_U32(ctx, 31, 0x248160u);
    ctx->pc = 0x24815Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248158u;
    // 0x24815c: 0x8f84e330  lw          $a0, -0x1CD0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959920)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x248158u, 0x248160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248160u;
label_248160:
    // 0x248160: 0x8f84e330  lw          $a0, -0x1CD0($gp)
    ctx->pc = 0x248160u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959920)));
    // 0x248164: 0xc19471a  jal         func_651C68
    ctx->pc = 0x248164u;
    SET_GPR_U32(ctx, 31, 0x24816Cu);
    ctx->pc = 0x248168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248164u;
    // 0x248168: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x248164u, 0x24816Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24816Cu;
label_24816c:
    // 0x24816c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x24816cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x248170: 0x3c045446  lui         $a0, 0x5446
    ctx->pc = 0x248170u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21574 << 16));
    // 0x248174: 0x203001b  divu        $zero, $s0, $v1
    ctx->pc = 0x248174u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
    // 0x248178: 0x34840030  ori         $a0, $a0, 0x30
    ctx->pc = 0x248178u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)48);
    // 0x24817c: 0x3c0600ff  lui         $a2, 0xFF
    ctx->pc = 0x24817cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)255 << 16));
    // 0x248180: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x248180u;
    {
        const bool branch_taken_0x248180 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x248180) {
            ctx->pc = 0x248184u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x248180u;
            // 0x248184: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x248188u;
            goto label_248188;
        }
    }
    ctx->pc = 0x248188u;
label_248188:
    // 0x248188: 0x8012  mflo        $s0
    ctx->pc = 0x248188u;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x24818c: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x24818cu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x248190: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x248190u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x248194: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x248194u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x248198: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x248198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x24819c: 0x108200  sll         $s0, $s0, 8
    ctx->pc = 0x24819cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x2481a0: 0x2810  mfhi        $a1
    ctx->pc = 0x2481a0u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x2481a4: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x2481a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x2481a8: 0x2058025  or          $s0, $s0, $a1
    ctx->pc = 0x2481a8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 5));
    // 0x2481ac: 0x108200  sll         $s0, $s0, 8
    ctx->pc = 0x2481acu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x2481b0: 0x2068024  and         $s0, $s0, $a2
    ctx->pc = 0x2481b0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 6));
    // 0x2481b4: 0x2308025  or          $s0, $s1, $s0
    ctx->pc = 0x2481b4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) | GPR_U64(ctx, 16));
label_2481b8:
    // 0x2481b8: 0xc19471a  jal         func_651C68
    ctx->pc = 0x2481B8u;
    SET_GPR_U32(ctx, 31, 0x2481C0u);
    ctx->pc = 0x2481BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2481B8u;
    // 0x2481bc: 0x8f84e330  lw          $a0, -0x1CD0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959920)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x2481B8u, 0x2481C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2481C0u;
label_2481c0:
    // 0x2481c0: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x2481c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x2481c4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2481C4u;
    {
        const bool branch_taken_0x2481c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2481C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2481C4u;
        // 0x2481c8: 0x8f84e330  lw          $a0, -0x1CD0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959920)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2481c4) {
            ctx->pc = 0x2481DCu;
            goto label_2481dc;
        }
    }
    ctx->pc = 0x2481CCu;
    // 0x2481cc: 0xc19471a  jal         func_651C68
    ctx->pc = 0x2481CCu;
    SET_GPR_U32(ctx, 31, 0x2481D4u);
    ctx->pc = 0x2481D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2481CCu;
    // 0x2481d0: 0x36104600  ori         $s0, $s0, 0x4600 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)17920);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x2481CCu, 0x2481D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2481D4u;
label_2481d4:
    // 0x2481d4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2481D4u;
    {
        const bool branch_taken_0x2481d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2481d4) {
            ctx->pc = 0x2481FCu;
            goto label_2481fc;
        }
    }
    ctx->pc = 0x2481DCu;
label_2481dc:
    // 0x2481dc: 0xc19471a  jal         func_651C68
    ctx->pc = 0x2481DCu;
    SET_GPR_U32(ctx, 31, 0x2481E4u);
    ctx->pc = 0x2481E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2481DCu;
    // 0x2481e0: 0x36104600  ori         $s0, $s0, 0x4600 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)17920);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x2481DCu, 0x2481E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2481E4u;
label_2481e4:
    // 0x2481e4: 0xc19471a  jal         func_651C68
    ctx->pc = 0x2481E4u;
    SET_GPR_U32(ctx, 31, 0x2481ECu);
    ctx->pc = 0x2481E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2481E4u;
    // 0x2481e8: 0x8f84e330  lw          $a0, -0x1CD0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959920)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x2481E4u, 0x2481ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2481ECu;
label_2481ec:
    // 0x2481ec: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2481ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2481f0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2481f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2481f4: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2481F4u;
    {
        const bool branch_taken_0x2481f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2481f4) {
            ctx->pc = 0x2481F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2481F4u;
            // 0x2481f8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2481FCu;
            goto label_2481fc;
        }
    }
    ctx->pc = 0x2481FCu;
label_2481fc:
    // 0x2481fc: 0xc19471a  jal         func_651C68
    ctx->pc = 0x2481FCu;
    SET_GPR_U32(ctx, 31, 0x248204u);
    ctx->pc = 0x248200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2481FCu;
    // 0x248200: 0x8f84e330  lw          $a0, -0x1CD0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959920)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x2481FCu, 0x248204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248204u;
label_248204:
    // 0x248204: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x248204u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x248208: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x248208u;
    {
        const bool branch_taken_0x248208 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x248208) {
            ctx->pc = 0x248220u;
            goto label_248220;
        }
    }
    ctx->pc = 0x248210u;
    // 0x248210: 0xc19471a  jal         func_651C68
    ctx->pc = 0x248210u;
    SET_GPR_U32(ctx, 31, 0x248218u);
    ctx->pc = 0x248214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248210u;
    // 0x248214: 0x8f84e330  lw          $a0, -0x1CD0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959920)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x248210u, 0x248218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248218u;
label_248218:
    // 0x248218: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x248218u;
    {
        const bool branch_taken_0x248218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24821Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248218u;
        // 0x24821c: 0x36060054  ori         $a2, $s0, 0x54 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)84);
        ctx->in_delay_slot = false;
        if (branch_taken_0x248218) {
            ctx->pc = 0x248244u;
            goto label_248244;
        }
    }
    ctx->pc = 0x248220u;
label_248220:
    // 0x248220: 0xc19471a  jal         func_651C68
    ctx->pc = 0x248220u;
    SET_GPR_U32(ctx, 31, 0x248228u);
    ctx->pc = 0x248224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248220u;
    // 0x248224: 0x8f84e330  lw          $a0, -0x1CD0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959920)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x248220u, 0x248228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248228u;
label_248228:
    // 0x248228: 0xc19471a  jal         func_651C68
    ctx->pc = 0x248228u;
    SET_GPR_U32(ctx, 31, 0x248230u);
    ctx->pc = 0x24822Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248228u;
    // 0x24822c: 0x8f84e330  lw          $a0, -0x1CD0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959920)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x248228u, 0x248230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248230u;
label_248230:
    // 0x248230: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x248230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x248234: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x248234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x248238: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x248238u;
    {
        const bool branch_taken_0x248238 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x248238) {
            ctx->pc = 0x24823Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x248238u;
            // 0x24823c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x248240u;
            goto label_248240;
        }
    }
    ctx->pc = 0x248240u;
label_248240:
    // 0x248240: 0x36060054  ori         $a2, $s0, 0x54
    ctx->pc = 0x248240u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)84);
label_248244:
    // 0x248244: 0x8f88e32c  lw          $t0, -0x1CD4($gp)
    ctx->pc = 0x248244u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959916)));
    // 0x248248: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x248248u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24824c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24824cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248250: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x248250u;
    SET_GPR_U32(ctx, 31, 0x248258u);
    ctx->pc = 0x248254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248250u;
    // 0x248254: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x248250u, 0x248258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248258u;
label_248258:
    // 0x248258: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x248258u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24825c: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x24825Cu;
    {
        const bool branch_taken_0x24825c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x248260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24825Cu;
        // 0x248260: 0x8f83e328  lw          $v1, -0x1CD8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959912)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24825c) {
            ctx->pc = 0x248288u;
            goto label_248288;
        }
    }
    ctx->pc = 0x248264u;
    // 0x248264: 0x8f84e32c  lw          $a0, -0x1CD4($gp)
    ctx->pc = 0x248264u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959916)));
    // 0x248268: 0x2788e334  addiu       $t0, $gp, -0x1CCC
    ctx->pc = 0x248268u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 4294959924));
    // 0x24826c: 0x8f85e334  lw          $a1, -0x1CCC($gp)
    ctx->pc = 0x24826cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959924)));
    // 0x248270: 0x2789e340  addiu       $t1, $gp, -0x1CC0
    ctx->pc = 0x248270u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 28), 4294959936));
    // 0x248274: 0x8f86e340  lw          $a2, -0x1CC0($gp)
    ctx->pc = 0x248274u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959936)));
    // 0x248278: 0x278ae350  addiu       $t2, $gp, -0x1CB0
    ctx->pc = 0x248278u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 28), 4294959952));
    // 0x24827c: 0xc1b8562  jal         func_6E1588
    ctx->pc = 0x24827Cu;
    SET_GPR_U32(ctx, 31, 0x248284u);
    ctx->pc = 0x248280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24827Cu;
    // 0x248280: 0x8f87e350  lw          $a3, -0x1CB0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959952)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E1588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1588u, 0x24827Cu, 0x248284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248284u;
label_248284:
    // 0x248284: 0x8f83e328  lw          $v1, -0x1CD8($gp)
    ctx->pc = 0x248284u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959912)));
label_248288:
    // 0x248288: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x248288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24828c: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x24828Cu;
    {
        const bool branch_taken_0x24828c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x248290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24828Cu;
        // 0x248290: 0x8f83e328  lw          $v1, -0x1CD8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959912)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24828c) {
            ctx->pc = 0x2482B4u;
            goto label_2482b4;
        }
    }
    ctx->pc = 0x248294u;
    // 0x248294: 0x8f84e334  lw          $a0, -0x1CCC($gp)
    ctx->pc = 0x248294u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959924)));
    // 0x248298: 0x2788e334  addiu       $t0, $gp, -0x1CCC
    ctx->pc = 0x248298u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 4294959924));
    // 0x24829c: 0x8f85e340  lw          $a1, -0x1CC0($gp)
    ctx->pc = 0x24829cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959936)));
    // 0x2482a0: 0x2789e340  addiu       $t1, $gp, -0x1CC0
    ctx->pc = 0x2482a0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 28), 4294959936));
    // 0x2482a4: 0x8f86e350  lw          $a2, -0x1CB0($gp)
    ctx->pc = 0x2482a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959952)));
    // 0x2482a8: 0xc0681ea  jal         func_1A07A8
    ctx->pc = 0x2482A8u;
    SET_GPR_U32(ctx, 31, 0x2482B0u);
    ctx->pc = 0x2482ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2482A8u;
    // 0x2482ac: 0x8fa70028  lw          $a3, 0x28($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A07A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A07A8u, 0x2482A8u, 0x2482B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2482B0u;
label_2482b0:
    // 0x2482b0: 0x8f83e328  lw          $v1, -0x1CD8($gp)
    ctx->pc = 0x2482b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959912)));
label_2482b4:
    // 0x2482b4: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2482B4u;
    {
        const bool branch_taken_0x2482b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2482B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2482B4u;
        // 0x2482b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2482b4) {
            ctx->pc = 0x2482D0u;
            goto label_2482d0;
        }
    }
    ctx->pc = 0x2482BCu;
    // 0x2482bc: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x2482bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2482c0: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x2482c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x2482c4: 0xaf82e338  sw          $v0, -0x1CC8($gp)
    ctx->pc = 0x2482c4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959928), GPR_U32(ctx, 2));
    // 0x2482c8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2482C8u;
    {
        const bool branch_taken_0x2482c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2482CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2482C8u;
        // 0x2482cc: 0xaf83e33c  sw          $v1, -0x1CC4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294959932), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2482c8) {
            ctx->pc = 0x2482FCu;
            goto label_2482fc;
        }
    }
    ctx->pc = 0x2482D0u;
label_2482d0:
    // 0x2482d0: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2482D0u;
    {
        const bool branch_taken_0x2482d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2482D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2482D0u;
        // 0x2482d4: 0x8f82e334  lw          $v0, -0x1CCC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959924)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2482d0) {
            ctx->pc = 0x2482F4u;
            goto label_2482f4;
        }
    }
    ctx->pc = 0x2482D8u;
    // 0x2482d8: 0xc073b74  jal         func_1CEDD0
    ctx->pc = 0x2482D8u;
    SET_GPR_U32(ctx, 31, 0x2482E0u);
    ctx->pc = 0x2482DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2482D8u;
    // 0x2482dc: 0x27a4003c  addiu       $a0, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CEDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEDD0u, 0x2482D8u, 0x2482E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2482E0u;
label_2482e0:
    // 0x2482e0: 0x8fa3003c  lw          $v1, 0x3C($sp)
    ctx->pc = 0x2482e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x2482e4: 0x8f82e350  lw          $v0, -0x1CB0($gp)
    ctx->pc = 0x2482e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959952)));
    // 0x2482e8: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x2482e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2482ec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2482ECu;
    {
        const bool branch_taken_0x2482ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2482F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2482ECu;
        // 0x2482f0: 0xaf83e33c  sw          $v1, -0x1CC4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294959932), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2482ec) {
            ctx->pc = 0x2482FCu;
            goto label_2482fc;
        }
    }
    ctx->pc = 0x2482F4u;
label_2482f4:
    // 0x2482f4: 0xaf82e33c  sw          $v0, -0x1CC4($gp)
    ctx->pc = 0x2482f4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959932), GPR_U32(ctx, 2));
    // 0x2482f8: 0xaf82e338  sw          $v0, -0x1CC8($gp)
    ctx->pc = 0x2482f8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959928), GPR_U32(ctx, 2));
label_2482fc:
    // 0x2482fc: 0x8f83e328  lw          $v1, -0x1CD8($gp)
    ctx->pc = 0x2482fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959912)));
    // 0x248300: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x248300u;
    {
        const bool branch_taken_0x248300 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x248304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248300u;
        // 0x248304: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248300) {
            ctx->pc = 0x248314u;
            goto label_248314;
        }
    }
    ctx->pc = 0x248308u;
    // 0x248308: 0xaf80e344  sw          $zero, -0x1CBC($gp)
    ctx->pc = 0x248308u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959940), GPR_U32(ctx, 0));
    // 0x24830c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x24830Cu;
    {
        const bool branch_taken_0x24830c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24830Cu;
        // 0x248310: 0xaf80e348  sw          $zero, -0x1CB8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294959944), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24830c) {
            ctx->pc = 0x248344u;
            goto label_248344;
        }
    }
    ctx->pc = 0x248314u;
label_248314:
    // 0x248314: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x248314u;
    {
        const bool branch_taken_0x248314 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x248318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248314u;
        // 0x248318: 0x8f82e340  lw          $v0, -0x1CC0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959936)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248314) {
            ctx->pc = 0x24833Cu;
            goto label_24833c;
        }
    }
    ctx->pc = 0x24831Cu;
    // 0x24831c: 0x8f84e334  lw          $a0, -0x1CCC($gp)
    ctx->pc = 0x24831cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959924)));
    // 0x248320: 0x2787e348  addiu       $a3, $gp, -0x1CB8
    ctx->pc = 0x248320u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294959944));
    // 0x248324: 0x8f85e350  lw          $a1, -0x1CB0($gp)
    ctx->pc = 0x248324u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959952)));
    // 0x248328: 0x8fa60028  lw          $a2, 0x28($sp)
    ctx->pc = 0x248328u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x24832c: 0xc067f38  jal         func_19FCE0
    ctx->pc = 0x24832Cu;
    SET_GPR_U32(ctx, 31, 0x248334u);
    ctx->pc = 0x248330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24832Cu;
    // 0x248330: 0xaf80e344  sw          $zero, -0x1CBC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959940), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FCE0u, 0x24832Cu, 0x248334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248334u;
label_248334:
    // 0x248334: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x248334u;
    {
        const bool branch_taken_0x248334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248334u;
        // 0x248338: 0x8f83e328  lw          $v1, -0x1CD8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959912)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248334) {
            ctx->pc = 0x248348u;
            goto label_248348;
        }
    }
    ctx->pc = 0x24833Cu;
label_24833c:
    // 0x24833c: 0xaf82e348  sw          $v0, -0x1CB8($gp)
    ctx->pc = 0x24833cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959944), GPR_U32(ctx, 2));
    // 0x248340: 0xaf82e344  sw          $v0, -0x1CBC($gp)
    ctx->pc = 0x248340u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959940), GPR_U32(ctx, 2));
label_248344:
    // 0x248344: 0x8f83e328  lw          $v1, -0x1CD8($gp)
    ctx->pc = 0x248344u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959912)));
label_248348:
    // 0x248348: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x248348u;
    {
        const bool branch_taken_0x248348 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24834Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248348u;
        // 0x24834c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248348) {
            ctx->pc = 0x24836Cu;
            goto label_24836c;
        }
    }
    ctx->pc = 0x248350u;
    // 0x248350: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x248350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x248354: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x248354u;
    {
        const bool branch_taken_0x248354 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x248358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248354u;
        // 0x248358: 0x8f82e350  lw          $v0, -0x1CB0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959952)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248354) {
            ctx->pc = 0x24836Cu;
            goto label_24836c;
        }
    }
    ctx->pc = 0x24835Cu;
    // 0x24835c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x24835cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x248360: 0xaf83e354  sw          $v1, -0x1CAC($gp)
    ctx->pc = 0x248360u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959956), GPR_U32(ctx, 3));
    // 0x248364: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x248364u;
    {
        const bool branch_taken_0x248364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248364u;
        // 0x248368: 0xaf82e358  sw          $v0, -0x1CA8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294959960), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248364) {
            ctx->pc = 0x248374u;
            goto label_248374;
        }
    }
    ctx->pc = 0x24836Cu;
label_24836c:
    // 0x24836c: 0xaf82e358  sw          $v0, -0x1CA8($gp)
    ctx->pc = 0x24836cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959960), GPR_U32(ctx, 2));
    // 0x248370: 0xaf82e354  sw          $v0, -0x1CAC($gp)
    ctx->pc = 0x248370u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959956), GPR_U32(ctx, 2));
label_248374:
    // 0x248374: 0xc0921f6  jal         func_2487D8
    ctx->pc = 0x248374u;
    SET_GPR_U32(ctx, 31, 0x24837Cu);
    ctx->pc = 0x2487D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2487D8u, 0x248374u, 0x24837Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24837Cu;
label_24837c:
    // 0x24837c: 0x9782e328  lhu         $v0, -0x1CD8($gp)
    ctx->pc = 0x24837cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959912)));
    // 0x248380: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x248380u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x248384: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x248384u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x248388: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x248388u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24838c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x24838cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x248390: 0x3e00008  jr          $ra
    ctx->pc = 0x248390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x248394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248390u;
        // 0x248394: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248390u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x248398u;
}
