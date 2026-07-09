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

// Function: FUN_003a8208
// Address: 0x3a8208 - 0x3a82e0
void FUN_003a8208_0x3a8208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a8208_0x3a8208");
#endif

    switch (ctx->pc) {
        case 0x3a8208u: goto label_3a8208;
        case 0x3a820cu: goto label_3a820c;
        case 0x3a8210u: goto label_3a8210;
        case 0x3a8214u: goto label_3a8214;
        case 0x3a8218u: goto label_3a8218;
        case 0x3a821cu: goto label_3a821c;
        case 0x3a8220u: goto label_3a8220;
        case 0x3a8224u: goto label_3a8224;
        case 0x3a8228u: goto label_3a8228;
        case 0x3a822cu: goto label_3a822c;
        case 0x3a8230u: goto label_3a8230;
        case 0x3a8234u: goto label_3a8234;
        case 0x3a8238u: goto label_3a8238;
        case 0x3a823cu: goto label_3a823c;
        case 0x3a8240u: goto label_3a8240;
        case 0x3a8244u: goto label_3a8244;
        case 0x3a8248u: goto label_3a8248;
        case 0x3a824cu: goto label_3a824c;
        case 0x3a8250u: goto label_3a8250;
        case 0x3a8254u: goto label_3a8254;
        case 0x3a8258u: goto label_3a8258;
        case 0x3a825cu: goto label_3a825c;
        case 0x3a8260u: goto label_3a8260;
        case 0x3a8264u: goto label_3a8264;
        case 0x3a8268u: goto label_3a8268;
        case 0x3a826cu: goto label_3a826c;
        case 0x3a8270u: goto label_3a8270;
        case 0x3a8274u: goto label_3a8274;
        case 0x3a8278u: goto label_3a8278;
        case 0x3a827cu: goto label_3a827c;
        case 0x3a8280u: goto label_3a8280;
        case 0x3a8284u: goto label_3a8284;
        case 0x3a8288u: goto label_3a8288;
        case 0x3a828cu: goto label_3a828c;
        case 0x3a8290u: goto label_3a8290;
        case 0x3a8294u: goto label_3a8294;
        case 0x3a8298u: goto label_3a8298;
        case 0x3a829cu: goto label_3a829c;
        case 0x3a82a0u: goto label_3a82a0;
        case 0x3a82a4u: goto label_3a82a4;
        case 0x3a82a8u: goto label_3a82a8;
        case 0x3a82acu: goto label_3a82ac;
        case 0x3a82b0u: goto label_3a82b0;
        case 0x3a82b4u: goto label_3a82b4;
        case 0x3a82b8u: goto label_3a82b8;
        case 0x3a82bcu: goto label_3a82bc;
        case 0x3a82c0u: goto label_3a82c0;
        case 0x3a82c4u: goto label_3a82c4;
        case 0x3a82c8u: goto label_3a82c8;
        case 0x3a82ccu: goto label_3a82cc;
        case 0x3a82d0u: goto label_3a82d0;
        case 0x3a82d4u: goto label_3a82d4;
        case 0x3a82d8u: goto label_3a82d8;
        case 0x3a82dcu: goto label_3a82dc;
        default: break;
    }

    ctx->pc = 0x3a8208u;

label_3a8208:
    // 0x3a8208: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3a8208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3a820c:
    // 0x3a820c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3a820cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_3a8210:
    // 0x3a8210: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3a8210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_3a8214:
    // 0x3a8214: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3a8214u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a8218:
    // 0x3a8218: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3a8218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_3a821c:
    // 0x3a821c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3a821cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3a8220:
    // 0x3a8220: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3a8220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_3a8224:
    // 0x3a8224: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3a8224u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3a8228:
    // 0x3a8228: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3a8228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3a822c:
    // 0x3a822c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a822cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a8230:
    // 0x3a8230: 0xc0e25bc  jal         func_3896F0
