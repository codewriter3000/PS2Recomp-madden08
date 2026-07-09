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

// Function: FUN_007d7f50
// Address: 0x7d7f50 - 0x7d8130
void FUN_007d7f50_0x7d7f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007d7f50_0x7d7f50");
#endif

    switch (ctx->pc) {
        case 0x7d7f50u: goto label_7d7f50;
        case 0x7d7f54u: goto label_7d7f54;
        case 0x7d7f58u: goto label_7d7f58;
        case 0x7d7f5cu: goto label_7d7f5c;
        case 0x7d7f60u: goto label_7d7f60;
        case 0x7d7f64u: goto label_7d7f64;
        case 0x7d7f68u: goto label_7d7f68;
        case 0x7d7f6cu: goto label_7d7f6c;
        case 0x7d7f70u: goto label_7d7f70;
        case 0x7d7f74u: goto label_7d7f74;
        case 0x7d7f78u: goto label_7d7f78;
        case 0x7d7f7cu: goto label_7d7f7c;
        case 0x7d7f80u: goto label_7d7f80;
        case 0x7d7f84u: goto label_7d7f84;
        case 0x7d7f88u: goto label_7d7f88;
        case 0x7d7f8cu: goto label_7d7f8c;
        case 0x7d7f90u: goto label_7d7f90;
        case 0x7d7f94u: goto label_7d7f94;
        case 0x7d7f98u: goto label_7d7f98;
        case 0x7d7f9cu: goto label_7d7f9c;
        case 0x7d7fa0u: goto label_7d7fa0;
        case 0x7d7fa4u: goto label_7d7fa4;
        case 0x7d7fa8u: goto label_7d7fa8;
        case 0x7d7facu: goto label_7d7fac;
        case 0x7d7fb0u: goto label_7d7fb0;
        case 0x7d7fb4u: goto label_7d7fb4;
        case 0x7d7fb8u: goto label_7d7fb8;
        case 0x7d7fbcu: goto label_7d7fbc;
        case 0x7d7fc0u: goto label_7d7fc0;
        case 0x7d7fc4u: goto label_7d7fc4;
        case 0x7d7fc8u: goto label_7d7fc8;
        case 0x7d7fccu: goto label_7d7fcc;
        case 0x7d7fd0u: goto label_7d7fd0;
        case 0x7d7fd4u: goto label_7d7fd4;
        case 0x7d7fd8u: goto label_7d7fd8;
        case 0x7d7fdcu: goto label_7d7fdc;
        case 0x7d7fe0u: goto label_7d7fe0;
        case 0x7d7fe4u: goto label_7d7fe4;
        case 0x7d7fe8u: goto label_7d7fe8;
        case 0x7d7fecu: goto label_7d7fec;
        case 0x7d7ff0u: goto label_7d7ff0;
        case 0x7d7ff4u: goto label_7d7ff4;
        case 0x7d7ff8u: goto label_7d7ff8;
        case 0x7d7ffcu: goto label_7d7ffc;
        case 0x7d8000u: goto label_7d8000;
        case 0x7d8004u: goto label_7d8004;
        case 0x7d8008u: goto label_7d8008;
        case 0x7d800cu: goto label_7d800c;
        case 0x7d8010u: goto label_7d8010;
        case 0x7d8014u: goto label_7d8014;
        case 0x7d8018u: goto label_7d8018;
        case 0x7d801cu: goto label_7d801c;
        case 0x7d8020u: goto label_7d8020;
        case 0x7d8024u: goto label_7d8024;
        case 0x7d8028u: goto label_7d8028;
        case 0x7d802cu: goto label_7d802c;
        case 0x7d8030u: goto label_7d8030;
        case 0x7d8034u: goto label_7d8034;
        case 0x7d8038u: goto label_7d8038;
        case 0x7d803cu: goto label_7d803c;
        case 0x7d8040u: goto label_7d8040;
        case 0x7d8044u: goto label_7d8044;
        case 0x7d8048u: goto label_7d8048;
        case 0x7d804cu: goto label_7d804c;
        case 0x7d8050u: goto label_7d8050;
        case 0x7d8054u: goto label_7d8054;
        case 0x7d8058u: goto label_7d8058;
        case 0x7d805cu: goto label_7d805c;
        case 0x7d8060u: goto label_7d8060;
        case 0x7d8064u: goto label_7d8064;
        case 0x7d8068u: goto label_7d8068;
        case 0x7d806cu: goto label_7d806c;
        case 0x7d8070u: goto label_7d8070;
        case 0x7d8074u: goto label_7d8074;
        case 0x7d8078u: goto label_7d8078;
        case 0x7d807cu: goto label_7d807c;
        case 0x7d8080u: goto label_7d8080;
        case 0x7d8084u: goto label_7d8084;
        case 0x7d8088u: goto label_7d8088;
        case 0x7d808cu: goto label_7d808c;
        case 0x7d8090u: goto label_7d8090;
        case 0x7d8094u: goto label_7d8094;
        case 0x7d8098u: goto label_7d8098;
        case 0x7d809cu: goto label_7d809c;
        case 0x7d80a0u: goto label_7d80a0;
        case 0x7d80a4u: goto label_7d80a4;
        case 0x7d80a8u: goto label_7d80a8;
        case 0x7d80acu: goto label_7d80ac;
        case 0x7d80b0u: goto label_7d80b0;
        case 0x7d80b4u: goto label_7d80b4;
        case 0x7d80b8u: goto label_7d80b8;
        case 0x7d80bcu: goto label_7d80bc;
        case 0x7d80c0u: goto label_7d80c0;
        case 0x7d80c4u: goto label_7d80c4;
        case 0x7d80c8u: goto label_7d80c8;
        case 0x7d80ccu: goto label_7d80cc;
        case 0x7d80d0u: goto label_7d80d0;
        case 0x7d80d4u: goto label_7d80d4;
        case 0x7d80d8u: goto label_7d80d8;
        case 0x7d80dcu: goto label_7d80dc;
        case 0x7d80e0u: goto label_7d80e0;
        case 0x7d80e4u: goto label_7d80e4;
        case 0x7d80e8u: goto label_7d80e8;
        case 0x7d80ecu: goto label_7d80ec;
        case 0x7d80f0u: goto label_7d80f0;
        case 0x7d80f4u: goto label_7d80f4;
        case 0x7d80f8u: goto label_7d80f8;
        case 0x7d80fcu: goto label_7d80fc;
        case 0x7d8100u: goto label_7d8100;
        case 0x7d8104u: goto label_7d8104;
        case 0x7d8108u: goto label_7d8108;
        case 0x7d810cu: goto label_7d810c;
        case 0x7d8110u: goto label_7d8110;
        case 0x7d8114u: goto label_7d8114;
        case 0x7d8118u: goto label_7d8118;
        case 0x7d811cu: goto label_7d811c;
        case 0x7d8120u: goto label_7d8120;
        case 0x7d8124u: goto label_7d8124;
        case 0x7d8128u: goto label_7d8128;
        case 0x7d812cu: goto label_7d812c;
        default: break;
    }

    ctx->pc = 0x7d7f50u;

