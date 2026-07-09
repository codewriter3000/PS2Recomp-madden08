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

// Function: sub_0078C1B8
// Address: 0x78c1b8 - 0x78c4d0
void sub_0078C1B8_0x78c1b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0078C1B8_0x78c1b8");
#endif

    switch (ctx->pc) {
        case 0x78c204u: goto label_78c204;
        case 0x78c244u: goto label_78c244;
        case 0x78c258u: goto label_78c258;
        case 0x78c278u: goto label_78c278;
        case 0x78c2ccu: goto label_78c2cc;
        case 0x78c2f8u: goto label_78c2f8;
        case 0x78c334u: goto label_78c334;
        case 0x78c364u: goto label_78c364;
        case 0x78c3b8u: goto label_78c3b8;
        case 0x78c400u: goto label_78c400;
        case 0x78c408u: goto label_78c408;
        case 0x78c410u: goto label_78c410;
        case 0x78c438u: goto label_78c438;
        case 0x78c454u: goto label_78c454;
        case 0x78c45cu: goto label_78c45c;
        case 0x78c46cu: goto label_78c46c;
        case 0x78c49cu: goto label_78c49c;
        default: break;
    }

    ctx->pc = 0x78c1b8u;

label_78c1b8:
    // 0x78c1b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x78c1b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x78c1bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x78c1bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x78c1c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78c1c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78c1c4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x78c1c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78c1c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x78c1c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x78c1cc: 0x8e300138  lw          $s0, 0x138($s1)
    ctx->pc = 0x78c1ccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 312)));
    // 0x78c1d0: 0x1200002b  beqz        $s0, . + 4 + (0x2B << 2)
    ctx->pc = 0x78C1D0u;
    {
        const bool branch_taken_0x78c1d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x78C1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78C1D0u;
        // 0x78c1d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78c1d0) {
            ctx->pc = 0x78C280u;
            goto label_78c280;
        }
    }
    ctx->pc = 0x78C1D8u;
    // 0x78c1d8: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x78c1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x78c1dc: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x78C1DCu;
    {
        const bool branch_taken_0x78c1dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78C1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78C1DCu;
        // 0x78c1e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78c1dc) {
            ctx->pc = 0x78C280u;
            goto label_78c280;
        }
    }
    ctx->pc = 0x78C1E4u;
    // 0x78c1e4: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x78c1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x78c1e8: 0x4400025  bltz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x78C1E8u;
    {
        const bool branch_taken_0x78c1e8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x78C1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78C1E8u;
        // 0x78c1ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78c1e8) {
            ctx->pc = 0x78C280u;
            goto label_78c280;
        }
    }
    ctx->pc = 0x78C1F0u;
    // 0x78c1f0: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x78c1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x78c1f4: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x78C1F4u;
    {
        const bool branch_taken_0x78c1f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78C1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78C1F4u;
        // 0x78c1f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78c1f4) {
            ctx->pc = 0x78C280u;
            goto label_78c280;
        }
    }
    ctx->pc = 0x78C1FCu;
    // 0x78c1fc: 0xc1f7e7c  jal         func_7DF9F0
    ctx->pc = 0x78C1FCu;
    SET_GPR_U32(ctx, 31, 0x78C204u);
    ctx->pc = 0x78C200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78C1FCu;
    // 0x78c200: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DF9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DF9F0u, 0x78C1FCu, 0x78C204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78C204u;
label_78c204:
    // 0x78c204: 0x3c04003d  lui         $a0, 0x3D
    ctx->pc = 0x78c204u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61 << 16));
    // 0x78c208: 0x240603e8  addiu       $a2, $zero, 0x3E8
    ctx->pc = 0x78c208u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x78c20c: 0x34840900  ori         $a0, $a0, 0x900
    ctx->pc = 0x78c20cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)2304);
    // 0x78c210: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x78c210u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x78c214: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x78c214u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78c218: 0x82202b  sltu        $a0, $a0, $v0
    ctx->pc = 0x78c218u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x78c21c: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x78C21Cu;
    {
        const bool branch_taken_0x78c21c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x78c21c) {
            ctx->pc = 0x78C220u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78C21Cu;
            // 0x78c220: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x78C224u;
            goto label_78c224;
        }
    }
    ctx->pc = 0x78C224u;
