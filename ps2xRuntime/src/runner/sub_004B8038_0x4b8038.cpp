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

// Function: sub_004B8038
// Address: 0x4b8038 - 0x4b8180
void sub_004B8038_0x4b8038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004B8038_0x4b8038");
#endif

    switch (ctx->pc) {
        case 0x4b8038u: goto label_4b8038;
        case 0x4b803cu: goto label_4b803c;
        case 0x4b8040u: goto label_4b8040;
        case 0x4b8044u: goto label_4b8044;
        case 0x4b8048u: goto label_4b8048;
        case 0x4b804cu: goto label_4b804c;
        case 0x4b8050u: goto label_4b8050;
        case 0x4b8054u: goto label_4b8054;
        case 0x4b8058u: goto label_4b8058;
        case 0x4b805cu: goto label_4b805c;
        case 0x4b8060u: goto label_4b8060;
        case 0x4b8064u: goto label_4b8064;
        case 0x4b8068u: goto label_4b8068;
        case 0x4b806cu: goto label_4b806c;
        case 0x4b8070u: goto label_4b8070;
        case 0x4b8074u: goto label_4b8074;
        case 0x4b8078u: goto label_4b8078;
        case 0x4b807cu: goto label_4b807c;
        case 0x4b8080u: goto label_4b8080;
        case 0x4b8084u: goto label_4b8084;
        case 0x4b8088u: goto label_4b8088;
        case 0x4b808cu: goto label_4b808c;
        case 0x4b8090u: goto label_4b8090;
        case 0x4b8094u: goto label_4b8094;
        case 0x4b8098u: goto label_4b8098;
        case 0x4b809cu: goto label_4b809c;
        case 0x4b80a0u: goto label_4b80a0;
        case 0x4b80a4u: goto label_4b80a4;
        case 0x4b80a8u: goto label_4b80a8;
        case 0x4b80acu: goto label_4b80ac;
        case 0x4b80b0u: goto label_4b80b0;
        case 0x4b80b4u: goto label_4b80b4;
        case 0x4b80b8u: goto label_4b80b8;
        case 0x4b80bcu: goto label_4b80bc;
        case 0x4b80c0u: goto label_4b80c0;
        case 0x4b80c4u: goto label_4b80c4;
        case 0x4b80c8u: goto label_4b80c8;
        case 0x4b80ccu: goto label_4b80cc;
        case 0x4b80d0u: goto label_4b80d0;
        case 0x4b80d4u: goto label_4b80d4;
        case 0x4b80d8u: goto label_4b80d8;
        case 0x4b80dcu: goto label_4b80dc;
        case 0x4b80e0u: goto label_4b80e0;
        case 0x4b80e4u: goto label_4b80e4;
        case 0x4b80e8u: goto label_4b80e8;
        case 0x4b80ecu: goto label_4b80ec;
        case 0x4b80f0u: goto label_4b80f0;
        case 0x4b80f4u: goto label_4b80f4;
        case 0x4b80f8u: goto label_4b80f8;
        case 0x4b80fcu: goto label_4b80fc;
        case 0x4b8100u: goto label_4b8100;
        case 0x4b8104u: goto label_4b8104;
        case 0x4b8108u: goto label_4b8108;
        case 0x4b810cu: goto label_4b810c;
        case 0x4b8110u: goto label_4b8110;
        case 0x4b8114u: goto label_4b8114;
        case 0x4b8118u: goto label_4b8118;
        case 0x4b811cu: goto label_4b811c;
        case 0x4b8120u: goto label_4b8120;
        case 0x4b8124u: goto label_4b8124;
        case 0x4b8128u: goto label_4b8128;
        case 0x4b812cu: goto label_4b812c;
        case 0x4b8130u: goto label_4b8130;
        case 0x4b8134u: goto label_4b8134;
        case 0x4b8138u: goto label_4b8138;
        case 0x4b813cu: goto label_4b813c;
        case 0x4b8140u: goto label_4b8140;
        case 0x4b8144u: goto label_4b8144;
        case 0x4b8148u: goto label_4b8148;
        case 0x4b814cu: goto label_4b814c;
        case 0x4b8150u: goto label_4b8150;
        case 0x4b8154u: goto label_4b8154;
        case 0x4b8158u: goto label_4b8158;
        case 0x4b815cu: goto label_4b815c;
        case 0x4b8160u: goto label_4b8160;
        case 0x4b8164u: goto label_4b8164;
        case 0x4b8168u: goto label_4b8168;
        case 0x4b816cu: goto label_4b816c;
        case 0x4b8170u: goto label_4b8170;
        case 0x4b8174u: goto label_4b8174;
        case 0x4b8178u: goto label_4b8178;
        case 0x4b817cu: goto label_4b817c;
        default: break;
    }

    ctx->pc = 0x4b8038u;

