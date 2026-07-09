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

// Function: FUN_003bc630
// Address: 0x3bc630 - 0x3bc6a0
void FUN_003bc630_0x3bc630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bc630_0x3bc630");
#endif

    switch (ctx->pc) {
        case 0x3bc66cu: goto label_3bc66c;
        case 0x3bc678u: goto label_3bc678;
        case 0x3bc68cu: goto label_3bc68c;
        default: break;
    }

    ctx->pc = 0x3bc630u;

    // 0x3bc630: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bc630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3bc634: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3bc634u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3bc638: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bc638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3bc63c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3bc63cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3bc640: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bc640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3bc644: 0x24421d00  addiu       $v0, $v0, 0x1D00
    ctx->pc = 0x3bc644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7424));
    // 0x3bc648: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bc648u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bc64c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3bc64cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bc650: 0x24631d30  addiu       $v1, $v1, 0x1D30
    ctx->pc = 0x3bc650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7472));
    // 0x3bc654: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3bc654u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bc658: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3bc658u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x3bc65c: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3bc65cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x3bc660: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3bc660u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x3bc664: 0xc1197b6  jal         func_465ED8
    ctx->pc = 0x3BC664u;
    SET_GPR_U32(ctx, 31, 0x3BC66Cu);
    ctx->pc = 0x3BC668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC664u;
    // 0x3bc668: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x3BC664u, 0x3BC66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC66Cu;
label_3bc66c:
    // 0x3bc66c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3bc66cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bc670: 0xc115cda  jal         func_457368
    ctx->pc = 0x3BC670u;
    SET_GPR_U32(ctx, 31, 0x3BC678u);
    ctx->pc = 0x3BC674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC670u;
    // 0x3bc674: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3BC670u, 0x3BC678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC678u;
label_3bc678:
    // 0x3bc678: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3bc678u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3bc67c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3BC67Cu;
    {
        const bool branch_taken_0x3bc67c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BC680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC67Cu;
        // 0x3bc680: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bc67c) {
            ctx->pc = 0x3BC690u;
            goto label_3bc690;
        }
    }
    ctx->pc = 0x3BC684u;
    // 0x3bc684: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3BC684u;
    SET_GPR_U32(ctx, 31, 0x3BC68Cu);
    ctx->pc = 0x3BC688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC684u;
    // 0x3bc688: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3BC684u, 0x3BC68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC68Cu;
label_3bc68c:
    // 0x3bc68c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bc68cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bc690:
    // 0x3bc690: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bc690u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3bc694: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bc694u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bc698: 0x3e00008  jr          $ra
    ctx->pc = 0x3BC698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BC69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC698u;
        // 0x3bc69c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BC698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BC6A0u;
}
