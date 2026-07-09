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

// Function: FUN_0031f428
// Address: 0x31f428 - 0x31f490
void FUN_0031f428_0x31f428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0031f428_0x31f428");
#endif

    switch (ctx->pc) {
        case 0x31f464u: goto label_31f464;
        default: break;
    }

    ctx->pc = 0x31f428u;

    // 0x31f428: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x31f428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x31f42c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x31f42cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x31f430: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31f430u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x31f434: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x31f434u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f438: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x31f438u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x31f43c: 0x94620002  lhu         $v0, 0x2($v1)
    ctx->pc = 0x31f43cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x31f440: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x31f440u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x31f444: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x31F444u;
    {
        const bool branch_taken_0x31f444 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31F448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F444u;
        // 0x31f448: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f444) {
            ctx->pc = 0x31F470u;
            goto label_31f470;
        }
    }
    ctx->pc = 0x31F44Cu;
    // 0x31f44c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x31f44cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f450: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x31f450u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x31f454: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x31f454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x31f458: 0xc2200b  movn        $a0, $a2, $v0
    ctx->pc = 0x31f458u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 6));
    // 0x31f45c: 0xc1eb982  jal         func_7AE608
    ctx->pc = 0x31F45Cu;
    SET_GPR_U32(ctx, 31, 0x31F464u);
    ctx->pc = 0x31F460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F45Cu;
    // 0x31f460: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE608u, 0x31F45Cu, 0x31F464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F464u;
label_31f464:
    // 0x31f464: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x31f464u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f468: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x31F468u;
    {
        const bool branch_taken_0x31f468 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x31f468) {
            ctx->pc = 0x31F46Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31F468u;
            // 0x31f46c: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31F478u;
            goto label_31f478;
        }
    }
    ctx->pc = 0x31F470u;
label_31f470:
    // 0x31f470: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x31F470u;
    {
        const bool branch_taken_0x31f470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31F474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F470u;
        // 0x31f474: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f470) {
            ctx->pc = 0x31F480u;
            goto label_31f480;
        }
    }
    ctx->pc = 0x31F478u;
label_31f478:
    // 0x31f478: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x31f478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x31f47c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x31f47cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_31f480:
    // 0x31f480: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x31f480u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31f484: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31f484u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31f488: 0x3e00008  jr          $ra
    ctx->pc = 0x31F488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31F48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F488u;
        // 0x31f48c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31F488u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31F490u;
}
