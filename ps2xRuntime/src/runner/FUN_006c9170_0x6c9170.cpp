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

// Function: FUN_006c9170
// Address: 0x6c9170 - 0x6c9308
void FUN_006c9170_0x6c9170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c9170_0x6c9170");
#endif

    switch (ctx->pc) {
        case 0x6c9198u: goto label_6c9198;
        case 0x6c91b4u: goto label_6c91b4;
        case 0x6c91f4u: goto label_6c91f4;
        case 0x6c9228u: goto label_6c9228;
        case 0x6c9234u: goto label_6c9234;
        case 0x6c924cu: goto label_6c924c;
        case 0x6c9258u: goto label_6c9258;
        case 0x6c9290u: goto label_6c9290;
        case 0x6c92ccu: goto label_6c92cc;
        case 0x6c92dcu: goto label_6c92dc;
        case 0x6c92e8u: goto label_6c92e8;
        default: break;
    }

    ctx->pc = 0x6c9170u;

    // 0x6c9170: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x6c9170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x6c9174: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x6c9174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x6c9178: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x6c9178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x6c917c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6c917cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c9180: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x6c9180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x6c9184: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x6c9184u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c9188: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x6c9188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x6c918c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6c918cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6c9190: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6C9190u;
    SET_GPR_U32(ctx, 31, 0x6C9198u);
    ctx->pc = 0x6C9194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C9190u;
    // 0x6c9194: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6C9190u, 0x6C9198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C9198u;
label_6c9198:
    // 0x6c9198: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6c9198u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c919c: 0x8f82bc94  lw          $v0, -0x436C($gp)
    ctx->pc = 0x6c919cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950036)));
    // 0x6c91a0: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x6c91a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6c91a4: 0x10400051  beqz        $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x6C91A4u;
    {
        const bool branch_taken_0x6c91a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C91A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C91A4u;
        // 0x6c91a8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c91a4) {
            ctx->pc = 0x6C92ECu;
            goto label_6c92ec;
        }
    }
    ctx->pc = 0x6C91ACu;
    // 0x6c91ac: 0xc1b2248  jal         func_6C8920
    ctx->pc = 0x6C91ACu;
    SET_GPR_U32(ctx, 31, 0x6C91B4u);
    ctx->pc = 0x6C91B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C91ACu;
    // 0x6c91b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C8920u, 0x6C91ACu, 0x6C91B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C91B4u;
label_6c91b4:
    // 0x6c91b4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6c91b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6c91b8: 0x1040004b  beqz        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x6C91B8u;
    {
        const bool branch_taken_0x6c91b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C91BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C91B8u;
        // 0x6c91bc: 0x3c060087  lui         $a2, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c91b8) {
            ctx->pc = 0x6C92E8u;
            goto label_6c92e8;
        }
    }
    ctx->pc = 0x6C91C0u;
    // 0x6c91c0: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x6c91c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6c91c4: 0x24c6cb28  addiu       $a2, $a2, -0x34D8
    ctx->pc = 0x6c91c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953768));
    // 0x6c91c8: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c91c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c91cc: 0xa4d00004  sh          $s0, 0x4($a2)
    ctx->pc = 0x6c91ccu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 16));
    // 0x6c91d0: 0x24a57650  addiu       $a1, $a1, 0x7650
    ctx->pc = 0x6c91d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30288));
    // 0x6c91d4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6c91d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6c91d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c91d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c91dc: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x6c91dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x6c91e0: 0x27a80018  addiu       $t0, $sp, 0x18
    ctx->pc = 0x6c91e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x6c91e4: 0x27a9001c  addiu       $t1, $sp, 0x1C
    ctx->pc = 0x6c91e4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x6c91e8: 0x27aa0020  addiu       $t2, $sp, 0x20
    ctx->pc = 0x6c91e8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6c91ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C91ECu;
    SET_GPR_U32(ctx, 31, 0x6C91F4u);
    ctx->pc = 0x6C91F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C91ECu;
    // 0x6c91f0: 0x27ab0024  addiu       $t3, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C91ECu, 0x6C91F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C91F4u;
