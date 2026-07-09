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

// Function: FUN_0072f640
// Address: 0x72f640 - 0x72f708
void FUN_0072f640_0x72f640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0072f640_0x72f640");
#endif

    ctx->pc = 0x72f640u;

    // 0x72f640: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x72f640u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72f644: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x72F644u;
    {
        const bool branch_taken_0x72f644 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x72F648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F644u;
        // 0x72f648: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f644) {
            ctx->pc = 0x72F664u;
            goto label_72f664;
        }
    }
    ctx->pc = 0x72F64Cu;
    // 0x72f64c: 0x84830bc4  lh          $v1, 0xBC4($a0)
    ctx->pc = 0x72f64cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 3012)));
    // 0x72f650: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x72f650u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x72f654: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x72F654u;
    {
        const bool branch_taken_0x72f654 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x72f654) {
            ctx->pc = 0x72F658u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72F654u;
            // 0x72f658: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72F66Cu;
            goto label_72f66c;
        }
    }
    ctx->pc = 0x72F65Cu;
    // 0x72f65c: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x72F65Cu;
    {
        const bool branch_taken_0x72f65c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x72f65c) {
            ctx->pc = 0x72F660u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72F65Cu;
            // 0x72f660: 0x90830b30  lbu         $v1, 0xB30($a0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2864)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72F670u;
            goto label_72f670;
        }
    }
    ctx->pc = 0x72F664u;
label_72f664:
    // 0x72f664: 0x3e00008  jr          $ra
    ctx->pc = 0x72F664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72F668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F664u;
        // 0x72f668: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72F664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72F66Cu;
label_72f66c:
    // 0x72f66c: 0x90830b30  lbu         $v1, 0xB30($a0)
    ctx->pc = 0x72f66cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2864)));
label_72f670:
    // 0x72f670: 0x2c620014  sltiu       $v0, $v1, 0x14
    ctx->pc = 0x72f670u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x72f674: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x72F674u;
    {
        const bool branch_taken_0x72f674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72F678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F674u;
        // 0x72f678: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f674) {
            ctx->pc = 0x72F700u;
            goto label_72f700;
        }
    }
    ctx->pc = 0x72F67Cu;
    // 0x72f67c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x72f67cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x72f680: 0x244294b0  addiu       $v0, $v0, -0x6B50
    ctx->pc = 0x72f680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939824));
    // 0x72f684: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x72f684u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x72f688: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x72f688u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x72f68c: 0x800008  jr          $a0
    ctx->pc = 0x72F68Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x72F694u: goto label_72f694;
            case 0x72F6A0u: goto label_72f6a0;
            case 0x72F6ACu: goto label_72f6ac;
            case 0x72F6B8u: goto label_72f6b8;
            case 0x72F6C4u: goto label_72f6c4;
            case 0x72F6D0u: goto label_72f6d0;
            case 0x72F6DCu: goto label_72f6dc;
            case 0x72F6E8u: goto label_72f6e8;
            case 0x72F6F4u: goto label_72f6f4;
            case 0x72F700u: goto label_72f700;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72F68Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x72F694u;
label_72f694:
    // 0x72f694: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x72f694u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x72f698: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x72F698u;
    {
        const bool branch_taken_0x72f698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72F69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F698u;
        // 0x72f69c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f698) {
            ctx->pc = 0x72F6FCu;
            goto label_72f6fc;
        }
    }
    ctx->pc = 0x72F6A0u;
label_72f6a0:
    // 0x72f6a0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x72f6a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x72f6a4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x72F6A4u;
    {
        const bool branch_taken_0x72f6a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72F6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F6A4u;
        // 0x72f6a8: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f6a4) {
            ctx->pc = 0x72F6FCu;
            goto label_72f6fc;
        }
    }
    ctx->pc = 0x72F6ACu;
label_72f6ac:
    // 0x72f6ac: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x72f6acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x72f6b0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x72F6B0u;
    {
        const bool branch_taken_0x72f6b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72F6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F6B0u;
        // 0x72f6b4: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f6b0) {
            ctx->pc = 0x72F6FCu;
            goto label_72f6fc;
        }
    }
    ctx->pc = 0x72F6B8u;
label_72f6b8:
    // 0x72f6b8: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x72f6b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x72f6bc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x72F6BCu;
    {
        const bool branch_taken_0x72f6bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72F6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F6BCu;
        // 0x72f6c0: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f6bc) {
            ctx->pc = 0x72F6FCu;
            goto label_72f6fc;
        }
    }
    ctx->pc = 0x72F6C4u;
label_72f6c4:
    // 0x72f6c4: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x72f6c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x72f6c8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x72F6C8u;
    {
        const bool branch_taken_0x72f6c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72F6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F6C8u;
        // 0x72f6cc: 0x24020200  addiu       $v0, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f6c8) {
            ctx->pc = 0x72F6FCu;
            goto label_72f6fc;
        }
    }
    ctx->pc = 0x72F6D0u;
label_72f6d0:
    // 0x72f6d0: 0x24050400  addiu       $a1, $zero, 0x400
    ctx->pc = 0x72f6d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x72f6d4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x72F6D4u;
    {
        const bool branch_taken_0x72f6d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72F6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F6D4u;
        // 0x72f6d8: 0x24020800  addiu       $v0, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f6d4) {
            ctx->pc = 0x72F6FCu;
            goto label_72f6fc;
        }
    }
    ctx->pc = 0x72F6DCu;
label_72f6dc:
    // 0x72f6dc: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x72f6dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x72f6e0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x72F6E0u;
    {
        const bool branch_taken_0x72f6e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72F6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F6E0u;
        // 0x72f6e4: 0x24022000  addiu       $v0, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f6e0) {
            ctx->pc = 0x72F6FCu;
            goto label_72f6fc;
        }
    }
    ctx->pc = 0x72F6E8u;
label_72f6e8:
    // 0x72f6e8: 0x24054000  addiu       $a1, $zero, 0x4000
    ctx->pc = 0x72f6e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x72f6ec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x72F6ECu;
    {
        const bool branch_taken_0x72f6ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72F6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F6ECu;
        // 0x72f6f0: 0x34028000  ori         $v0, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f6ec) {
            ctx->pc = 0x72F6FCu;
            goto label_72f6fc;
        }
    }
    ctx->pc = 0x72F6F4u;
label_72f6f4:
    // 0x72f6f4: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x72f6f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x72f6f8: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x72f6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
label_72f6fc:
    // 0x72f6fc: 0x46280b  movn        $a1, $v0, $a2
    ctx->pc = 0x72f6fcu;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
label_72f700:
    // 0x72f700: 0x3e00008  jr          $ra
    ctx->pc = 0x72F700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72F704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F700u;
        // 0x72f704: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72F700u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72F708u;
}
