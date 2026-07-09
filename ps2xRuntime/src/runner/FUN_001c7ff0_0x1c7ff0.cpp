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

// Function: FUN_001c7ff0
// Address: 0x1c7ff0 - 0x1c8138
void FUN_001c7ff0_0x1c7ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001c7ff0_0x1c7ff0");
#endif

    switch (ctx->pc) {
        case 0x1c7ff0u: goto label_1c7ff0;
        case 0x1c7ff4u: goto label_1c7ff4;
        case 0x1c7ff8u: goto label_1c7ff8;
        case 0x1c7ffcu: goto label_1c7ffc;
        case 0x1c8000u: goto label_1c8000;
        case 0x1c8004u: goto label_1c8004;
        case 0x1c8008u: goto label_1c8008;
        case 0x1c800cu: goto label_1c800c;
        case 0x1c8010u: goto label_1c8010;
        case 0x1c8014u: goto label_1c8014;
        case 0x1c8018u: goto label_1c8018;
        case 0x1c801cu: goto label_1c801c;
        case 0x1c8020u: goto label_1c8020;
        case 0x1c8024u: goto label_1c8024;
        case 0x1c8028u: goto label_1c8028;
        case 0x1c802cu: goto label_1c802c;
        case 0x1c8030u: goto label_1c8030;
        case 0x1c8034u: goto label_1c8034;
        case 0x1c8038u: goto label_1c8038;
        case 0x1c803cu: goto label_1c803c;
        case 0x1c8040u: goto label_1c8040;
        case 0x1c8044u: goto label_1c8044;
        case 0x1c8048u: goto label_1c8048;
        case 0x1c804cu: goto label_1c804c;
        case 0x1c8050u: goto label_1c8050;
        case 0x1c8054u: goto label_1c8054;
        case 0x1c8058u: goto label_1c8058;
        case 0x1c805cu: goto label_1c805c;
        case 0x1c8060u: goto label_1c8060;
        case 0x1c8064u: goto label_1c8064;
        case 0x1c8068u: goto label_1c8068;
        case 0x1c806cu: goto label_1c806c;
        case 0x1c8070u: goto label_1c8070;
        case 0x1c8074u: goto label_1c8074;
        case 0x1c8078u: goto label_1c8078;
        case 0x1c807cu: goto label_1c807c;
        case 0x1c8080u: goto label_1c8080;
        case 0x1c8084u: goto label_1c8084;
        case 0x1c8088u: goto label_1c8088;
        case 0x1c808cu: goto label_1c808c;
        case 0x1c8090u: goto label_1c8090;
        case 0x1c8094u: goto label_1c8094;
        case 0x1c8098u: goto label_1c8098;
        case 0x1c809cu: goto label_1c809c;
        case 0x1c80a0u: goto label_1c80a0;
        case 0x1c80a4u: goto label_1c80a4;
        case 0x1c80a8u: goto label_1c80a8;
        case 0x1c80acu: goto label_1c80ac;
        case 0x1c80b0u: goto label_1c80b0;
        case 0x1c80b4u: goto label_1c80b4;
        case 0x1c80b8u: goto label_1c80b8;
        case 0x1c80bcu: goto label_1c80bc;
        case 0x1c80c0u: goto label_1c80c0;
        case 0x1c80c4u: goto label_1c80c4;
        case 0x1c80c8u: goto label_1c80c8;
        case 0x1c80ccu: goto label_1c80cc;
        case 0x1c80d0u: goto label_1c80d0;
        case 0x1c80d4u: goto label_1c80d4;
        case 0x1c80d8u: goto label_1c80d8;
        case 0x1c80dcu: goto label_1c80dc;
        case 0x1c80e0u: goto label_1c80e0;
        case 0x1c80e4u: goto label_1c80e4;
        case 0x1c80e8u: goto label_1c80e8;
        case 0x1c80ecu: goto label_1c80ec;
        case 0x1c80f0u: goto label_1c80f0;
        case 0x1c80f4u: goto label_1c80f4;
        case 0x1c80f8u: goto label_1c80f8;
        case 0x1c80fcu: goto label_1c80fc;
        case 0x1c8100u: goto label_1c8100;
        case 0x1c8104u: goto label_1c8104;
        case 0x1c8108u: goto label_1c8108;
        case 0x1c810cu: goto label_1c810c;
        case 0x1c8110u: goto label_1c8110;
        case 0x1c8114u: goto label_1c8114;
        case 0x1c8118u: goto label_1c8118;
        case 0x1c811cu: goto label_1c811c;
        case 0x1c8120u: goto label_1c8120;
        case 0x1c8124u: goto label_1c8124;
        case 0x1c8128u: goto label_1c8128;
        case 0x1c812cu: goto label_1c812c;
        case 0x1c8130u: goto label_1c8130;
        case 0x1c8134u: goto label_1c8134;
        default: break;
    }

    ctx->pc = 0x1c7ff0u;