label_6c91f4:
    // 0x6c91f4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6c91f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c91f8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6c91f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6c91fc: 0xa3a30012  sb          $v1, 0x12($sp)
    ctx->pc = 0x6c91fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 18), (uint8_t)GPR_U32(ctx, 3));
    // 0x6c9200: 0x12220006  beq         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6C9200u;
    {
        const bool branch_taken_0x6c9200 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C9204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9200u;
        // 0x6c9204: 0xa3a30011  sb          $v1, 0x11($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c9200) {
            ctx->pc = 0x6C921Cu;
            goto label_6c921c;
        }
    }
    ctx->pc = 0x6C9208u;
    // 0x6c9208: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x6c9208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6c920c: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6C920Cu;
    {
        const bool branch_taken_0x6c920c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C9210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C920Cu;
        // 0x6c9210: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c920c) {
            ctx->pc = 0x6C921Cu;
            goto label_6c921c;
        }
    }
    ctx->pc = 0x6C9214u;
    // 0x6c9214: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6C9214u;
    {
        const bool branch_taken_0x6c9214 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x6C9218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9214u;
        // 0x6c9218: 0x8fb0001c  lw          $s0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c9214) {
            ctx->pc = 0x6C9238u;
            goto label_6c9238;
        }
    }
    ctx->pc = 0x6C921Cu;
label_6c921c:
    // 0x6c921c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x6c921cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c9220: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x6C9220u;
    SET_GPR_U32(ctx, 31, 0x6C9228u);
    ctx->pc = 0x6C9224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C9220u;
    // 0x6c9224: 0x27a50011  addiu       $a1, $sp, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x6C9220u, 0x6C9228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C9228u;
label_6c9228:
    // 0x6c9228: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x6c9228u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x6c922c: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x6C922Cu;
    SET_GPR_U32(ctx, 31, 0x6C9234u);
    ctx->pc = 0x6C9230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C922Cu;
    // 0x6c9230: 0x27a50012  addiu       $a1, $sp, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x6C922Cu, 0x6C9234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C9234u;
label_6c9234:
    // 0x6c9234: 0x8fb0001c  lw          $s0, 0x1C($sp)
    ctx->pc = 0x6c9234u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_6c9238:
    // 0x6c9238: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c9238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c923c: 0x1602002b  bne         $s0, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x6C923Cu;
    {
        const bool branch_taken_0x6c923c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6C9240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C923Cu;
        // 0x6c9240: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c923c) {
            ctx->pc = 0x6C92ECu;
            goto label_6c92ec;
        }
    }
    ctx->pc = 0x6C9244u;
    // 0x6c9244: 0xc1b1426  jal         func_6C5098
    ctx->pc = 0x6C9244u;
    SET_GPR_U32(ctx, 31, 0x6C924Cu);
    ctx->pc = 0x6C5098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C5098u, 0x6C9244u, 0x6C924Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C924Cu;
label_6c924c:
    // 0x6c924c: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x6c924cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x6c9250: 0xc069772  jal         func_1A5DC8
    ctx->pc = 0x6C9250u;
    SET_GPR_U32(ctx, 31, 0x6C9258u);
    ctx->pc = 0x6C9254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C9250u;
    // 0x6c9254: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5DC8u, 0x6C9250u, 0x6C9258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C9258u;
label_6c9258:
    // 0x6c9258: 0x1250000f  beq         $s2, $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x6C9258u;
    {
        const bool branch_taken_0x6c9258 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 16));
        ctx->pc = 0x6C925Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9258u;
        // 0x6c925c: 0x93a20011  lbu         $v0, 0x11($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c9258) {
            ctx->pc = 0x6C9298u;
            goto label_6c9298;
        }
    }
    ctx->pc = 0x6C9260u;
    // 0x6c9260: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x6C9260u;
    {
        const bool branch_taken_0x6c9260 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C9264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9260u;
        // 0x6c9264: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c9260) {
            ctx->pc = 0x6C9278u;
            goto label_6c9278;
        }
    }
    ctx->pc = 0x6C9268u;
    // 0x6c9268: 0x12420011  beq         $s2, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6C9268u;
    {
        const bool branch_taken_0x6c9268 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C926Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9268u;
        // 0x6c926c: 0x93a20012  lbu         $v0, 0x12($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c9268) {
            ctx->pc = 0x6C92B0u;
            goto label_6c92b0;
        }
    }
    ctx->pc = 0x6C9270u;
    // 0x6c9270: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x6C9270u;
    {
        const bool branch_taken_0x6c9270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6c9270) {
            ctx->pc = 0x6C92E0u;
            goto label_6c92e0;
        }
    }
    ctx->pc = 0x6C9278u;
