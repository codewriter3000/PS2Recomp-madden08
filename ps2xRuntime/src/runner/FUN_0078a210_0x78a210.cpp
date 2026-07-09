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

// Function: FUN_0078a210
// Address: 0x78a210 - 0x78a2a0
void FUN_0078a210_0x78a210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0078a210_0x78a210");
#endif

    switch (ctx->pc) {
        case 0x78a210u: goto label_78a210;
        case 0x78a214u: goto label_78a214;
        case 0x78a218u: goto label_78a218;
        case 0x78a21cu: goto label_78a21c;
        case 0x78a220u: goto label_78a220;
        case 0x78a224u: goto label_78a224;
        case 0x78a228u: goto label_78a228;
        case 0x78a22cu: goto label_78a22c;
        case 0x78a230u: goto label_78a230;
        case 0x78a234u: goto label_78a234;
        case 0x78a238u: goto label_78a238;
        case 0x78a23cu: goto label_78a23c;
        case 0x78a240u: goto label_78a240;
        case 0x78a244u: goto label_78a244;
        case 0x78a248u: goto label_78a248;
        case 0x78a24cu: goto label_78a24c;
        case 0x78a250u: goto label_78a250;
        case 0x78a254u: goto label_78a254;
        case 0x78a258u: goto label_78a258;
        case 0x78a25cu: goto label_78a25c;
        case 0x78a260u: goto label_78a260;
        case 0x78a264u: goto label_78a264;
        case 0x78a268u: goto label_78a268;
        case 0x78a26cu: goto label_78a26c;
        case 0x78a270u: goto label_78a270;
        case 0x78a274u: goto label_78a274;
        case 0x78a278u: goto label_78a278;
        case 0x78a27cu: goto label_78a27c;
        case 0x78a280u: goto label_78a280;
        case 0x78a284u: goto label_78a284;
        case 0x78a288u: goto label_78a288;
        case 0x78a28cu: goto label_78a28c;
        case 0x78a290u: goto label_78a290;
        case 0x78a294u: goto label_78a294;
        case 0x78a298u: goto label_78a298;
        case 0x78a29cu: goto label_78a29c;
        default: break;
    }

    ctx->pc = 0x78a210u;

label_78a210:
    // 0x78a210: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x78a210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_78a214:
    // 0x78a214: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x78a214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_78a218:
    // 0x78a218: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x78a218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_78a21c:
    // 0x78a21c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x78a21cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_78a220:
    // 0x78a220: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x78a220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_78a224:
    // 0x78a224: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x78a224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_78a228:
    // 0x78a228: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78a228u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_78a22c:
    // 0x78a22c: 0xc1e25a0  jal         func_789680
label_78a230:
    if (ctx->pc == 0x78A230u) {
        ctx->pc = 0x78A230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A22Cu;
        // 0x78a230: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78A234u;
        goto label_78a234;
    }
    ctx->pc = 0x78A22Cu;
    SET_GPR_U32(ctx, 31, 0x78A234u);
    ctx->pc = 0x78A230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78A22Cu;
    // 0x78a230: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789680u, 0x78A22Cu, 0x78A234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78A234u;
label_78a234:
    // 0x78a234: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x78a234u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_78a238:
    // 0x78a238: 0x6420013  bltzl       $s2, . + 4 + (0x13 << 2)
label_78a23c:
    if (ctx->pc == 0x78A23Cu) {
        ctx->pc = 0x78A23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A238u;
        // 0x78a23c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78A240u;
        goto label_78a240;
    }
    ctx->pc = 0x78A238u;
    {
        const bool branch_taken_0x78a238 = (GPR_S32(ctx, 18) < 0);
        if (branch_taken_0x78a238) {
            ctx->pc = 0x78A23Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78A238u;
            // 0x78a23c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78A288u;
            goto label_78a288;
        }
    }
    ctx->pc = 0x78A240u;
label_78a240:
    // 0x78a240: 0x8e110000  lw          $s1, 0x0($s0)
    ctx->pc = 0x78a240u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_78a244:
    // 0x78a244: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x78a244u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_78a248:
    // 0x78a248: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x78a248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_78a24c:
    // 0x78a24c: 0x54a20003  bnel        $a1, $v0, . + 4 + (0x3 << 2)
