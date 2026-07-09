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

// Function: FUN_00730578
// Address: 0x730578 - 0x730648
void FUN_00730578_0x730578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00730578_0x730578");
#endif

    ctx->pc = 0x730578u;

    // 0x730578: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x730578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x73057c: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x73057cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x730580: 0xc24018  mult        $t0, $a2, $v0
    ctx->pc = 0x730580u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x730584: 0x60602d  daddu       $t4, $v1, $zero
    ctx->pc = 0x730584u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x730588: 0x246a9bb8  addiu       $t2, $v1, -0x6448
    ctx->pc = 0x730588u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941624));
    // 0x73058c: 0x308bffff  andi        $t3, $a0, 0xFFFF
    ctx->pc = 0x73058cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x730590: 0x10a1821  addu        $v1, $t0, $t2
    ctx->pc = 0x730590u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x730594: 0x9062000c  lbu         $v0, 0xC($v1)
    ctx->pc = 0x730594u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x730598: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x730598u;
    {
        const bool branch_taken_0x730598 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73059Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730598u;
        // 0x73059c: 0x24090005  addiu       $t1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x730598) {
            ctx->pc = 0x7305A8u;
            goto label_7305a8;
        }
    }
    ctx->pc = 0x7305A0u;
    // 0x7305a0: 0x3e00008  jr          $ra
    ctx->pc = 0x7305A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7305A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7305A0u;
        // 0x7305a4: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7305A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7305A8u;
label_7305a8:
    // 0x7305a8: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x7305a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7305ac: 0xe5102a  slt         $v0, $a3, $a1
    ctx->pc = 0x7305acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x7305b0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7305B0u;
    {
        const bool branch_taken_0x7305b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7305B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7305B0u;
        // 0x7305b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7305b0) {
            ctx->pc = 0x7305CCu;
            goto label_7305cc;
        }
    }
    ctx->pc = 0x7305B8u;
    // 0x7305b8: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x7305b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x7305bc: 0xa062000c  sb          $v0, 0xC($v1)
    ctx->pc = 0x7305bcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 2));
    // 0x7305c0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7305c0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7305c4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x7305C4u;
    {
        const bool branch_taken_0x7305c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7305C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7305C4u;
        // 0x7305c8: 0xa46b0010  sh          $t3, 0x10($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 16), (uint16_t)GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7305c4) {
            ctx->pc = 0x73060Cu;
            goto label_73060c;
        }
    }
    ctx->pc = 0x7305CCu;
label_7305cc:
    // 0x7305cc: 0x14a70003  bne         $a1, $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x7305CCu;
    {
        const bool branch_taken_0x7305cc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 7));
        ctx->pc = 0x7305D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7305CCu;
        // 0x7305d0: 0x1481821  addu        $v1, $t2, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7305cc) {
            ctx->pc = 0x7305DCu;
            goto label_7305dc;
        }
    }
    ctx->pc = 0x7305D4u;
    // 0x7305d4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x7305D4u;
    {
        const bool branch_taken_0x7305d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7305D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7305D4u;
        // 0x7305d8: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7305d4) {
            ctx->pc = 0x73060Cu;
            goto label_73060c;
        }
    }
    ctx->pc = 0x7305DCu;
label_7305dc:
    // 0x7305dc: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7305dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7305e0: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x7305e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x7305e4: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x7305e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x7305e8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7305E8u;
    {
        const bool branch_taken_0x7305e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7305ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7305E8u;
        // 0x7305ec: 0x1481021  addu        $v0, $t2, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7305e8) {
            ctx->pc = 0x7305F8u;
            goto label_7305f8;
        }
    }
    ctx->pc = 0x7305F0u;
    // 0x7305f0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7305F0u;
    {
        const bool branch_taken_0x7305f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7305F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7305F0u;
        // 0x7305f4: 0x24090002  addiu       $t1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7305f0) {
            ctx->pc = 0x73060Cu;
            goto label_73060c;
        }
    }
    ctx->pc = 0x7305F8u;
label_7305f8:
    // 0x7305f8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x7305f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7305fc: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x7305fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x730600: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x730600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x730604: 0x65182a  slt         $v1, $v1, $a1
    ctx->pc = 0x730604u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x730608: 0x83480b  movn        $t1, $a0, $v1
    ctx->pc = 0x730608u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 4));
label_73060c:
    // 0x73060c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x73060cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x730610: 0x1122000b  beq         $t1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x730610u;
    {
        const bool branch_taken_0x730610 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x730614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730610u;
        // 0x730614: 0x24030018  addiu       $v1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x730610) {
            ctx->pc = 0x730640u;
            goto label_730640;
        }
    }
    ctx->pc = 0x730618u;
    // 0x730618: 0x25849bb8  addiu       $a0, $t4, -0x6448
    ctx->pc = 0x730618u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), 4294941624));
    // 0x73061c: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x73061cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x730620: 0x91040  sll         $v0, $t1, 1
    ctx->pc = 0x730620u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x730624: 0x2484000e  addiu       $a0, $a0, 0xE
    ctx->pc = 0x730624u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14));
    // 0x730628: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x730628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x73062c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x73062cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x730630: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x730630u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x730634: 0x55630002  bnel        $t3, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x730634u;
    {
        const bool branch_taken_0x730634 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 3));
        if (branch_taken_0x730634) {
            ctx->pc = 0x730638u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x730634u;
            // 0x730638: 0xa44b0000  sh          $t3, 0x0($v0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x730640u;
            goto label_730640;
        }
    }
    ctx->pc = 0x73063Cu;
    // 0x73063c: 0x24090005  addiu       $t1, $zero, 0x5
    ctx->pc = 0x73063cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_730640:
    // 0x730640: 0x3e00008  jr          $ra
    ctx->pc = 0x730640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x730644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730640u;
        // 0x730644: 0x120102d  daddu       $v0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x730640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x730648u;
}
