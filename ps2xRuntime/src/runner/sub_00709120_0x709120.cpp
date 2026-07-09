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

// Function: sub_00709120
// Address: 0x709120 - 0x709270
void sub_00709120_0x709120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00709120_0x709120");
#endif

    switch (ctx->pc) {
        case 0x709188u: goto label_709188;
        case 0x7091b0u: goto label_7091b0;
        case 0x7091e8u: goto label_7091e8;
        default: break;
    }

    ctx->pc = 0x709120u;

    // 0x709120: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x709120u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x709124: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x709124u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x709128: 0x2442e400  addiu       $v0, $v0, -0x1C00
    ctx->pc = 0x709128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960128));
    // 0x70912c: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x70912cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x709130: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x709130u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x709134: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x709134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x709138: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x709138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x70913c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x70913cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x709140: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x709140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x709144: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x709144u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x709148: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x709148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x70914c: 0x24760034  addiu       $s6, $v1, 0x34
    ctx->pc = 0x70914cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), 52));
    // 0x709150: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x709150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x709154: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x709154u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x709158: 0xafa60004  sw          $a2, 0x4($sp)
    ctx->pc = 0x709158u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 6));
    // 0x70915c: 0x247e001c  addiu       $fp, $v1, 0x1C
    ctx->pc = 0x70915cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 3), 28));
    // 0x709160: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x709160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x709164: 0x24460024  addiu       $a2, $v0, 0x24
    ctx->pc = 0x709164u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
    // 0x709168: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x709168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x70916c: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x70916cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x709170: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x709170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x709174: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x709174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x709178: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x709178u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x70917c: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x70917cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x709180: 0xafa8000c  sw          $t0, 0xC($sp)
    ctx->pc = 0x709180u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 8));
    // 0x709184: 0x0  nop
    ctx->pc = 0x709184u;
    // NOP
label_709188:
    // 0x709188: 0x52f20004  beql        $s7, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x709188u;
    {
        const bool branch_taken_0x709188 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 18));
        if (branch_taken_0x709188) {
            ctx->pc = 0x70918Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x709188u;
            // 0x70918c: 0x90c20000  lbu         $v0, 0x0($a2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x70919Cu;
            goto label_70919c;
        }
    }
    ctx->pc = 0x709190u;
    // 0x709190: 0x56e00025  bnel        $s7, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x709190u;
    {
        const bool branch_taken_0x709190 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        if (branch_taken_0x709190) {
            ctx->pc = 0x709194u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x709190u;
            // 0x709194: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x709228u;
            goto label_709228;
        }
    }
    ctx->pc = 0x709198u;
    // 0x709198: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x709198u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
label_70919c:
    // 0x70919c: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x70919Cu;
    {
        const bool branch_taken_0x70919c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7091A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70919Cu;
        // 0x7091a0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70919c) {
            ctx->pc = 0x709224u;
            goto label_709224;
        }
    }
    ctx->pc = 0x7091A4u;
    // 0x7091a4: 0x2c0a02d  daddu       $s4, $s6, $zero
    ctx->pc = 0x7091a4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7091a8: 0x3c0982d  daddu       $s3, $fp, $zero
    ctx->pc = 0x7091a8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7091ac: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7091acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7091b0:
    // 0x7091b0: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x7091b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x7091b4: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x7091b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x7091b8: 0x9043000c  lbu         $v1, 0xC($v0)
    ctx->pc = 0x7091b8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x7091bc: 0x50600015  beql        $v1, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x7091BCu;
    {
        const bool branch_taken_0x7091bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7091bc) {
            ctx->pc = 0x7091C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7091BCu;
            // 0x7091c0: 0x92620008  lbu         $v0, 0x8($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x709214u;
            goto label_709214;
        }
    }
    ctx->pc = 0x7091C4u;
    // 0x7091c4: 0x9042000d  lbu         $v0, 0xD($v0)
    ctx->pc = 0x7091c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 13)));
    // 0x7091c8: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x7091C8u;
    {
        const bool branch_taken_0x7091c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7091CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7091C8u;
        // 0x7091cc: 0x8fa2000c  lw          $v0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7091c8) {
            ctx->pc = 0x709210u;
            goto label_709210;
        }
    }
    ctx->pc = 0x7091D0u;
    // 0x7091d0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7091D0u;
    {
        const bool branch_taken_0x7091d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7091D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7091D0u;
        // 0x7091d4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7091d0) {
            ctx->pc = 0x7091F4u;
            goto label_7091f4;
        }
    }
    ctx->pc = 0x7091D8u;
    // 0x7091d8: 0x7fa60010  sq          $a2, 0x10($sp)
    ctx->pc = 0x7091d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 6));
    // 0x7091dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7091dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7091e0: 0xc1c22e6  jal         func_708B98
    ctx->pc = 0x7091E0u;
    SET_GPR_U32(ctx, 31, 0x7091E8u);
    ctx->pc = 0x7091E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7091E0u;
    // 0x7091e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708B98u, 0x7091E0u, 0x7091E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7091E8u;
