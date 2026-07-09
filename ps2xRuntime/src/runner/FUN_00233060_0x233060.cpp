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

// Function: FUN_00233060
// Address: 0x233060 - 0x233538
void FUN_00233060_0x233060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00233060_0x233060");
#endif

    switch (ctx->pc) {
        case 0x2330f8u: goto label_2330f8;
        case 0x233128u: goto label_233128;
        case 0x233130u: goto label_233130;
        case 0x2331b0u: goto label_2331b0;
        case 0x2331d4u: goto label_2331d4;
        case 0x2331f8u: goto label_2331f8;
        case 0x233210u: goto label_233210;
        case 0x233240u: goto label_233240;
        case 0x23326cu: goto label_23326c;
        case 0x23327cu: goto label_23327c;
        case 0x233318u: goto label_233318;
        case 0x233464u: goto label_233464;
        case 0x2334a8u: goto label_2334a8;
        default: break;
    }

    ctx->pc = 0x233060u;

    // 0x233060: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x233060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x233064: 0x8f82dce0  lw          $v0, -0x2320($gp)
    ctx->pc = 0x233064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958304)));
    // 0x233068: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x233068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x23306c: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x23306cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x233070: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x233070u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233074: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x233074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x233078: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x233078u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23307c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x23307cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x233080: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x233080u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233084: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x233084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x233088: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x233088u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23308c: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x23308cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x233090: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x233090u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233094: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x233094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x233098: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x233098u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x23309c: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x23309cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x2330a0: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x2330a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x2330a4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2330a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2330a8: 0xafaa0024  sw          $t2, 0x24($sp)
    ctx->pc = 0x2330a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 10));
    // 0x2330ac: 0xa7a00010  sh          $zero, 0x10($sp)
    ctx->pc = 0x2330acu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 0));
    // 0x2330b0: 0xa7a00012  sh          $zero, 0x12($sp)
    ctx->pc = 0x2330b0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 18), (uint16_t)GPR_U32(ctx, 0));
    // 0x2330b4: 0x104000fe  beqz        $v0, . + 4 + (0xFE << 2)
    ctx->pc = 0x2330B4u;
    {
        const bool branch_taken_0x2330b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2330B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2330B4u;
        // 0x2330b8: 0xa7a00014  sh          $zero, 0x14($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2330b4) {
            ctx->pc = 0x2334B0u;
            goto label_2334b0;
        }
    }
    ctx->pc = 0x2330BCu;
    // 0x2330bc: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x2330bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2330c0: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x2330c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x2330c4: 0x24c647e8  addiu       $a2, $a2, 0x47E8
    ctx->pc = 0x2330c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 18408));
    // 0x2330c8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2330c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2330cc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2330ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2330d0: 0x24a593a8  addiu       $a1, $a1, -0x6C58
    ctx->pc = 0x2330d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939560));
    // 0x2330d4: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x2330d4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x8847ECu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8847ECu, _value); } while (0);
    // 0x2330d8: 0x27a70018  addiu       $a3, $sp, 0x18
    ctx->pc = 0x2330d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x2330dc: 0xafab0008  sw          $t3, 0x8($sp)
    ctx->pc = 0x2330dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 11));
    // 0x2330e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2330e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2330e4: 0x27a8001c  addiu       $t0, $sp, 0x1C
    ctx->pc = 0x2330e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x2330e8: 0x27a90020  addiu       $t1, $sp, 0x20
    ctx->pc = 0x2330e8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2330ec: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x2330ecu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2330f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2330F0u;
    SET_GPR_U32(ctx, 31, 0x2330F8u);
    ctx->pc = 0x2330F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2330F0u;
    // 0x2330f4: 0x200582d  daddu       $t3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2330F0u, 0x2330F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2330F8u;
label_2330f8:
    // 0x2330f8: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2330f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2330fc: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x2330fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x233100: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x233100u;
    {
        const bool branch_taken_0x233100 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x233100) {
            ctx->pc = 0x233104u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x233100u;
            // 0x233104: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x233114u;
            goto label_233114;
        }
    }
    ctx->pc = 0x233108u;
    // 0x233108: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x233108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23310c: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x23310cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x233110: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x233110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_233114:
    // 0x233114: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x233114u;
    {
        const bool branch_taken_0x233114 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x233118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233114u;
        // 0x233118: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233114) {
            ctx->pc = 0x233120u;
            goto label_233120;
        }
    }
    ctx->pc = 0x23311Cu;
    // 0x23311c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x23311cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_233120:
    // 0x233120: 0xc1a0d80  jal         func_683600
    ctx->pc = 0x233120u;
    SET_GPR_U32(ctx, 31, 0x233128u);
    ctx->pc = 0x683600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683600u, 0x233120u, 0x233128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233128u;
