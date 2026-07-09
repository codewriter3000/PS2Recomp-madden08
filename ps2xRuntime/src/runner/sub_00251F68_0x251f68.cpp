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

// Function: sub_00251F68
// Address: 0x251f68 - 0x252180
void sub_00251F68_0x251f68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00251F68_0x251f68");
#endif

    switch (ctx->pc) {
        case 0x251f98u: goto label_251f98;
        case 0x251fbcu: goto label_251fbc;
        case 0x252014u: goto label_252014;
        case 0x252050u: goto label_252050;
        case 0x2520fcu: goto label_2520fc;
        case 0x252108u: goto label_252108;
        case 0x25211cu: goto label_25211c;
        case 0x252124u: goto label_252124;
        case 0x252130u: goto label_252130;
        case 0x252144u: goto label_252144;
        case 0x25215cu: goto label_25215c;
        default: break;
    }

    ctx->pc = 0x251f68u;

    // 0x251f68: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x251f68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x251f6c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x251f6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251f70: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x251f70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x251f74: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x251f74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x251f78: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x251f78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251f7c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x251f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x251f80: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x251f80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251f84: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x251f84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x251f88: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x251f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x251f8c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x251f8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x251f90: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x251F90u;
    SET_GPR_U32(ctx, 31, 0x251F98u);
    ctx->pc = 0x251F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251F90u;
    // 0x251f94: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x251F90u, 0x251F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251F98u;
label_251f98:
    // 0x251f98: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x251f98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x251f9c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x251f9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x251fa0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x251fa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x251fa4: 0x96270022  lhu         $a3, 0x22($s1)
    ctx->pc = 0x251fa4u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 34)));
    // 0x251fa8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x251fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x251fac: 0x24a533c0  addiu       $a1, $a1, 0x33C0
    ctx->pc = 0x251facu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13248));
    // 0x251fb0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x251fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x251fb4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x251FB4u;
    SET_GPR_U32(ctx, 31, 0x251FBCu);
    ctx->pc = 0x251FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251FB4u;
    // 0x251fb8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x251FB4u, 0x251FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251FBCu;
label_251fbc:
    // 0x251fbc: 0x14400063  bnez        $v0, . + 4 + (0x63 << 2)
    ctx->pc = 0x251FBCu;
    {
        const bool branch_taken_0x251fbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x251FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251FBCu;
        // 0x251fc0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251fbc) {
            ctx->pc = 0x25214Cu;
            goto label_25214c;
        }
    }
    ctx->pc = 0x251FC4u;
    // 0x251fc4: 0x92220027  lbu         $v0, 0x27($s1)
    ctx->pc = 0x251fc4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 39)));
    // 0x251fc8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x251fc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x251fcc: 0x97a30010  lhu         $v1, 0x10($sp)
    ctx->pc = 0x251fccu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x251fd0: 0x24a53440  addiu       $a1, $a1, 0x3440
    ctx->pc = 0x251fd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13376));
    // 0x251fd4: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x251fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x251fd8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x251fd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251fdc: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x251fdcu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x251fe0: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x251fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x251fe4: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x251fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x251fe8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x251fe8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251fec: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x251fecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x251ff0: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x251ff0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x251ff4: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x251FF4u;
    {
        const bool branch_taken_0x251ff4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x251ff4) {
            ctx->pc = 0x251FF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x251FF4u;
            // 0x251ff8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x251FFCu;
            goto label_251ffc;
        }
    }
    ctx->pc = 0x251FFCu;
label_251ffc:
    // 0x251ffc: 0x27a80024  addiu       $t0, $sp, 0x24
    ctx->pc = 0x251ffcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x252000: 0x27a90028  addiu       $t1, $sp, 0x28
    ctx->pc = 0x252000u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x252004: 0x27aa002c  addiu       $t2, $sp, 0x2C
    ctx->pc = 0x252004u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x252008: 0x5810  mfhi        $t3
    ctx->pc = 0x252008u;
    SET_GPR_U64(ctx, 11, ctx->hi);
    // 0x25200c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25200Cu;
    SET_GPR_U32(ctx, 31, 0x252014u);
    ctx->pc = 0x252010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25200Cu;
    // 0x252010: 0xa7ab0004  sh          $t3, 0x4($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25200Cu, 0x252014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252014u;
label_252014:
    // 0x252014: 0x93a3002c  lbu         $v1, 0x2C($sp)
    ctx->pc = 0x252014u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x252018: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x252018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x25201c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x25201cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x252020: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x252020u;
    {
        const bool branch_taken_0x252020 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x252024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252020u;
        // 0x252024: 0xa2230027  sb          $v1, 0x27($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 39), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252020) {
            ctx->pc = 0x252030u;
            goto label_252030;
        }
    }
    ctx->pc = 0x252028u;
    // 0x252028: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x252028u;
    {
        const bool branch_taken_0x252028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25202Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252028u;
        // 0x25202c: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252028) {
            ctx->pc = 0x25205Cu;
            goto label_25205c;
        }
    }
    ctx->pc = 0x252030u;