label_4b8038:
    // 0x4b8038: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4b8038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_4b803c:
    // 0x4b803c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4b803cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_4b8040:
    // 0x4b8040: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4b8040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_4b8044:
    // 0x4b8044: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4b8044u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4b8048:
    // 0x4b8048: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4b8048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_4b804c:
    // 0x4b804c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4b804cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4b8050:
    // 0x4b8050: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4b8050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_4b8054:
    // 0x4b8054: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4b8054u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_4b8058:
    // 0x4b8058: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b8058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4b805c:
    // 0x4b805c: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
label_4b8060:
    if (ctx->pc == 0x4B8060u) {
        ctx->pc = 0x4B8060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B805Cu;
        // 0x4b8060: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8064u;
        goto label_4b8064;
    }
    ctx->pc = 0x4B805Cu;
    {
        const bool branch_taken_0x4b805c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B8060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B805Cu;
        // 0x4b8060: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b805c) {
            ctx->pc = 0x4B8090u;
            goto label_4b8090;
        }
    }
    ctx->pc = 0x4B8064u;
label_4b8064:
    // 0x4b8064: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x4b8064u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4b8068:
    // 0x4b8068: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x4b8068u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_4b806c:
    // 0x4b806c: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x4b806cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
label_4b8070:
    // 0x4b8070: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x4b8070u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
label_4b8074:
    // 0x4b8074: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x4b8074u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
label_4b8078:
    // 0x4b8078: 0x24848f98  addiu       $a0, $a0, -0x7068
    ctx->pc = 0x4b8078u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938520));
label_4b807c:
    // 0x4b807c: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x4b807cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_4b8080:
    // 0x4b8080: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4b8080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_4b8084:
    // 0x4b8084: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x4b8084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_4b8088:
    // 0x4b8088: 0x10000003  b           . + 4 + (0x3 << 2)
label_4b808c:
    if (ctx->pc == 0x4B808Cu) {
        ctx->pc = 0x4B808Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8088u;
        // 0x4b808c: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8090u;
        goto label_4b8090;
    }
    ctx->pc = 0x4B8088u;
    {
        const bool branch_taken_0x4b8088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B808Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8088u;
        // 0x4b808c: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b8088) {
            ctx->pc = 0x4B8098u;
            goto label_4b8098;
        }
    }
    ctx->pc = 0x4B8090u;
label_4b8090:
    // 0x4b8090: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4b8090u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_4b8094:
    // 0x4b8094: 0xa020272c  sb          $zero, 0x272C($at)
    ctx->pc = 0x4b8094u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 10028), (uint8_t)GPR_U32(ctx, 0));
label_4b8098:
    // 0x4b8098: 0x8f828bd0  lw          $v0, -0x7430($gp)
    ctx->pc = 0x4b8098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937552)));