label_7d7f50:
    // 0x7d7f50: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7d7f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_7d7f54:
    // 0x7d7f54: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7d7f54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_7d7f58:
    // 0x7d7f58: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7d7f58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7d7f5c:
    // 0x7d7f5c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7d7f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_7d7f60:
    // 0x7d7f60: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7d7f60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
label_7d7f64:
    // 0x7d7f64: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7d7f64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_7d7f68:
    // 0x7d7f68: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x7d7f68u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7d7f6c:
    // 0x7d7f6c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7d7f6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_7d7f70:
    // 0x7d7f70: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7d7f70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_7d7f74:
    // 0x7d7f74: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7d7f74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7d7f78:
    // 0x7d7f78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d7f78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7d7f7c:
    // 0x7d7f7c: 0xc1f824e  jal         func_7E0938
label_7d7f80:
    if (ctx->pc == 0x7D7F80u) {
        ctx->pc = 0x7D7F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7F7Cu;
        // 0x7d7f80: 0x24849710  addiu       $a0, $a0, -0x68F0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7F84u;
        goto label_7d7f84;
    }
    ctx->pc = 0x7D7F7Cu;
    SET_GPR_U32(ctx, 31, 0x7D7F84u);
    ctx->pc = 0x7D7F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D7F7Cu;
    // 0x7d7f80: 0x24849710  addiu       $a0, $a0, -0x68F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7D7F7Cu, 0x7D7F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7F84u;
