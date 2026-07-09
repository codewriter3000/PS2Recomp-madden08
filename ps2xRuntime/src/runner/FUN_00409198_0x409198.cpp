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

// Function: FUN_00409198
// Address: 0x409198 - 0x4092a8
void FUN_00409198_0x409198(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00409198_0x409198");
#endif

    switch (ctx->pc) {
        case 0x4091d8u: goto label_4091d8;
        case 0x409228u: goto label_409228;
        case 0x409240u: goto label_409240;
        case 0x409250u: goto label_409250;
        case 0x409258u: goto label_409258;
        case 0x409260u: goto label_409260;
        case 0x409288u: goto label_409288;
        default: break;
    }

    ctx->pc = 0x409198u;

    // 0x409198: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x409198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x40919c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x40919cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x4091a0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4091a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4091a4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x4091a4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4091a8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4091a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4091ac: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x4091acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4091b0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4091b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4091b4: 0x280902d  daddu       $s2, $s4, $zero
    ctx->pc = 0x4091b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4091b8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4091b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4091bc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4091bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4091c0: 0x601000c  bgez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x4091C0u;
    {
        const bool branch_taken_0x4091c0 = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x4091C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4091C0u;
        // 0x4091c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4091c0) {
            ctx->pc = 0x4091F4u;
            goto label_4091f4;
        }
    }
    ctx->pc = 0x4091C8u;
    // 0x4091c8: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x4091c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4091cc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4091CCu;
    {
        const bool branch_taken_0x4091cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4091D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4091CCu;
        // 0x4091d0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4091cc) {
            ctx->pc = 0x4091F4u;
            goto label_4091f4;
        }
    }
    ctx->pc = 0x4091D4u;
    // 0x4091d4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x4091d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_4091d8:
    // 0x4091d8: 0x2901021  addu        $v0, $s4, $s0
    ctx->pc = 0x4091d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x4091dc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4091dcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4091e0: 0x0  nop
    ctx->pc = 0x4091e0u;
    // NOP
    // 0x4091e4: 0x0  nop
    ctx->pc = 0x4091e4u;
    // NOP
    // 0x4091e8: 0x0  nop
    ctx->pc = 0x4091e8u;
    // NOP
    // 0x4091ec: 0x5460fffa  bnel        $v1, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x4091ECu;
    {
        const bool branch_taken_0x4091ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4091ec) {
            ctx->pc = 0x4091F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4091ECu;
            // 0x4091f0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4091D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4091d8;
        }
    }
    ctx->pc = 0x4091F4u;
label_4091f4:
    // 0x4091f4: 0x8e620048  lw          $v0, 0x48($s3)
    ctx->pc = 0x4091f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 72)));
    // 0x4091f8: 0x3044003f  andi        $a0, $v0, 0x3F
    ctx->pc = 0x4091f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x4091fc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x4091fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x409200: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x409200u;
    {
        const bool branch_taken_0x409200 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x409204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409200u;
        // 0x409204: 0xae620048  sw          $v0, 0x48($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 72), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x409200) {
            ctx->pc = 0x409268u;
            goto label_409268;
        }
    }
    ctx->pc = 0x409208u;
    // 0x409208: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x409208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x40920c: 0x448823  subu        $s1, $v0, $a0
    ctx->pc = 0x40920cu;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x409210: 0x211182a  slt         $v1, $s0, $s1
    ctx->pc = 0x409210u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x409214: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x409214u;
    {
        const bool branch_taken_0x409214 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x409218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409214u;
        // 0x409218: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x409214) {
            ctx->pc = 0x409230u;
            goto label_409230;
        }
    }
    ctx->pc = 0x40921Cu;
    // 0x40921c: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x40921cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x409220: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x409220u;
    SET_GPR_U32(ctx, 31, 0x409228u);
    ctx->pc = 0x409224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x409220u;
    // 0x409224: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x409220u, 0x409228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x409228u;
label_409228:
    // 0x409228: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x409228u;
    {
        const bool branch_taken_0x409228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40922Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409228u;
        // 0x40922c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x409228) {
            ctx->pc = 0x40928Cu;
            goto label_40928c;
        }
    }
    ctx->pc = 0x409230u;
label_409230:
    // 0x409230: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x409230u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x409234: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x409234u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x409238: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x409238u;
    SET_GPR_U32(ctx, 31, 0x409240u);
    ctx->pc = 0x40923Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x409238u;
    // 0x40923c: 0x2919021  addu        $s2, $s4, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x409238u, 0x409240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x409240u;
label_409240:
    // 0x409240: 0x2118023  subu        $s0, $s0, $s1
    ctx->pc = 0x409240u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x409244: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x409244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x409248: 0xc10204a  jal         func_408128
    ctx->pc = 0x409248u;
    SET_GPR_U32(ctx, 31, 0x409250u);
    ctx->pc = 0x40924Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x409248u;
    // 0x40924c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x408128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x408128u, 0x409248u, 0x409250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x409250u;
label_409250:
    // 0x409250: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x409250u;
    {
        const bool branch_taken_0x409250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x409254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409250u;
        // 0x409254: 0x2a020040  slti        $v0, $s0, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)64) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x409250) {
            ctx->pc = 0x40926Cu;
            goto label_40926c;
        }
    }
    ctx->pc = 0x409258u;
label_409258:
    // 0x409258: 0xc10204a  jal         func_408128
    ctx->pc = 0x409258u;
    SET_GPR_U32(ctx, 31, 0x409260u);
    ctx->pc = 0x40925Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x409258u;
    // 0x40925c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x408128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x408128u, 0x409258u, 0x409260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x409260u;
label_409260:
    // 0x409260: 0x2610ffc0  addiu       $s0, $s0, -0x40
    ctx->pc = 0x409260u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967232));
    // 0x409264: 0x26520040  addiu       $s2, $s2, 0x40
    ctx->pc = 0x409264u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
label_409268:
    // 0x409268: 0x2a020040  slti        $v0, $s0, 0x40
    ctx->pc = 0x409268u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)64) ? 1 : 0);
label_40926c:
    // 0x40926c: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x40926Cu;
    {
        const bool branch_taken_0x40926c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x409270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40926Cu;
        // 0x409270: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40926c) {
            ctx->pc = 0x409258u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_409258;
        }
    }
    ctx->pc = 0x409274u;
    // 0x409274: 0x1a000004  blez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x409274u;
    {
        const bool branch_taken_0x409274 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x409278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409274u;
        // 0x409278: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x409274) {
            ctx->pc = 0x409288u;
            goto label_409288;
        }
    }
    ctx->pc = 0x40927Cu;
    // 0x40927c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x40927cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x409280: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x409280u;
    SET_GPR_U32(ctx, 31, 0x409288u);
    ctx->pc = 0x409284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x409280u;
    // 0x409284: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x409280u, 0x409288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x409288u;
label_409288:
    // 0x409288: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x409288u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_40928c:
    // 0x40928c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x40928cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x409290: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x409290u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x409294: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x409294u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x409298: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x409298u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40929c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40929cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4092a0: 0x3e00008  jr          $ra
    ctx->pc = 0x4092A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4092A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4092A0u;
        // 0x4092a4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4092A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4092A8u;
}
