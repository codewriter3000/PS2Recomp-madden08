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

// Function: FUN_00364228
// Address: 0x364228 - 0x364330
void FUN_00364228_0x364228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00364228_0x364228");
#endif

    switch (ctx->pc) {
        case 0x364228u: goto label_364228;
        case 0x36422cu: goto label_36422c;
        case 0x364230u: goto label_364230;
        case 0x364234u: goto label_364234;
        case 0x364238u: goto label_364238;
        case 0x36423cu: goto label_36423c;
        case 0x364240u: goto label_364240;
        case 0x364244u: goto label_364244;
        case 0x364248u: goto label_364248;
        case 0x36424cu: goto label_36424c;
        case 0x364250u: goto label_364250;
        case 0x364254u: goto label_364254;
        case 0x364258u: goto label_364258;
        case 0x36425cu: goto label_36425c;
        case 0x364260u: goto label_364260;
        case 0x364264u: goto label_364264;
        case 0x364268u: goto label_364268;
        case 0x36426cu: goto label_36426c;
        case 0x364270u: goto label_364270;
        case 0x364274u: goto label_364274;
        case 0x364278u: goto label_364278;
        case 0x36427cu: goto label_36427c;
        case 0x364280u: goto label_364280;
        case 0x364284u: goto label_364284;
        case 0x364288u: goto label_364288;
        case 0x36428cu: goto label_36428c;
        case 0x364290u: goto label_364290;
        case 0x364294u: goto label_364294;
        case 0x364298u: goto label_364298;
        case 0x36429cu: goto label_36429c;
        case 0x3642a0u: goto label_3642a0;
        case 0x3642a4u: goto label_3642a4;
        case 0x3642a8u: goto label_3642a8;
        case 0x3642acu: goto label_3642ac;
        case 0x3642b0u: goto label_3642b0;
        case 0x3642b4u: goto label_3642b4;
        case 0x3642b8u: goto label_3642b8;
        case 0x3642bcu: goto label_3642bc;
        case 0x3642c0u: goto label_3642c0;
        case 0x3642c4u: goto label_3642c4;
        case 0x3642c8u: goto label_3642c8;
        case 0x3642ccu: goto label_3642cc;
        case 0x3642d0u: goto label_3642d0;
        case 0x3642d4u: goto label_3642d4;
        case 0x3642d8u: goto label_3642d8;
        case 0x3642dcu: goto label_3642dc;
        case 0x3642e0u: goto label_3642e0;
        case 0x3642e4u: goto label_3642e4;
        case 0x3642e8u: goto label_3642e8;
        case 0x3642ecu: goto label_3642ec;
        case 0x3642f0u: goto label_3642f0;
        case 0x3642f4u: goto label_3642f4;
        case 0x3642f8u: goto label_3642f8;
        case 0x3642fcu: goto label_3642fc;
        case 0x364300u: goto label_364300;
        case 0x364304u: goto label_364304;
        case 0x364308u: goto label_364308;
        case 0x36430cu: goto label_36430c;
        case 0x364310u: goto label_364310;
        case 0x364314u: goto label_364314;
        case 0x364318u: goto label_364318;
        case 0x36431cu: goto label_36431c;
        case 0x364320u: goto label_364320;
        case 0x364324u: goto label_364324;
        case 0x364328u: goto label_364328;
        case 0x36432cu: goto label_36432c;
        default: break;
    }

    ctx->pc = 0x364228u;

label_364228:
    // 0x364228: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x364228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_36422c:
    // 0x36422c: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x36422cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_364230:
    // 0x364230: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x364230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_364234:
    // 0x364234: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x364234u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_364238:
    // 0x364238: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x364238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_36423c:
    // 0x36423c: 0x26c4004c  addiu       $a0, $s6, 0x4C
    ctx->pc = 0x36423cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 76));