label_7d7f84:
    // 0x7d7f84: 0x93821e10  lbu         $v0, 0x1E10($gp)
    ctx->pc = 0x7d7f84u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7696)));
label_7d7f88:
    // 0x7d7f88: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_7d7f8c:
    if (ctx->pc == 0x7D7F8Cu) {
        ctx->pc = 0x7D7F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7F88u;
        // 0x7d7f8c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7F90u;
        goto label_7d7f90;
    }
    ctx->pc = 0x7D7F88u;
    {
        const bool branch_taken_0x7d7f88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D7F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7F88u;
        // 0x7d7f8c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7f88) {
            ctx->pc = 0x7D7F9Cu;
            goto label_7d7f9c;
        }
    }
    ctx->pc = 0x7D7F90u;
label_7d7f90:
    // 0x7d7f90: 0x3c13000f  lui         $s3, 0xF
    ctx->pc = 0x7d7f90u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)15 << 16));
label_7d7f94:
    // 0x7d7f94: 0x10000059  b           . + 4 + (0x59 << 2)
label_7d7f98:
    if (ctx->pc == 0x7D7F98u) {
        ctx->pc = 0x7D7F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7F94u;
        // 0x7d7f98: 0x36730002  ori         $s3, $s3, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7F9Cu;
        goto label_7d7f9c;
    }
    ctx->pc = 0x7D7F94u;
    {
        const bool branch_taken_0x7d7f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D7F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7F94u;
        // 0x7d7f98: 0x36730002  ori         $s3, $s3, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7f94) {
            ctx->pc = 0x7D80FCu;
            goto label_7d80fc;
        }
    }
    ctx->pc = 0x7D7F9Cu;
label_7d7f9c:
    // 0x7d7f9c: 0x56000004  bnel        $s0, $zero, . + 4 + (0x4 << 2)
label_7d7fa0:
    if (ctx->pc == 0x7D7FA0u) {
        ctx->pc = 0x7D7FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7F9Cu;
        // 0x7d7fa0: 0x96020014  lhu         $v0, 0x14($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7FA4u;
        goto label_7d7fa4;
    }
    ctx->pc = 0x7D7F9Cu;
    {
        const bool branch_taken_0x7d7f9c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d7f9c) {
            ctx->pc = 0x7D7FA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D7F9Cu;
            // 0x7d7fa0: 0x96020014  lhu         $v0, 0x14($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D7FB0u;
            goto label_7d7fb0;
        }
    }
    ctx->pc = 0x7D7FA4u;
label_7d7fa4:
    // 0x7d7fa4: 0x3c13000f  lui         $s3, 0xF
    ctx->pc = 0x7d7fa4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)15 << 16));
label_7d7fa8:
    // 0x7d7fa8: 0x10000054  b           . + 4 + (0x54 << 2)
label_7d7fac:
    if (ctx->pc == 0x7D7FACu) {
        ctx->pc = 0x7D7FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7FA8u;
        // 0x7d7fac: 0x36730005  ori         $s3, $s3, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)5);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7FB0u;
        goto label_7d7fb0;
    }
    ctx->pc = 0x7D7FA8u;
    {
        const bool branch_taken_0x7d7fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D7FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7FA8u;
        // 0x7d7fac: 0x36730005  ori         $s3, $s3, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)5);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7fa8) {
            ctx->pc = 0x7D80FCu;
            goto label_7d80fc;
        }
    }
    ctx->pc = 0x7D7FB0u;
