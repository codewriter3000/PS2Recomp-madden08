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

// Function: FUN_0037b1f0
// Address: 0x37b1f0 - 0x37b278
void FUN_0037b1f0_0x37b1f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037b1f0_0x37b1f0");
#endif

    switch (ctx->pc) {
        case 0x37b1f0u: goto label_37b1f0;
        case 0x37b1f4u: goto label_37b1f4;
        case 0x37b1f8u: goto label_37b1f8;
        case 0x37b1fcu: goto label_37b1fc;
        case 0x37b200u: goto label_37b200;
        case 0x37b204u: goto label_37b204;
        case 0x37b208u: goto label_37b208;
        case 0x37b20cu: goto label_37b20c;
        case 0x37b210u: goto label_37b210;
        case 0x37b214u: goto label_37b214;
        case 0x37b218u: goto label_37b218;
        case 0x37b21cu: goto label_37b21c;
        case 0x37b220u: goto label_37b220;
        case 0x37b224u: goto label_37b224;
        case 0x37b228u: goto label_37b228;
        case 0x37b22cu: goto label_37b22c;
        case 0x37b230u: goto label_37b230;
        case 0x37b234u: goto label_37b234;
        case 0x37b238u: goto label_37b238;
        case 0x37b23cu: goto label_37b23c;
        case 0x37b240u: goto label_37b240;
        case 0x37b244u: goto label_37b244;
        case 0x37b248u: goto label_37b248;
        case 0x37b24cu: goto label_37b24c;
        case 0x37b250u: goto label_37b250;
        case 0x37b254u: goto label_37b254;
        case 0x37b258u: goto label_37b258;
        case 0x37b25cu: goto label_37b25c;
        case 0x37b260u: goto label_37b260;
        case 0x37b264u: goto label_37b264;
        case 0x37b268u: goto label_37b268;
        case 0x37b26cu: goto label_37b26c;
        case 0x37b270u: goto label_37b270;
        case 0x37b274u: goto label_37b274;
        default: break;
    }

    ctx->pc = 0x37b1f0u;

label_37b1f0:
    // 0x37b1f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x37b1f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_37b1f4:
    // 0x37b1f4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x37b1f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_37b1f8:
    // 0x37b1f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x37b1f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_37b1fc:
    // 0x37b1fc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x37b1fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_37b200:
    // 0x37b200: 0x14b00003  bne         $a1, $s0, . + 4 + (0x3 << 2)
label_37b204:
    if (ctx->pc == 0x37B204u) {
        ctx->pc = 0x37B204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B200u;
        // 0x37b204: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37B208u;
        goto label_37b208;
    }
    ctx->pc = 0x37B200u;
    {
        const bool branch_taken_0x37b200 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 16));
        ctx->pc = 0x37B204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B200u;
        // 0x37b204: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37b200) {
            ctx->pc = 0x37B210u;
            goto label_37b210;
        }
    }
    ctx->pc = 0x37B208u;
label_37b208:
    // 0x37b208: 0x10000016  b           . + 4 + (0x16 << 2)
label_37b20c:
    if (ctx->pc == 0x37B20Cu) {
        ctx->pc = 0x37B20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B208u;
        // 0x37b20c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37B210u;
        goto label_37b210;
    }
    ctx->pc = 0x37B208u;
    {
        const bool branch_taken_0x37b208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37B20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B208u;
        // 0x37b20c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37b208) {
            ctx->pc = 0x37B264u;
            goto label_37b264;
        }
    }
    ctx->pc = 0x37B210u;
label_37b210:
    // 0x37b210: 0x10a00014  beqz        $a1, . + 4 + (0x14 << 2)
label_37b214:
    if (ctx->pc == 0x37B214u) {
        ctx->pc = 0x37B214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B210u;
        // 0x37b214: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37B218u;
        goto label_37b218;
    }
    ctx->pc = 0x37B210u;
    {
        const bool branch_taken_0x37b210 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x37B214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B210u;
        // 0x37b214: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37b210) {
            ctx->pc = 0x37B264u;
            goto label_37b264;
        }
    }
    ctx->pc = 0x37B218u;