label_3a8234:
    if (ctx->pc == 0x3A8234u) {
        ctx->pc = 0x3A8234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8230u;
        // 0x3a8234: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8238u;
        goto label_3a8238;
    }
    ctx->pc = 0x3A8230u;
    SET_GPR_U32(ctx, 31, 0x3A8238u);
    ctx->pc = 0x3A8234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8230u;
    // 0x3a8234: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3896F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3896F0u, 0x3A8230u, 0x3A8238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8238u;
label_3a8238:
    // 0x3a8238: 0x8c540014  lw          $s4, 0x14($v0)
    ctx->pc = 0x3a8238u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3a823c:
    // 0x3a823c: 0x12800021  beqz        $s4, . + 4 + (0x21 << 2)
label_3a8240:
    if (ctx->pc == 0x3A8240u) {
        ctx->pc = 0x3A8240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A823Cu;
        // 0x3a8240: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8244u;
        goto label_3a8244;
    }
    ctx->pc = 0x3A823Cu;
    {
        const bool branch_taken_0x3a823c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A8240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A823Cu;
        // 0x3a8240: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a823c) {
            ctx->pc = 0x3A82C4u;
            goto label_3a82c4;
        }
    }
    ctx->pc = 0x3A8244u;
label_3a8244:
    // 0x3a8244: 0x0  nop
    ctx->pc = 0x3a8244u;
    // NOP
label_3a8248:
    // 0x3a8248: 0xc0e25bc  jal         func_3896F0
label_3a824c:
    if (ctx->pc == 0x3A824Cu) {
        ctx->pc = 0x3A824Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8248u;
        // 0x3a824c: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8250u;
        goto label_3a8250;
    }
    ctx->pc = 0x3A8248u;
    SET_GPR_U32(ctx, 31, 0x3A8250u);
    ctx->pc = 0x3A824Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8248u;
    // 0x3a824c: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3896F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3896F0u, 0x3A8248u, 0x3A8250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8250u;
label_3a8250:
    // 0x3a8250: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3a8250u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a8254:
    // 0x3a8254: 0xc116efa  jal         func_45BBE8
label_3a8258:
    if (ctx->pc == 0x3A8258u) {
        ctx->pc = 0x3A8258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8254u;
        // 0x3a8258: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A825Cu;
        goto label_3a825c;
    }
    ctx->pc = 0x3A8254u;
    SET_GPR_U32(ctx, 31, 0x3A825Cu);
    ctx->pc = 0x3A8258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8254u;
    // 0x3a8258: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3A8254u, 0x3A825Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A825Cu;
label_3a825c:
    // 0x3a825c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a825cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a8260:
    // 0x3a8260: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3a8260u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3a8264:
    // 0x3a8264: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3a8264u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3a8268:
    // 0x3a8268: 0xa0f809  jalr        $a1
label_3a826c:
    if (ctx->pc == 0x3A826Cu) {
        ctx->pc = 0x3A826Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8268u;
        // 0x3a826c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8270u;
        goto label_3a8270;
    }
    ctx->pc = 0x3A8268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A8270u);
        ctx->pc = 0x3A826Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8268u;
        // 0x3a826c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A8268u, 0x3A8270u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A8270u;
label_3a8270:
    // 0x3a8270: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a8270u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a8274:
    // 0x3a8274: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3a8274u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3a8278:
    // 0x3a8278: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3a8278u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3a827c:
    // 0x3a827c: 0xa0f809  jalr        $a1
label_3a8280:
    if (ctx->pc == 0x3A8280u) {
        ctx->pc = 0x3A8280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A827Cu;
        // 0x3a8280: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8284u;
        goto label_3a8284;
    }
    ctx->pc = 0x3A827Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A8284u);
        ctx->pc = 0x3A8280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A827Cu;
        // 0x3a8280: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A827Cu, 0x3A8284u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A8284u;
label_3a8284:
    // 0x3a8284: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a8284u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a8288:
    // 0x3a8288: 0xc1eb99e  jal         func_7AE678
