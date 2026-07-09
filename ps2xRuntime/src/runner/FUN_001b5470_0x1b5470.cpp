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

// Function: FUN_001b5470
// Address: 0x1b5470 - 0x1b5508
void FUN_001b5470_0x1b5470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001b5470_0x1b5470");
#endif

    switch (ctx->pc) {
        case 0x1b5494u: goto label_1b5494;
        case 0x1b54a4u: goto label_1b54a4;
        case 0x1b54bcu: goto label_1b54bc;
        case 0x1b54d0u: goto label_1b54d0;
        case 0x1b54e4u: goto label_1b54e4;
        default: break;
    }

    ctx->pc = 0x1b5470u;

    // 0x1b5470: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b5470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1b5474: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1b5474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1b5478: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x1b5478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x1b547c: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x1b547cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1b5480: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1b5480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1b5484: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1b5484u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5488: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b5488u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b548c: 0xc06d4ac  jal         func_1B52B0
    ctx->pc = 0x1B548Cu;
    SET_GPR_U32(ctx, 31, 0x1B5494u);
    ctx->pc = 0x1B5490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B548Cu;
    // 0x1b5490: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B52B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B52B0u, 0x1B548Cu, 0x1B5494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5494u;
label_1b5494:
    // 0x1b5494: 0x2802b  sltu        $s0, $zero, $v0
    ctx->pc = 0x1b5494u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1b5498: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b5498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b549c: 0xc06d4b8  jal         func_1B52E0
    ctx->pc = 0x1B549Cu;
    SET_GPR_U32(ctx, 31, 0x1B54A4u);
    ctx->pc = 0x1B54A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B549Cu;
    // 0x1b54a0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B52E0u, 0x1B549Cu, 0x1B54A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B54A4u;
label_1b54a4:
    // 0x1b54a4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B54A4u;
    {
        const bool branch_taken_0x1b54a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B54A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B54A4u;
        // 0x1b54a8: 0x36020002  ori         $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b54a4) {
            ctx->pc = 0x1B54B0u;
            goto label_1b54b0;
        }
    }
    ctx->pc = 0x1B54ACu;
    // 0x1b54ac: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1b54acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1b54b0:
    // 0x1b54b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b54b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b54b4: 0xc06d4c4  jal         func_1B5310
    ctx->pc = 0x1B54B4u;
    SET_GPR_U32(ctx, 31, 0x1B54BCu);
    ctx->pc = 0x1B54B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B54B4u;
    // 0x1b54b8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5310u, 0x1B54B4u, 0x1B54BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B54BCu;
label_1b54bc:
    // 0x1b54bc: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1B54BCu;
    {
        const bool branch_taken_0x1b54bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b54bc) {
            ctx->pc = 0x1B54C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B54BCu;
            // 0x1b54c0: 0x36100004  ori         $s0, $s0, 0x4 (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)4);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B54C4u;
            goto label_1b54c4;
        }
    }
    ctx->pc = 0x1B54C4u;
label_1b54c4:
    // 0x1b54c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b54c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b54c8: 0xc06d50e  jal         func_1B5438
    ctx->pc = 0x1B54C8u;
    SET_GPR_U32(ctx, 31, 0x1B54D0u);
    ctx->pc = 0x1B54CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B54C8u;
    // 0x1b54cc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5438u, 0x1B54C8u, 0x1B54D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B54D0u;
label_1b54d0:
    // 0x1b54d0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B54D0u;
    {
        const bool branch_taken_0x1b54d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B54D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B54D0u;
        // 0x1b54d4: 0x36020020  ori         $v0, $s0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b54d0) {
            ctx->pc = 0x1B54F0u;
            goto label_1b54f0;
        }
    }
    ctx->pc = 0x1B54D8u;
    // 0x1b54d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b54d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b54dc: 0xc06d4d0  jal         func_1B5340
    ctx->pc = 0x1B54DCu;
    SET_GPR_U32(ctx, 31, 0x1B54E4u);
    ctx->pc = 0x1B54E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B54DCu;
    // 0x1b54e0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5340u, 0x1B54DCu, 0x1B54E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B54E4u;
label_1b54e4:
    // 0x1b54e4: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B54E4u;
    {
        const bool branch_taken_0x1b54e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B54E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B54E4u;
        // 0x1b54e8: 0x36020010  ori         $v0, $s0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b54e4) {
            ctx->pc = 0x1B54F0u;
            goto label_1b54f0;
        }
    }
    ctx->pc = 0x1B54ECu;
    // 0x1b54ec: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b54ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b54f0:
    // 0x1b54f0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1b54f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b54f4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1b54f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b54f8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x1b54f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b54fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b54fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b5500: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5500u;
        // 0x1b5504: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5508u;
}