label_37b218:
    // 0x37b218: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
label_37b21c:
    if (ctx->pc == 0x37B21Cu) {
        ctx->pc = 0x37B21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B218u;
        // 0x37b21c: 0x8ca30004  lw          $v1, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37B220u;
        goto label_37b220;
    }
    ctx->pc = 0x37B218u;
    {
        const bool branch_taken_0x37b218 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x37b218) {
            ctx->pc = 0x37B21Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37B218u;
            // 0x37b21c: 0x8ca30004  lw          $v1, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37B228u;
            goto label_37b228;
        }
    }
    ctx->pc = 0x37B220u;
label_37b220:
    // 0x37b220: 0x10000010  b           . + 4 + (0x10 << 2)
label_37b224:
    if (ctx->pc == 0x37B224u) {
        ctx->pc = 0x37B224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B220u;
        // 0x37b224: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37B228u;
        goto label_37b228;
    }
    ctx->pc = 0x37B220u;
    {
        const bool branch_taken_0x37b220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37B224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B220u;
        // 0x37b224: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37b220) {
            ctx->pc = 0x37B264u;
            goto label_37b264;
        }
    }
    ctx->pc = 0x37B228u;
label_37b228:
    // 0x37b228: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x37b228u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_37b22c:
    // 0x37b22c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x37b22cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_37b230:
    // 0x37b230: 0x40f809  jalr        $v0
label_37b234:
    if (ctx->pc == 0x37B234u) {
        ctx->pc = 0x37B234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B230u;
        // 0x37b234: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37B238u;
        goto label_37b238;
    }
    ctx->pc = 0x37B230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37B238u);
        ctx->pc = 0x37B234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B230u;
        // 0x37b234: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37B230u, 0x37B238u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37B238u;
label_37b238:
    // 0x37b238: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x37b238u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_37b23c:
    // 0x37b23c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x37b23cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37b240:
    // 0x37b240: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x37b240u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_37b244:
    // 0x37b244: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x37b244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_37b248:
    // 0x37b248: 0x40f809  jalr        $v0
label_37b24c:
    if (ctx->pc == 0x37B24Cu) {
        ctx->pc = 0x37B24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B248u;
        // 0x37b24c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37B250u;
        goto label_37b250;
    }
    ctx->pc = 0x37B248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37B250u);
        ctx->pc = 0x37B24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B248u;
        // 0x37b24c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37B248u, 0x37B250u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37B250u;
label_37b250:
    // 0x37b250: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x37b250u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37b254:
    // 0x37b254: 0x223102a  slt         $v0, $s1, $v1
    ctx->pc = 0x37b254u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_37b258:
    // 0x37b258: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_37b25c:
    if (ctx->pc == 0x37B25Cu) {
        ctx->pc = 0x37B25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B258u;
        // 0x37b25c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37B260u;
        goto label_37b260;
    }
    ctx->pc = 0x37B258u;
    {
        const bool branch_taken_0x37b258 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x37B25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B258u;
        // 0x37b25c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37b258) {
            ctx->pc = 0x37B264u;
            goto label_37b264;
        }
    }
    ctx->pc = 0x37B260u;
label_37b260:
    // 0x37b260: 0x71102a  slt         $v0, $v1, $s1
    ctx->pc = 0x37b260u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_37b264:
    // 0x37b264: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37b264u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37b268:
    // 0x37b268: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37b268u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37b26c:
    // 0x37b26c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37b26cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37b270:
    // 0x37b270: 0x3e00008  jr          $ra
label_37b274:
    if (ctx->pc == 0x37B274u) {
        ctx->pc = 0x37B274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B270u;
        // 0x37b274: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37B278u;
        goto label_fallthrough_0x37b270;
    }
    ctx->pc = 0x37B270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37B274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B270u;
        // 0x37b274: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37B270u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x37b270:
    ctx->pc = 0x37B278u;
}
