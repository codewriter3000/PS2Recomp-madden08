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

// Function: sub_00339138
// Address: 0x339138 - 0x3391d8
void sub_00339138_0x339138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00339138_0x339138");
#endif

    switch (ctx->pc) {
        case 0x339198u: goto label_339198;
        default: break;
    }

    ctx->pc = 0x339138u;

    // 0x339138: 0x28a20004  slti        $v0, $a1, 0x4
    ctx->pc = 0x339138u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x33913c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x33913Cu;
    {
        const bool branch_taken_0x33913c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x339140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33913Cu;
        // 0x339140: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33913c) {
            ctx->pc = 0x33914Cu;
            goto label_33914c;
        }
    }
    ctx->pc = 0x339144u;
    // 0x339144: 0x3e00008  jr          $ra
    ctx->pc = 0x339144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x339148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339144u;
        // 0x339148: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x339144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33914Cu;
label_33914c:
    // 0x33914c: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x33914cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x339150: 0x24a5fffc  addiu       $a1, $a1, -0x4
    ctx->pc = 0x339150u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
    // 0x339154: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x339154u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x339158: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x339158u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x33915c: 0x32600  sll         $a0, $v1, 24
    ctx->pc = 0x33915cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x339160: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x339160u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x339164: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x339164u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x339168: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x339168u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x33916c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x33916cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x339170: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x339170u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x339174: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x339174u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x339178: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x339178u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x33917c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x33917cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x339180: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x339180u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x339184: 0x18a0000f  blez        $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x339184u;
    {
        const bool branch_taken_0x339184 = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x339188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339184u;
        // 0x339188: 0x442027  nor         $a0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ~(GPR_U64(ctx, 2) | GPR_U64(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x339184) {
            ctx->pc = 0x3391C4u;
            goto label_3391c4;
        }
    }
    ctx->pc = 0x33918Cu;
    // 0x33918c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x33918cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x339190: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x339190u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339194: 0x244830d0  addiu       $t0, $v0, 0x30D0
    ctx->pc = 0x339194u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 12496));
label_339198:
    // 0x339198: 0x41602  srl         $v0, $a0, 24
    ctx->pc = 0x339198u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 24));
    // 0x33919c: 0x41a00  sll         $v1, $a0, 8
    ctx->pc = 0x33919cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x3391a0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x3391a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x3391a4: 0x90c50000  lbu         $a1, 0x0($a2)
    ctx->pc = 0x3391a4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x3391a8: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x3391a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x3391ac: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x3391acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x3391b0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x3391b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3391b4: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x3391b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x3391b8: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x3391b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x3391bc: 0x14e0fff6  bnez        $a3, . + 4 + (-0xA << 2)
    ctx->pc = 0x3391BCu;
    {
        const bool branch_taken_0x3391bc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x3391C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3391BCu;
        // 0x3391c0: 0x642026  xor         $a0, $v1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3391bc) {
            ctx->pc = 0x339198u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_339198;
        }
    }
    ctx->pc = 0x3391C4u;
label_3391c4:
    // 0x3391c4: 0x3e00008  jr          $ra
    ctx->pc = 0x3391C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3391C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3391C4u;
        // 0x3391c8: 0x41027  nor         $v0, $zero, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3391C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3391CCu;
    // 0x3391cc: 0x0  nop
    ctx->pc = 0x3391ccu;
    // NOP
    // 0x3391d0: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x3391d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x3391d4: 0x0  nop
    ctx->pc = 0x3391d4u;
    // NOP
}