label_3a828c:
    if (ctx->pc == 0x3A828Cu) {
        ctx->pc = 0x3A828Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8288u;
        // 0x3a828c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8290u;
        goto label_3a8290;
    }
    ctx->pc = 0x3A8288u;
    SET_GPR_U32(ctx, 31, 0x3A8290u);
    ctx->pc = 0x3A828Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8288u;
    // 0x3a828c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3A8288u, 0x3A8290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8290u;
label_3a8290:
    // 0x3a8290: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3a8290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a8294:
    // 0x3a8294: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a8294u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a8298:
    // 0x3a8298: 0xc1eb944  jal         func_7AE510
label_3a829c:
    if (ctx->pc == 0x3A829Cu) {
        ctx->pc = 0x3A829Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8298u;
        // 0x3a829c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A82A0u;
        goto label_3a82a0;
    }
    ctx->pc = 0x3A8298u;
    SET_GPR_U32(ctx, 31, 0x3A82A0u);
    ctx->pc = 0x3A829Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8298u;
    // 0x3a829c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x3A8298u, 0x3A82A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A82A0u;
label_3a82a0:
    // 0x3a82a0: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_3a82a4:
    if (ctx->pc == 0x3A82A4u) {
        ctx->pc = 0x3A82A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A82A0u;
        // 0x3a82a4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A82A8u;
        goto label_3a82a8;
    }
    ctx->pc = 0x3A82A0u;
    {
        const bool branch_taken_0x3a82a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3a82a0) {
            ctx->pc = 0x3A82A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A82A0u;
            // 0x3a82a4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A82B8u;
            goto label_3a82b8;
        }
    }
    ctx->pc = 0x3A82A8u;
label_3a82a8:
    // 0x3a82a8: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x3a82a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3a82ac:
    // 0x3a82ac: 0xc0e2682  jal         func_389A08
label_3a82b0:
    if (ctx->pc == 0x3A82B0u) {
        ctx->pc = 0x3A82B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A82ACu;
        // 0x3a82b0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A82B4u;
        goto label_3a82b4;
    }
    ctx->pc = 0x3A82ACu;
    SET_GPR_U32(ctx, 31, 0x3A82B4u);
    ctx->pc = 0x3A82B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A82ACu;
    // 0x3a82b0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x389A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x389A08u, 0x3A82ACu, 0x3A82B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A82B4u;
label_3a82b4:
    // 0x3a82b4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3a82b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_3a82b8:
    // 0x3a82b8: 0x234102b  sltu        $v0, $s1, $s4
    ctx->pc = 0x3a82b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_3a82bc:
    // 0x3a82bc: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
label_3a82c0:
    if (ctx->pc == 0x3A82C0u) {
        ctx->pc = 0x3A82C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A82BCu;
        // 0x3a82c0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A82C4u;
        goto label_3a82c4;
    }
    ctx->pc = 0x3A82BCu;
    {
        const bool branch_taken_0x3a82bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A82C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A82BCu;
        // 0x3a82c0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a82bc) {
            ctx->pc = 0x3A8248u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3a8248;
        }
    }
    ctx->pc = 0x3A82C4u;
label_3a82c4:
    // 0x3a82c4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3a82c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3a82c8:
    // 0x3a82c8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3a82c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3a82cc:
    // 0x3a82cc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3a82ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a82d0:
    // 0x3a82d0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3a82d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a82d4:
    // 0x3a82d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a82d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a82d8:
    // 0x3a82d8: 0x3e00008  jr          $ra
label_3a82dc:
    if (ctx->pc == 0x3A82DCu) {
        ctx->pc = 0x3A82DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A82D8u;
        // 0x3a82dc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A82E0u;
        goto label_fallthrough_0x3a82d8;
    }
    ctx->pc = 0x3A82D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A82DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A82D8u;
        // 0x3a82dc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A82D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3a82d8:
    ctx->pc = 0x3A82E0u;
}