label_6c9278:
    // 0x6c9278: 0x93a60010  lbu         $a2, 0x10($sp)
    ctx->pc = 0x6c9278u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c927c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x6c927cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c9280: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x6c9280u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x6c9284: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x6c9284u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x6c9288: 0xc07409e  jal         func_1D0278
    ctx->pc = 0x6C9288u;
    SET_GPR_U32(ctx, 31, 0x6C9290u);
    ctx->pc = 0x6C928Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C9288u;
    // 0x6c928c: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0278u, 0x6C9288u, 0x6C9290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C9290u;
label_6c9290:
    // 0x6c9290: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x6C9290u;
    {
        const bool branch_taken_0x6c9290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6c9290) {
            ctx->pc = 0x6C92E0u;
            goto label_6c92e0;
        }
    }
    ctx->pc = 0x6C9298u;
label_6c9298:
    // 0x6c9298: 0x14500011  bne         $v0, $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6C9298u;
    {
        const bool branch_taken_0x6c9298 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x6C929Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9298u;
        // 0x6c929c: 0x93a20010  lbu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c9298) {
            ctx->pc = 0x6C92E0u;
            goto label_6c92e0;
        }
    }
    ctx->pc = 0x6C92A0u;
    // 0x6c92a0: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6C92A0u;
    {
        const bool branch_taken_0x6c92a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C92A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C92A0u;
        // 0x6c92a4: 0x8fa50020  lw          $a1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c92a0) {
            ctx->pc = 0x6C92D4u;
            goto label_6c92d4;
        }
    }
    ctx->pc = 0x6C92A8u;
    // 0x6c92a8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6C92A8u;
    {
        const bool branch_taken_0x6c92a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C92ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C92A8u;
        // 0x6c92ac: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c92a8) {
            ctx->pc = 0x6C92C4u;
            goto label_6c92c4;
        }
    }
    ctx->pc = 0x6C92B0u;
label_6c92b0:
    // 0x6c92b0: 0x1450000b  bne         $v0, $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x6C92B0u;
    {
        const bool branch_taken_0x6c92b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x6C92B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C92B0u;
        // 0x6c92b4: 0x93a20010  lbu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c92b0) {
            ctx->pc = 0x6C92E0u;
            goto label_6c92e0;
        }
    }
    ctx->pc = 0x6C92B8u;
    // 0x6c92b8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6C92B8u;
    {
        const bool branch_taken_0x6c92b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C92BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C92B8u;
        // 0x6c92bc: 0x8fa50024  lw          $a1, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c92b8) {
            ctx->pc = 0x6C92D4u;
            goto label_6c92d4;
        }
    }
    ctx->pc = 0x6C92C0u;
    // 0x6c92c0: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x6c92c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_6c92c4:
    // 0x6c92c4: 0xc0740aa  jal         func_1D02A8
    ctx->pc = 0x6C92C4u;
    SET_GPR_U32(ctx, 31, 0x6C92CCu);
    ctx->pc = 0x6C92C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C92C4u;
    // 0x6c92c8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D02A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D02A8u, 0x6C92C4u, 0x6C92CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C92CCu;
label_6c92cc:
    // 0x6c92cc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6C92CCu;
    {
        const bool branch_taken_0x6c92cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C92D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C92CCu;
        // 0x6c92d0: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c92cc) {
            ctx->pc = 0x6C92E0u;
            goto label_6c92e0;
        }
    }
    ctx->pc = 0x6C92D4u;
label_6c92d4:
    // 0x6c92d4: 0xc066fce  jal         func_19BF38
    ctx->pc = 0x6C92D4u;
    SET_GPR_U32(ctx, 31, 0x6C92DCu);
    ctx->pc = 0x6C92D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C92D4u;
    // 0x6c92d8: 0x240401ff  addiu       $a0, $zero, 0x1FF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19BF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19BF38u, 0x6C92D4u, 0x6C92DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C92DCu;
label_6c92dc:
    // 0x6c92dc: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x6c92dcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6c92e0:
    // 0x6c92e0: 0xc069772  jal         func_1A5DC8
    ctx->pc = 0x6C92E0u;
    SET_GPR_U32(ctx, 31, 0x6C92E8u);
    ctx->pc = 0x6C92E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C92E0u;
    // 0x6c92e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5DC8u, 0x6C92E0u, 0x6C92E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C92E8u;
label_6c92e8:
    // 0x6c92e8: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x6c92e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6c92ec:
    // 0x6c92ec: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x6c92ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6c92f0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x6c92f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6c92f4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x6c92f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6c92f8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x6c92f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6c92fc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6c92fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6c9300: 0x3e00008  jr          $ra
    ctx->pc = 0x6C9300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C9304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9300u;
        // 0x6c9304: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C9300u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C9308u;
}
