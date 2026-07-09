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

// Function: FUN_002e7f48
// Address: 0x2e7f48 - 0x2e812c
void FUN_002e7f48_0x2e7f48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e7f48_0x2e7f48");
#endif

    switch (ctx->pc) {
        case 0x2e7f48u: goto label_2e7f48;
        case 0x2e7f4cu: goto label_2e7f4c;
        case 0x2e7f50u: goto label_2e7f50;
        case 0x2e7f54u: goto label_2e7f54;
        case 0x2e7f58u: goto label_2e7f58;
        case 0x2e7f5cu: goto label_2e7f5c;
        case 0x2e7f60u: goto label_2e7f60;
        case 0x2e7f64u: goto label_2e7f64;
        case 0x2e7f68u: goto label_2e7f68;
        case 0x2e7f6cu: goto label_2e7f6c;
        case 0x2e7f70u: goto label_2e7f70;
        case 0x2e7f74u: goto label_2e7f74;
        case 0x2e7f78u: goto label_2e7f78;
        case 0x2e7f7cu: goto label_2e7f7c;
        case 0x2e7f80u: goto label_2e7f80;
        case 0x2e7f84u: goto label_2e7f84;
        case 0x2e7f88u: goto label_2e7f88;
        case 0x2e7f8cu: goto label_2e7f8c;
        case 0x2e7f90u: goto label_2e7f90;
        case 0x2e7f94u: goto label_2e7f94;
        case 0x2e7f98u: goto label_2e7f98;
        case 0x2e7f9cu: goto label_2e7f9c;
        case 0x2e7fa0u: goto label_2e7fa0;
        case 0x2e7fa4u: goto label_2e7fa4;
        case 0x2e7fa8u: goto label_2e7fa8;
        case 0x2e7facu: goto label_2e7fac;
        case 0x2e7fb0u: goto label_2e7fb0;
        case 0x2e7fb4u: goto label_2e7fb4;
        case 0x2e7fb8u: goto label_2e7fb8;
        case 0x2e7fbcu: goto label_2e7fbc;
        case 0x2e7fc0u: goto label_2e7fc0;
        case 0x2e7fc4u: goto label_2e7fc4;
        case 0x2e7fc8u: goto label_2e7fc8;
        case 0x2e7fccu: goto label_2e7fcc;
        case 0x2e7fd0u: goto label_2e7fd0;
        case 0x2e7fd4u: goto label_2e7fd4;
        case 0x2e7fd8u: goto label_2e7fd8;
        case 0x2e7fdcu: goto label_2e7fdc;
        case 0x2e7fe0u: goto label_2e7fe0;
        case 0x2e7fe4u: goto label_2e7fe4;
        case 0x2e7fe8u: goto label_2e7fe8;
        case 0x2e7fecu: goto label_2e7fec;
        case 0x2e7ff0u: goto label_2e7ff0;
        case 0x2e7ff4u: goto label_2e7ff4;
        case 0x2e7ff8u: goto label_2e7ff8;
        case 0x2e7ffcu: goto label_2e7ffc;
        case 0x2e8000u: goto label_2e8000;
        case 0x2e8004u: goto label_2e8004;
        case 0x2e8008u: goto label_2e8008;
        case 0x2e800cu: goto label_2e800c;
        case 0x2e8010u: goto label_2e8010;
        case 0x2e8014u: goto label_2e8014;
        case 0x2e8018u: goto label_2e8018;
        case 0x2e801cu: goto label_2e801c;
        case 0x2e8020u: goto label_2e8020;
        case 0x2e8024u: goto label_2e8024;
        case 0x2e8028u: goto label_2e8028;
        case 0x2e802cu: goto label_2e802c;
        case 0x2e8030u: goto label_2e8030;
        case 0x2e8034u: goto label_2e8034;
        case 0x2e8038u: goto label_2e8038;
        case 0x2e803cu: goto label_2e803c;
        case 0x2e8040u: goto label_2e8040;
        case 0x2e8044u: goto label_2e8044;
        case 0x2e8048u: goto label_2e8048;
        case 0x2e804cu: goto label_2e804c;
        case 0x2e8050u: goto label_2e8050;
        case 0x2e8054u: goto label_2e8054;
        case 0x2e8058u: goto label_2e8058;
        case 0x2e805cu: goto label_2e805c;
        case 0x2e8060u: goto label_2e8060;
        case 0x2e8064u: goto label_2e8064;
        case 0x2e8068u: goto label_2e8068;
        case 0x2e806cu: goto label_2e806c;
        case 0x2e8070u: goto label_2e8070;
        case 0x2e8074u: goto label_2e8074;
        case 0x2e8078u: goto label_2e8078;
        case 0x2e807cu: goto label_2e807c;
        case 0x2e8080u: goto label_2e8080;
        case 0x2e8084u: goto label_2e8084;
        case 0x2e8088u: goto label_2e8088;
        case 0x2e808cu: goto label_2e808c;
        case 0x2e8090u: goto label_2e8090;
        case 0x2e8094u: goto label_2e8094;
        case 0x2e8098u: goto label_2e8098;
        case 0x2e809cu: goto label_2e809c;
        case 0x2e80a0u: goto label_2e80a0;
        case 0x2e80a4u: goto label_2e80a4;
        case 0x2e80a8u: goto label_2e80a8;
        case 0x2e80acu: goto label_2e80ac;
        case 0x2e80b0u: goto label_2e80b0;
        case 0x2e80b4u: goto label_2e80b4;
        case 0x2e80b8u: goto label_2e80b8;
        case 0x2e80bcu: goto label_2e80bc;
        case 0x2e80c0u: goto label_2e80c0;
        case 0x2e80c4u: goto label_2e80c4;
        case 0x2e80c8u: goto label_2e80c8;
        case 0x2e80ccu: goto label_2e80cc;
        case 0x2e80d0u: goto label_2e80d0;
        case 0x2e80d4u: goto label_2e80d4;
        case 0x2e80d8u: goto label_2e80d8;
        case 0x2e80dcu: goto label_2e80dc;
        case 0x2e80e0u: goto label_2e80e0;
        case 0x2e80e4u: goto label_2e80e4;
        case 0x2e80e8u: goto label_2e80e8;
        case 0x2e80ecu: goto label_2e80ec;
        case 0x2e80f0u: goto label_2e80f0;
        case 0x2e80f4u: goto label_2e80f4;
        case 0x2e80f8u: goto label_2e80f8;
        case 0x2e80fcu: goto label_2e80fc;
        case 0x2e8100u: goto label_2e8100;
        case 0x2e8104u: goto label_2e8104;
        case 0x2e8108u: goto label_2e8108;
        case 0x2e810cu: goto label_2e810c;
        case 0x2e8110u: goto label_2e8110;
        case 0x2e8114u: goto label_2e8114;
        case 0x2e8118u: goto label_2e8118;
        case 0x2e811cu: goto label_2e811c;
        case 0x2e8120u: goto label_2e8120;
        case 0x2e8124u: goto label_2e8124;
        case 0x2e8128u: goto label_2e8128;
        default: break;
    }

    ctx->pc = 0x2e7f48u;