label_252030:
    // 0x252030: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x252030u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x252034: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x252034u;
    {
        const bool branch_taken_0x252034 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x252038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252034u;
        // 0x252038: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252034) {
            ctx->pc = 0x252060u;
            goto label_252060;
        }
    }
    ctx->pc = 0x25203Cu;
    // 0x25203c: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x25203Cu;
    {
        const bool branch_taken_0x25203c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x252040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25203Cu;
        // 0x252040: 0x93a20028  lbu         $v0, 0x28($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25203c) {
            ctx->pc = 0x252058u;
            goto label_252058;
        }
    }
    ctx->pc = 0x252044u;
    // 0x252044: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x252044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252048: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x252048u;
    SET_GPR_U32(ctx, 31, 0x252050u);
    ctx->pc = 0x25204Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252048u;
    // 0x25204c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x252048u, 0x252050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252050u;
label_252050:
    // 0x252050: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x252050u;
    {
        const bool branch_taken_0x252050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x252054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252050u;
        // 0x252054: 0x2442001f  addiu       $v0, $v0, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252050) {
            ctx->pc = 0x25205Cu;
            goto label_25205c;
        }
    }
    ctx->pc = 0x252058u;
label_252058:
    // 0x252058: 0x2442001f  addiu       $v0, $v0, 0x1F
    ctx->pc = 0x252058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31));
label_25205c:
    // 0x25205c: 0xa2220026  sb          $v0, 0x26($s1)
    ctx->pc = 0x25205cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 38), (uint8_t)GPR_U32(ctx, 2));
label_252060:
    // 0x252060: 0x92230026  lbu         $v1, 0x26($s1)
    ctx->pc = 0x252060u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 38)));
    // 0x252064: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x252064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x252068: 0x10620037  beq         $v1, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x252068u;
    {
        const bool branch_taken_0x252068 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x25206Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252068u;
        // 0x25206c: 0x3c020015  lui         $v0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252068) {
            ctx->pc = 0x252148u;
            goto label_252148;
        }
    }
    ctx->pc = 0x252070u;
    // 0x252070: 0x24523498  addiu       $s2, $v0, 0x3498
    ctx->pc = 0x252070u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 13464));
    // 0x252074: 0x2c620025  sltiu       $v0, $v1, 0x25
    ctx->pc = 0x252074u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)37) ? 1 : 0);
    // 0x252078: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x252078u;
    {
        const bool branch_taken_0x252078 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25207Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252078u;
        // 0x25207c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252078) {
            ctx->pc = 0x2520ECu;
            goto label_2520ec;
        }
    }
    ctx->pc = 0x252080u;
    // 0x252080: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x252080u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x252084: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x252084u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x252088: 0x244234c0  addiu       $v0, $v0, 0x34C0
    ctx->pc = 0x252088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13504));
    // 0x25208c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x25208cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x252090: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x252090u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x252094: 0x800008  jr          $a0
    ctx->pc = 0x252094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x25209Cu: goto label_25209c;
            case 0x2520A8u: goto label_2520a8;
            case 0x2520B4u: goto label_2520b4;
            case 0x2520C0u: goto label_2520c0;
            case 0x2520CCu: goto label_2520cc;
            case 0x2520D8u: goto label_2520d8;
            case 0x2520E4u: goto label_2520e4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252094u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25209Cu;
label_25209c:
    // 0x25209c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x25209cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2520a0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2520A0u;
    {
        const bool branch_taken_0x2520a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2520A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2520A0u;
        // 0x2520a4: 0x2450bdb0  addiu       $s0, $v0, -0x4250 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950320));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2520a0) {
            ctx->pc = 0x2520ECu;
            goto label_2520ec;
        }
    }
    ctx->pc = 0x2520A8u;
label_2520a8:
    // 0x2520a8: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x2520a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x2520ac: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2520ACu;
    {
        const bool branch_taken_0x2520ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2520B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2520ACu;
        // 0x2520b0: 0x24503338  addiu       $s0, $v0, 0x3338 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 13112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2520ac) {
            ctx->pc = 0x2520ECu;
            goto label_2520ec;
        }
    }
    ctx->pc = 0x2520B4u;
label_2520b4:
    // 0x2520b4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2520b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2520b8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2520B8u;
    {
        const bool branch_taken_0x2520b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2520BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2520B8u;
        // 0x2520bc: 0x2450bdb8  addiu       $s0, $v0, -0x4248 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950328));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2520b8) {
            ctx->pc = 0x2520ECu;
            goto label_2520ec;
        }
    }
    ctx->pc = 0x2520C0u;