label_78c224:
    // 0x78c224: 0x44180a  movz        $v1, $v0, $a0
    ctx->pc = 0x78c224u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x78c228: 0x661818  mult        $v1, $v1, $a2
    ctx->pc = 0x78c228u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x78c22c: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x78c22cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x78c230: 0x65001b  divu        $zero, $v1, $a1
    ctx->pc = 0x78c230u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x78c234: 0x1812  mflo        $v1
    ctx->pc = 0x78c234u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x78c238: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x78c238u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x78c23c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x78C23Cu;
    {
        const bool branch_taken_0x78c23c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x78c23c) {
            ctx->pc = 0x78C250u;
            goto label_78c250;
        }
    }
    ctx->pc = 0x78C244u;
label_78c244:
    // 0x78c244: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x78c244u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x78c248: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x78C248u;
    {
        const bool branch_taken_0x78c248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78C24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78C248u;
        // 0x78c24c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78c248) {
            ctx->pc = 0x78C280u;
            goto label_78c280;
        }
    }
    ctx->pc = 0x78C250u;
label_78c250:
    // 0x78c250: 0xc1f7e88  jal         func_7DFA20
    ctx->pc = 0x78C250u;
    SET_GPR_U32(ctx, 31, 0x78C258u);
    ctx->pc = 0x78C254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78C250u;
    // 0x78c254: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DFA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DFA20u, 0x78C250u, 0x78C258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78C258u;
label_78c258:
    // 0x78c258: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x78c258u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x78c25c: 0x1043fff9  beq         $v0, $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x78C25Cu;
    {
        const bool branch_taken_0x78c25c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x78c25c) {
            ctx->pc = 0x78C244u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78c244;
        }
    }
    ctx->pc = 0x78C264u;
    // 0x78c264: 0x8e220134  lw          $v0, 0x134($s1)
    ctx->pc = 0x78c264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 308)));
    // 0x78c268: 0x1c400005  bgtz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x78C268u;
    {
        const bool branch_taken_0x78c268 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x78C26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78C268u;
        // 0x78c26c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78c268) {
            ctx->pc = 0x78C280u;
            goto label_78c280;
        }
    }
    ctx->pc = 0x78C270u;
    // 0x78c270: 0xc1f7e88  jal         func_7DFA20
    ctx->pc = 0x78C270u;
    SET_GPR_U32(ctx, 31, 0x78C278u);
    ctx->pc = 0x78C274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78C270u;
    // 0x78c274: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DFA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DFA20u, 0x78C270u, 0x78C278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78C278u;
label_78c278:
    // 0x78c278: 0x1040fff2  beqz        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x78C278u;
    {
        const bool branch_taken_0x78c278 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78C27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78C278u;
        // 0x78c27c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78c278) {
            ctx->pc = 0x78C244u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78c244;
        }
    }
    ctx->pc = 0x78C280u;
label_78c280:
    // 0x78c280: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x78c280u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x78c284: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x78c284u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78c288: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78c288u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78c28c: 0x3e00008  jr          $ra
    ctx->pc = 0x78C28Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78C290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78C28Cu;
        // 0x78c290: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78C28Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78C294u;
    // 0x78c294: 0x0  nop
    ctx->pc = 0x78c294u;
    // NOP
    // 0x78c298: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x78c298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x78c29c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x78c29cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x78c2a0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x78c2a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x78c2a4: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x78c2a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x78c2a8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x78c2a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x78c2ac: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x78c2acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x78c2b0: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x78c2b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x78c2b4: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x78c2b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x78c2b8: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x78c2b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x78c2bc: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x78c2bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x78c2c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78c2c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78c2c4: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x78C2C4u;
    SET_GPR_U32(ctx, 31, 0x78C2CCu);
    ctx->pc = 0x78C2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78C2C4u;
    // 0x78c2c8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x78C2C4u, 0x78C2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78C2CCu;