label_2e7f48:
    // 0x2e7f48: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2e7f48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2e7f4c:
    // 0x2e7f4c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2e7f4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2e7f50:
    // 0x2e7f50: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e7f50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2e7f54:
    // 0x2e7f54: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2e7f54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e7f58:
    // 0x2e7f58: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2e7f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2e7f5c:
    // 0x2e7f5c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2e7f5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e7f60:
    // 0x2e7f60: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2e7f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_2e7f64:
    // 0x2e7f64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e7f64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2e7f68:
    // 0x2e7f68: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e7f68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e7f6c:
    // 0x2e7f6c: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e7f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e7f70:
    // 0x2e7f70: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x2e7f70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e7f74:
    // 0x2e7f74: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e7f74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e7f78:
    // 0x2e7f78: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e7f78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e7f7c:
    // 0x2e7f7c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e7f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2e7f80:
    // 0x2e7f80: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e7f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e7f84:
    // 0x2e7f84: 0x8c73fffc  lw          $s3, -0x4($v1)
    ctx->pc = 0x2e7f84u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2e7f88:
    // 0x2e7f88: 0xc0b609c  jal         func_2D8270
label_2e7f8c:
    if (ctx->pc == 0x2E7F8Cu) {
        ctx->pc = 0x2E7F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7F88u;
        // 0x2e7f8c: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7F90u;
        goto label_2e7f90;
    }
    ctx->pc = 0x2E7F88u;
    SET_GPR_U32(ctx, 31, 0x2E7F90u);
    ctx->pc = 0x2E7F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7F88u;
    // 0x2e7f8c: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8270u, 0x2E7F88u, 0x2E7F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7F90u;
label_2e7f90:
    // 0x2e7f90: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2e7f90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e7f94:
    // 0x2e7f94: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
