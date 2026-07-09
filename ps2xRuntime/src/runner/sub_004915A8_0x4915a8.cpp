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

// Function: sub_004915A8
// Address: 0x4915a8 - 0x491688
void sub_004915A8_0x4915a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004915A8_0x4915a8");
#endif

    switch (ctx->pc) {
        case 0x4915d0u: goto label_4915d0;
        case 0x4915fcu: goto label_4915fc;
        case 0x491604u: goto label_491604;
        case 0x49161cu: goto label_49161c;
        case 0x491630u: goto label_491630;
        case 0x491640u: goto label_491640;
        default: break;
    }

    ctx->pc = 0x4915a8u;

    // 0x4915a8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4915a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4915ac: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4915acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4915b0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4915b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4915b4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4915b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4915b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4915b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4915bc: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4915bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x4915c0: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x4915c0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
    // 0x4915c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4915c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4915c8: 0xc124286  jal         func_490A18
    ctx->pc = 0x4915C8u;
    SET_GPR_U32(ctx, 31, 0x4915D0u);
    ctx->pc = 0x4915CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4915C8u;
    // 0x4915cc: 0x3652ffff  ori         $s2, $s2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x490A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490A18u, 0x4915C8u, 0x4915D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4915D0u;
label_4915d0:
    // 0x4915d0: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x4915d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x4915d4: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x4915d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4915d8: 0x2238818  mult        $s1, $s1, $v1
    ctx->pc = 0x4915d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x4915dc: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x4915dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4915e0: 0x8f8489f4  lw          $a0, -0x760C($gp)
    ctx->pc = 0x4915e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937076)));
    // 0x4915e4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x4915e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x4915e8: 0x24634d98  addiu       $v1, $v1, 0x4D98
    ctx->pc = 0x4915e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19864));
    // 0x4915ec: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x4915ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x4915f0: 0x439821  addu        $s3, $v0, $v1
    ctx->pc = 0x4915f0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4915f4: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x4915F4u;
    SET_GPR_U32(ctx, 31, 0x4915FCu);
    ctx->pc = 0x4915F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4915F4u;
    // 0x4915f8: 0x8c900004  lw          $s0, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x4915F4u, 0x4915FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4915FCu;
label_4915fc:
    // 0x4915fc: 0xc1d7f68  jal         func_75FDA0
    ctx->pc = 0x4915FCu;
    SET_GPR_U32(ctx, 31, 0x491604u);
    ctx->pc = 0x491600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4915FCu;
    // 0x491600: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75FDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75FDA0u, 0x4915FCu, 0x491604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x491604u;
label_491604:
    // 0x491604: 0xae00008c  sw          $zero, 0x8C($s0)
    ctx->pc = 0x491604u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 140), GPR_U32(ctx, 0));
    // 0x491608: 0xae12001c  sw          $s2, 0x1C($s0)
    ctx->pc = 0x491608u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 18));
    // 0x49160c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x49160cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x491610: 0x8c8426d8  lw          $a0, 0x26D8($a0)
    ctx->pc = 0x491610u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9126D8u));
    // 0x491614: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x491614u;
    SET_GPR_U32(ctx, 31, 0x49161Cu);
    ctx->pc = 0x491618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x491614u;
    // 0x491618: 0x8e650000  lw          $a1, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x491614u, 0x49161Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49161Cu;
label_49161c:
    // 0x49161c: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x49161cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x491620: 0x10b20007  beq         $a1, $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x491620u;
    {
        const bool branch_taken_0x491620 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 18));
        if (branch_taken_0x491620) {
            ctx->pc = 0x491640u;
            goto label_491640;
        }
    }
    ctx->pc = 0x491628u;
    // 0x491628: 0xc1f62a6  jal         func_7D8A98
    ctx->pc = 0x491628u;
    SET_GPR_U32(ctx, 31, 0x491630u);
    ctx->pc = 0x49162Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x491628u;
    // 0x49162c: 0x8f844f68  lw          $a0, 0x4F68($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20328)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8A98u, 0x491628u, 0x491630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x491630u;
label_491630:
    // 0x491630: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x491630u;
    {
        const bool branch_taken_0x491630 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x491634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491630u;
        // 0x491634: 0x8f844f68  lw          $a0, 0x4F68($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x491630) {
            ctx->pc = 0x491640u;
            goto label_491640;
        }
    }
    ctx->pc = 0x491638u;
    // 0x491638: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x491638u;
    SET_GPR_U32(ctx, 31, 0x491640u);
    ctx->pc = 0x49163Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x491638u;
    // 0x49163c: 0x8e650004  lw          $a1, 0x4($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x491638u, 0x491640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x491640u;
label_491640:
    // 0x491640: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x491640u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x491644: 0xa2600013  sb          $zero, 0x13($s3)
    ctx->pc = 0x491644u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 19), (uint8_t)GPR_U32(ctx, 0));
    // 0x491648: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x491648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x49164c: 0xae600008  sw          $zero, 0x8($s3)
    ctx->pc = 0x49164cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 0));
    // 0x491650: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x491650u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
    // 0x491654: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x491654u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x491658: 0xae60000c  sw          $zero, 0xC($s3)
    ctx->pc = 0x491658u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 0));
    // 0x49165c: 0xa2600012  sb          $zero, 0x12($s3)
    ctx->pc = 0x49165cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 18), (uint8_t)GPR_U32(ctx, 0));
    // 0x491660: 0xa2600010  sb          $zero, 0x10($s3)
    ctx->pc = 0x491660u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x491664: 0xa2600011  sb          $zero, 0x11($s3)
    ctx->pc = 0x491664u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 17), (uint8_t)GPR_U32(ctx, 0));
    // 0x491668: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x491668u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x49166c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x49166cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x491670: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x491670u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x491674: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x491674u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x491678: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x491678u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x49167c: 0x3e00008  jr          $ra
    ctx->pc = 0x49167Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x491680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49167Cu;
        // 0x491680: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49167Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x491684u;
    // 0x491684: 0x0  nop
    ctx->pc = 0x491684u;
    // NOP
}