label_364240:
    // 0x364240: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x364240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_364244:
    // 0x364244: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x364244u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_364248:
    // 0x364248: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x364248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_36424c:
    // 0x36424c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x36424cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_364250:
    // 0x364250: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x364250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_364254:
    // 0x364254: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x364254u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_364258:
    // 0x364258: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x364258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_36425c:
    // 0x36425c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x36425cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_364260:
    // 0x364260: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x364260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_364264:
    // 0x364264: 0x8c92000c  lw          $s2, 0xC($a0)
    ctx->pc = 0x364264u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_364268:
    // 0x364268: 0x12400023  beqz        $s2, . + 4 + (0x23 << 2)
label_36426c:
    if (ctx->pc == 0x36426Cu) {
        ctx->pc = 0x36426Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364268u;
        // 0x36426c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364270u;
        goto label_364270;
    }
    ctx->pc = 0x364268u;
    {
        const bool branch_taken_0x364268 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x36426Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364268u;
        // 0x36426c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x364268) {
            ctx->pc = 0x3642F8u;
            goto label_3642f8;
        }
    }
    ctx->pc = 0x364270u;
label_364270:
    // 0x364270: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x364270u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_364274:
    // 0x364274: 0x3c170091  lui         $s7, 0x91
    ctx->pc = 0x364274u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)145 << 16));
label_364278:
    // 0x364278: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x364278u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36427c:
    // 0x36427c: 0x0  nop
    ctx->pc = 0x36427cu;
    // NOP
label_364280:
    // 0x364280: 0xc116efa  jal         func_45BBE8
label_364284:
    if (ctx->pc == 0x364284u) {
        ctx->pc = 0x364284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364280u;
        // 0x364284: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364288u;
        goto label_364288;
    }
    ctx->pc = 0x364280u;
    SET_GPR_U32(ctx, 31, 0x364288u);
    ctx->pc = 0x364284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364280u;
    // 0x364284: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x364280u, 0x364288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364288u;
label_364288:
    // 0x364288: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x364288u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_36428c:
    // 0x36428c: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x36428cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_364290:
    // 0x364290: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x364290u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_364294:
    // 0x364294: 0xa0f809  jalr        $a1
label_364298:
    if (ctx->pc == 0x364298u) {
        ctx->pc = 0x364298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364294u;
        // 0x364298: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36429Cu;
        goto label_36429c;
    }
    ctx->pc = 0x364294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x36429Cu);
        ctx->pc = 0x364298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364294u;
        // 0x364298: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x364294u, 0x36429Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36429Cu;
label_36429c:
    // 0x36429c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x36429cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3642a0:
    // 0x3642a0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3642a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3642a4:
    // 0x3642a4: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x3642a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3642a8:
    // 0x3642a8: 0x26e704b0  addiu       $a3, $s7, 0x4B0
    ctx->pc = 0x3642a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 23), 1200));
label_3642ac:
    // 0x3642ac: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3642acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3642b0:
    // 0x3642b0: 0xc0f7b0c  jal         func_3DEC30
label_3642b4:
    if (ctx->pc == 0x3642B4u) {
        ctx->pc = 0x3642B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3642B0u;
        // 0x3642b4: 0x2409007c  addiu       $t1, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3642B8u;
        goto label_3642b8;
    }
    ctx->pc = 0x3642B0u;
    SET_GPR_U32(ctx, 31, 0x3642B8u);
    ctx->pc = 0x3642B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3642B0u;
    // 0x3642b4: 0x2409007c  addiu       $t1, $zero, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3642B0u, 0x3642B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3642B8u;
label_3642b8:
    // 0x3642b8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3642b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3642bc:
    // 0x3642bc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x3642bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3642c0:
    // 0x3642c0: 0xc1eb944  jal         func_7AE510
label_3642c4:
    if (ctx->pc == 0x3642C4u) {
        ctx->pc = 0x3642C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3642C0u;
        // 0x3642c4: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3642C8u;
        goto label_3642c8;
    }
    ctx->pc = 0x3642C0u;
    SET_GPR_U32(ctx, 31, 0x3642C8u);
    ctx->pc = 0x3642C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3642C0u;
    // 0x3642c4: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x3642C0u, 0x3642C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3642C8u;
