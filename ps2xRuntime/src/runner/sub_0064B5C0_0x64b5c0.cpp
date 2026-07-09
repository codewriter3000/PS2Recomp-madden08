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

// Function: sub_0064B5C0
// Address: 0x64b5c0 - 0x64b6a8
void sub_0064B5C0_0x64b5c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0064B5C0_0x64b5c0");
#endif

    switch (ctx->pc) {
        case 0x64b618u: goto label_64b618;
        default: break;
    }

    ctx->pc = 0x64b5c0u;

    // 0x64b5c0: 0x8f82a058  lw          $v0, -0x5FA8($gp)
    ctx->pc = 0x64b5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942808)));
    // 0x64b5c4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x64b5c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x64b5c8: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x64b5c8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64b5cc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x64b5ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x64b5d0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x64b5d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64b5d4: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x64b5d4u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64b5d8: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x64b5d8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64b5dc: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x64B5DCu;
    {
        const bool branch_taken_0x64b5dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64B5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B5DCu;
        // 0x64b5e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64b5dc) {
            ctx->pc = 0x64B694u;
            goto label_64b694;
        }
    }
    ctx->pc = 0x64B5E4u;
    // 0x64b5e4: 0x5183c  dsll32      $v1, $a1, 0
    ctx->pc = 0x64b5e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 0));
    // 0x64b5e8: 0x3c0a0001  lui         $t2, 0x1
    ctx->pc = 0x64b5e8u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)1 << 16));
    // 0x64b5ec: 0x3c02534f  lui         $v0, 0x534F
    ctx->pc = 0x64b5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21327 << 16));
    // 0x64b5f0: 0x34425050  ori         $v0, $v0, 0x5050
    ctx->pc = 0x64b5f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20560);
    // 0x64b5f4: 0x3c090002  lui         $t1, 0x2
    ctx->pc = 0x64b5f4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)2 << 16));
    // 0x64b5f8: 0x8f87a054  lw          $a3, -0x5FAC($gp)
    ctx->pc = 0x64b5f8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942804)));
    // 0x64b5fc: 0x622825  or          $a1, $v1, $v0
    ctx->pc = 0x64b5fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x64b600: 0x354a0003  ori         $t2, $t2, 0x3
    ctx->pc = 0x64b600u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)3);
    // 0x64b604: 0x24190006  addiu       $t9, $zero, 0x6
    ctx->pc = 0x64b604u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x64b608: 0x24180003  addiu       $t8, $zero, 0x3
    ctx->pc = 0x64b608u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x64b60c: 0x3529000a  ori         $t1, $t1, 0xA
    ctx->pc = 0x64b60cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)10);
    // 0x64b610: 0x240c000b  addiu       $t4, $zero, 0xB
    ctx->pc = 0x64b610u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x64b614: 0x80702d  daddu       $t6, $a0, $zero
    ctx->pc = 0x64b614u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_64b618:
    // 0x64b618: 0x90e20000  lbu         $v0, 0x0($a3)
    ctx->pc = 0x64b618u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x64b61c: 0x144f0019  bne         $v0, $t7, . + 4 + (0x19 << 2)
    ctx->pc = 0x64B61Cu;
    {
        const bool branch_taken_0x64b61c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x64B620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B61Cu;
        // 0x64b620: 0x90e30001  lbu         $v1, 0x1($a3) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64b61c) {
            ctx->pc = 0x64B684u;
            goto label_64b684;
        }
    }
    ctx->pc = 0x64B624u;
    // 0x64b624: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x64b624u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x64b628: 0x1048018  mult        $s0, $t0, $a0
    ctx->pc = 0x64b628u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x64b62c: 0x2061021  addu        $v0, $s0, $a2
    ctx->pc = 0x64b62cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x64b630: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x64b630u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 3));
    // 0x64b634: 0xac4a0020  sw          $t2, 0x20($v0)
    ctx->pc = 0x64b634u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 10));
    // 0x64b638: 0xac590000  sw          $t9, 0x0($v0)
    ctx->pc = 0x64b638u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 25));
    // 0x64b63c: 0xfc450008  sd          $a1, 0x8($v0)
    ctx->pc = 0x64b63cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 5));
    // 0x64b640: 0x1100000e  beqz        $t0, . + 4 + (0xE << 2)
    ctx->pc = 0x64B640u;
    {
        const bool branch_taken_0x64b640 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x64B644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B640u;
        // 0x64b644: 0xac580010  sw          $t8, 0x10($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64b640) {
            ctx->pc = 0x64B67Cu;
            goto label_64b67c;
        }
    }
    ctx->pc = 0x64B648u;
    // 0x64b648: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x64b648u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x64b64c: 0x1041018  mult        $v0, $t0, $a0
    ctx->pc = 0x64b64cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x64b650: 0x100582d  daddu       $t3, $t0, $zero
    ctx->pc = 0x64b650u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64b654: 0x2443ffb0  addiu       $v1, $v0, -0x50
    ctx->pc = 0x64b654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967216));
    // 0x64b658: 0x2444ffd8  addiu       $a0, $v0, -0x28
    ctx->pc = 0x64b658u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967256));
    // 0x64b65c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x64b65cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x64b660: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x64b660u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x64b664: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x64b664u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x64b668: 0xac440008  sw          $a0, 0x8($v0)
    ctx->pc = 0x64b668u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 4));
    // 0x64b66c: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x64b66cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 3));
    // 0x64b670: 0xac490020  sw          $t1, 0x20($v0)
    ctx->pc = 0x64b670u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 9));
    // 0x64b674: 0xac4c0000  sw          $t4, 0x0($v0)
    ctx->pc = 0x64b674u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 12));
    // 0x64b678: 0xac4c0010  sw          $t4, 0x10($v0)
    ctx->pc = 0x64b678u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 12));
label_64b67c:
    // 0x64b67c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x64b67cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x64b680: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x64b680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_64b684:
    // 0x64b684: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x64b684u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x64b688: 0x1a4102b  sltu        $v0, $t5, $a0
    ctx->pc = 0x64b688u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x64b68c: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x64B68Cu;
    {
        const bool branch_taken_0x64b68c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x64B690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B68Cu;
        // 0x64b690: 0x24e70009  addiu       $a3, $a3, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64b68c) {
            ctx->pc = 0x64B618u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64b618;
        }
    }
    ctx->pc = 0x64B694u;
label_64b694:
    // 0x64b694: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x64b694u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x64b698: 0x160102d  daddu       $v0, $t3, $zero
    ctx->pc = 0x64b698u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64b69c: 0x3e00008  jr          $ra
    ctx->pc = 0x64B69Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64B6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B69Cu;
        // 0x64b6a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64B69Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64B6A4u;
    // 0x64b6a4: 0x0  nop
    ctx->pc = 0x64b6a4u;
    // NOP
}