label_2e7f98:
    if (ctx->pc == 0x2E7F98u) {
        ctx->pc = 0x2E7F9Cu;
        goto label_2e7f9c;
    }
    ctx->pc = 0x2E7F94u;
    {
        const bool branch_taken_0x2e7f94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2e7f94) {
            ctx->pc = 0x2E7FC0u;
            goto label_2e7fc0;
        }
    }
    ctx->pc = 0x2E7F9Cu;
label_2e7f9c:
    // 0x2e7f9c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2e7f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e7fa0:
    // 0x2e7fa0: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2e7fa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2e7fa4:
    // 0x2e7fa4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_2e7fa8:
    if (ctx->pc == 0x2E7FA8u) {
        ctx->pc = 0x2E7FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7FA4u;
        // 0x2e7fa8: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7FACu;
        goto label_2e7fac;
    }
    ctx->pc = 0x2E7FA4u;
    {
        const bool branch_taken_0x2e7fa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E7FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7FA4u;
        // 0x2e7fa8: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e7fa4) {
            ctx->pc = 0x2E7FBCu;
            goto label_2e7fbc;
        }
    }
    ctx->pc = 0x2E7FACu;
label_2e7fac:
    // 0x2e7fac: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2e7facu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2e7fb0:
    // 0x2e7fb0: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2e7fb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2e7fb4:
    // 0x2e7fb4: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_2e7fb8:
    if (ctx->pc == 0x2E7FB8u) {
        ctx->pc = 0x2E7FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7FB4u;
        // 0x2e7fb8: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7FBCu;
        goto label_2e7fbc;
    }
    ctx->pc = 0x2E7FB4u;
    {
        const bool branch_taken_0x2e7fb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E7FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7FB4u;
        // 0x2e7fb8: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e7fb4) {
            ctx->pc = 0x2E7FC0u;
            goto label_2e7fc0;
        }
    }
    ctx->pc = 0x2E7FBCu;
label_2e7fbc:
    // 0x2e7fbc: 0x8c5243dc  lw          $s2, 0x43DC($v0)
    ctx->pc = 0x2e7fbcu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2e7fc0:
    // 0x2e7fc0: 0x56400032  bnel        $s2, $zero, . + 4 + (0x32 << 2)
label_2e7fc4:
    if (ctx->pc == 0x2E7FC4u) {
        ctx->pc = 0x2E7FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7FC0u;
        // 0x2e7fc4: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7FC8u;
        goto label_2e7fc8;
    }
    ctx->pc = 0x2E7FC0u;
    {
        const bool branch_taken_0x2e7fc0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e7fc0) {
            ctx->pc = 0x2E7FC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E7FC0u;
            // 0x2e7fc4: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E808Cu;
            goto label_2e808c;
        }
    }
    ctx->pc = 0x2E7FC8u;
label_2e7fc8:
    // 0x2e7fc8: 0xc0c5b7a  jal         func_316DE8
label_2e7fcc:
    if (ctx->pc == 0x2E7FCCu) {
        ctx->pc = 0x2E7FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7FC8u;
        // 0x2e7fcc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7FD0u;
        goto label_2e7fd0;
    }
    ctx->pc = 0x2E7FC8u;
    SET_GPR_U32(ctx, 31, 0x2E7FD0u);
    ctx->pc = 0x2E7FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7FC8u;
    // 0x2e7fcc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2E7FC8u, 0x2E7FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7FD0u;
label_2e7fd0:
    // 0x2e7fd0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e7fd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e7fd4:
    // 0x2e7fd4: 0xc0c5b7a  jal         func_316DE8
label_2e7fd8:
    if (ctx->pc == 0x2E7FD8u) {
        ctx->pc = 0x2E7FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7FD4u;
        // 0x2e7fd8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7FDCu;
        goto label_2e7fdc;
    }
    ctx->pc = 0x2E7FD4u;
    SET_GPR_U32(ctx, 31, 0x2E7FDCu);
    ctx->pc = 0x2E7FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7FD4u;
    // 0x2e7fd8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2E7FD4u, 0x2E7FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7FDCu;
label_2e7fdc:
    // 0x2e7fdc: 0x2029824  and         $s3, $s0, $v0
    ctx->pc = 0x2e7fdcu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
label_2e7fe0:
    // 0x2e7fe0: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2e7fe0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2e7fe4:
    // 0x2e7fe4: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2e7fe4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2e7fe8:
    // 0x2e7fe8: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