label_78c2cc:
    // 0x78c2cc: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x78c2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x78c2d0: 0x244401f8  addiu       $a0, $v0, 0x1F8
    ctx->pc = 0x78c2d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
    // 0x78c2d4: 0x9083003e  lbu         $v1, 0x3E($a0)
    ctx->pc = 0x78c2d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x950236u));
    // 0x78c2d8: 0x1060006e  beqz        $v1, . + 4 + (0x6E << 2)
    ctx->pc = 0x78C2D8u;
    {
        const bool branch_taken_0x78c2d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x78C2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78C2D8u;
        // 0x78c2dc: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78c2d8) {
            ctx->pc = 0x78C494u;
            goto label_78c494;
        }
    }
    ctx->pc = 0x78C2E0u;
    // 0x78c2e0: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x78c2e0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78c2e4: 0x24575478  addiu       $s7, $v0, 0x5478
    ctx->pc = 0x78c2e4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 21624));
    // 0x78c2e8: 0x24160002  addiu       $s6, $zero, 0x2
    ctx->pc = 0x78c2e8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x78c2ec: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x78c2ecu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x78c2f0: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x78c2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x78c2f4: 0x0  nop
    ctx->pc = 0x78c2f4u;
    // NOP
label_78c2f8:
    // 0x78c2f8: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x78c2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x78c2fc: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x78c2fcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x78c300: 0x1200005f  beqz        $s0, . + 4 + (0x5F << 2)
    ctx->pc = 0x78C300u;
    {
        const bool branch_taken_0x78c300 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x78C304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78C300u;
        // 0x78c304: 0x26740001  addiu       $s4, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78c300) {
            ctx->pc = 0x78C480u;
            goto label_78c480;
        }
    }
    ctx->pc = 0x78C308u;
    // 0x78c308: 0x8e020128  lw          $v0, 0x128($s0)
    ctx->pc = 0x78c308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
    // 0x78c30c: 0x5040005d  beql        $v0, $zero, . + 4 + (0x5D << 2)
    ctx->pc = 0x78C30Cu;
    {
        const bool branch_taken_0x78c30c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x78c30c) {
            ctx->pc = 0x78C310u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78C30Cu;
            // 0x78c310: 0x93c2003e  lbu         $v0, 0x3E($fp) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 62)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78C484u;
            goto label_78c484;
        }
    }
    ctx->pc = 0x78C314u;
    // 0x78c314: 0x92020010  lbu         $v0, 0x10($s0)
    ctx->pc = 0x78c314u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x78c318: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x78c318u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x78c31c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x78c31cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x78c320: 0x14560039  bne         $v0, $s6, . + 4 + (0x39 << 2)
    ctx->pc = 0x78C320u;
    {
        const bool branch_taken_0x78c320 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x78c320) {
            ctx->pc = 0x78C408u;
            goto label_78c408;
        }
    }
    ctx->pc = 0x78C328u;
    // 0x78c328: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x78c328u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x78c32c: 0xc1e50e8  jal         func_7943A0
    ctx->pc = 0x78C32Cu;
    SET_GPR_U32(ctx, 31, 0x78C334u);
    ctx->pc = 0x7943A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7943A0u, 0x78C32Cu, 0x78C334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78C334u;