label_1c7ff0:
    // 0x1c7ff0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1c7ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_1c7ff4:
    // 0x1c7ff4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1c7ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_1c7ff8:
    // 0x1c7ff8: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x1c7ff8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_1c7ffc:
    // 0x1c7ffc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1c7ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_1c8000:
    // 0x1c8000: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1c8000u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1c8004:
    // 0x1c8004: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1c8004u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1c8008:
    // 0x1c8008: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c8008u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1c800c:
    // 0x1c800c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c800cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_1c8010:
    // 0x1c8010: 0x24a52bf8  addiu       $a1, $a1, 0x2BF8
    ctx->pc = 0x1c8010u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11256));
label_1c8014:
    // 0x1c8014: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1c8014u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1c8018:
    // 0x1c8018: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c8018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c801c:
    // 0x1c801c: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x1c801cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
label_1c8020:
    // 0x1c8020: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x1c8020u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
label_1c8024:
    // 0x1c8024: 0x37a8000c  ori         $t0, $sp, 0xC
    ctx->pc = 0x1c8024u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
label_1c8028:
    // 0x1c8028: 0xc1ff91c  jal         func_7FE470
label_1c802c:
    if (ctx->pc == 0x1C802Cu) {
        ctx->pc = 0x1C802Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8028u;
        // 0x1c802c: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C8030u;
        goto label_1c8030;
    }
    ctx->pc = 0x1C8028u;
    SET_GPR_U32(ctx, 31, 0x1C8030u);
    ctx->pc = 0x1C802Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8028u;
    // 0x1c802c: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C8028u, 0x1C8030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8030u;
label_1c8030:
    // 0x1c8030: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1c8030u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c8034:
    // 0x1c8034: 0x5460003a  bnel        $v1, $zero, . + 4 + (0x3A << 2)
label_1c8038:
    if (ctx->pc == 0x1C8038u) {
        ctx->pc = 0x1C8038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8034u;
        // 0x1c8038: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C803Cu;
        goto label_1c803c;
    }
    ctx->pc = 0x1C8034u;
    {
        const bool branch_taken_0x1c8034 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c8034) {
            ctx->pc = 0x1C8038u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C8034u;
            // 0x1c8038: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C8120u;
            goto label_1c8120;
        }
    }
    ctx->pc = 0x1C803Cu;
label_1c803c:
    // 0x1c803c: 0xc065e1e  jal         func_197878
label_1c8040:
    if (ctx->pc == 0x1C8040u) {
        ctx->pc = 0x1C8040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C803Cu;
        // 0x1c8040: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C8044u;
        goto label_1c8044;
    }
    ctx->pc = 0x1C803Cu;
    SET_GPR_U32(ctx, 31, 0x1C8044u);
    ctx->pc = 0x1C8040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C803Cu;
    // 0x1c8040: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197878u, 0x1C803Cu, 0x1C8044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8044u;