label_233128:
    // 0x233128: 0xc1b13f4  jal         func_6C4FD0
    ctx->pc = 0x233128u;
    SET_GPR_U32(ctx, 31, 0x233130u);
    ctx->pc = 0x23312Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233128u;
    // 0x23312c: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4FD0u, 0x233128u, 0x233130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233130u;
label_233130:
    // 0x233130: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x233130u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233134: 0x2e820019  sltiu       $v0, $s4, 0x19
    ctx->pc = 0x233134u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x233138: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x233138u;
    {
        const bool branch_taken_0x233138 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x233138) {
            ctx->pc = 0x23313Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x233138u;
            // 0x23313c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x233188u;
            goto label_233188;
        }
    }
    ctx->pc = 0x233140u;
    // 0x233140: 0x8f82dcdc  lw          $v0, -0x2324($gp)
    ctx->pc = 0x233140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958300)));
    // 0x233144: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x233144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x233148: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x233148u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x23314c: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x23314Cu;
    {
        const bool branch_taken_0x23314c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23314c) {
            ctx->pc = 0x233150u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23314Cu;
            // 0x233150: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x233188u;
            goto label_233188;
        }
    }
    ctx->pc = 0x233154u;
    // 0x233154: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x233154u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x233158: 0x2446b278  addiu       $a2, $v0, -0x4D88
    ctx->pc = 0x233158u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947448));
    // 0x23315c: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x23315cu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90B278u));
    // 0x233160: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x233160u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90B279u));
    // 0x233164: 0xa2a30000  sb          $v1, 0x0($s5)
    ctx->pc = 0x233164u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x233168: 0xa2a40001  sb          $a0, 0x1($s5)
    ctx->pc = 0x233168u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x23316c: 0x2445b278  addiu       $a1, $v0, -0x4D88
    ctx->pc = 0x23316cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947448));
    // 0x233170: 0x80a70000  lb          $a3, 0x0($a1)
    ctx->pc = 0x233170u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x90B278u));
    // 0x233174: 0x80a30001  lb          $v1, 0x1($a1)
    ctx->pc = 0x233174u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90B279u));
    // 0x233178: 0xa2c70000  sb          $a3, 0x0($s6)
    ctx->pc = 0x233178u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x23317c: 0xa2c30001  sb          $v1, 0x1($s6)
    ctx->pc = 0x23317cu;
    WRITE8(ADD32(GPR_U32(ctx, 22), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x233180: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x233180u;
    {
        const bool branch_taken_0x233180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233180u;
        // 0x233184: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233180) {
            ctx->pc = 0x233210u;
            goto label_233210;
        }
    }
    ctx->pc = 0x233188u;
label_233188:
    // 0x233188: 0x27b20014  addiu       $s2, $sp, 0x14
    ctx->pc = 0x233188u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x23318c: 0x27b00012  addiu       $s0, $sp, 0x12
    ctx->pc = 0x23318cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 18));
    // 0x233190: 0x8f85dcdc  lw          $a1, -0x2324($gp)
    ctx->pc = 0x233190u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958300)));
    // 0x233194: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x233194u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x233198: 0xa7a00014  sh          $zero, 0x14($sp)
    ctx->pc = 0x233198u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x23319c: 0xa7a00012  sh          $zero, 0x12($sp)
    ctx->pc = 0x23319cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 18), (uint16_t)GPR_U32(ctx, 0));
    // 0x2331a0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2331a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2331a4: 0xa7a00010  sh          $zero, 0x10($sp)
    ctx->pc = 0x2331a4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 0));
    // 0x2331a8: 0xc08cbe8  jal         func_232FA0
    ctx->pc = 0x2331A8u;
    SET_GPR_U32(ctx, 31, 0x2331B0u);
    ctx->pc = 0x2331ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2331A8u;
    // 0x2331ac: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x232FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232FA0u, 0x2331A8u, 0x2331B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2331B0u;
