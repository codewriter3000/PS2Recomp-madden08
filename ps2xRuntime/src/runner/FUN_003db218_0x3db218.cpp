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

// Function: FUN_003db218
// Address: 0x3db218 - 0x3db2c0
void FUN_003db218_0x3db218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003db218_0x3db218");
#endif

    switch (ctx->pc) {
        case 0x3db218u: goto label_3db218;
        case 0x3db21cu: goto label_3db21c;
        case 0x3db220u: goto label_3db220;
        case 0x3db224u: goto label_3db224;
        case 0x3db228u: goto label_3db228;
        case 0x3db22cu: goto label_3db22c;
        case 0x3db230u: goto label_3db230;
        case 0x3db234u: goto label_3db234;
        case 0x3db238u: goto label_3db238;
        case 0x3db23cu: goto label_3db23c;
        case 0x3db240u: goto label_3db240;
        case 0x3db244u: goto label_3db244;
        case 0x3db248u: goto label_3db248;
        case 0x3db24cu: goto label_3db24c;
        case 0x3db250u: goto label_3db250;
        case 0x3db254u: goto label_3db254;
        case 0x3db258u: goto label_3db258;
        case 0x3db25cu: goto label_3db25c;
        case 0x3db260u: goto label_3db260;
        case 0x3db264u: goto label_3db264;
        case 0x3db268u: goto label_3db268;
        case 0x3db26cu: goto label_3db26c;
        case 0x3db270u: goto label_3db270;
        case 0x3db274u: goto label_3db274;
        case 0x3db278u: goto label_3db278;
        case 0x3db27cu: goto label_3db27c;
        case 0x3db280u: goto label_3db280;
        case 0x3db284u: goto label_3db284;
        case 0x3db288u: goto label_3db288;
        case 0x3db28cu: goto label_3db28c;
        case 0x3db290u: goto label_3db290;
        case 0x3db294u: goto label_3db294;
        case 0x3db298u: goto label_3db298;
        case 0x3db29cu: goto label_3db29c;
        case 0x3db2a0u: goto label_3db2a0;
        case 0x3db2a4u: goto label_3db2a4;
        case 0x3db2a8u: goto label_3db2a8;
        case 0x3db2acu: goto label_3db2ac;
        case 0x3db2b0u: goto label_3db2b0;
        case 0x3db2b4u: goto label_3db2b4;
        case 0x3db2b8u: goto label_3db2b8;
        case 0x3db2bcu: goto label_3db2bc;
        default: break;
    }

    ctx->pc = 0x3db218u;

label_3db218:
    // 0x3db218: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3db218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3db21c:
    // 0x3db21c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3db21cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3db220:
    // 0x3db220: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3db220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3db224:
    // 0x3db224: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3db224u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3db228:
    // 0x3db228: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3db228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3db22c:
    // 0x3db22c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3db22cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3db230:
    // 0x3db230: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3db230u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3db234:
    // 0x3db234: 0xc0f6c18  jal         func_3DB060
label_3db238:
    if (ctx->pc == 0x3DB238u) {
        ctx->pc = 0x3DB238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB234u;
        // 0x3db238: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DB23Cu;
        goto label_3db23c;
    }
    ctx->pc = 0x3DB234u;
    SET_GPR_U32(ctx, 31, 0x3DB23Cu);
    ctx->pc = 0x3DB238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DB234u;
    // 0x3db238: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB060u, 0x3DB234u, 0x3DB23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DB23Cu;
label_3db23c:
    // 0x3db23c: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x3db23cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_3db240:
    // 0x3db240: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x3db240u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_3db244:
    // 0x3db244: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x3db244u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3db248:
    // 0x3db248: 0x8e110000  lw          $s1, 0x0($s0)
    ctx->pc = 0x3db248u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3db24c:
    // 0x3db24c: 0x12200015  beqz        $s1, . + 4 + (0x15 << 2)
