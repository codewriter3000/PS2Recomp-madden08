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

// Function: sub_007C5F68
// Address: 0x7c5f68 - 0x7c60c8
void sub_007C5F68_0x7c5f68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C5F68_0x7c5f68");
#endif

    switch (ctx->pc) {
        case 0x7c5f68u: goto label_7c5f68;
        case 0x7c5f6cu: goto label_7c5f6c;
        case 0x7c5f70u: goto label_7c5f70;
        case 0x7c5f74u: goto label_7c5f74;
        case 0x7c5f78u: goto label_7c5f78;
        case 0x7c5f7cu: goto label_7c5f7c;
        case 0x7c5f80u: goto label_7c5f80;
        case 0x7c5f84u: goto label_7c5f84;
        case 0x7c5f88u: goto label_7c5f88;
        case 0x7c5f8cu: goto label_7c5f8c;
        case 0x7c5f90u: goto label_7c5f90;
        case 0x7c5f94u: goto label_7c5f94;
        case 0x7c5f98u: goto label_7c5f98;
        case 0x7c5f9cu: goto label_7c5f9c;
        case 0x7c5fa0u: goto label_7c5fa0;
        case 0x7c5fa4u: goto label_7c5fa4;
        case 0x7c5fa8u: goto label_7c5fa8;
        case 0x7c5facu: goto label_7c5fac;
        case 0x7c5fb0u: goto label_7c5fb0;
        case 0x7c5fb4u: goto label_7c5fb4;
        case 0x7c5fb8u: goto label_7c5fb8;
        case 0x7c5fbcu: goto label_7c5fbc;
        case 0x7c5fc0u: goto label_7c5fc0;
        case 0x7c5fc4u: goto label_7c5fc4;
        case 0x7c5fc8u: goto label_7c5fc8;
        case 0x7c5fccu: goto label_7c5fcc;
        case 0x7c5fd0u: goto label_7c5fd0;
        case 0x7c5fd4u: goto label_7c5fd4;
        case 0x7c5fd8u: goto label_7c5fd8;
        case 0x7c5fdcu: goto label_7c5fdc;
        case 0x7c5fe0u: goto label_7c5fe0;
        case 0x7c5fe4u: goto label_7c5fe4;
        case 0x7c5fe8u: goto label_7c5fe8;
        case 0x7c5fecu: goto label_7c5fec;
        case 0x7c5ff0u: goto label_7c5ff0;
        case 0x7c5ff4u: goto label_7c5ff4;
        case 0x7c5ff8u: goto label_7c5ff8;
        case 0x7c5ffcu: goto label_7c5ffc;
        case 0x7c6000u: goto label_7c6000;
        case 0x7c6004u: goto label_7c6004;
        case 0x7c6008u: goto label_7c6008;
        case 0x7c600cu: goto label_7c600c;
        case 0x7c6010u: goto label_7c6010;
        case 0x7c6014u: goto label_7c6014;
        case 0x7c6018u: goto label_7c6018;
        case 0x7c601cu: goto label_7c601c;
        case 0x7c6020u: goto label_7c6020;
        case 0x7c6024u: goto label_7c6024;
        case 0x7c6028u: goto label_7c6028;
        case 0x7c602cu: goto label_7c602c;
        case 0x7c6030u: goto label_7c6030;
        case 0x7c6034u: goto label_7c6034;
        case 0x7c6038u: goto label_7c6038;
        case 0x7c603cu: goto label_7c603c;
        case 0x7c6040u: goto label_7c6040;
        case 0x7c6044u: goto label_7c6044;
        case 0x7c6048u: goto label_7c6048;
        case 0x7c604cu: goto label_7c604c;
        case 0x7c6050u: goto label_7c6050;
        case 0x7c6054u: goto label_7c6054;
        case 0x7c6058u: goto label_7c6058;
        case 0x7c605cu: goto label_7c605c;
        case 0x7c6060u: goto label_7c6060;
        case 0x7c6064u: goto label_7c6064;
        case 0x7c6068u: goto label_7c6068;
        case 0x7c606cu: goto label_7c606c;
        case 0x7c6070u: goto label_7c6070;
        case 0x7c6074u: goto label_7c6074;
        case 0x7c6078u: goto label_7c6078;
        case 0x7c607cu: goto label_7c607c;
        case 0x7c6080u: goto label_7c6080;
        case 0x7c6084u: goto label_7c6084;
        case 0x7c6088u: goto label_7c6088;
        case 0x7c608cu: goto label_7c608c;
        case 0x7c6090u: goto label_7c6090;
        case 0x7c6094u: goto label_7c6094;
        case 0x7c6098u: goto label_7c6098;
        case 0x7c609cu: goto label_7c609c;
        case 0x7c60a0u: goto label_7c60a0;
        case 0x7c60a4u: goto label_7c60a4;
        case 0x7c60a8u: goto label_7c60a8;
        case 0x7c60acu: goto label_7c60ac;
        case 0x7c60b0u: goto label_7c60b0;
        case 0x7c60b4u: goto label_7c60b4;
        case 0x7c60b8u: goto label_7c60b8;
        case 0x7c60bcu: goto label_7c60bc;
        case 0x7c60c0u: goto label_7c60c0;
        case 0x7c60c4u: goto label_7c60c4;
        default: break;
    }

    ctx->pc = 0x7c5f68u;