label_7d7fb0:
    // 0x7d7fb0: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x7d7fb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7d7fb4:
    // 0x7d7fb4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_7d7fb8:
    if (ctx->pc == 0x7D7FB8u) {
        ctx->pc = 0x7D7FBCu;
        goto label_7d7fbc;
    }
    ctx->pc = 0x7D7FB4u;
    {
        const bool branch_taken_0x7d7fb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d7fb4) {
            ctx->pc = 0x7D7FC8u;
            goto label_7d7fc8;
        }
    }
    ctx->pc = 0x7D7FBCu;
label_7d7fbc:
    // 0x7d7fbc: 0x3c13000f  lui         $s3, 0xF
    ctx->pc = 0x7d7fbcu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)15 << 16));
label_7d7fc0:
    // 0x7d7fc0: 0x1000004e  b           . + 4 + (0x4E << 2)
label_7d7fc4:
    if (ctx->pc == 0x7D7FC4u) {
        ctx->pc = 0x7D7FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7FC0u;
        // 0x7d7fc4: 0x36730006  ori         $s3, $s3, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)6);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7FC8u;
        goto label_7d7fc8;
    }
    ctx->pc = 0x7D7FC0u;
    {
        const bool branch_taken_0x7d7fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D7FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7FC0u;
        // 0x7d7fc4: 0x36730006  ori         $s3, $s3, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)6);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7fc0) {
            ctx->pc = 0x7D80FCu;
            goto label_7d80fc;
        }
    }
    ctx->pc = 0x7D7FC8u;
label_7d7fc8:
    // 0x7d7fc8: 0xc1f802c  jal         func_7E00B0
label_7d7fcc:
    if (ctx->pc == 0x7D7FCCu) {
        ctx->pc = 0x7D7FD0u;
        goto label_7d7fd0;
    }
    ctx->pc = 0x7D7FC8u;
    SET_GPR_U32(ctx, 31, 0x7D7FD0u);
    ctx->pc = 0x7E00B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E00B0u, 0x7D7FC8u, 0x7D7FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7FD0u;
label_7d7fd0:
    // 0x7d7fd0: 0x10000015  b           . + 4 + (0x15 << 2)
label_7d7fd4:
    if (ctx->pc == 0x7D7FD4u) {
        ctx->pc = 0x7D7FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7FD0u;
        // 0x7d7fd4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7FD8u;
        goto label_7d7fd8;
    }
    ctx->pc = 0x7D7FD0u;
    {
        const bool branch_taken_0x7d7fd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D7FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7FD0u;
        // 0x7d7fd4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7fd0) {
            ctx->pc = 0x7D8028u;
            goto label_7d8028;
        }
    }
    ctx->pc = 0x7D7FD8u;
label_7d7fd8:
    // 0x7d7fd8: 0xc1f802c  jal         func_7E00B0
label_7d7fdc:
    if (ctx->pc == 0x7D7FDCu) {
        ctx->pc = 0x7D7FE0u;
        goto label_7d7fe0;
    }
    ctx->pc = 0x7D7FD8u;
    SET_GPR_U32(ctx, 31, 0x7D7FE0u);
    ctx->pc = 0x7E00B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E00B0u, 0x7D7FD8u, 0x7D7FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7FE0u;
label_7d7fe0:
    // 0x7d7fe0: 0x8f831e24  lw          $v1, 0x1E24($gp)
    ctx->pc = 0x7d7fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7716)));