label_4b809c:
    // 0x4b809c: 0x103080  sll         $a2, $s0, 2
    ctx->pc = 0x4b809cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_4b80a0:
    // 0x4b80a0: 0x92450000  lbu         $a1, 0x0($s2)
    ctx->pc = 0x4b80a0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_4b80a4:
    // 0x4b80a4: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x4b80a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_4b80a8:
    // 0x4b80a8: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x4b80a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_4b80ac:
    // 0x4b80ac: 0xa32818  mult        $a1, $a1, $v1
    ctx->pc = 0x4b80acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_4b80b0:
    // 0x4b80b0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x4b80b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_4b80b4:
    // 0x4b80b4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4b80b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4b80b8:
    // 0x4b80b8: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x4b80b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_4b80bc:
    // 0x4b80bc: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x4b80bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_4b80c0:
    // 0x4b80c0: 0x40f809  jalr        $v0
label_4b80c4:
    if (ctx->pc == 0x4B80C4u) {
        ctx->pc = 0x4B80C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B80C0u;
        // 0x4b80c4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B80C8u;
        goto label_4b80c8;
    }
    ctx->pc = 0x4B80C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4B80C8u);
        ctx->pc = 0x4B80C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B80C0u;
        // 0x4b80c4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B80C0u, 0x4B80C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4B80C8u;
label_4b80c8:
    // 0x4b80c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4b80c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4b80cc:
    // 0x4b80cc: 0x14430015  bne         $v0, $v1, . + 4 + (0x15 << 2)
label_4b80d0:
    if (ctx->pc == 0x4B80D0u) {
        ctx->pc = 0x4B80D4u;
        goto label_4b80d4;
    }
    ctx->pc = 0x4B80CCu;
    {
        const bool branch_taken_0x4b80cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4b80cc) {
            ctx->pc = 0x4B8124u;
            goto label_4b8124;
        }
    }
    ctx->pc = 0x4B80D4u;
label_4b80d4:
    // 0x4b80d4: 0x5600000a  bnel        $s0, $zero, . + 4 + (0xA << 2)
label_4b80d8:
    if (ctx->pc == 0x4B80D8u) {
        ctx->pc = 0x4B80D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B80D4u;
        // 0x4b80d8: 0x93824fbc  lbu         $v0, 0x4FBC($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 20412)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B80DCu;
        goto label_4b80dc;
    }
    ctx->pc = 0x4B80D4u;
    {
        const bool branch_taken_0x4b80d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b80d4) {
            ctx->pc = 0x4B80D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B80D4u;
            // 0x4b80d8: 0x93824fbc  lbu         $v0, 0x4FBC($gp) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 20412)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B8100u;
            goto label_4b8100;
        }
    }
    ctx->pc = 0x4B80DCu;
label_4b80dc:
    // 0x4b80dc: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x4b80dcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
label_4b80e0:
    // 0x4b80e0: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x4b80e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_4b80e4:
    // 0x4b80e4: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x4b80e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
label_4b80e8:
    // 0x4b80e8: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x4b80e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
label_4b80ec:
    // 0x4b80ec: 0x852018  mult        $a0, $a0, $a1
    ctx->pc = 0x4b80ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_4b80f0:
    // 0x4b80f0: 0x24638f98  addiu       $v1, $v1, -0x7068
    ctx->pc = 0x4b80f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938520));
label_4b80f4:
    // 0x4b80f4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x4b80f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_4b80f8:
    // 0x4b80f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4b80f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_4b80fc:
    // 0x4b80fc: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x4b80fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_4b8100:
    // 0x4b8100: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_4b8104:
    if (ctx->pc == 0x4B8104u) {
        ctx->pc = 0x4B8108u;
        goto label_4b8108;
    }
    ctx->pc = 0x4B8100u;
    {
        const bool branch_taken_0x4b8100 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b8100) {
            ctx->pc = 0x4B8124u;
            goto label_4b8124;
        }
    }
    ctx->pc = 0x4B8108u;
label_4b8108:
    // 0x4b8108: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b8108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4b810c:
    // 0x4b810c: 0xc12dff2  jal         func_4B7FC8
label_4b8110:
    if (ctx->pc == 0x4B8110u) {
        ctx->pc = 0x4B8110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B810Cu;
        // 0x4b8110: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8114u;
        goto label_4b8114;
    }
    ctx->pc = 0x4B810Cu;
    SET_GPR_U32(ctx, 31, 0x4B8114u);
    ctx->pc = 0x4B8110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B810Cu;
    // 0x4b8110: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B7FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B7FC8u, 0x4B810Cu, 0x4B8114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B8114u;