label_7c5f68:
    // 0x7c5f68: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x7c5f68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
label_7c5f6c:
    // 0x7c5f6c: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x7c5f6cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7c5f70:
    // 0x7c5f70: 0x15a00007  bnez        $t5, . + 4 + (0x7 << 2)
label_7c5f74:
    if (ctx->pc == 0x7C5F74u) {
        ctx->pc = 0x7C5F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5F70u;
        // 0x7c5f74: 0xffbf0130  sd          $ra, 0x130($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C5F78u;
        goto label_7c5f78;
    }
    ctx->pc = 0x7C5F70u;
    {
        const bool branch_taken_0x7c5f70 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C5F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5F70u;
        // 0x7c5f74: 0xffbf0130  sd          $ra, 0x130($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5f70) {
            ctx->pc = 0x7C5F90u;
            goto label_7c5f90;
        }
    }
    ctx->pc = 0x7C5F78u;
label_7c5f78:
    // 0x7c5f78: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x7c5f78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_7c5f7c:
    // 0x7c5f7c: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x7c5f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_7c5f80:
    // 0x7c5f80: 0xc1eb8be  jal         func_7AE2F8
label_7c5f84:
    if (ctx->pc == 0x7C5F84u) {
        ctx->pc = 0x7C5F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5F80u;
        // 0x7c5f84: 0x24a504e0  addiu       $a1, $a1, 0x4E0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1248));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C5F88u;
        goto label_7c5f88;
    }
    ctx->pc = 0x7C5F80u;
    SET_GPR_U32(ctx, 31, 0x7C5F88u);
    ctx->pc = 0x7C5F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C5F80u;
    // 0x7c5f84: 0x24a504e0  addiu       $a1, $a1, 0x4E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x7C5F80u, 0x7C5F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C5F88u;
label_7c5f88:
    // 0x7c5f88: 0x10000026  b           . + 4 + (0x26 << 2)
label_7c5f8c:
    if (ctx->pc == 0x7C5F8Cu) {
        ctx->pc = 0x7C5F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5F88u;
        // 0x7c5f8c: 0x8f831c80  lw          $v1, 0x1C80($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7296)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C5F90u;
        goto label_7c5f90;
    }
    ctx->pc = 0x7C5F88u;
    {
        const bool branch_taken_0x7c5f88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C5F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5F88u;
        // 0x7c5f8c: 0x8f831c80  lw          $v1, 0x1C80($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7296)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5f88) {
            ctx->pc = 0x7C6024u;
            goto label_7c6024;
        }
    }
    ctx->pc = 0x7C5F90u;
label_7c5f90:
    // 0x7c5f90: 0x85a30000  lh          $v1, 0x0($t5)
    ctx->pc = 0x7c5f90u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 0)));
label_7c5f94:
    // 0x7c5f94: 0x2862006c  slti        $v0, $v1, 0x6C
    ctx->pc = 0x7c5f94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)108) ? 1 : 0);
label_7c5f98:
    // 0x7c5f98: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_7c5f9c:
    if (ctx->pc == 0x7C5F9Cu) {
        ctx->pc = 0x7C5F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5F98u;
        // 0x7c5f9c: 0x95a60000  lhu         $a2, 0x0($t5) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C5FA0u;
        goto label_7c5fa0;
    }
    ctx->pc = 0x7C5F98u;
    {
        const bool branch_taken_0x7c5f98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C5F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5F98u;
        // 0x7c5f9c: 0x95a60000  lhu         $a2, 0x0($t5) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5f98) {
            ctx->pc = 0x7C5FACu;
            goto label_7c5fac;
        }
    }
    ctx->pc = 0x7C5FA0u;