label_7d7fe4:
    // 0x7d7fe4: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_7d7fe8:
    if (ctx->pc == 0x7D7FE8u) {
        ctx->pc = 0x7D7FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7FE4u;
        // 0x7d7fe8: 0x521023  subu        $v0, $v0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7FECu;
        goto label_7d7fec;
    }
    ctx->pc = 0x7D7FE4u;
    {
        const bool branch_taken_0x7d7fe4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D7FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7FE4u;
        // 0x7d7fe8: 0x521023  subu        $v0, $v0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7fe4) {
            ctx->pc = 0x7D8000u;
            goto label_7d8000;
        }
    }
    ctx->pc = 0x7D7FECu;
label_7d7fec:
    // 0x7d7fec: 0x2c424651  sltiu       $v0, $v0, 0x4651
    ctx->pc = 0x7d7fecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)18001) ? 1 : 0);
label_7d7ff0:
    // 0x7d7ff0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_7d7ff4:
    if (ctx->pc == 0x7D7FF4u) {
        ctx->pc = 0x7D7FF8u;
        goto label_7d7ff8;
    }
    ctx->pc = 0x7D7FF0u;
    {
        const bool branch_taken_0x7d7ff0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d7ff0) {
            ctx->pc = 0x7D8000u;
            goto label_7d8000;
        }
    }
    ctx->pc = 0x7D7FF8u;
label_7d7ff8:
    // 0x7d7ff8: 0x60f809  jalr        $v1
label_7d7ffc:
    if (ctx->pc == 0x7D7FFCu) {
        ctx->pc = 0x7D7FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7FF8u;
        // 0x7d7ffc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D8000u;
        goto label_7d8000;
    }
    ctx->pc = 0x7D7FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7D8000u);
        ctx->pc = 0x7D7FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7FF8u;
        // 0x7d7ffc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D7FF8u, 0x7D8000u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7D8000u;
label_7d8000:
    // 0x7d8000: 0xc1ee066  jal         func_7B8198
label_7d8004:
    if (ctx->pc == 0x7D8004u) {
        ctx->pc = 0x7D8008u;
        goto label_7d8008;
    }
    ctx->pc = 0x7D8000u;
    SET_GPR_U32(ctx, 31, 0x7D8008u);
    ctx->pc = 0x7B8198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8198u, 0x7D8000u, 0x7D8008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8008u;
label_7d8008:
    // 0x7d8008: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_7d800c:
    if (ctx->pc == 0x7D800Cu) {
        ctx->pc = 0x7D8010u;
        goto label_7d8010;
    }
    ctx->pc = 0x7D8008u;
    {
        const bool branch_taken_0x7d8008 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d8008) {
            ctx->pc = 0x7D8020u;
            goto label_7d8020;
        }
    }
    ctx->pc = 0x7D8010u;
label_7d8010:
    // 0x7d8010: 0xc1edfd8  jal         func_7B7F60
label_7d8014:
    if (ctx->pc == 0x7D8014u) {
        ctx->pc = 0x7D8014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8010u;
        // 0x7d8014: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D8018u;
        goto label_7d8018;
    }
    ctx->pc = 0x7D8010u;
    SET_GPR_U32(ctx, 31, 0x7D8018u);
    ctx->pc = 0x7D8014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D8010u;
    // 0x7d8014: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7F60u, 0x7D8010u, 0x7D8018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8018u;
label_7d8018:
    // 0x7d8018: 0x10000004  b           . + 4 + (0x4 << 2)
label_7d801c:
    if (ctx->pc == 0x7D801Cu) {
        ctx->pc = 0x7D801Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8018u;
        // 0x7d801c: 0x8e020084  lw          $v0, 0x84($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D8020u;
        goto label_7d8020;
    }
    ctx->pc = 0x7D8018u;
    {
        const bool branch_taken_0x7d8018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D801Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8018u;
        // 0x7d801c: 0x8e020084  lw          $v0, 0x84($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8018) {
            ctx->pc = 0x7D802Cu;
            goto label_7d802c;
        }
    }
    ctx->pc = 0x7D8020u;