label_1c8044:
    // 0x1c8044: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1c8044u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c8048:
    // 0x1c8048: 0x54600035  bnel        $v1, $zero, . + 4 + (0x35 << 2)
label_1c804c:
    if (ctx->pc == 0x1C804Cu) {
        ctx->pc = 0x1C804Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8048u;
        // 0x1c804c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C8050u;
        goto label_1c8050;
    }
    ctx->pc = 0x1C8048u;
    {
        const bool branch_taken_0x1c8048 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c8048) {
            ctx->pc = 0x1C804Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C8048u;
            // 0x1c804c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C8120u;
            goto label_1c8120;
        }
    }
    ctx->pc = 0x1C8050u;
label_1c8050:
    // 0x1c8050: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x1c8050u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_1c8054:
    // 0x1c8054: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1c8054u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c8058:
    // 0x1c8058: 0x14520005  bne         $v0, $s2, . + 4 + (0x5 << 2)
label_1c805c:
    if (ctx->pc == 0x1C805Cu) {
        ctx->pc = 0x1C805Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8058u;
        // 0x1c805c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C8060u;
        goto label_1c8060;
    }
    ctx->pc = 0x1C8058u;
    {
        const bool branch_taken_0x1c8058 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x1C805Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8058u;
        // 0x1c805c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8058) {
            ctx->pc = 0x1C8070u;
            goto label_1c8070;
        }
    }
    ctx->pc = 0x1C8060u;
label_1c8060:
    // 0x1c8060: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1c8060u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1c8064:
    // 0x1c8064: 0xc065d1e  jal         func_197478
label_1c8068:
    if (ctx->pc == 0x1C8068u) {
        ctx->pc = 0x1C8068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8064u;
        // 0x1c8068: 0x24060022  addiu       $a2, $zero, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C806Cu;
        goto label_1c806c;
    }
    ctx->pc = 0x1C8064u;
    SET_GPR_U32(ctx, 31, 0x1C806Cu);
    ctx->pc = 0x1C8068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8064u;
    // 0x1c8068: 0x24060022  addiu       $a2, $zero, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197478u, 0x1C8064u, 0x1C806Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C806Cu;
label_1c806c:
    // 0x1c806c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1c806cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c8070:
    // 0x1c8070: 0x5460002b  bnel        $v1, $zero, . + 4 + (0x2B << 2)
label_1c8074:
    if (ctx->pc == 0x1C8074u) {
        ctx->pc = 0x1C8074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8070u;
        // 0x1c8074: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C8078u;
        goto label_1c8078;
    }
    ctx->pc = 0x1C8070u;
    {
        const bool branch_taken_0x1c8070 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c8070) {
            ctx->pc = 0x1C8074u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C8070u;
            // 0x1c8074: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C8120u;
            goto label_1c8120;
        }
    }
    ctx->pc = 0x1C8078u;
label_1c8078:
    // 0x1c8078: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x1c8078u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_1c807c:
    // 0x1c807c: 0x14520005  bne         $v0, $s2, . + 4 + (0x5 << 2)
label_1c8080:
    if (ctx->pc == 0x1C8080u) {
        ctx->pc = 0x1C8080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C807Cu;
        // 0x1c8080: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C8084u;
        goto label_1c8084;
    }
    ctx->pc = 0x1C807Cu;
    {
        const bool branch_taken_0x1c807c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x1C8080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C807Cu;
        // 0x1c8080: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c807c) {
            ctx->pc = 0x1C8094u;
            goto label_1c8094;
        }
    }
    ctx->pc = 0x1C8084u;
label_1c8084:
    // 0x1c8084: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1c8084u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1c8088:
    // 0x1c8088: 0xc065d1e  jal         func_197478
label_1c808c:
    if (ctx->pc == 0x1C808Cu) {
        ctx->pc = 0x1C808Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8088u;
        // 0x1c808c: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C8090u;
        goto label_1c8090;
    }
    ctx->pc = 0x1C8088u;
    SET_GPR_U32(ctx, 31, 0x1C8090u);
    ctx->pc = 0x1C808Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8088u;
    // 0x1c808c: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197478u, 0x1C8088u, 0x1C8090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8090u;