label_7c5fa0:
    // 0x7c5fa0: 0x2462fff4  addiu       $v0, $v1, -0xC
    ctx->pc = 0x7c5fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967284));
label_7c5fa4:
    // 0x7c5fa4: 0x10000002  b           . + 4 + (0x2 << 2)
label_7c5fa8:
    if (ctx->pc == 0x7C5FA8u) {
        ctx->pc = 0x7C5FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5FA4u;
        // 0x7c5fa8: 0x1a22823  subu        $a1, $t5, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C5FACu;
        goto label_7c5fac;
    }
    ctx->pc = 0x7C5FA4u;
    {
        const bool branch_taken_0x7c5fa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C5FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5FA4u;
        // 0x7c5fa8: 0x1a22823  subu        $a1, $t5, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5fa4) {
            ctx->pc = 0x7C5FB0u;
            goto label_7c5fb0;
        }
    }
    ctx->pc = 0x7C5FACu;
label_7c5fac:
    // 0x7c5fac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7c5facu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7c5fb0:
    // 0x7c5fb0: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
label_7c5fb4:
    if (ctx->pc == 0x7C5FB4u) {
        ctx->pc = 0x7C5FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5FB0u;
        // 0x7c5fb4: 0x91a40002  lbu         $a0, 0x2($t5) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C5FB8u;
        goto label_7c5fb8;
    }
    ctx->pc = 0x7C5FB0u;
    {
        const bool branch_taken_0x7c5fb0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C5FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5FB0u;
        // 0x7c5fb4: 0x91a40002  lbu         $a0, 0x2($t5) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5fb0) {
            ctx->pc = 0x7C5FCCu;
            goto label_7c5fcc;
        }
    }
    ctx->pc = 0x7C5FB8u;
label_7c5fb8:
    // 0x7c5fb8: 0x41600  sll         $v0, $a0, 24
    ctx->pc = 0x7c5fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
label_7c5fbc:
    // 0x7c5fbc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7c5fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7c5fc0:
    // 0x7c5fc0: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x7c5fc0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_7c5fc4:
    // 0x7c5fc4: 0x5043001b  beql        $v0, $v1, . + 4 + (0x1B << 2)
label_7c5fc8:
    if (ctx->pc == 0x7C5FC8u) {
        ctx->pc = 0x7C5FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5FC4u;
        // 0x7c5fc8: 0x8da80008  lw          $t0, 0x8($t5) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C5FCCu;
        goto label_7c5fcc;
    }
    ctx->pc = 0x7C5FC4u;
    {
        const bool branch_taken_0x7c5fc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x7c5fc4) {
            ctx->pc = 0x7C5FC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C5FC4u;
            // 0x7c5fc8: 0x8da80008  lw          $t0, 0x8($t5) (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C6034u;
            goto label_7c6034;
        }
    }
    ctx->pc = 0x7C5FCCu;
label_7c5fcc:
    // 0x7c5fcc: 0x8da80008  lw          $t0, 0x8($t5)
    ctx->pc = 0x7c5fccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
label_7c5fd0:
    // 0x7c5fd0: 0x41e00  sll         $v1, $a0, 24
    ctx->pc = 0x7c5fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
label_7c5fd4:
    // 0x7c5fd4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7c5fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_7c5fd8:
    // 0x7c5fd8: 0x8da70004  lw          $a3, 0x4($t5)
    ctx->pc = 0x7c5fd8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
label_7c5fdc:
    // 0x7c5fdc: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x7c5fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_7c5fe0:
    // 0x7c5fe0: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x7c5fe0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
label_7c5fe4:
    // 0x7c5fe4: 0x2442cbd0  addiu       $v0, $v0, -0x3430
    ctx->pc = 0x7c5fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953936));
label_7c5fe8:
    // 0x7c5fe8: 0x31d83  sra         $v1, $v1, 22
    ctx->pc = 0x7c5fe8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 22));
label_7c5fec:
    // 0x7c5fec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7c5fecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7c5ff0:
    // 0x7c5ff0: 0x63403  sra         $a2, $a2, 16
    ctx->pc = 0x7c5ff0u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
label_7c5ff4:
    // 0x7c5ff4: 0x1044023  subu        $t0, $t0, $a0
    ctx->pc = 0x7c5ff4u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
