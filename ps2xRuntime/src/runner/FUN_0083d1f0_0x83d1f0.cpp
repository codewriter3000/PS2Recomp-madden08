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

// Function: FUN_0083d1f0
// Address: 0x83d1f0 - 0x83d280
void FUN_0083d1f0_0x83d1f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083d1f0_0x83d1f0");
#endif

    switch (ctx->pc) {
        case 0x83d1f0u: goto label_83d1f0;
        case 0x83d1f4u: goto label_83d1f4;
        case 0x83d1f8u: goto label_83d1f8;
        case 0x83d1fcu: goto label_83d1fc;
        case 0x83d200u: goto label_83d200;
        case 0x83d204u: goto label_83d204;
        case 0x83d208u: goto label_83d208;
        case 0x83d20cu: goto label_83d20c;
        case 0x83d210u: goto label_83d210;
        case 0x83d214u: goto label_83d214;
        case 0x83d218u: goto label_83d218;
        case 0x83d21cu: goto label_83d21c;
        case 0x83d220u: goto label_83d220;
        case 0x83d224u: goto label_83d224;
        case 0x83d228u: goto label_83d228;
        case 0x83d22cu: goto label_83d22c;
        case 0x83d230u: goto label_83d230;
        case 0x83d234u: goto label_83d234;
        case 0x83d238u: goto label_83d238;
        case 0x83d23cu: goto label_83d23c;
        case 0x83d240u: goto label_83d240;
        case 0x83d244u: goto label_83d244;
        case 0x83d248u: goto label_83d248;
        case 0x83d24cu: goto label_83d24c;
        case 0x83d250u: goto label_83d250;
        case 0x83d254u: goto label_83d254;
        case 0x83d258u: goto label_83d258;
        case 0x83d25cu: goto label_83d25c;
        case 0x83d260u: goto label_83d260;
        case 0x83d264u: goto label_83d264;
        case 0x83d268u: goto label_83d268;
        case 0x83d26cu: goto label_83d26c;
        case 0x83d270u: goto label_83d270;
        case 0x83d274u: goto label_83d274;
        case 0x83d278u: goto label_83d278;
        case 0x83d27cu: goto label_83d27c;
        default: break;
    }

    ctx->pc = 0x83d1f0u;

label_83d1f0:
    // 0x83d1f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x83d1f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_83d1f4:
    // 0x83d1f4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x83d1f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_83d1f8:
    // 0x83d1f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83d1f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_83d1fc:
    // 0x83d1fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x83d1fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_83d200:
    // 0x83d200: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x83d200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_83d204:
    // 0x83d204: 0x50600006  beql        $v1, $zero, . + 4 + (0x6 << 2)
label_83d208:
    if (ctx->pc == 0x83D208u) {
        ctx->pc = 0x83D208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D204u;
        // 0x83d208: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83D20Cu;
        goto label_83d20c;
    }
    ctx->pc = 0x83D204u;
    {
        const bool branch_taken_0x83d204 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x83d204) {
            ctx->pc = 0x83D208u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83D204u;
            // 0x83d208: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83D220u;
            goto label_83d220;
        }
    }
    ctx->pc = 0x83D20Cu;
label_83d20c:
    // 0x83d20c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x83d20cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_83d210:
    // 0x83d210: 0x5062000c  beql        $v1, $v0, . + 4 + (0xC << 2)
label_83d214:
    if (ctx->pc == 0x83D214u) {
        ctx->pc = 0x83D214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D210u;
        // 0x83d214: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83D218u;
        goto label_83d218;
    }
    ctx->pc = 0x83D210u;
    {
        const bool branch_taken_0x83d210 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x83d210) {
            ctx->pc = 0x83D214u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83D210u;
            // 0x83d214: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83D244u;
            goto label_83d244;
        }
    }
    ctx->pc = 0x83D218u;
label_83d218:
    // 0x83d218: 0x10000016  b           . + 4 + (0x16 << 2)
label_83d21c:
    if (ctx->pc == 0x83D21Cu) {
        ctx->pc = 0x83D21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D218u;
        // 0x83d21c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83D220u;
        goto label_83d220;
    }
    ctx->pc = 0x83D218u;
    {
        const bool branch_taken_0x83d218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83D21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D218u;
        // 0x83d21c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83d218) {
            ctx->pc = 0x83D274u;
            goto label_83d274;
        }
    }
    ctx->pc = 0x83D220u;
label_83d220:
    // 0x83d220: 0x8f835acc  lw          $v1, 0x5ACC($gp)
    ctx->pc = 0x83d220u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23244)));
label_83d224:
    // 0x83d224: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x83d224u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_83d228:
    // 0x83d228: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x83d228u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_83d22c:
    // 0x83d22c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x83d22cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_83d230:
    // 0x83d230: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x83d230u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_83d234:
    // 0x83d234: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x83d234u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_83d238:
    // 0x83d238: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x83d238u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_83d23c:
    // 0x83d23c: 0x10000009  b           . + 4 + (0x9 << 2)
label_83d240:
    if (ctx->pc == 0x83D240u) {
        ctx->pc = 0x83D240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D23Cu;
        // 0x83d240: 0x8c62000c  lw          $v0, 0xC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83D244u;
        goto label_83d244;
    }
    ctx->pc = 0x83D23Cu;
    {
        const bool branch_taken_0x83d23c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83D240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D23Cu;
        // 0x83d240: 0x8c62000c  lw          $v0, 0xC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83d23c) {
            ctx->pc = 0x83D264u;
            goto label_83d264;
        }
    }
    ctx->pc = 0x83D244u;
label_83d244:
    // 0x83d244: 0x8f835acc  lw          $v1, 0x5ACC($gp)
    ctx->pc = 0x83d244u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23244)));
label_83d248:
    // 0x83d248: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x83d248u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_83d24c:
    // 0x83d24c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x83d24cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_83d250:
    // 0x83d250: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x83d250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_83d254:
    // 0x83d254: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x83d254u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_83d258:
    // 0x83d258: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x83d258u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_83d25c:
    // 0x83d25c: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x83d25cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_83d260:
    // 0x83d260: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x83d260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_83d264:
    // 0x83d264: 0x40f809  jalr        $v0
label_83d268:
    if (ctx->pc == 0x83D268u) {
        ctx->pc = 0x83D26Cu;
        goto label_83d26c;
    }
    ctx->pc = 0x83D264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x83D26Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83D264u, 0x83D26Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x83D26Cu;
label_83d26c:
    // 0x83d26c: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x83d26cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
label_83d270:
    // 0x83d270: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x83d270u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_83d274:
    // 0x83d274: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83d274u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_83d278:
    // 0x83d278: 0x3e00008  jr          $ra
label_83d27c:
    if (ctx->pc == 0x83D27Cu) {
        ctx->pc = 0x83D27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D278u;
        // 0x83d27c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83D280u;
        goto label_fallthrough_0x83d278;
    }
    ctx->pc = 0x83D278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83D27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D278u;
        // 0x83d27c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83D278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x83d278:
    ctx->pc = 0x83D280u;
}
