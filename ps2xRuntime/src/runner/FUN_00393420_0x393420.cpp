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

// Function: FUN_00393420
// Address: 0x393420 - 0x3934d0
void FUN_00393420_0x393420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00393420_0x393420");
#endif

    switch (ctx->pc) {
        case 0x393420u: goto label_393420;
        case 0x393424u: goto label_393424;
        case 0x393428u: goto label_393428;
        case 0x39342cu: goto label_39342c;
        case 0x393430u: goto label_393430;
        case 0x393434u: goto label_393434;
        case 0x393438u: goto label_393438;
        case 0x39343cu: goto label_39343c;
        case 0x393440u: goto label_393440;
        case 0x393444u: goto label_393444;
        case 0x393448u: goto label_393448;
        case 0x39344cu: goto label_39344c;
        case 0x393450u: goto label_393450;
        case 0x393454u: goto label_393454;
        case 0x393458u: goto label_393458;
        case 0x39345cu: goto label_39345c;
        case 0x393460u: goto label_393460;
        case 0x393464u: goto label_393464;
        case 0x393468u: goto label_393468;
        case 0x39346cu: goto label_39346c;
        case 0x393470u: goto label_393470;
        case 0x393474u: goto label_393474;
        case 0x393478u: goto label_393478;
        case 0x39347cu: goto label_39347c;
        case 0x393480u: goto label_393480;
        case 0x393484u: goto label_393484;
        case 0x393488u: goto label_393488;
        case 0x39348cu: goto label_39348c;
        case 0x393490u: goto label_393490;
        case 0x393494u: goto label_393494;
        case 0x393498u: goto label_393498;
        case 0x39349cu: goto label_39349c;
        case 0x3934a0u: goto label_3934a0;
        case 0x3934a4u: goto label_3934a4;
        case 0x3934a8u: goto label_3934a8;
        case 0x3934acu: goto label_3934ac;
        case 0x3934b0u: goto label_3934b0;
        case 0x3934b4u: goto label_3934b4;
        case 0x3934b8u: goto label_3934b8;
        case 0x3934bcu: goto label_3934bc;
        case 0x3934c0u: goto label_3934c0;
        case 0x3934c4u: goto label_3934c4;
        case 0x3934c8u: goto label_3934c8;
        case 0x3934ccu: goto label_3934cc;
        default: break;
    }

    ctx->pc = 0x393420u;

label_393420:
    // 0x393420: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x393420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_393424:
    // 0x393424: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x393424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_393428:
    // 0x393428: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x393428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_39342c:
    // 0x39342c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x39342cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_393430:
    // 0x393430: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x393430u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_393434:
    // 0x393434: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x393434u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_393438:
    // 0x393438: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x393438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_39343c:
    // 0x39343c: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
label_393440:
    if (ctx->pc == 0x393440u) {
        ctx->pc = 0x393440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39343Cu;
        // 0x393440: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393444u;
        goto label_393444;
    }
    ctx->pc = 0x39343Cu;
    {
        const bool branch_taken_0x39343c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x39343c) {
            ctx->pc = 0x393440u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39343Cu;
            // 0x393440: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x393490u;
            goto label_393490;
        }
    }
    ctx->pc = 0x393444u;
label_393444:
    // 0x393444: 0xc0e4d72  jal         func_3935C8
label_393448:
    if (ctx->pc == 0x393448u) {
        ctx->pc = 0x393448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393444u;
        // 0x393448: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39344Cu;
        goto label_39344c;
    }
    ctx->pc = 0x393444u;
    SET_GPR_U32(ctx, 31, 0x39344Cu);
    ctx->pc = 0x393448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x393444u;
    // 0x393448: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3935C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3935C8u, 0x393444u, 0x39344Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39344Cu;
label_39344c:
    // 0x39344c: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
label_393450:
    if (ctx->pc == 0x393450u) {
        ctx->pc = 0x393450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39344Cu;
        // 0x393450: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393454u;
        goto label_393454;
    }
    ctx->pc = 0x39344Cu;
    {
        const bool branch_taken_0x39344c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x39344c) {
            ctx->pc = 0x393450u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39344Cu;
            // 0x393450: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x393490u;
            goto label_393490;
        }
    }
    ctx->pc = 0x393454u;
label_393454:
    // 0x393454: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x393454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_393458:
    // 0x393458: 0x8c51000c  lw          $s1, 0xC($v0)
    ctx->pc = 0x393458u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_39345c:
    // 0x39345c: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x39345cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_393460:
    // 0x393460: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x393460u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_393464:
    // 0x393464: 0x86020040  lh          $v0, 0x40($s0)
    ctx->pc = 0x393464u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