label_2e7fec:
    if (ctx->pc == 0x2E7FECu) {
        ctx->pc = 0x2E7FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7FE8u;
        // 0x2e7fec: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7FF0u;
        goto label_2e7ff0;
    }
    ctx->pc = 0x2E7FE8u;
    {
        const bool branch_taken_0x2e7fe8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E7FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7FE8u;
        // 0x2e7fec: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e7fe8) {
            ctx->pc = 0x2E8054u;
            goto label_2e8054;
        }
    }
    ctx->pc = 0x2E7FF0u;
label_2e7ff0:
    // 0x2e7ff0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e7ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e7ff4:
    // 0x2e7ff4: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2e7ff4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e7ff8:
    // 0x2e7ff8: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2e7ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2e7ffc:
    // 0x2e7ffc: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2e7ffcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2e8000:
    // 0x2e8000: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2e8000u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2e8004:
    // 0x2e8004: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2e8004u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2e8008:
    // 0x2e8008: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e8008u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e800c:
    // 0x2e800c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2e800cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e8010:
    // 0x2e8010: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2e8010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2e8014:
    // 0x2e8014: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2e8014u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e8018:
    // 0x2e8018: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2e801c:
    if (ctx->pc == 0x2E801Cu) {
        ctx->pc = 0x2E801Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8018u;
        // 0x2e801c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8020u;
        goto label_2e8020;
    }
    ctx->pc = 0x2E8018u;
    {
        const bool branch_taken_0x2e8018 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e8018) {
            ctx->pc = 0x2E801Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E8018u;
            // 0x2e801c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E8034u;
            goto label_2e8034;
        }
    }
    ctx->pc = 0x2E8020u;
label_2e8020:
    // 0x2e8020: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2e8020u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2e8024:
    // 0x2e8024: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2e8024u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2e8028:
    // 0x2e8028: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2e8028u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2e802c:
    // 0x2e802c: 0x10000006  b           . + 4 + (0x6 << 2)
label_2e8030:
    if (ctx->pc == 0x2E8030u) {
        ctx->pc = 0x2E8030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E802Cu;
        // 0x2e8030: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8034u;
        goto label_2e8034;
    }
    ctx->pc = 0x2E802Cu;
    {
        const bool branch_taken_0x2e802c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E802Cu;
        // 0x2e8030: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e802c) {
            ctx->pc = 0x2E8048u;
            goto label_2e8048;
        }
    }
    ctx->pc = 0x2E8034u;
label_2e8034:
    // 0x2e8034: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e8034u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2e8038:
    // 0x2e8038: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2e8038u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2e803c:
    // 0x2e803c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e803cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e8040:
    // 0x2e8040: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2e8040u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2e8044:
    // 0x2e8044: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2e8044u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2e8048:
    // 0x2e8048: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x2e8048u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_2e804c:
    // 0x2e804c: 0x1000000e  b           . + 4 + (0xE << 2)
label_2e8050:
    if (ctx->pc == 0x2E8050u) {
        ctx->pc = 0x2E8050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E804Cu;
        // 0x2e8050: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8054u;
        goto label_2e8054;
    }
    ctx->pc = 0x2E804Cu;
    {
        const bool branch_taken_0x2e804c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E804Cu;
        // 0x2e8050: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e804c) {
            ctx->pc = 0x2E8088u;
            goto label_2e8088;
        }
    }
    ctx->pc = 0x2E8054u;
label_2e8054:
    // 0x2e8054: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2e8054u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2e8058:
    // 0x2e8058: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2e8058u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2e805c:
    // 0x2e805c: 0x40f809  jalr        $v0
label_2e8060:
    if (ctx->pc == 0x2E8060u) {
        ctx->pc = 0x2E8060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E805Cu;
        // 0x2e8060: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8064u;
        goto label_2e8064;
    }
    ctx->pc = 0x2E805Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E8064u);
        ctx->pc = 0x2E8060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E805Cu;
        // 0x2e8060: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E805Cu, 0x2E8064u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E8064u;
label_2e8064:
    // 0x2e8064: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e8064u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e8068:
    // 0x2e8068: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2e8068u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e806c:
    // 0x2e806c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e806cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e8070:
    // 0x2e8070: 0xc0ca318  jal         func_328C60
label_2e8074:
    if (ctx->pc == 0x2E8074u) {
        ctx->pc = 0x2E8074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8070u;
        // 0x2e8074: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8078u;
        goto label_2e8078;
    }
    ctx->pc = 0x2E8070u;
    SET_GPR_U32(ctx, 31, 0x2E8078u);
    ctx->pc = 0x2E8074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8070u;
    // 0x2e8074: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2E8070u, 0x2E8078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8078u;