label_78c334:
    // 0x78c334: 0x5c400053  bgtzl       $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x78C334u;
    {
        const bool branch_taken_0x78c334 = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x78c334) {
            ctx->pc = 0x78C338u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78C334u;
            // 0x78c338: 0x93c2003e  lbu         $v0, 0x3E($fp) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 62)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78C484u;
            goto label_78c484;
        }
    }
    ctx->pc = 0x78C33Cu;
    // 0x78c33c: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x78c33cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x78c340: 0x26030084  addiu       $v1, $s0, 0x84
    ctx->pc = 0x78c340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 132));
    // 0x78c344: 0x641025  or          $v0, $v1, $a0
    ctx->pc = 0x78c344u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x78c348: 0x8a05001b  lwl         $a1, 0x1B($s0)
    ctx->pc = 0x78c348u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 27); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x78c34c: 0x9a050018  lwr         $a1, 0x18($s0)
    ctx->pc = 0x78c34cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 24); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x78c350: 0xaa050017  swl         $a1, 0x17($s0)
    ctx->pc = 0x78c350u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 23); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x78c354: 0xba050014  swr         $a1, 0x14($s0)
    ctx->pc = 0x78c354u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 20); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x78c358: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x78c358u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x78c35c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x78C35Cu;
    {
        const bool branch_taken_0x78c35c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78C360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78C35Cu;
        // 0x78c360: 0x260200e4  addiu       $v0, $s0, 0xE4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 228));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78c35c) {
            ctx->pc = 0x78C3B8u;
            goto label_78c3b8;
        }
    }
    ctx->pc = 0x78C364u;
label_78c364:
    // 0x78c364: 0x68650007  ldl         $a1, 0x7($v1)
    ctx->pc = 0x78c364u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x78c368: 0x6c650000  ldr         $a1, 0x0($v1)
    ctx->pc = 0x78c368u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x78c36c: 0x6866000f  ldl         $a2, 0xF($v1)
    ctx->pc = 0x78c36cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x78c370: 0x6c660008  ldr         $a2, 0x8($v1)
    ctx->pc = 0x78c370u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x78c374: 0x68670017  ldl         $a3, 0x17($v1)
    ctx->pc = 0x78c374u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x78c378: 0x6c670010  ldr         $a3, 0x10($v1)
    ctx->pc = 0x78c378u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x78c37c: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x78c37cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x78c380: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x78c380u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x78c384: 0xb0850007  sdl         $a1, 0x7($a0)
    ctx->pc = 0x78c384u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78c388: 0xb4850000  sdr         $a1, 0x0($a0)
    ctx->pc = 0x78c388u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78c38c: 0xb086000f  sdl         $a2, 0xF($a0)
    ctx->pc = 0x78c38cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78c390: 0xb4860008  sdr         $a2, 0x8($a0)
    ctx->pc = 0x78c390u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78c394: 0xb0870017  sdl         $a3, 0x17($a0)
    ctx->pc = 0x78c394u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78c398: 0xb4870010  sdr         $a3, 0x10($a0)
    ctx->pc = 0x78c398u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78c39c: 0xb088001f  sdl         $t0, 0x1F($a0)
    ctx->pc = 0x78c39cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78c3a0: 0xb4880018  sdr         $t0, 0x18($a0)
    ctx->pc = 0x78c3a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78c3a4: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x78c3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x78c3a8: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x78C3A8u;
    {
        const bool branch_taken_0x78c3a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x78C3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78C3A8u;
        // 0x78c3ac: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78c3a8) {
            ctx->pc = 0x78C364u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78c364;
        }
    }
    ctx->pc = 0x78C3B0u;
    // 0x78c3b0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x78C3B0u;
    {
        const bool branch_taken_0x78c3b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x78c3b0) {
            ctx->pc = 0x78C3E4u;
            goto label_78c3e4;
        }
    }
    ctx->pc = 0x78C3B8u;
label_78c3b8:
    // 0x78c3b8: 0xdc650000  ld          $a1, 0x0($v1)
    ctx->pc = 0x78c3b8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x78c3bc: 0xdc660008  ld          $a2, 0x8($v1)
    ctx->pc = 0x78c3bcu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x78c3c0: 0xdc670010  ld          $a3, 0x10($v1)
    ctx->pc = 0x78c3c0u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x78c3c4: 0xdc680018  ld          $t0, 0x18($v1)
    ctx->pc = 0x78c3c4u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x78c3c8: 0xfc850000  sd          $a1, 0x0($a0)
    ctx->pc = 0x78c3c8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 5));
    // 0x78c3cc: 0xfc860008  sd          $a2, 0x8($a0)
    ctx->pc = 0x78c3ccu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 6));
    // 0x78c3d0: 0xfc870010  sd          $a3, 0x10($a0)
    ctx->pc = 0x78c3d0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 7));
    // 0x78c3d4: 0xfc880018  sd          $t0, 0x18($a0)
    ctx->pc = 0x78c3d4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 8));
    // 0x78c3d8: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x78c3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x78c3dc: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x78C3DCu;
    {
        const bool branch_taken_0x78c3dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x78C3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78C3DCu;
        // 0x78c3e0: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78c3dc) {
            ctx->pc = 0x78C3B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78c3b8;
        }
    }
    ctx->pc = 0x78C3E4u;