label_2331b0:
    // 0x2331b0: 0x3c110015  lui         $s1, 0x15
    ctx->pc = 0x2331b0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)21 << 16));
    // 0x2331b4: 0x97a60010  lhu         $a2, 0x10($sp)
    ctx->pc = 0x2331b4u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2331b8: 0x263188b8  addiu       $s1, $s1, -0x7748
    ctx->pc = 0x2331b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294936760));
    // 0x2331bc: 0x97a70012  lhu         $a3, 0x12($sp)
    ctx->pc = 0x2331bcu;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 18)));
    // 0x2331c0: 0x97a80014  lhu         $t0, 0x14($sp)
    ctx->pc = 0x2331c0u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x2331c4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2331c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2331c8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2331c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2331cc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2331CCu;
    SET_GPR_U32(ctx, 31, 0x2331D4u);
    ctx->pc = 0x2331D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2331CCu;
    // 0x2331d0: 0x3c170091  lui         $s7, 0x91 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)145 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2331CCu, 0x2331D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2331D4u;
label_2331d4:
    // 0x2331d4: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x2331d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2331d8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2331d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2331dc: 0x8f85dcdc  lw          $a1, -0x2324($gp)
    ctx->pc = 0x2331dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958300)));
    // 0x2331e0: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x2331e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2331e4: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x2331e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2331e8: 0xa7a00014  sh          $zero, 0x14($sp)
    ctx->pc = 0x2331e8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x2331ec: 0xa7a00012  sh          $zero, 0x12($sp)
    ctx->pc = 0x2331ecu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 18), (uint16_t)GPR_U32(ctx, 0));
    // 0x2331f0: 0xc08cbe8  jal         func_232FA0
    ctx->pc = 0x2331F0u;
    SET_GPR_U32(ctx, 31, 0x2331F8u);
    ctx->pc = 0x2331F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2331F0u;
    // 0x2331f4: 0xa7a00010  sh          $zero, 0x10($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x232FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232FA0u, 0x2331F0u, 0x2331F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2331F8u;
label_2331f8:
    // 0x2331f8: 0x97a60010  lhu         $a2, 0x10($sp)
    ctx->pc = 0x2331f8u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2331fc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2331fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233200: 0x97a70012  lhu         $a3, 0x12($sp)
    ctx->pc = 0x233200u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 18)));
    // 0x233204: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x233204u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233208: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x233208u;
    SET_GPR_U32(ctx, 31, 0x233210u);
    ctx->pc = 0x23320Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233208u;
    // 0x23320c: 0x97a80014  lhu         $t0, 0x14($sp) (Delay Slot)
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x233208u, 0x233210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233210u;
label_233210:
    // 0x233210: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x233210u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x233214: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x233214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x233218: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x233218u;
    {
        const bool branch_taken_0x233218 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x233218) {
            ctx->pc = 0x23321Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x233218u;
            // 0x23321c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x233220u;
            goto label_233220;
        }
    }
    ctx->pc = 0x233220u;
label_233220:
    // 0x233220: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x233220u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x233224: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x233224u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x233228: 0x26f1b278  addiu       $s1, $s7, -0x4D88
    ctx->pc = 0x233228u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 23), 4294947448));
    // 0x23322c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x23322cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233230: 0xa812  mflo        $s5
    ctx->pc = 0x233230u;
    SET_GPR_U64(ctx, 21, ctx->lo);
    // 0x233234: 0xb010  mfhi        $s6
    ctx->pc = 0x233234u;
    SET_GPR_U64(ctx, 22, ctx->hi);
    // 0x233238: 0xc1a0dd0  jal         func_683740
    ctx->pc = 0x233238u;
    SET_GPR_U32(ctx, 31, 0x233240u);
    ctx->pc = 0x23323Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233238u;
    // 0x23323c: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683740u, 0x233238u, 0x233240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233240u;
label_233240:
    // 0x233240: 0x2a0982d  daddu       $s3, $s5, $zero
    ctx->pc = 0x233240u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233244: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x233244u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233248: 0xa3a00016  sb          $zero, 0x16($sp)
    ctx->pc = 0x233248u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 22), (uint8_t)GPR_U32(ctx, 0));
    // 0x23324c: 0x12800004  beqz        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x23324Cu;
    {
        const bool branch_taken_0x23324c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x233250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23324Cu;
        // 0x233250: 0xa3a00017  sb          $zero, 0x17($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 23), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23324c) {
            ctx->pc = 0x233260u;
            goto label_233260;
        }
    }
    ctx->pc = 0x233254u;
    // 0x233254: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x233254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x233258: 0x56820006  bnel        $s4, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x233258u;
    {
        const bool branch_taken_0x233258 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x233258) {
            ctx->pc = 0x23325Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x233258u;
            // 0x23325c: 0x261007d7  addiu       $s0, $s0, 0x7D7 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2007));
            ctx->in_delay_slot = false;
            ctx->pc = 0x233274u;
            goto label_233274;
        }
    }
    ctx->pc = 0x233260u;
