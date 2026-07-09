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

// Function: FUN_004913a8
// Address: 0x4913a8 - 0x491488
void FUN_004913a8_0x4913a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004913a8_0x4913a8");
#endif

    switch (ctx->pc) {
        case 0x4913c0u: goto label_4913c0;
        case 0x4913ccu: goto label_4913cc;
        case 0x491444u: goto label_491444;
        case 0x491474u: goto label_491474;
        default: break;
    }

    ctx->pc = 0x4913a8u;

    // 0x4913a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4913a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4913ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4913acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4913b0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4913b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4913b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4913b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4913b8: 0xc124296  jal         func_490A58
    ctx->pc = 0x4913B8u;
    SET_GPR_U32(ctx, 31, 0x4913C0u);
    ctx->pc = 0x4913BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4913B8u;
    // 0x4913bc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490A58u, 0x4913B8u, 0x4913C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4913C0u;
label_4913c0:
    // 0x4913c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4913c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4913c4: 0xc124286  jal         func_490A18
    ctx->pc = 0x4913C4u;
    SET_GPR_U32(ctx, 31, 0x4913CCu);
    ctx->pc = 0x4913C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4913C4u;
    // 0x4913c8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490A18u, 0x4913C4u, 0x4913CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4913CCu;
label_4913cc:
    // 0x4913cc: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x4913ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4913d0: 0x3c04008b  lui         $a0, 0x8B
    ctx->pc = 0x4913d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)139 << 16));
    // 0x4913d4: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x4913d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4913d8: 0x2484e960  addiu       $a0, $a0, -0x16A0
    ctx->pc = 0x4913d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961504));
    // 0x4913dc: 0x1080c0  sll         $s0, $s0, 3
    ctx->pc = 0x4913dcu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x4913e0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x4913e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x4913e4: 0x902821  addu        $a1, $a0, $s0
    ctx->pc = 0x4913e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x4913e8: 0x24634d98  addiu       $v1, $v1, 0x4D98
    ctx->pc = 0x4913e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19864));
    // 0x4913ec: 0x2048021  addu        $s0, $s0, $a0
    ctx->pc = 0x4913ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x4913f0: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x4913f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x4913f4: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x4913f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4913f8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x4913f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4913fc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4913fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x491400: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x491400u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x491404: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x491404u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
    // 0x491408: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x491408u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x49140c: 0xae250004  sw          $a1, 0x4($s1)
    ctx->pc = 0x49140cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 5));
    // 0x491410: 0xa2200012  sb          $zero, 0x12($s1)
    ctx->pc = 0x491410u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 18), (uint8_t)GPR_U32(ctx, 0));
    // 0x491414: 0xa2200010  sb          $zero, 0x10($s1)
    ctx->pc = 0x491414u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x491418: 0xa2200011  sb          $zero, 0x11($s1)
    ctx->pc = 0x491418u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 17), (uint8_t)GPR_U32(ctx, 0));
    // 0x49141c: 0x10a2000b  beq         $a1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x49141Cu;
    {
        const bool branch_taken_0x49141c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x491420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49141Cu;
        // 0x491420: 0xa2260013  sb          $a2, 0x13($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 19), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49141c) {
            ctx->pc = 0x49144Cu;
            goto label_49144c;
        }
    }
    ctx->pc = 0x491424u;
    // 0x491424: 0x3c100049  lui         $s0, 0x49
    ctx->pc = 0x491424u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)73 << 16));
    // 0x491428: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x491428u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x49142c: 0x8c8426d8  lw          $a0, 0x26D8($a0)
    ctx->pc = 0x49142cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9126D8u));
    // 0x491430: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x491430u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x491434: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x491434u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x491438: 0x26080268  addiu       $t0, $s0, 0x268
    ctx->pc = 0x491438u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 616));
    // 0x49143c: 0xc1f5c90  jal         func_7D7240
    ctx->pc = 0x49143Cu;
    SET_GPR_U32(ctx, 31, 0x491444u);
    ctx->pc = 0x491440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49143Cu;
    // 0x491440: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7240u, 0x49143Cu, 0x491444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x491444u;
label_491444:
    // 0x491444: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x491444u;
    {
        const bool branch_taken_0x491444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x491448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491444u;
        // 0x491448: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x491444) {
            ctx->pc = 0x491458u;
            goto label_491458;
        }
    }
    ctx->pc = 0x49144Cu;
label_49144c:
    // 0x49144c: 0xa2260011  sb          $a2, 0x11($s1)
    ctx->pc = 0x49144cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 17), (uint8_t)GPR_U32(ctx, 6));
    // 0x491450: 0x3c100049  lui         $s0, 0x49
    ctx->pc = 0x491450u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)73 << 16));
    // 0x491454: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x491454u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_491458:
    // 0x491458: 0x26080268  addiu       $t0, $s0, 0x268
    ctx->pc = 0x491458u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 616));
    // 0x49145c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x49145cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x491460: 0x8c8426d8  lw          $a0, 0x26D8($a0)
    ctx->pc = 0x491460u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9126D8u));
    // 0x491464: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x491464u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x491468: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x491468u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x49146c: 0xc1f5c90  jal         func_7D7240
    ctx->pc = 0x49146Cu;
    SET_GPR_U32(ctx, 31, 0x491474u);
    ctx->pc = 0x491470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49146Cu;
    // 0x491470: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7240u, 0x49146Cu, 0x491474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x491474u;
label_491474:
    // 0x491474: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x491474u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x491478: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x491478u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x49147c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x49147cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x491480: 0x3e00008  jr          $ra
    ctx->pc = 0x491480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x491484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491480u;
        // 0x491484: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x491480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x491488u;
}