label_7091e8:
    // 0x7091e8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7091E8u;
    {
        const bool branch_taken_0x7091e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7091ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7091E8u;
        // 0x7091ec: 0x7ba60010  lq          $a2, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7091e8) {
            ctx->pc = 0x709210u;
            goto label_709210;
        }
    }
    ctx->pc = 0x7091F0u;
    // 0x7091f0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7091f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7091f4:
    // 0x7091f4: 0x16a20006  bne         $s5, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7091F4u;
    {
        const bool branch_taken_0x7091f4 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x7091F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7091F4u;
        // 0x7091f8: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7091f4) {
            ctx->pc = 0x709210u;
            goto label_709210;
        }
    }
    ctx->pc = 0x7091FCu;
    // 0x7091fc: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x7091fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x709200: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x709200u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
    // 0x709204: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x709204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x709208: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x709208u;
    {
        const bool branch_taken_0x709208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70920Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709208u;
        // 0x70920c: 0xac500000  sw          $s0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x709208) {
            ctx->pc = 0x70923Cu;
            goto label_70923c;
        }
    }
    ctx->pc = 0x709210u;
label_709210:
    // 0x709210: 0x92620008  lbu         $v0, 0x8($s3)
    ctx->pc = 0x709210u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 8)));
label_709214:
    // 0x709214: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x709214u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x709218: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x709218u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x70921c: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x70921Cu;
    {
        const bool branch_taken_0x70921c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x709220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70921Cu;
        // 0x709220: 0x2631004c  addiu       $s1, $s1, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70921c) {
            ctx->pc = 0x7091B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7091b0;
        }
    }
    ctx->pc = 0x709224u;
label_709224:
    // 0x709224: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x709224u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_709228:
    // 0x709228: 0x24c6001c  addiu       $a2, $a2, 0x1C
    ctx->pc = 0x709228u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 28));
    // 0x70922c: 0x27de001c  addiu       $fp, $fp, 0x1C
    ctx->pc = 0x70922cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 28));
    // 0x709230: 0x2a420016  slti        $v0, $s2, 0x16
    ctx->pc = 0x709230u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)22) ? 1 : 0);
    // 0x709234: 0x1440ffd4  bnez        $v0, . + 4 + (-0x2C << 2)
    ctx->pc = 0x709234u;
    {
        const bool branch_taken_0x709234 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x709238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709234u;
        // 0x709238: 0x26d6001c  addiu       $s6, $s6, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x709234) {
            ctx->pc = 0x709188u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_709188;
        }
    }
    ctx->pc = 0x70923Cu;
label_70923c:
    // 0x70923c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x70923cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x709240: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x709240u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x709244: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x709244u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x709248: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x709248u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x70924c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x70924cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x709250: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x709250u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x709254: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x709254u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x709258: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x709258u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x70925c: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x70925cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x709260: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x709260u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x709264: 0x3e00008  jr          $ra
    ctx->pc = 0x709264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x709268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709264u;
        // 0x709268: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x709264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70926Cu;
    // 0x70926c: 0x0  nop
    ctx->pc = 0x70926cu;
    // NOP
}