label_233260:
    // 0x233260: 0x261007d7  addiu       $s0, $s0, 0x7D7
    ctx->pc = 0x233260u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2007));
    // 0x233264: 0xc11aaee  jal         func_46ABB8
    ctx->pc = 0x233264u;
    SET_GPR_U32(ctx, 31, 0x23326Cu);
    ctx->pc = 0x233268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233264u;
    // 0x233268: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46ABB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46ABB8u, 0x233264u, 0x23326Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23326Cu;
label_23326c:
    // 0x23326c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x23326Cu;
    {
        const bool branch_taken_0x23326c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23326Cu;
        // 0x233270: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23326c) {
            ctx->pc = 0x233280u;
            goto label_233280;
        }
    }
    ctx->pc = 0x233274u;
label_233274:
    // 0x233274: 0xc11aae4  jal         func_46AB90
    ctx->pc = 0x233274u;
    SET_GPR_U32(ctx, 31, 0x23327Cu);
    ctx->pc = 0x233278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233274u;
    // 0x233278: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46AB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46AB90u, 0x233274u, 0x23327Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23327Cu;
label_23327c:
    // 0x23327c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x23327cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_233280:
    // 0x233280: 0x8f82dcdc  lw          $v0, -0x2324($gp)
    ctx->pc = 0x233280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958300)));
    // 0x233284: 0x2404007d  addiu       $a0, $zero, 0x7D
    ctx->pc = 0x233284u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x233288: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x233288u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x23328c: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x23328cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x233290: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x233290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x233294: 0x12840004  beq         $s4, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x233294u;
    {
        const bool branch_taken_0x233294 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 4));
        ctx->pc = 0x233298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233294u;
        // 0x233298: 0x3065ffff  andi        $a1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x233294) {
            ctx->pc = 0x2332A8u;
            goto label_2332a8;
        }
    }
    ctx->pc = 0x23329Cu;
    // 0x23329c: 0x24020096  addiu       $v0, $zero, 0x96
    ctx->pc = 0x23329cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x2332a0: 0x16820004  bne         $s4, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2332A0u;
    {
        const bool branch_taken_0x2332a0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x2332A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2332A0u;
        // 0x2332a4: 0x8fa3001c  lw          $v1, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2332a0) {
            ctx->pc = 0x2332B4u;
            goto label_2332b4;
        }
    }
    ctx->pc = 0x2332A8u;
label_2332a8:
    // 0x2332a8: 0x24a20007  addiu       $v0, $a1, 0x7
    ctx->pc = 0x2332a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 7));
    // 0x2332ac: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x2332acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2332b0: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x2332b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_2332b4:
    // 0x2332b4: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x2332b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x2332b8: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2332B8u;
    {
        const bool branch_taken_0x2332b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2332BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2332B8u;
        // 0x2332bc: 0x3c020015  lui         $v0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2332b8) {
            ctx->pc = 0x233308u;
            goto label_233308;
        }
    }
    ctx->pc = 0x2332C0u;
    // 0x2332c0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2332c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2332c4: 0x24429430  addiu       $v0, $v0, -0x6BD0
    ctx->pc = 0x2332c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939696));
    // 0x2332c8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2332c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2332cc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2332ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2332d0: 0x800008  jr          $a0
    ctx->pc = 0x2332D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2332D8u: goto label_2332d8;
            case 0x2332E0u: goto label_2332e0;
            case 0x2332E8u: goto label_2332e8;
            case 0x2332F0u: goto label_2332f0;
            case 0x2332F8u: goto label_2332f8;
            case 0x233300u: goto label_233300;
            case 0x233308u: goto label_233308;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2332D0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2332D8u;
label_2332d8:
    // 0x2332d8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2332D8u;
    {
        const bool branch_taken_0x2332d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2332DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2332D8u;
        // 0x2332dc: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2332d8) {
            ctx->pc = 0x233304u;
            goto label_233304;
        }
    }
    ctx->pc = 0x2332E0u;