label_7d8020:
    // 0x7d8020: 0xc1f82bc  jal         func_7E0AF0
label_7d8024:
    if (ctx->pc == 0x7D8024u) {
        ctx->pc = 0x7D8028u;
        goto label_7d8028;
    }
    ctx->pc = 0x7D8020u;
    SET_GPR_U32(ctx, 31, 0x7D8028u);
    ctx->pc = 0x7E0AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0AF0u, 0x7D8020u, 0x7D8028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8028u;
label_7d8028:
    // 0x7d8028: 0x8e020084  lw          $v0, 0x84($s0)
    ctx->pc = 0x7d8028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
label_7d802c:
    // 0x7d802c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x7d802cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_7d8030:
    // 0x7d8030: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7d8030u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_7d8034:
    // 0x7d8034: 0x30630010  andi        $v1, $v1, 0x10
    ctx->pc = 0x7d8034u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_7d8038:
    // 0x7d8038: 0x1460ffe7  bnez        $v1, . + 4 + (-0x19 << 2)
label_7d803c:
    if (ctx->pc == 0x7D803Cu) {
        ctx->pc = 0x7D8040u;
        goto label_7d8040;
    }
    ctx->pc = 0x7D8038u;
    {
        const bool branch_taken_0x7d8038 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d8038) {
            ctx->pc = 0x7D7FD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d7fd8;
        }
    }
    ctx->pc = 0x7D8040u;
label_7d8040:
    // 0x7d8040: 0x8e030084  lw          $v1, 0x84($s0)
    ctx->pc = 0x7d8040u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
label_7d8044:
    // 0x7d8044: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x7d8044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_7d8048:
    // 0x7d8048: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7d8048u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_7d804c:
    // 0x7d804c: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x7d804cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_7d8050:
    // 0x7d8050: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
label_7d8054:
    if (ctx->pc == 0x7D8054u) {
        ctx->pc = 0x7D8058u;
        goto label_7d8058;
    }
    ctx->pc = 0x7D8050u;
    {
        const bool branch_taken_0x7d8050 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d8050) {
            ctx->pc = 0x7D80FCu;
            goto label_7d80fc;
        }
    }
    ctx->pc = 0x7D8058u;
label_7d8058:
    // 0x7d8058: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7d8058u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_7d805c:
    // 0x7d805c: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x7d805cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
label_7d8060:
    // 0x7d8060: 0x14400026  bnez        $v0, . + 4 + (0x26 << 2)
label_7d8064:
    if (ctx->pc == 0x7D8064u) {
        ctx->pc = 0x7D8068u;
        goto label_7d8068;
    }
    ctx->pc = 0x7D8060u;
    {
        const bool branch_taken_0x7d8060 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d8060) {
            ctx->pc = 0x7D80FCu;
            goto label_7d80fc;
        }
    }
    ctx->pc = 0x7D8068u;
label_7d8068:
    // 0x7d8068: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7d8068u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_7d806c:
    // 0x7d806c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7d806cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_7d8070:
    // 0x7d8070: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_7d8074:
    if (ctx->pc == 0x7D8074u) {
        ctx->pc = 0x7D8074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8070u;
        // 0x7d8074: 0x119080  sll         $s2, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D8078u;
        goto label_7d8078;
    }
    ctx->pc = 0x7D8070u;
    {
        const bool branch_taken_0x7d8070 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D8074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8070u;
        // 0x7d8074: 0x119080  sll         $s2, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8070) {
            ctx->pc = 0x7D80B8u;
            goto label_7d80b8;
        }
    }
    ctx->pc = 0x7D8078u;
label_7d8078:
    // 0x7d8078: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7d8078u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_7d807c:
    // 0x7d807c: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x7d807cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
label_7d8080:
    // 0x7d8080: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