label_78c3e4:
    // 0x78c3e4: 0x68620007  ldl         $v0, 0x7($v1)
    ctx->pc = 0x78c3e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x78c3e8: 0x6c620000  ldr         $v0, 0x0($v1)
    ctx->pc = 0x78c3e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x78c3ec: 0xb0820007  sdl         $v0, 0x7($a0)
    ctx->pc = 0x78c3ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78c3f0: 0xb4820000  sdr         $v0, 0x0($a0)
    ctx->pc = 0x78c3f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x78c3f4: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x78c3f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x78c3f8: 0xc1e50f4  jal         func_7943D0
    ctx->pc = 0x78C3F8u;
    SET_GPR_U32(ctx, 31, 0x78C400u);
    ctx->pc = 0x78C3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78C3F8u;
    // 0x78c3fc: 0xae00009c  sw          $zero, 0x9C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 156), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7943D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7943D0u, 0x78C3F8u, 0x78C400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78C400u;
label_78c400:
    // 0x78c400: 0xc1e2dcc  jal         func_78B730
    ctx->pc = 0x78C400u;
    SET_GPR_U32(ctx, 31, 0x78C408u);
    ctx->pc = 0x78C404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78C400u;
    // 0x78c404: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B730u, 0x78C400u, 0x78C408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78C408u;
label_78c408:
    // 0x78c408: 0xc1e306e  jal         func_78C1B8
    ctx->pc = 0x78C408u;
    SET_GPR_U32(ctx, 31, 0x78C410u);
    ctx->pc = 0x78C40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78C408u;
    // 0x78c40c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78C1B8u;
    goto label_78c1b8;
    ctx->pc = 0x78C410u;
label_78c410:
    // 0x78c410: 0x5440001c  bnel        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x78C410u;
    {
        const bool branch_taken_0x78c410 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x78c410) {
            ctx->pc = 0x78C414u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78C410u;
            // 0x78c414: 0x93c2003e  lbu         $v0, 0x3E($fp) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 62)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78C484u;
            goto label_78c484;
        }
    }
    ctx->pc = 0x78C418u;
    // 0x78c418: 0x92020010  lbu         $v0, 0x10($s0)
    ctx->pc = 0x78c418u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x78c41c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x78c41cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x78c420: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x78c420u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x78c424: 0x14550009  bne         $v0, $s5, . + 4 + (0x9 << 2)
    ctx->pc = 0x78C424u;
    {
        const bool branch_taken_0x78c424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x78C428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78C424u;
        // 0x78c428: 0x24110008  addiu       $s1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78c424) {
            ctx->pc = 0x78C44Cu;
            goto label_78c44c;
        }
    }
    ctx->pc = 0x78C42Cu;
    // 0x78c42c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x78c42cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x78c430: 0xc1e50cc  jal         func_794330
    ctx->pc = 0x78C430u;
    SET_GPR_U32(ctx, 31, 0x78C438u);
    ctx->pc = 0x794330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x794330u, 0x78C430u, 0x78C438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78C438u;
label_78c438:
    // 0x78c438: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x78c438u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78c43c: 0x5a200011  blezl       $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x78C43Cu;
    {
        const bool branch_taken_0x78c43c = (GPR_S32(ctx, 17) <= 0);
        if (branch_taken_0x78c43c) {
            ctx->pc = 0x78C440u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78C43Cu;
            // 0x78c440: 0x93c2003e  lbu         $v0, 0x3E($fp) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 62)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78C484u;
            goto label_78c484;
        }
    }
    ctx->pc = 0x78C444u;
    // 0x78c444: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x78C444u;
    {
        const bool branch_taken_0x78c444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78C448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78C444u;
        // 0x78c448: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78c444) {
            ctx->pc = 0x78C450u;
            goto label_78c450;
        }
    }
    ctx->pc = 0x78C44Cu;
