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

// Function: sub_00306328
// Address: 0x306328 - 0x306388
void sub_00306328_0x306328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00306328_0x306328");
#endif

    ctx->pc = 0x306328u;

    // 0x306328: 0x41200  sll         $v0, $a0, 8
    ctx->pc = 0x306328u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x30632c: 0x30830004  andi        $v1, $a0, 0x4
    ctx->pc = 0x30632cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x306330: 0x30490800  andi        $t1, $v0, 0x800
    ctx->pc = 0x306330u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x306334: 0x30850040  andi        $a1, $a0, 0x40
    ctx->pc = 0x306334u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)64);
    // 0x306338: 0x35220400  ori         $v0, $t1, 0x400
    ctx->pc = 0x306338u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)1024);
    // 0x30633c: 0x30860001  andi        $a2, $a0, 0x1
    ctx->pc = 0x30633cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x306340: 0x43480b  movn        $t1, $v0, $v1
    ctx->pc = 0x306340u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 2));
    // 0x306344: 0x30870002  andi        $a3, $a0, 0x2
    ctx->pc = 0x306344u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
    // 0x306348: 0x35221000  ori         $v0, $t1, 0x1000
    ctx->pc = 0x306348u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)4096);
    // 0x30634c: 0x30880020  andi        $t0, $a0, 0x20
    ctx->pc = 0x30634cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32);
    // 0x306350: 0x45480b  movn        $t1, $v0, $a1
    ctx->pc = 0x306350u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 2));
    // 0x306354: 0x30840010  andi        $a0, $a0, 0x10
    ctx->pc = 0x306354u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16);
    // 0x306358: 0x35222000  ori         $v0, $t1, 0x2000
    ctx->pc = 0x306358u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)8192);
    // 0x30635c: 0x46480b  movn        $t1, $v0, $a2
    ctx->pc = 0x30635cu;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 2));
    // 0x306360: 0x35234000  ori         $v1, $t1, 0x4000
    ctx->pc = 0x306360u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)16384);
    // 0x306364: 0x67480b  movn        $t1, $v1, $a3
    ctx->pc = 0x306364u;
    if (GPR_U64(ctx, 7) != 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 3));
    // 0x306368: 0x35228000  ori         $v0, $t1, 0x8000
    ctx->pc = 0x306368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)32768);
    // 0x30636c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x30636Cu;
    {
        const bool branch_taken_0x30636c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x306370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30636Cu;
        // 0x306370: 0x48480b  movn        $t1, $v0, $t0 (Delay Slot)
        if (GPR_U64(ctx, 8) != 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30636c) {
            ctx->pc = 0x30637Cu;
            goto label_30637c;
        }
    }
    ctx->pc = 0x306374u;
    // 0x306374: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x306374u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x306378: 0x1224825  or          $t1, $t1, $v0
    ctx->pc = 0x306378u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | GPR_U64(ctx, 2));
label_30637c:
    // 0x30637c: 0x3e00008  jr          $ra
    ctx->pc = 0x30637Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x306380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30637Cu;
        // 0x306380: 0x120102d  daddu       $v0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30637Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x306384u;
    // 0x306384: 0x0  nop
    ctx->pc = 0x306384u;
    // NOP
}