label_7d8084:
    if (ctx->pc == 0x7D8084u) {
        ctx->pc = 0x7D8084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8080u;
        // 0x7d8084: 0x96020064  lhu         $v0, 0x64($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 100)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D8088u;
        goto label_7d8088;
    }
    ctx->pc = 0x7D8080u;
    {
        const bool branch_taken_0x7d8080 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d8080) {
            ctx->pc = 0x7D8084u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D8080u;
            // 0x7d8084: 0x96020064  lhu         $v0, 0x64($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 100)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D80BCu;
            goto label_7d80bc;
        }
    }
    ctx->pc = 0x7D8088u;
label_7d8088:
    // 0x7d8088: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7d8088u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_7d808c:
    // 0x7d808c: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x7d808cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
label_7d8090:
    // 0x7d8090: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_7d8094:
    if (ctx->pc == 0x7D8094u) {
        ctx->pc = 0x7D8094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8090u;
        // 0x7d8094: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D8098u;
        goto label_7d8098;
    }
    ctx->pc = 0x7D8090u;
    {
        const bool branch_taken_0x7d8090 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D8094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8090u;
        // 0x7d8094: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d8090) {
            ctx->pc = 0x7D80B0u;
            goto label_7d80b0;
        }
    }
    ctx->pc = 0x7D8098u;
label_7d8098:
    // 0x7d8098: 0x8e020080  lw          $v0, 0x80($s0)
    ctx->pc = 0x7d8098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
label_7d809c:
    // 0x7d809c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x7d809cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_7d80a0:
    // 0x7d80a0: 0xc1f1cd8  jal         func_7C7360
label_7d80a4:
    if (ctx->pc == 0x7D80A4u) {
        ctx->pc = 0x7D80A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D80A0u;
        // 0x7d80a4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D80A8u;
        goto label_7d80a8;
    }
    ctx->pc = 0x7D80A0u;
    SET_GPR_U32(ctx, 31, 0x7D80A8u);
    ctx->pc = 0x7D80A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D80A0u;
    // 0x7d80a4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D80A0u, 0x7D80A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D80A8u;
label_7d80a8:
    // 0x7d80a8: 0x10000003  b           . + 4 + (0x3 << 2)
label_7d80ac:
    if (ctx->pc == 0x7D80ACu) {
        ctx->pc = 0x7D80ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D80A8u;
        // 0x7d80ac: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D80B0u;
        goto label_7d80b0;
    }
    ctx->pc = 0x7D80A8u;
    {
        const bool branch_taken_0x7d80a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D80ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D80A8u;
        // 0x7d80ac: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d80a8) {
            ctx->pc = 0x7D80B8u;
            goto label_7d80b8;
        }
    }
    ctx->pc = 0x7D80B0u;
label_7d80b0:
    // 0x7d80b0: 0xc1f54e0  jal         func_7D5380
label_7d80b4:
    if (ctx->pc == 0x7D80B4u) {
        ctx->pc = 0x7D80B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D80B0u;
        // 0x7d80b4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D80B8u;
        goto label_7d80b8;
    }
    ctx->pc = 0x7D80B0u;
    SET_GPR_U32(ctx, 31, 0x7D80B8u);
    ctx->pc = 0x7D80B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D80B0u;
    // 0x7d80b4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D5380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D5380u, 0x7D80B0u, 0x7D80B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D80B8u;
label_7d80b8:
    // 0x7d80b8: 0x96020064  lhu         $v0, 0x64($s0)
    ctx->pc = 0x7d80b8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 100)));
label_7d80bc:
    // 0x7d80bc: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x7d80bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_7d80c0:
    // 0x7d80c0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x7d80c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_7d80c4:
    // 0x7d80c4: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
label_7d80c8:
    if (ctx->pc == 0x7D80C8u) {
        ctx->pc = 0x7D80C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D80C4u;
        // 0x7d80c8: 0x8e020084  lw          $v0, 0x84($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D80CCu;
        goto label_7d80cc;
    }
    ctx->pc = 0x7D80C4u;
    {
        const bool branch_taken_0x7d80c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d80c4) {
            ctx->pc = 0x7D80C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D80C4u;
            // 0x7d80c8: 0x8e020084  lw          $v0, 0x84($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D80E8u;
            goto label_7d80e8;
        }
    }
    ctx->pc = 0x7D80CCu;