label_393468:
    // 0x393468: 0x26100040  addiu       $s0, $s0, 0x40
    ctx->pc = 0x393468u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
label_39346c:
    // 0x39346c: 0xc0e4d72  jal         func_3935C8
label_393470:
    if (ctx->pc == 0x393470u) {
        ctx->pc = 0x393470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39346Cu;
        // 0x393470: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393474u;
        goto label_393474;
    }
    ctx->pc = 0x39346Cu;
    SET_GPR_U32(ctx, 31, 0x393474u);
    ctx->pc = 0x393470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39346Cu;
    // 0x393470: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3935C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3935C8u, 0x39346Cu, 0x393474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x393474u;
label_393474:
    // 0x393474: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x393474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_393478:
    // 0x393478: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x393478u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_39347c:
    // 0x39347c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39347cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_393480:
    // 0x393480: 0x60f809  jalr        $v1
label_393484:
    if (ctx->pc == 0x393484u) {
        ctx->pc = 0x393484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393480u;
        // 0x393484: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393488u;
        goto label_393488;
    }
    ctx->pc = 0x393480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x393488u);
        ctx->pc = 0x393484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393480u;
        // 0x393484: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x393480u, 0x393488u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x393488u;
label_393488:
    // 0x393488: 0x1000000d  b           . + 4 + (0xD << 2)
label_39348c:
    if (ctx->pc == 0x39348Cu) {
        ctx->pc = 0x39348Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393488u;
        // 0x39348c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393490u;
        goto label_393490;
    }
    ctx->pc = 0x393488u;
    {
        const bool branch_taken_0x393488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39348Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393488u;
        // 0x39348c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x393488) {
            ctx->pc = 0x3934C0u;
            goto label_3934c0;
        }
    }
    ctx->pc = 0x393490u;
label_393490:
    // 0x393490: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x393490u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_393494:
    // 0x393494: 0x10e0000a  beqz        $a3, . + 4 + (0xA << 2)
label_393498:
    if (ctx->pc == 0x393498u) {
        ctx->pc = 0x393498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393494u;
        // 0x393498: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39349Cu;
        goto label_39349c;
    }
    ctx->pc = 0x393494u;
    {
        const bool branch_taken_0x393494 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x393498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393494u;
        // 0x393498: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x393494) {
            ctx->pc = 0x3934C0u;
            goto label_3934c0;
        }
    }
    ctx->pc = 0x39349Cu;
label_39349c:
    // 0x39349c: 0x8c850010  lw          $a1, 0x10($a0)
    ctx->pc = 0x39349cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_3934a0:
    // 0x3934a0: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_3934a4:
    if (ctx->pc == 0x3934A4u) {
        ctx->pc = 0x3934A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3934A0u;
        // 0x3934a4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3934A8u;
        goto label_3934a8;
    }
    ctx->pc = 0x3934A0u;
    {
        const bool branch_taken_0x3934a0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3934A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3934A0u;
        // 0x3934a4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3934a0) {
            ctx->pc = 0x3934C0u;
            goto label_3934c0;
        }
    }
    ctx->pc = 0x3934A8u;
label_3934a8:
    // 0x3934a8: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x3934a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_3934ac:
    // 0x3934ac: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x3934acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_3934b0:
    // 0x3934b0: 0x8c430044  lw          $v1, 0x44($v0)
    ctx->pc = 0x3934b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_3934b4:
    // 0x3934b4: 0x60f809  jalr        $v1
label_3934b8:
    if (ctx->pc == 0x3934B8u) {
        ctx->pc = 0x3934B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3934B4u;
        // 0x3934b8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3934BCu;
        goto label_3934bc;
    }
    ctx->pc = 0x3934B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3934BCu);
        ctx->pc = 0x3934B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3934B4u;
        // 0x3934b8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3934B4u, 0x3934BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3934BCu;
label_3934bc:
    // 0x3934bc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3934bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3934c0:
    // 0x3934c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3934c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3934c4:
    // 0x3934c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3934c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3934c8:
    // 0x3934c8: 0x3e00008  jr          $ra
label_3934cc:
    if (ctx->pc == 0x3934CCu) {
        ctx->pc = 0x3934CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3934C8u;
        // 0x3934cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3934D0u;
        goto label_fallthrough_0x3934c8;
    }
    ctx->pc = 0x3934C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3934CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3934C8u;
        // 0x3934cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3934C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3934c8:
    ctx->pc = 0x3934D0u;
}