label_3642c8:
    // 0x3642c8: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_3642cc:
    if (ctx->pc == 0x3642CCu) {
        ctx->pc = 0x3642CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3642C8u;
        // 0x3642cc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3642D0u;
        goto label_3642d0;
    }
    ctx->pc = 0x3642C8u;
    {
        const bool branch_taken_0x3642c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3642c8) {
            ctx->pc = 0x3642CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3642C8u;
            // 0x3642cc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3642E8u;
            goto label_3642e8;
        }
    }
    ctx->pc = 0x3642D0u;
label_3642d0:
    // 0x3642d0: 0x16740004  bne         $s3, $s4, . + 4 + (0x4 << 2)
label_3642d4:
    if (ctx->pc == 0x3642D4u) {
        ctx->pc = 0x3642D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3642D0u;
        // 0x3642d4: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3642D8u;
        goto label_3642d8;
    }
    ctx->pc = 0x3642D0u;
    {
        const bool branch_taken_0x3642d0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 20));
        ctx->pc = 0x3642D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3642D0u;
        // 0x3642d4: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3642d0) {
            ctx->pc = 0x3642E4u;
            goto label_3642e4;
        }
    }
    ctx->pc = 0x3642D8u;
label_3642d8:
    // 0x3642d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3642d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3642dc:
    // 0x3642dc: 0x10000007  b           . + 4 + (0x7 << 2)
label_3642e0:
    if (ctx->pc == 0x3642E0u) {
        ctx->pc = 0x3642E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3642DCu;
        // 0x3642e0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3642E4u;
        goto label_3642e4;
    }
    ctx->pc = 0x3642DCu;
    {
        const bool branch_taken_0x3642dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3642E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3642DCu;
        // 0x3642e0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3642dc) {
            ctx->pc = 0x3642FCu;
            goto label_3642fc;
        }
    }
    ctx->pc = 0x3642E4u;
label_3642e4:
    // 0x3642e4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3642e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3642e8:
    // 0x3642e8: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x3642e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_3642ec:
    // 0x3642ec: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
label_3642f0:
    if (ctx->pc == 0x3642F0u) {
        ctx->pc = 0x3642F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3642ECu;
        // 0x3642f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3642F4u;
        goto label_3642f4;
    }
    ctx->pc = 0x3642ECu;
    {
        const bool branch_taken_0x3642ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3642F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3642ECu;
        // 0x3642f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3642ec) {
            ctx->pc = 0x364280u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_364280;
        }
    }
    ctx->pc = 0x3642F4u;
label_3642f4:
    // 0x3642f4: 0x26c4004c  addiu       $a0, $s6, 0x4C
    ctx->pc = 0x3642f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 76));
label_3642f8:
    // 0x3642f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3642f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3642fc:
    // 0x3642fc: 0xc116efa  jal         func_45BBE8
label_364300:
    if (ctx->pc == 0x364300u) {
        ctx->pc = 0x364304u;
        goto label_364304;
    }
    ctx->pc = 0x3642FCu;
    SET_GPR_U32(ctx, 31, 0x364304u);
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3642FCu, 0x364304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364304u;
label_364304:
    // 0x364304: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x364304u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_364308:
    // 0x364308: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x364308u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_36430c:
    // 0x36430c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x36430cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_364310:
    // 0x364310: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x364310u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_364314:
    // 0x364314: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x364314u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_364318:
    // 0x364318: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x364318u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_36431c:
    // 0x36431c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x36431cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_364320:
    // 0x364320: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x364320u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_364324:
    // 0x364324: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x364324u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_364328:
    // 0x364328: 0x3e00008  jr          $ra
label_36432c:
    if (ctx->pc == 0x36432Cu) {
        ctx->pc = 0x36432Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364328u;
        // 0x36432c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364330u;
        goto label_fallthrough_0x364328;
    }
    ctx->pc = 0x364328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36432Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364328u;
        // 0x36432c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x364328u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x364328:
    ctx->pc = 0x364330u;
}