label_4b8114:
    // 0x4b8114: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4b8114u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4b8118:
    // 0x4b8118: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4b8118u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4b811c:
    // 0x4b811c: 0xc12e00e  jal         func_4B8038
label_4b8120:
    if (ctx->pc == 0x4B8120u) {
        ctx->pc = 0x4B8120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B811Cu;
        // 0x4b8120: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8124u;
        goto label_4b8124;
    }
    ctx->pc = 0x4B811Cu;
    SET_GPR_U32(ctx, 31, 0x4B8124u);
    ctx->pc = 0x4B8120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B811Cu;
    // 0x4b8120: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8038u;
    goto label_4b8038;
    ctx->pc = 0x4B8124u;
label_4b8124:
    // 0x4b8124: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
label_4b8128:
    if (ctx->pc == 0x4B8128u) {
        ctx->pc = 0x4B8128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8124u;
        // 0x4b8128: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B812Cu;
        goto label_4b812c;
    }
    ctx->pc = 0x4B8124u;
    {
        const bool branch_taken_0x4b8124 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B8128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8124u;
        // 0x4b8128: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b8124) {
            ctx->pc = 0x4B8158u;
            goto label_4b8158;
        }
    }
    ctx->pc = 0x4B812Cu;
label_4b812c:
    // 0x4b812c: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x4b812cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
label_4b8130:
    // 0x4b8130: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x4b8130u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_4b8134:
    // 0x4b8134: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x4b8134u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
label_4b8138:
    // 0x4b8138: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x4b8138u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
label_4b813c:
    // 0x4b813c: 0x852018  mult        $a0, $a0, $a1
    ctx->pc = 0x4b813cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_4b8140:
    // 0x4b8140: 0x24638f98  addiu       $v1, $v1, -0x7068
    ctx->pc = 0x4b8140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938520));
label_4b8144:
    // 0x4b8144: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4b8144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4b8148:
    // 0x4b8148: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x4b8148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_4b814c:
    // 0x4b814c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4b814cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_4b8150:
    // 0x4b8150: 0x10000003  b           . + 4 + (0x3 << 2)
label_4b8154:
    if (ctx->pc == 0x4B8154u) {
        ctx->pc = 0x4B8154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8150u;
        // 0x4b8154: 0xa0450000  sb          $a1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8158u;
        goto label_4b8158;
    }
    ctx->pc = 0x4B8150u;
    {
        const bool branch_taken_0x4b8150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B8154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8150u;
        // 0x4b8154: 0xa0450000  sb          $a1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b8150) {
            ctx->pc = 0x4B8160u;
            goto label_4b8160;
        }
    }
    ctx->pc = 0x4B8158u;
label_4b8158:
    // 0x4b8158: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4b8158u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_4b815c:
    // 0x4b815c: 0xa022272c  sb          $v0, 0x272C($at)
    ctx->pc = 0x4b815cu;
    WRITE8(ADD32(GPR_U32(ctx, 1), 10028), (uint8_t)GPR_U32(ctx, 2));
label_4b8160:
    // 0x4b8160: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4b8160u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4b8164:
    // 0x4b8164: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4b8164u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4b8168:
    // 0x4b8168: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4b8168u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4b816c:
    // 0x4b816c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4b816cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4b8170:
    // 0x4b8170: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b8170u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4b8174:
    // 0x4b8174: 0x3e00008  jr          $ra
label_4b8178:
    if (ctx->pc == 0x4B8178u) {
        ctx->pc = 0x4B8178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8174u;
        // 0x4b8178: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B817Cu;
        goto label_4b817c;
    }
    ctx->pc = 0x4B8174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B8178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8174u;
        // 0x4b8178: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B8174u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B817Cu;
label_4b817c:
    // 0x4b817c: 0x0  nop
    ctx->pc = 0x4b817cu;
    // NOP
}