label_78c44c:
    // 0x78c44c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x78c44cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_78c450:
    // 0x78c450: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x78c450u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_78c454:
    // 0x78c454: 0xc1f7e02  jal         func_7DF808
    ctx->pc = 0x78C454u;
    SET_GPR_U32(ctx, 31, 0x78C45Cu);
    ctx->pc = 0x78C458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78C454u;
    // 0x78c458: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DF808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DF808u, 0x78C454u, 0x78C45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78C45Cu;
label_78c45c:
    // 0x78c45c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x78C45Cu;
    {
        const bool branch_taken_0x78c45c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78C460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78C45Cu;
        // 0x78c460: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78c45c) {
            ctx->pc = 0x78C470u;
            goto label_78c470;
        }
    }
    ctx->pc = 0x78C464u;
    // 0x78c464: 0xc1e3050  jal         func_78C140
    ctx->pc = 0x78C464u;
    SET_GPR_U32(ctx, 31, 0x78C46Cu);
    ctx->pc = 0x78C468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78C464u;
    // 0x78c468: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78C140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78C140u, 0x78C464u, 0x78C46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78C46Cu;
label_78c46c:
    // 0x78c46c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x78c46cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_78c470:
    // 0x78c470: 0x52400004  beql        $s2, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x78C470u;
    {
        const bool branch_taken_0x78c470 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x78c470) {
            ctx->pc = 0x78C474u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78C470u;
            // 0x78c474: 0x93c2003e  lbu         $v0, 0x3E($fp) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 62)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78C484u;
            goto label_78c484;
        }
    }
    ctx->pc = 0x78C478u;
    // 0x78c478: 0x5e20fff6  bgtzl       $s1, . + 4 + (-0xA << 2)
    ctx->pc = 0x78C478u;
    {
        const bool branch_taken_0x78c478 = (GPR_S32(ctx, 17) > 0);
        if (branch_taken_0x78c478) {
            ctx->pc = 0x78C47Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78C478u;
            // 0x78c47c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78C454u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78c454;
        }
    }
    ctx->pc = 0x78C480u;
label_78c480:
    // 0x78c480: 0x93c2003e  lbu         $v0, 0x3E($fp)
    ctx->pc = 0x78c480u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 62)));
label_78c484:
    // 0x78c484: 0x280982d  daddu       $s3, $s4, $zero
    ctx->pc = 0x78c484u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78c488: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x78c488u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x78c48c: 0x1440ff9a  bnez        $v0, . + 4 + (-0x66 << 2)
    ctx->pc = 0x78C48Cu;
    {
        const bool branch_taken_0x78c48c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78C490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78C48Cu;
        // 0x78c490: 0x131080  sll         $v0, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78c48c) {
            ctx->pc = 0x78C2F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78c2f8;
        }
    }
    ctx->pc = 0x78C494u;
label_78c494:
    // 0x78c494: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x78C494u;
    SET_GPR_U32(ctx, 31, 0x78C49Cu);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x78C494u, 0x78C49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78C49Cu;
label_78c49c:
    // 0x78c49c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x78c49cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x78c4a0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x78c4a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x78c4a4: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x78c4a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x78c4a8: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x78c4a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x78c4ac: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x78c4acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x78c4b0: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x78c4b0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x78c4b4: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x78c4b4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x78c4b8: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x78c4b8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x78c4bc: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x78c4bcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78c4c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78c4c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78c4c4: 0x3e00008  jr          $ra
    ctx->pc = 0x78C4C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78C4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78C4C4u;
        // 0x78c4c8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78C4C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78C4CCu;
    // 0x78c4cc: 0x0  nop
    ctx->pc = 0x78c4ccu;
    // NOP
}
