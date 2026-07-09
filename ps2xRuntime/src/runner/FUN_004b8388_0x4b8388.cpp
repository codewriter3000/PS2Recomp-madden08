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

// Function: FUN_004b8388
// Address: 0x4b8388 - 0x4b8438
void FUN_004b8388_0x4b8388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004b8388_0x4b8388");
#endif

    switch (ctx->pc) {
        case 0x4b8388u: goto label_4b8388;
        case 0x4b838cu: goto label_4b838c;
        case 0x4b8390u: goto label_4b8390;
        case 0x4b8394u: goto label_4b8394;
        case 0x4b8398u: goto label_4b8398;
        case 0x4b839cu: goto label_4b839c;
        case 0x4b83a0u: goto label_4b83a0;
        case 0x4b83a4u: goto label_4b83a4;
        case 0x4b83a8u: goto label_4b83a8;
        case 0x4b83acu: goto label_4b83ac;
        case 0x4b83b0u: goto label_4b83b0;
        case 0x4b83b4u: goto label_4b83b4;
        case 0x4b83b8u: goto label_4b83b8;
        case 0x4b83bcu: goto label_4b83bc;
        case 0x4b83c0u: goto label_4b83c0;
        case 0x4b83c4u: goto label_4b83c4;
        case 0x4b83c8u: goto label_4b83c8;
        case 0x4b83ccu: goto label_4b83cc;
        case 0x4b83d0u: goto label_4b83d0;
        case 0x4b83d4u: goto label_4b83d4;
        case 0x4b83d8u: goto label_4b83d8;
        case 0x4b83dcu: goto label_4b83dc;
        case 0x4b83e0u: goto label_4b83e0;
        case 0x4b83e4u: goto label_4b83e4;
        case 0x4b83e8u: goto label_4b83e8;
        case 0x4b83ecu: goto label_4b83ec;
        case 0x4b83f0u: goto label_4b83f0;
        case 0x4b83f4u: goto label_4b83f4;
        case 0x4b83f8u: goto label_4b83f8;
        case 0x4b83fcu: goto label_4b83fc;
        case 0x4b8400u: goto label_4b8400;
        case 0x4b8404u: goto label_4b8404;
        case 0x4b8408u: goto label_4b8408;
        case 0x4b840cu: goto label_4b840c;
        case 0x4b8410u: goto label_4b8410;
        case 0x4b8414u: goto label_4b8414;
        case 0x4b8418u: goto label_4b8418;
        case 0x4b841cu: goto label_4b841c;
        case 0x4b8420u: goto label_4b8420;
        case 0x4b8424u: goto label_4b8424;
        case 0x4b8428u: goto label_4b8428;
        case 0x4b842cu: goto label_4b842c;
        case 0x4b8430u: goto label_4b8430;
        case 0x4b8434u: goto label_4b8434;
        default: break;
    }

    ctx->pc = 0x4b8388u;

label_4b8388:
    // 0x4b8388: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4b8388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_4b838c:
    // 0x4b838c: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x4b838cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_4b8390:
    // 0x4b8390: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4b8390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_4b8394:
    // 0x4b8394: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4b8394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_4b8398:
    // 0x4b8398: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4b8398u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_4b839c:
    // 0x4b839c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b839cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4b83a0:
    // 0x4b83a0: 0x48080  sll         $s0, $a0, 2
    ctx->pc = 0x4b83a0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_4b83a4:
    // 0x4b83a4: 0x8f858bd0  lw          $a1, -0x7430($gp)
    ctx->pc = 0x4b83a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937552)));
label_4b83a8:
    // 0x4b83a8: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x4b83a8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_4b83ac:
    // 0x4b83ac: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x4b83acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
label_4b83b0:
    // 0x4b83b0: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x4b83b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_4b83b4:
    // 0x4b83b4: 0x8ca70000  lw          $a3, 0x0($a1)
    ctx->pc = 0x4b83b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_4b83b8:
    // 0x4b83b8: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x4b83b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_4b83bc:
    // 0x4b83bc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4b83bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_4b83c0:
    // 0x4b83c0: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x4b83c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_4b83c4:
    // 0x4b83c4: 0x40f809  jalr        $v0