label_2332e0:
    // 0x2332e0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2332E0u;
    {
        const bool branch_taken_0x2332e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2332E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2332E0u;
        // 0x2332e4: 0x24a20002  addiu       $v0, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2332e0) {
            ctx->pc = 0x233304u;
            goto label_233304;
        }
    }
    ctx->pc = 0x2332E8u;
label_2332e8:
    // 0x2332e8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2332E8u;
    {
        const bool branch_taken_0x2332e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2332ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2332E8u;
        // 0x2332ec: 0x24a20003  addiu       $v0, $a1, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2332e8) {
            ctx->pc = 0x233304u;
            goto label_233304;
        }
    }
    ctx->pc = 0x2332F0u;
label_2332f0:
    // 0x2332f0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2332F0u;
    {
        const bool branch_taken_0x2332f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2332F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2332F0u;
        // 0x2332f4: 0x24a20004  addiu       $v0, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2332f0) {
            ctx->pc = 0x233304u;
            goto label_233304;
        }
    }
    ctx->pc = 0x2332F8u;
label_2332f8:
    // 0x2332f8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2332F8u;
    {
        const bool branch_taken_0x2332f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2332FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2332F8u;
        // 0x2332fc: 0x24a20005  addiu       $v0, $a1, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2332f8) {
            ctx->pc = 0x233304u;
            goto label_233304;
        }
    }
    ctx->pc = 0x233300u;
label_233300:
    // 0x233300: 0x24a20006  addiu       $v0, $a1, 0x6
    ctx->pc = 0x233300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 6));
label_233304:
    // 0x233304: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x233304u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_233308:
    // 0x233308: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x233308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23330c: 0x27a60016  addiu       $a2, $sp, 0x16
    ctx->pc = 0x23330cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 22));
    // 0x233310: 0xc11aaaa  jal         func_46AAA8
    ctx->pc = 0x233310u;
    SET_GPR_U32(ctx, 31, 0x233318u);
    ctx->pc = 0x233314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233310u;
    // 0x233314: 0x27a70017  addiu       $a3, $sp, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46AAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46AAA8u, 0x233310u, 0x233318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233318u;
label_233318:
    // 0x233318: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x233318u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x23331c: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x23331cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x233320: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x233320u;
    {
        const bool branch_taken_0x233320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x233324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233320u;
        // 0x233324: 0x3c020015  lui         $v0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233320) {
            ctx->pc = 0x233390u;
            goto label_233390;
        }
    }
    ctx->pc = 0x233328u;
    // 0x233328: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x233328u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23332c: 0x24429450  addiu       $v0, $v0, -0x6BB0
    ctx->pc = 0x23332cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939728));
    // 0x233330: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x233330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x233334: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x233334u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x233338: 0x800008  jr          $a0
    ctx->pc = 0x233338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x233340u: goto label_233340;
            case 0x23334Cu: goto label_23334c;
            case 0x233358u: goto label_233358;
            case 0x233364u: goto label_233364;
            case 0x233370u: goto label_233370;
            case 0x23337Cu: goto label_23337c;
            case 0x233388u: goto label_233388;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233338u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x233340u;
label_233340:
    // 0x233340: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x233340u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x233344: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x233344u;
    {
        const bool branch_taken_0x233344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233344u;
        // 0x233348: 0x2452b370  addiu       $s2, $v0, -0x4C90 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947696));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233344) {
            ctx->pc = 0x233390u;
            goto label_233390;
        }
    }
    ctx->pc = 0x23334Cu;
label_23334c:
    // 0x23334c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x23334cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x233350: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x233350u;
    {
        const bool branch_taken_0x233350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233350u;
        // 0x233354: 0x2452b378  addiu       $s2, $v0, -0x4C88 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947704));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233350) {
            ctx->pc = 0x233390u;
            goto label_233390;
        }
    }
    ctx->pc = 0x233358u;
label_233358:
    // 0x233358: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x233358u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x23335c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x23335Cu;
    {
        const bool branch_taken_0x23335c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23335Cu;
        // 0x233360: 0x2452b380  addiu       $s2, $v0, -0x4C80 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947712));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23335c) {
            ctx->pc = 0x233390u;
            goto label_233390;
        }
    }
    ctx->pc = 0x233364u;
label_233364:
    // 0x233364: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x233364u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x233368: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x233368u;
    {
        const bool branch_taken_0x233368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23336Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233368u;
        // 0x23336c: 0x2452b388  addiu       $s2, $v0, -0x4C78 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947720));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233368) {
            ctx->pc = 0x233390u;
            goto label_233390;
        }
    }
    ctx->pc = 0x233370u;