label_2520c0:
    // 0x2520c0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2520c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2520c4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2520C4u;
    {
        const bool branch_taken_0x2520c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2520C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2520C4u;
        // 0x2520c8: 0x2450bdc0  addiu       $s0, $v0, -0x4240 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2520c4) {
            ctx->pc = 0x2520ECu;
            goto label_2520ec;
        }
    }
    ctx->pc = 0x2520CCu;
label_2520cc:
    // 0x2520cc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2520ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2520d0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2520D0u;
    {
        const bool branch_taken_0x2520d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2520D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2520D0u;
        // 0x2520d4: 0x2450bdc8  addiu       $s0, $v0, -0x4238 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950344));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2520d0) {
            ctx->pc = 0x2520ECu;
            goto label_2520ec;
        }
    }
    ctx->pc = 0x2520D8u;
label_2520d8:
    // 0x2520d8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2520d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2520dc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2520DCu;
    {
        const bool branch_taken_0x2520dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2520E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2520DCu;
        // 0x2520e0: 0x2450bdd0  addiu       $s0, $v0, -0x4230 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950352));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2520dc) {
            ctx->pc = 0x2520ECu;
            goto label_2520ec;
        }
    }
    ctx->pc = 0x2520E4u;
label_2520e4:
    // 0x2520e4: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x2520e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x2520e8: 0x245034a8  addiu       $s0, $v0, 0x34A8
    ctx->pc = 0x2520e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 13480));
label_2520ec:
    // 0x2520ec: 0x12000017  beqz        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2520ECu;
    {
        const bool branch_taken_0x2520ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2520F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2520ECu;
        // 0x2520f0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2520ec) {
            ctx->pc = 0x25214Cu;
            goto label_25214c;
        }
    }
    ctx->pc = 0x2520F4u;
    // 0x2520f4: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x2520F4u;
    SET_GPR_U32(ctx, 31, 0x2520FCu);
    ctx->pc = 0x2520F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2520F4u;
    // 0x2520f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x2520F4u, 0x2520FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2520FCu;
label_2520fc:
    // 0x2520fc: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x2520fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x252100: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x252100u;
    SET_GPR_U32(ctx, 31, 0x252108u);
    ctx->pc = 0x252104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252100u;
    // 0x252104: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x252100u, 0x252108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252108u;
label_252108:
    // 0x252108: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x252108u;
    {
        const bool branch_taken_0x252108 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25210Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252108u;
        // 0x25210c: 0xae220018  sw          $v0, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252108) {
            ctx->pc = 0x25211Cu;
            goto label_25211c;
        }
    }
    ctx->pc = 0x252110u;
    // 0x252110: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x252110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252114: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x252114u;
    SET_GPR_U32(ctx, 31, 0x25211Cu);
    ctx->pc = 0x252118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252114u;
    // 0x252118: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x252114u, 0x25211Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25211Cu;
label_25211c:
    // 0x25211c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x25211Cu;
    SET_GPR_U32(ctx, 31, 0x252124u);
    ctx->pc = 0x252120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25211Cu;
    // 0x252120: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x25211Cu, 0x252124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252124u;
label_252124:
    // 0x252124: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x252124u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x252128: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x252128u;
    SET_GPR_U32(ctx, 31, 0x252130u);
    ctx->pc = 0x25212Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252128u;
    // 0x25212c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x252128u, 0x252130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252130u;
label_252130:
    // 0x252130: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x252130u;
    {
        const bool branch_taken_0x252130 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x252134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252130u;
        // 0x252134: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252130) {
            ctx->pc = 0x252144u;
            goto label_252144;
        }
    }
    ctx->pc = 0x252138u;
    // 0x252138: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x252138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25213c: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x25213Cu;
    SET_GPR_U32(ctx, 31, 0x252144u);
    ctx->pc = 0x252140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25213Cu;
    // 0x252140: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x25213Cu, 0x252144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252144u;
label_252144:
    // 0x252144: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x252144u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_252148:
    // 0x252148: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x252148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_25214c:
    // 0x25214c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x25214Cu;
    {
        const bool branch_taken_0x25214c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x252150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25214Cu;
        // 0x252150: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25214c) {
            ctx->pc = 0x252160u;
            goto label_252160;
        }
    }
    ctx->pc = 0x252154u;
    // 0x252154: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x252154u;
    SET_GPR_U32(ctx, 31, 0x25215Cu);
    ctx->pc = 0x252158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252154u;
    // 0x252158: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x252154u, 0x25215Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25215Cu;
label_25215c:
    // 0x25215c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x25215cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_252160:
    // 0x252160: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x252160u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x252164: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x252164u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x252168: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x252168u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x25216c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x25216cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x252170: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x252170u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x252174: 0x3e00008  jr          $ra
    ctx->pc = 0x252174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252174u;
        // 0x252178: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252174u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25217Cu;
    // 0x25217c: 0x0  nop
    ctx->pc = 0x25217cu;
    // NOP
}