label_2e8078:
    // 0x2e8078: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2e8078u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2e807c:
    // 0x2e807c: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x2e807cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_2e8080:
    // 0x2e8080: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2e8080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2e8084:
    // 0x2e8084: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2e8084u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2e8088:
    // 0x2e8088: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e8088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e808c:
    // 0x2e808c: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2e808cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2e8090:
    // 0x2e8090: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
label_2e8094:
    if (ctx->pc == 0x2E8094u) {
        ctx->pc = 0x2E8094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8090u;
        // 0x2e8094: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8098u;
        goto label_2e8098;
    }
    ctx->pc = 0x2E8090u;
    {
        const bool branch_taken_0x2e8090 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E8094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8090u;
        // 0x2e8094: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8090) {
            ctx->pc = 0x2E8110u;
            goto label_2e8110;
        }
    }
    ctx->pc = 0x2E8098u;
label_2e8098:
    // 0x2e8098: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x2e8098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2e809c:
    // 0x2e809c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2e809cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e80a0:
    // 0x2e80a0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e80a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e80a4:
    // 0x2e80a4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e80a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e80a8:
    // 0x2e80a8: 0x60f809  jalr        $v1
label_2e80ac:
    if (ctx->pc == 0x2E80ACu) {
        ctx->pc = 0x2E80ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E80A8u;
        // 0x2e80ac: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E80B0u;
        goto label_2e80b0;
    }
    ctx->pc = 0x2E80A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E80B0u);
        ctx->pc = 0x2E80ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E80A8u;
        // 0x2e80ac: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E80A8u, 0x2E80B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E80B0u;
label_2e80b0:
    // 0x2e80b0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e80b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e80b4:
    // 0x2e80b4: 0x0  nop
    ctx->pc = 0x2e80b4u;
    // NOP
label_2e80b8:
    // 0x2e80b8: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e80b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e80bc:
    // 0x2e80bc: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2e80bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2e80c0:
    // 0x2e80c0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e80c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e80c4:
    // 0x2e80c4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2e80c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2e80c8:
    // 0x2e80c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e80c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e80cc:
    // 0x2e80cc: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e80ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e80d0:
    // 0x2e80d0: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e80d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e80d4:
    // 0x2e80d4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e80d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e80d8:
    // 0x2e80d8: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e80d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e80dc:
    // 0x2e80dc: 0xa0f809  jalr        $a1
label_2e80e0:
    if (ctx->pc == 0x2E80E0u) {
        ctx->pc = 0x2E80E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E80DCu;
        // 0x2e80e0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E80E4u;
        goto label_2e80e4;
    }
    ctx->pc = 0x2E80DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E80E4u);
        ctx->pc = 0x2E80E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E80DCu;
        // 0x2e80e0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E80DCu, 0x2E80E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E80E4u;
label_2e80e4:
    // 0x2e80e4: 0x270102a  slt         $v0, $s3, $s0
    ctx->pc = 0x2e80e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2e80e8:
    // 0x2e80e8: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2e80ec:
    if (ctx->pc == 0x2E80ECu) {
        ctx->pc = 0x2E80ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E80E8u;
        // 0x2e80ec: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E80F0u;
        goto label_2e80f0;
    }
    ctx->pc = 0x2E80E8u;
    {
        const bool branch_taken_0x2e80e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E80ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E80E8u;
        // 0x2e80ec: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e80e8) {
            ctx->pc = 0x2E80B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e80b8;
        }
    }
    ctx->pc = 0x2E80F0u;
label_2e80f0:
    // 0x2e80f0: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e80f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e80f4:
    // 0x2e80f4: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2e80f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2e80f8:
    // 0x2e80f8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e80f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e80fc:
    // 0x2e80fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e80fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e8100:
    // 0x2e8100: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x2e8100u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_2e8104:
    // 0x2e8104: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2e8104u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e8108:
    // 0x2e8108: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2e8108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_2e810c:
    // 0x2e810c: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2e810cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2e8110:
    // 0x2e8110: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2e8110u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e8114:
    // 0x2e8114: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2e8114u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e8118:
    // 0x2e8118: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e8118u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e811c:
    // 0x2e811c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2e811cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2e8120:
    // 0x2e8120: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e8120u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2e8124:
    // 0x2e8124: 0x3e00008  jr          $ra
label_2e8128:
    if (ctx->pc == 0x2E8128u) {
        ctx->pc = 0x2E8128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8124u;
        // 0x2e8128: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E812Cu;
        goto label_fallthrough_0x2e8124;
    }
    ctx->pc = 0x2E8124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E8128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8124u;
        // 0x2e8128: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E8124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e8124:
    ctx->pc = 0x2E812Cu;
}