label_1c8090:
    // 0x1c8090: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1c8090u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c8094:
    // 0x1c8094: 0x54600022  bnel        $v1, $zero, . + 4 + (0x22 << 2)
label_1c8098:
    if (ctx->pc == 0x1C8098u) {
        ctx->pc = 0x1C8098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8094u;
        // 0x1c8098: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C809Cu;
        goto label_1c809c;
    }
    ctx->pc = 0x1C8094u;
    {
        const bool branch_taken_0x1c8094 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c8094) {
            ctx->pc = 0x1C8098u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C8094u;
            // 0x1c8098: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C8120u;
            goto label_1c8120;
        }
    }
    ctx->pc = 0x1C809Cu;
label_1c809c:
    // 0x1c809c: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x1c809cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1c80a0:
    // 0x1c80a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c80a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c80a4:
    // 0x1c80a4: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x1c80a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_1c80a8:
    // 0x1c80a8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1c80a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1c80ac:
    // 0x1c80ac: 0x8fa8000c  lw          $t0, 0xC($sp)
    ctx->pc = 0x1c80acu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_1c80b0:
    // 0x1c80b0: 0xc0720d8  jal         func_1C8360
label_1c80b4:
    if (ctx->pc == 0x1C80B4u) {
        ctx->pc = 0x1C80B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C80B0u;
        // 0x1c80b4: 0x2409001f  addiu       $t1, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C80B8u;
        goto label_1c80b8;
    }
    ctx->pc = 0x1C80B0u;
    SET_GPR_U32(ctx, 31, 0x1C80B8u);
    ctx->pc = 0x1C80B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C80B0u;
    // 0x1c80b4: 0x2409001f  addiu       $t1, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C8360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C8360u, 0x1C80B0u, 0x1C80B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C80B8u;
label_1c80b8:
    // 0x1c80b8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1c80b8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c80bc:
    // 0x1c80bc: 0x54600018  bnel        $v1, $zero, . + 4 + (0x18 << 2)
label_1c80c0:
    if (ctx->pc == 0x1C80C0u) {
        ctx->pc = 0x1C80C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C80BCu;
        // 0x1c80c0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C80C4u;
        goto label_1c80c4;
    }
    ctx->pc = 0x1C80BCu;
    {
        const bool branch_taken_0x1c80bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c80bc) {
            ctx->pc = 0x1C80C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C80BCu;
            // 0x1c80c0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C8120u;
            goto label_1c8120;
        }
    }
    ctx->pc = 0x1C80C4u;
label_1c80c4:
    // 0x1c80c4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c80c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1c80c8:
    // 0x1c80c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c80c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c80cc:
    // 0x1c80cc: 0x24a52c58  addiu       $a1, $a1, 0x2C58
    ctx->pc = 0x1c80ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11352));
label_1c80d0:
    // 0x1c80d0: 0x240603f1  addiu       $a2, $zero, 0x3F1
    ctx->pc = 0x1c80d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
label_1c80d4:
    // 0x1c80d4: 0xc1ff91c  jal         func_7FE470
label_1c80d8:
    if (ctx->pc == 0x1C80D8u) {
        ctx->pc = 0x1C80D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C80D4u;
        // 0x1c80d8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C80DCu;
        goto label_1c80dc;
    }
    ctx->pc = 0x1C80D4u;
    SET_GPR_U32(ctx, 31, 0x1C80DCu);
    ctx->pc = 0x1C80D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C80D4u;
    // 0x1c80d8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C80D4u, 0x1C80DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C80DCu;
label_1c80dc:
    // 0x1c80dc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1c80dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c80e0:
    // 0x1c80e0: 0x5460000f  bnel        $v1, $zero, . + 4 + (0xF << 2)