label_7c5ff8:
    // 0x7c5ff8: 0x1a63023  subu        $a2, $t5, $a2
    ctx->pc = 0x7c5ff8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 6)));
label_7c5ffc:
    // 0x7c5ffc: 0x8c690000  lw          $t1, 0x0($v1)
    ctx->pc = 0x7c5ffcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7c6000:
    // 0x7c6000: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x7c6000u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_7c6004:
    // 0x7c6004: 0x8cea0000  lw          $t2, 0x0($a3)
    ctx->pc = 0x7c6004u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_7c6008:
    // 0x7c6008: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x7c6008u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_7c600c:
    // 0x7c600c: 0x24a50550  addiu       $a1, $a1, 0x550
    ctx->pc = 0x7c600cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1360));
label_7c6010:
    // 0x7c6010: 0x24c6000c  addiu       $a2, $a2, 0xC
    ctx->pc = 0x7c6010u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
label_7c6014:
    // 0x7c6014: 0x25a7000c  addiu       $a3, $t5, 0xC
    ctx->pc = 0x7c6014u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 13), 12));
label_7c6018:
    // 0x7c6018: 0xc1eb8be  jal         func_7AE2F8
label_7c601c:
    if (ctx->pc == 0x7C601Cu) {
        ctx->pc = 0x7C601Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6018u;
        // 0x7c601c: 0x2508fffc  addiu       $t0, $t0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6020u;
        goto label_7c6020;
    }
    ctx->pc = 0x7C6018u;
    SET_GPR_U32(ctx, 31, 0x7C6020u);
    ctx->pc = 0x7C601Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C6018u;
    // 0x7c601c: 0x2508fffc  addiu       $t0, $t0, -0x4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967292));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x7C6018u, 0x7C6020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C6020u;
label_7c6020:
    // 0x7c6020: 0x8f831c80  lw          $v1, 0x1C80($gp)
    ctx->pc = 0x7c6020u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7296)));
label_7c6024:
    // 0x7c6024: 0x60f809  jalr        $v1
label_7c6028:
    if (ctx->pc == 0x7C6028u) {
        ctx->pc = 0x7C6028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6024u;
        // 0x7c6028: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C602Cu;
        goto label_7c602c;
    }
    ctx->pc = 0x7C6024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7C602Cu);
        ctx->pc = 0x7C6028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6024u;
        // 0x7c6028: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C6024u, 0x7C602Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7C602Cu;
label_7c602c:
    // 0x7c602c: 0x10000023  b           . + 4 + (0x23 << 2)
label_7c6030:
    if (ctx->pc == 0x7C6030u) {
        ctx->pc = 0x7C6030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C602Cu;
        // 0x7c6030: 0xdfbf0130  ld          $ra, 0x130($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6034u;
        goto label_7c6034;
    }
    ctx->pc = 0x7C602Cu;
    {
        const bool branch_taken_0x7c602c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C602Cu;
        // 0x7c6030: 0xdfbf0130  ld          $ra, 0x130($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c602c) {
            ctx->pc = 0x7C60BCu;
            goto label_7c60bc;
        }
    }
    ctx->pc = 0x7C6034u;
label_7c6034:
    // 0x7c6034: 0x24ab000c  addiu       $t3, $a1, 0xC
    ctx->pc = 0x7c6034u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
label_7c6038:
    // 0x7c6038: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x7c6038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_7c603c:
    // 0x7c603c: 0x24a4003c  addiu       $a0, $a1, 0x3C
    ctx->pc = 0x7c603cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 60));
label_7c6040:
    // 0x7c6040: 0x8caa005c  lw          $t2, 0x5C($a1)
    ctx->pc = 0x7c6040u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 92)));
label_7c6044:
    // 0x7c6044: 0x24a9002c  addiu       $t1, $a1, 0x2C
    ctx->pc = 0x7c6044u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), 44));
label_7c6048:
    // 0x7c6048: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x7c6048u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_7c604c:
    // 0x7c604c: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x7c604cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
label_7c6050:
    // 0x7c6050: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x7c6050u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_7c6054:
    // 0x7c6054: 0x63403  sra         $a2, $a2, 16
    ctx->pc = 0x7c6054u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
label_7c6058:
    // 0x7c6058: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x7c6058u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_7c605c:
    // 0x7c605c: 0x1034023  subu        $t0, $t0, $v1
    ctx->pc = 0x7c605cu;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