label_233370:
    // 0x233370: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x233370u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x233374: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x233374u;
    {
        const bool branch_taken_0x233374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233374u;
        // 0x233378: 0x2452b390  addiu       $s2, $v0, -0x4C70 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947728));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233374) {
            ctx->pc = 0x233390u;
            goto label_233390;
        }
    }
    ctx->pc = 0x23337Cu;
label_23337c:
    // 0x23337c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x23337cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x233380: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x233380u;
    {
        const bool branch_taken_0x233380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233380u;
        // 0x233384: 0x2452b398  addiu       $s2, $v0, -0x4C68 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947736));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233380) {
            ctx->pc = 0x233390u;
            goto label_233390;
        }
    }
    ctx->pc = 0x233388u;
label_233388:
    // 0x233388: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x233388u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x23338c: 0x2452b3a0  addiu       $s2, $v0, -0x4C60
    ctx->pc = 0x23338cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947744));
label_233390:
    // 0x233390: 0x93a20016  lbu         $v0, 0x16($sp)
    ctx->pc = 0x233390u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 22)));
    // 0x233394: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x233394u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x233398: 0x2c83000c  sltiu       $v1, $a0, 0xC
    ctx->pc = 0x233398u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x23339c: 0x1060002a  beqz        $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x23339Cu;
    {
        const bool branch_taken_0x23339c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2333A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23339Cu;
        // 0x2333a0: 0x3c020015  lui         $v0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23339c) {
            ctx->pc = 0x233448u;
            goto label_233448;
        }
    }
    ctx->pc = 0x2333A4u;
    // 0x2333a4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2333a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2333a8: 0x24429470  addiu       $v0, $v0, -0x6B90
    ctx->pc = 0x2333a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939760));
    // 0x2333ac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2333acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2333b0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2333b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2333b4: 0x800008  jr          $a0
    ctx->pc = 0x2333B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2333BCu: goto label_2333bc;
            case 0x2333C8u: goto label_2333c8;
            case 0x2333D4u: goto label_2333d4;
            case 0x2333E0u: goto label_2333e0;
            case 0x2333ECu: goto label_2333ec;
            case 0x2333F8u: goto label_2333f8;
            case 0x233404u: goto label_233404;
            case 0x233410u: goto label_233410;
            case 0x23341Cu: goto label_23341c;
            case 0x233428u: goto label_233428;
            case 0x233434u: goto label_233434;
            case 0x233440u: goto label_233440;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2333B4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2333BCu;
label_2333bc:
    // 0x2333bc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2333bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2333c0: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x2333C0u;
    {
        const bool branch_taken_0x2333c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2333C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2333C0u;
        // 0x2333c4: 0x2451b3a8  addiu       $s1, $v0, -0x4C58 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947752));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2333c0) {
            ctx->pc = 0x233448u;
            goto label_233448;
        }
    }
    ctx->pc = 0x2333C8u;
label_2333c8:
    // 0x2333c8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2333c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2333cc: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x2333CCu;
    {
        const bool branch_taken_0x2333cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2333D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2333CCu;
        // 0x2333d0: 0x2451b3b0  addiu       $s1, $v0, -0x4C50 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947760));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2333cc) {
            ctx->pc = 0x233448u;
            goto label_233448;
        }
    }
    ctx->pc = 0x2333D4u;
label_2333d4:
    // 0x2333d4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2333d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2333d8: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2333D8u;
    {
        const bool branch_taken_0x2333d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2333DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2333D8u;
        // 0x2333dc: 0x2451b3b8  addiu       $s1, $v0, -0x4C48 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947768));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2333d8) {
            ctx->pc = 0x233448u;
            goto label_233448;
        }
    }
    ctx->pc = 0x2333E0u;
label_2333e0:
    // 0x2333e0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2333e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2333e4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2333E4u;
    {
        const bool branch_taken_0x2333e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2333E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2333E4u;
        // 0x2333e8: 0x2451b3c0  addiu       $s1, $v0, -0x4C40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947776));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2333e4) {
            ctx->pc = 0x233448u;
            goto label_233448;
        }
    }
    ctx->pc = 0x2333ECu;