label_3db250:
    if (ctx->pc == 0x3DB250u) {
        ctx->pc = 0x3DB250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB24Cu;
        // 0x3db250: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DB254u;
        goto label_3db254;
    }
    ctx->pc = 0x3DB24Cu;
    {
        const bool branch_taken_0x3db24c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DB250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB24Cu;
        // 0x3db250: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3db24c) {
            ctx->pc = 0x3DB2A4u;
            goto label_3db2a4;
        }
    }
    ctx->pc = 0x3DB254u;
label_3db254:
    // 0x3db254: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x3db254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_3db258:
    // 0x3db258: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3db258u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3db25c:
    // 0x3db25c: 0x40f809  jalr        $v0
label_3db260:
    if (ctx->pc == 0x3DB260u) {
        ctx->pc = 0x3DB260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB25Cu;
        // 0x3db260: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DB264u;
        goto label_3db264;
    }
    ctx->pc = 0x3DB25Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3DB264u);
        ctx->pc = 0x3DB260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB25Cu;
        // 0x3db260: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DB25Cu, 0x3DB264u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3DB264u;
label_3db264:
    // 0x3db264: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
label_3db268:
    if (ctx->pc == 0x3DB268u) {
        ctx->pc = 0x3DB268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB264u;
        // 0x3db268: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DB26Cu;
        goto label_3db26c;
    }
    ctx->pc = 0x3DB264u;
    {
        const bool branch_taken_0x3db264 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3db264) {
            ctx->pc = 0x3DB268u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DB264u;
            // 0x3db268: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DB248u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3db248;
        }
    }
    ctx->pc = 0x3DB26Cu;
label_3db26c:
    // 0x3db26c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x3db26cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3db270:
    // 0x3db270: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3db270u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_3db274:
    // 0x3db274: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x3db274u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_3db278:
    // 0x3db278: 0x54710004  bnel        $v1, $s1, . + 4 + (0x4 << 2)
label_3db27c:
    if (ctx->pc == 0x3DB27Cu) {
        ctx->pc = 0x3DB27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB278u;
        // 0x3db27c: 0x8e420020  lw          $v0, 0x20($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DB280u;
        goto label_3db280;
    }
    ctx->pc = 0x3DB278u;
    {
        const bool branch_taken_0x3db278 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        if (branch_taken_0x3db278) {
            ctx->pc = 0x3DB27Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DB278u;
            // 0x3db27c: 0x8e420020  lw          $v0, 0x20($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DB28Cu;
            goto label_3db28c;
        }
    }
    ctx->pc = 0x3DB280u;
label_3db280:
    // 0x3db280: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x3db280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3db284:
    // 0x3db284: 0xae420010  sw          $v0, 0x10($s2)
    ctx->pc = 0x3db284u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
label_3db288:
    // 0x3db288: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x3db288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_3db28c:
    // 0x3db28c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x3db28cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_3db290:
    // 0x3db290: 0xae510020  sw          $s1, 0x20($s2)
    ctx->pc = 0x3db290u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 17));
label_3db294:
    // 0x3db294: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x3db294u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3db298:
    // 0x3db298: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3db298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3db29c:
    // 0x3db29c: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x3db29cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
label_3db2a0:
    // 0x3db2a0: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x3db2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3db2a4:
    // 0x3db2a4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3db2a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3db2a8:
    // 0x3db2a8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3db2a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3db2ac:
    // 0x3db2ac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3db2acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3db2b0:
    // 0x3db2b0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3db2b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3db2b4:
    // 0x3db2b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3db2b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3db2b8:
    // 0x3db2b8: 0x3e00008  jr          $ra
label_3db2bc:
    if (ctx->pc == 0x3DB2BCu) {
        ctx->pc = 0x3DB2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB2B8u;
        // 0x3db2bc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DB2C0u;
        goto label_fallthrough_0x3db2b8;
    }
    ctx->pc = 0x3DB2B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DB2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB2B8u;
        // 0x3db2bc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DB2B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3db2b8:
    ctx->pc = 0x3DB2C0u;
}