label_7c6060:
    // 0x7c6060: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x7c6060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_7c6064:
    // 0x7c6064: 0x1a63023  subu        $a2, $t5, $a2
    ctx->pc = 0x7c6064u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 6)));
label_7c6068:
    // 0x7c6068: 0x8dac0004  lw          $t4, 0x4($t5)
    ctx->pc = 0x7c6068u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
label_7c606c:
    // 0x7c606c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x7c606cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_7c6070:
    // 0x7c6070: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x7c6070u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_7c6074:
    // 0x7c6074: 0x24a50570  addiu       $a1, $a1, 0x570
    ctx->pc = 0x7c6074u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1392));
label_7c6078:
    // 0x7c6078: 0xafab0020  sw          $t3, 0x20($sp)
    ctx->pc = 0x7c6078u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 11));
label_7c607c:
    // 0x7c607c: 0x2402004e  addiu       $v0, $zero, 0x4E
    ctx->pc = 0x7c607cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
label_7c6080:
    // 0x7c6080: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x7c6080u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
label_7c6084:
    // 0x7c6084: 0x240b0059  addiu       $t3, $zero, 0x59
    ctx->pc = 0x7c6084u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
label_7c6088:
    // 0x7c6088: 0xafa90018  sw          $t1, 0x18($sp)
    ctx->pc = 0x7c6088u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 9));
label_7c608c:
    // 0x7c608c: 0x4a580a  movz        $t3, $v0, $t2
    ctx->pc = 0x7c608cu;
    if (GPR_U64(ctx, 10) == 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 2));
label_7c6090:
    // 0x7c6090: 0x8ce9cbd4  lw          $t1, -0x342C($a3)
    ctx->pc = 0x7c6090u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4294953940)));
label_7c6094:
    // 0x7c6094: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x7c6094u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_7c6098:
    // 0x7c6098: 0x8d8a0000  lw          $t2, 0x0($t4)
    ctx->pc = 0x7c6098u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
label_7c609c:
    // 0x7c609c: 0x24c6000c  addiu       $a2, $a2, 0xC
    ctx->pc = 0x7c609cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
label_7c60a0:
    // 0x7c60a0: 0x25a7000c  addiu       $a3, $t5, 0xC
    ctx->pc = 0x7c60a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 13), 12));
label_7c60a4:
    // 0x7c60a4: 0xc1eb8be  jal         func_7AE2F8
label_7c60a8:
    if (ctx->pc == 0x7C60A8u) {
        ctx->pc = 0x7C60A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C60A4u;
        // 0x7c60a8: 0x2508fffc  addiu       $t0, $t0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C60ACu;
        goto label_7c60ac;
    }
    ctx->pc = 0x7C60A4u;
    SET_GPR_U32(ctx, 31, 0x7C60ACu);
    ctx->pc = 0x7C60A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C60A4u;
    // 0x7c60a8: 0x2508fffc  addiu       $t0, $t0, -0x4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967292));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x7C60A4u, 0x7C60ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C60ACu;
label_7c60ac:
    // 0x7c60ac: 0x8f831c80  lw          $v1, 0x1C80($gp)
    ctx->pc = 0x7c60acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7296)));
label_7c60b0:
    // 0x7c60b0: 0x60f809  jalr        $v1
label_7c60b4:
    if (ctx->pc == 0x7C60B4u) {
        ctx->pc = 0x7C60B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C60B0u;
        // 0x7c60b4: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C60B8u;
        goto label_7c60b8;
    }
    ctx->pc = 0x7C60B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7C60B8u);
        ctx->pc = 0x7C60B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C60B0u;
        // 0x7c60b4: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C60B0u, 0x7C60B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7C60B8u;
label_7c60b8:
    // 0x7c60b8: 0xdfbf0130  ld          $ra, 0x130($sp)
    ctx->pc = 0x7c60b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 304)));
label_7c60bc:
    // 0x7c60bc: 0x3e00008  jr          $ra
label_7c60c0:
    if (ctx->pc == 0x7C60C0u) {
        ctx->pc = 0x7C60C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C60BCu;
        // 0x7c60c0: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C60C4u;
        goto label_7c60c4;
    }
    ctx->pc = 0x7C60BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C60C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C60BCu;
        // 0x7c60c0: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C60BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C60C4u;
label_7c60c4:
    // 0x7c60c4: 0x0  nop
    ctx->pc = 0x7c60c4u;
    // NOP
}