label_2333ec:
    // 0x2333ec: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2333ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2333f0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2333F0u;
    {
        const bool branch_taken_0x2333f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2333F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2333F0u;
        // 0x2333f4: 0x2451b3c8  addiu       $s1, $v0, -0x4C38 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947784));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2333f0) {
            ctx->pc = 0x233448u;
            goto label_233448;
        }
    }
    ctx->pc = 0x2333F8u;
label_2333f8:
    // 0x2333f8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2333f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2333fc: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2333FCu;
    {
        const bool branch_taken_0x2333fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2333FCu;
        // 0x233400: 0x2451b3d0  addiu       $s1, $v0, -0x4C30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947792));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2333fc) {
            ctx->pc = 0x233448u;
            goto label_233448;
        }
    }
    ctx->pc = 0x233404u;
label_233404:
    // 0x233404: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x233404u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x233408: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x233408u;
    {
        const bool branch_taken_0x233408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23340Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233408u;
        // 0x23340c: 0x2451b3d8  addiu       $s1, $v0, -0x4C28 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233408) {
            ctx->pc = 0x233448u;
            goto label_233448;
        }
    }
    ctx->pc = 0x233410u;
label_233410:
    // 0x233410: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x233410u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x233414: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x233414u;
    {
        const bool branch_taken_0x233414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233414u;
        // 0x233418: 0x2451b3e0  addiu       $s1, $v0, -0x4C20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947808));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233414) {
            ctx->pc = 0x233448u;
            goto label_233448;
        }
    }
    ctx->pc = 0x23341Cu;
label_23341c:
    // 0x23341c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x23341cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x233420: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x233420u;
    {
        const bool branch_taken_0x233420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233420u;
        // 0x233424: 0x2451b3e8  addiu       $s1, $v0, -0x4C18 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947816));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233420) {
            ctx->pc = 0x233448u;
            goto label_233448;
        }
    }
    ctx->pc = 0x233428u;
label_233428:
    // 0x233428: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x233428u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x23342c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x23342Cu;
    {
        const bool branch_taken_0x23342c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23342Cu;
        // 0x233430: 0x2451b3f0  addiu       $s1, $v0, -0x4C10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947824));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23342c) {
            ctx->pc = 0x233448u;
            goto label_233448;
        }
    }
    ctx->pc = 0x233434u;
label_233434:
    // 0x233434: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x233434u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x233438: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x233438u;
    {
        const bool branch_taken_0x233438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23343Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233438u;
        // 0x23343c: 0x2451b3f8  addiu       $s1, $v0, -0x4C08 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947832));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233438) {
            ctx->pc = 0x233448u;
            goto label_233448;
        }
    }
    ctx->pc = 0x233440u;
label_233440:
    // 0x233440: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x233440u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x233444: 0x2451b400  addiu       $s1, $v0, -0x4C00
    ctx->pc = 0x233444u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947840));
label_233448:
    // 0x233448: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x233448u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23344c: 0x93a80017  lbu         $t0, 0x17($sp)
    ctx->pc = 0x23344cu;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 23)));
    // 0x233450: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x233450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233454: 0x24a588c8  addiu       $a1, $a1, -0x7738
    ctx->pc = 0x233454u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936776));
    // 0x233458: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x233458u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23345c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x23345Cu;
    SET_GPR_U32(ctx, 31, 0x233464u);
    ctx->pc = 0x233460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23345Cu;
    // 0x233460: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x23345Cu, 0x233464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233464u;
label_233464:
    // 0x233464: 0x2ea3000c  sltiu       $v1, $s5, 0xC
    ctx->pc = 0x233464u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x233468: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x233468u;
    {
        const bool branch_taken_0x233468 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x23346Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233468u;
        // 0x23346c: 0x3c020015  lui         $v0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233468) {
            ctx->pc = 0x233478u;
            goto label_233478;
        }
    }
    ctx->pc = 0x233470u;
    // 0x233470: 0x26b3fff4  addiu       $s3, $s5, -0xC
    ctx->pc = 0x233470u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967284));
    // 0x233474: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x233474u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_233478:
    // 0x233478: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x233478u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x23347c: 0x244588d8  addiu       $a1, $v0, -0x7728
    ctx->pc = 0x23347cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936792));
    // 0x233480: 0x12e00004  beqz        $s7, . + 4 + (0x4 << 2)
    ctx->pc = 0x233480u;
    {
        const bool branch_taken_0x233480 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x233484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233480u;
        // 0x233484: 0x273300b  movn        $a2, $s3, $s3 (Delay Slot)
        if (GPR_U64(ctx, 19) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233480) {
            ctx->pc = 0x233494u;
            goto label_233494;
        }
    }
    ctx->pc = 0x233488u;
    // 0x233488: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x233488u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x23348c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x23348Cu;
    {
        const bool branch_taken_0x23348c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23348Cu;
        // 0x233490: 0x2448b408  addiu       $t0, $v0, -0x4BF8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947848));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23348c) {
            ctx->pc = 0x23349Cu;
            goto label_23349c;
        }
    }
    ctx->pc = 0x233494u;