label_1c80e4:
    if (ctx->pc == 0x1C80E4u) {
        ctx->pc = 0x1C80E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C80E0u;
        // 0x1c80e4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C80E8u;
        goto label_1c80e8;
    }
    ctx->pc = 0x1C80E0u;
    {
        const bool branch_taken_0x1c80e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c80e0) {
            ctx->pc = 0x1C80E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C80E0u;
            // 0x1c80e4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C8120u;
            goto label_1c8120;
        }
    }
    ctx->pc = 0x1C80E8u;
label_1c80e8:
    // 0x1c80e8: 0x8f82d7b0  lw          $v0, -0x2850($gp)
    ctx->pc = 0x1c80e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956976)));
label_1c80ec:
    // 0x1c80ec: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1c80f0:
    if (ctx->pc == 0x1C80F0u) {
        ctx->pc = 0x1C80F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C80ECu;
        // 0x1c80f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C80F4u;
        goto label_1c80f4;
    }
    ctx->pc = 0x1C80ECu;
    {
        const bool branch_taken_0x1c80ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C80F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C80ECu;
        // 0x1c80f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c80ec) {
            ctx->pc = 0x1C8104u;
            goto label_1c8104;
        }
    }
    ctx->pc = 0x1C80F4u;
label_1c80f4:
    // 0x1c80f4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1c80f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1c80f8:
    // 0x1c80f8: 0x40f809  jalr        $v0
label_1c80fc:
    if (ctx->pc == 0x1C80FCu) {
        ctx->pc = 0x1C80FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C80F8u;
        // 0x1c80fc: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C8100u;
        goto label_1c8100;
    }
    ctx->pc = 0x1C80F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1C8100u);
        ctx->pc = 0x1C80FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C80F8u;
        // 0x1c80fc: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C80F8u, 0x1C8100u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C8100u;
label_1c8100:
    // 0x1c8100: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1c8100u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c8104:
    // 0x1c8104: 0x54600006  bnel        $v1, $zero, . + 4 + (0x6 << 2)
label_1c8108:
    if (ctx->pc == 0x1C8108u) {
        ctx->pc = 0x1C8108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8104u;
        // 0x1c8108: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C810Cu;
        goto label_1c810c;
    }
    ctx->pc = 0x1C8104u;
    {
        const bool branch_taken_0x1c8104 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c8104) {
            ctx->pc = 0x1C8108u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C8104u;
            // 0x1c8108: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C8120u;
            goto label_1c8120;
        }
    }
    ctx->pc = 0x1C810Cu;
label_1c810c:
    // 0x1c810c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c810cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c8110:
    // 0x1c8110: 0xc070ffa  jal         func_1C3FE8
label_1c8114:
    if (ctx->pc == 0x1C8114u) {
        ctx->pc = 0x1C8114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8110u;
        // 0x1c8114: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C8118u;
        goto label_1c8118;
    }
    ctx->pc = 0x1C8110u;
    SET_GPR_U32(ctx, 31, 0x1C8118u);
    ctx->pc = 0x1C8114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8110u;
    // 0x1c8114: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3FE8u, 0x1C8110u, 0x1C8118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8118u;
label_1c8118:
    // 0x1c8118: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1c8118u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c811c:
    // 0x1c811c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1c811cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1c8120:
    // 0x1c8120: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1c8120u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1c8124:
    // 0x1c8124: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1c8124u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1c8128:
    // 0x1c8128: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c8128u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1c812c:
    // 0x1c812c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c812cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1c8130:
    // 0x1c8130: 0x3e00008  jr          $ra
label_1c8134:
    if (ctx->pc == 0x1C8134u) {
        ctx->pc = 0x1C8134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8130u;
        // 0x1c8134: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C8138u;
        goto label_fallthrough_0x1c8130;
    }
    ctx->pc = 0x1C8130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C8134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8130u;
        // 0x1c8134: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C8130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1c8130:
    ctx->pc = 0x1C8138u;
}