label_4b83c8:
    if (ctx->pc == 0x4B83C8u) {
        ctx->pc = 0x4B83C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B83C4u;
        // 0x4b83c8: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B83CCu;
        goto label_4b83cc;
    }
    ctx->pc = 0x4B83C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4B83CCu);
        ctx->pc = 0x4B83C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B83C4u;
        // 0x4b83c8: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B83C4u, 0x4B83CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4B83CCu;
label_4b83cc:
    // 0x4b83cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4b83ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4b83d0:
    // 0x4b83d0: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
label_4b83d4:
    if (ctx->pc == 0x4B83D4u) {
        ctx->pc = 0x4B83D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B83D0u;
        // 0x4b83d4: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B83D8u;
        goto label_4b83d8;
    }
    ctx->pc = 0x4B83D0u;
    {
        const bool branch_taken_0x4b83d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4b83d0) {
            ctx->pc = 0x4B83D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B83D0u;
            // 0x4b83d4: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B83D8u;
            goto label_4b83d8;
        }
    }
    ctx->pc = 0x4B83D8u;
label_4b83d8:
    // 0x4b83d8: 0x8f828bd0  lw          $v0, -0x7430($gp)
    ctx->pc = 0x4b83d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937552)));
label_4b83dc:
    // 0x4b83dc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4b83dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4b83e0:
    // 0x4b83e0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x4b83e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_4b83e4:
    // 0x4b83e4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x4b83e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4b83e8:
    // 0x4b83e8: 0x94830002  lhu         $v1, 0x2($a0)
    ctx->pc = 0x4b83e8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_4b83ec:
    // 0x4b83ec: 0xc3182a  slt         $v1, $a2, $v1
    ctx->pc = 0x4b83ecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_4b83f0:
    // 0x4b83f0: 0x5060000d  beql        $v1, $zero, . + 4 + (0xD << 2)
label_4b83f4:
    if (ctx->pc == 0x4B83F4u) {
        ctx->pc = 0x4B83F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B83F0u;
        // 0x4b83f4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B83F8u;
        goto label_4b83f8;
    }
    ctx->pc = 0x4B83F0u;
    {
        const bool branch_taken_0x4b83f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4b83f0) {
            ctx->pc = 0x4B83F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B83F0u;
            // 0x4b83f4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B8428u;
            goto label_4b8428;
        }
    }
    ctx->pc = 0x4B83F8u;
label_4b83f8:
    // 0x4b83f8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4b83f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4b83fc:
    // 0x4b83fc: 0x26250004  addiu       $a1, $s1, 0x4
    ctx->pc = 0x4b83fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_4b8400:
    // 0x4b8400: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x4b8400u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
label_4b8404:
    // 0x4b8404: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x4b8404u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_4b8408:
    // 0x4b8408: 0x8f828bd0  lw          $v0, -0x7430($gp)
    ctx->pc = 0x4b8408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937552)));
label_4b840c:
    // 0x4b840c: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x4b840cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_4b8410:
    // 0x4b8410: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x4b8410u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4b8414:
    // 0x4b8414: 0x94830002  lhu         $v1, 0x2($a0)
    ctx->pc = 0x4b8414u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_4b8418:
    // 0x4b8418: 0xc3182a  slt         $v1, $a2, $v1
    ctx->pc = 0x4b8418u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_4b841c:
    // 0x4b841c: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
label_4b8420:
    if (ctx->pc == 0x4B8420u) {
        ctx->pc = 0x4B8420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B841Cu;
        // 0x4b8420: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8424u;
        goto label_4b8424;
    }
    ctx->pc = 0x4B841Cu;
    {
        const bool branch_taken_0x4b841c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B8420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B841Cu;
        // 0x4b8420: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b841c) {
            ctx->pc = 0x4B8400u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4b8400;
        }
    }
    ctx->pc = 0x4B8424u;
label_4b8424:
    // 0x4b8424: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4b8424u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4b8428:
    // 0x4b8428: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4b8428u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4b842c:
    // 0x4b842c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b842cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4b8430:
    // 0x4b8430: 0x3e00008  jr          $ra
label_4b8434:
    if (ctx->pc == 0x4B8434u) {
        ctx->pc = 0x4B8434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8430u;
        // 0x4b8434: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8438u;
        goto label_fallthrough_0x4b8430;
    }
    ctx->pc = 0x4B8430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B8434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8430u;
        // 0x4b8434: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B8430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x4b8430:
    ctx->pc = 0x4B8438u;
}