label_233494:
    // 0x233494: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x233494u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x233498: 0x2448b410  addiu       $t0, $v0, -0x4BF0
    ctx->pc = 0x233498u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947856));
label_23349c:
    // 0x23349c: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x23349cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x2334a0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2334A0u;
    SET_GPR_U32(ctx, 31, 0x2334A8u);
    ctx->pc = 0x2334A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2334A0u;
    // 0x2334a4: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2334A0u, 0x2334A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2334A8u;
label_2334a8:
    // 0x2334a8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2334A8u;
    {
        const bool branch_taken_0x2334a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2334ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2334A8u;
        // 0x2334ac: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2334a8) {
            ctx->pc = 0x23350Cu;
            goto label_23350c;
        }
    }
    ctx->pc = 0x2334B0u;
label_2334b0:
    // 0x2334b0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2334b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2334b4: 0x2446b278  addiu       $a2, $v0, -0x4D88
    ctx->pc = 0x2334b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947448));
    // 0x2334b8: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x2334b8u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90B278u));
    // 0x2334bc: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x2334bcu;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90B279u));
    // 0x2334c0: 0xa2a30000  sb          $v1, 0x0($s5)
    ctx->pc = 0x2334c0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2334c4: 0xa2a40001  sb          $a0, 0x1($s5)
    ctx->pc = 0x2334c4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x2334c8: 0x2445b278  addiu       $a1, $v0, -0x4D88
    ctx->pc = 0x2334c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947448));
    // 0x2334cc: 0x80a70000  lb          $a3, 0x0($a1)
    ctx->pc = 0x2334ccu;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x90B278u));
    // 0x2334d0: 0x80a30001  lb          $v1, 0x1($a1)
    ctx->pc = 0x2334d0u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90B279u));
    // 0x2334d4: 0xa2c70000  sb          $a3, 0x0($s6)
    ctx->pc = 0x2334d4u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x2334d8: 0xa2c30001  sb          $v1, 0x1($s6)
    ctx->pc = 0x2334d8u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x2334dc: 0x2444b278  addiu       $a0, $v0, -0x4D88
    ctx->pc = 0x2334dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947448));
    // 0x2334e0: 0x80860000  lb          $a2, 0x0($a0)
    ctx->pc = 0x2334e0u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x90B278u));
    // 0x2334e4: 0x80870001  lb          $a3, 0x1($a0)
    ctx->pc = 0x2334e4u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x90B279u));
    // 0x2334e8: 0xa3c60000  sb          $a2, 0x0($fp)
    ctx->pc = 0x2334e8u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x2334ec: 0xa3c70001  sb          $a3, 0x1($fp)
    ctx->pc = 0x2334ecu;
    WRITE8(ADD32(GPR_U32(ctx, 30), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x2334f0: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x2334f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x2334f4: 0x2444b278  addiu       $a0, $v0, -0x4D88
    ctx->pc = 0x2334f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947448));
    // 0x2334f8: 0x80860000  lb          $a2, 0x0($a0)
    ctx->pc = 0x2334f8u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x90B278u));
    // 0x2334fc: 0x80870001  lb          $a3, 0x1($a0)
    ctx->pc = 0x2334fcu;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x90B279u));
    // 0x233500: 0xa0a60000  sb          $a2, 0x0($a1)
    ctx->pc = 0x233500u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x233504: 0xa0a70001  sb          $a3, 0x1($a1)
    ctx->pc = 0x233504u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x233508: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x233508u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_23350c:
    // 0x23350c: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x23350cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x233510: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x233510u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x233514: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x233514u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x233518: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x233518u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x23351c: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x23351cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x233520: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x233520u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x233524: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x233524u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x233528: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x233528u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23352c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x23352cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x233530: 0x3e00008  jr          $ra
    ctx->pc = 0x233530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x233534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233530u;
        // 0x233534: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x233538u;
}