label_7d80cc:
    // 0x7d80cc: 0x8e020080  lw          $v0, 0x80($s0)
    ctx->pc = 0x7d80ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
label_7d80d0:
    // 0x7d80d0: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x7d80d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_7d80d4:
    // 0x7d80d4: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x7d80d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_7d80d8:
    // 0x7d80d8: 0x8e030084  lw          $v1, 0x84($s0)
    ctx->pc = 0x7d80d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
label_7d80dc:
    // 0x7d80dc: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x7d80dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_7d80e0:
    // 0x7d80e0: 0x10000006  b           . + 4 + (0x6 << 2)
label_7d80e4:
    if (ctx->pc == 0x7D80E4u) {
        ctx->pc = 0x7D80E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D80E0u;
        // 0x7d80e4: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D80E8u;
        goto label_7d80e8;
    }
    ctx->pc = 0x7D80E0u;
    {
        const bool branch_taken_0x7d80e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D80E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D80E0u;
        // 0x7d80e4: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d80e0) {
            ctx->pc = 0x7D80FCu;
            goto label_7d80fc;
        }
    }
    ctx->pc = 0x7D80E8u;
label_7d80e8:
    // 0x7d80e8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x7d80e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_7d80ec:
    // 0x7d80ec: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x7d80ecu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
label_7d80f0:
    // 0x7d80f0: 0x8e030080  lw          $v1, 0x80($s0)
    ctx->pc = 0x7d80f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
label_7d80f4:
    // 0x7d80f4: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x7d80f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_7d80f8:
    // 0x7d80f8: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x7d80f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_7d80fc:
    // 0x7d80fc: 0xc1f8272  jal         func_7E09C8
label_7d8100:
    if (ctx->pc == 0x7D8100u) {
        ctx->pc = 0x7D8100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D80FCu;
        // 0x7d8100: 0x26849710  addiu       $a0, $s4, -0x68F0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294940432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D8104u;
        goto label_7d8104;
    }
    ctx->pc = 0x7D80FCu;
    SET_GPR_U32(ctx, 31, 0x7D8104u);
    ctx->pc = 0x7D8100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D80FCu;
    // 0x7d8100: 0x26849710  addiu       $a0, $s4, -0x68F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294940432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7D80FCu, 0x7D8104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D8104u;
label_7d8104:
    // 0x7d8104: 0xc1f8062  jal         func_7E0188
label_7d8108:
    if (ctx->pc == 0x7D8108u) {
        ctx->pc = 0x7D8108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8104u;
        // 0x7d8108: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D810Cu;
        goto label_7d810c;
    }
    ctx->pc = 0x7D8104u;
    SET_GPR_U32(ctx, 31, 0x7D810Cu);
    ctx->pc = 0x7D8108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D8104u;
    // 0x7d8108: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7D8104u, 0x7D810Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D810Cu;
label_7d810c:
    // 0x7d810c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x7d810cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7d8110:
    // 0x7d8110: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7d8110u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7d8114:
    // 0x7d8114: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7d8114u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7d8118:
    // 0x7d8118: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7d8118u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7d811c:
    // 0x7d811c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7d811cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7d8120:
    // 0x7d8120: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7d8120u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7d8124:
    // 0x7d8124: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d8124u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7d8128:
    // 0x7d8128: 0x3e00008  jr          $ra
label_7d812c:
    if (ctx->pc == 0x7D812Cu) {
        ctx->pc = 0x7D812Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8128u;
        // 0x7d812c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D8130u;
        goto label_fallthrough_0x7d8128;
    }
    ctx->pc = 0x7D8128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D812Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D8128u;
        // 0x7d812c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D8128u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7d8128:
    ctx->pc = 0x7D8130u;
}