label_78a250:
    if (ctx->pc == 0x78A250u) {
        ctx->pc = 0x78A250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A24Cu;
        // 0x78a250: 0x8e300000  lw          $s0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78A254u;
        goto label_78a254;
    }
    ctx->pc = 0x78A24Cu;
    {
        const bool branch_taken_0x78a24c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x78a24c) {
            ctx->pc = 0x78A250u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78A24Cu;
            // 0x78a250: 0x8e300000  lw          $s0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78A25Cu;
            goto label_78a25c;
        }
    }
    ctx->pc = 0x78A254u;
label_78a254:
    // 0x78a254: 0x1000000b  b           . + 4 + (0xB << 2)
label_78a258:
    if (ctx->pc == 0x78A258u) {
        ctx->pc = 0x78A258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A254u;
        // 0x78a258: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78A25Cu;
        goto label_78a25c;
    }
    ctx->pc = 0x78A254u;
    {
        const bool branch_taken_0x78a254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78A258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A254u;
        // 0x78a258: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78a254) {
            ctx->pc = 0x78A284u;
            goto label_78a284;
        }
    }
    ctx->pc = 0x78A25Cu;
label_78a25c:
    // 0x78a25c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_78a260:
    if (ctx->pc == 0x78A260u) {
        ctx->pc = 0x78A260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A25Cu;
        // 0x78a260: 0xae250004  sw          $a1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78A264u;
        goto label_78a264;
    }
    ctx->pc = 0x78A25Cu;
    {
        const bool branch_taken_0x78a25c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x78A260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A25Cu;
        // 0x78a260: 0xae250004  sw          $a1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78a25c) {
            ctx->pc = 0x78A280u;
            goto label_78a280;
        }
    }
    ctx->pc = 0x78A264u;
label_78a264:
    // 0x78a264: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x78a264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_78a268:
    // 0x78a268: 0x26240004  addiu       $a0, $s1, 0x4
    ctx->pc = 0x78a268u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_78a26c:
    // 0x78a26c: 0x40f809  jalr        $v0
label_78a270:
    if (ctx->pc == 0x78A270u) {
        ctx->pc = 0x78A270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A26Cu;
        // 0x78a270: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78A274u;
        goto label_78a274;
    }
    ctx->pc = 0x78A26Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x78A274u);
        ctx->pc = 0x78A270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A26Cu;
        // 0x78a270: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78A26Cu, 0x78A274u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x78A274u;
label_78a274:
    // 0x78a274: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x78a274u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_78a278:
    // 0x78a278: 0x5600fffb  bnel        $s0, $zero, . + 4 + (-0x5 << 2)
label_78a27c:
    if (ctx->pc == 0x78A27Cu) {
        ctx->pc = 0x78A27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A278u;
        // 0x78a27c: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78A280u;
        goto label_78a280;
    }
    ctx->pc = 0x78A278u;
    {
        const bool branch_taken_0x78a278 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x78a278) {
            ctx->pc = 0x78A27Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78A278u;
            // 0x78a27c: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78A268u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78a268;
        }
    }
    ctx->pc = 0x78A280u;
label_78a280:
    // 0x78a280: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x78a280u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_78a284:
    // 0x78a284: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x78a284u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_78a288:
    // 0x78a288: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x78a288u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_78a28c:
    // 0x78a28c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x78a28cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_78a290:
    // 0x78a290: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x78a290u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_78a294:
    // 0x78a294: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78a294u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_78a298:
    // 0x78a298: 0x3e00008  jr          $ra
label_78a29c:
    if (ctx->pc == 0x78A29Cu) {
        ctx->pc = 0x78A29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A298u;
        // 0x78a29c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78A2A0u;
        goto label_fallthrough_0x78a298;
    }
    ctx->pc = 0x78A298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78A29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A298u;
        // 0x78a29c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78A298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x78a298:
    ctx->pc = 0x78A2A0u;
}
