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

// Function: FUN_00467408
// Address: 0x467408 - 0x467480
void FUN_00467408_0x467408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00467408_0x467408");
#endif

    switch (ctx->pc) {
        case 0x46743cu: goto label_46743c;
        case 0x467448u: goto label_467448;
        case 0x467454u: goto label_467454;
        case 0x467468u: goto label_467468;
        default: break;
    }

    ctx->pc = 0x467408u;

    // 0x467408: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x467408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x46740c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x46740cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x467410: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x467410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x467414: 0x24425a38  addiu       $v0, $v0, 0x5A38
    ctx->pc = 0x467414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23096));
    // 0x467418: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x467418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x46741c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x46741cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467420: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x467420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x467424: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x467424u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x467428: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x467428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46742c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x46742cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467430: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x467430u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x467434: 0xc116f46  jal         func_45BD18
    ctx->pc = 0x467434u;
    SET_GPR_U32(ctx, 31, 0x46743Cu);
    ctx->pc = 0x467438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467434u;
    // 0x467438: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x467434u, 0x46743Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46743Cu;
label_46743c:
    // 0x46743c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46743cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467440: 0xc116ee4  jal         func_45BB90
    ctx->pc = 0x467440u;
    SET_GPR_U32(ctx, 31, 0x467448u);
    ctx->pc = 0x467444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467440u;
    // 0x467444: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x467440u, 0x467448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467448u;
label_467448:
    // 0x467448: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x467448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46744c: 0xc115cda  jal         func_457368
    ctx->pc = 0x46744Cu;
    SET_GPR_U32(ctx, 31, 0x467454u);
    ctx->pc = 0x467450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46744Cu;
    // 0x467450: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x46744Cu, 0x467454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467454u;
label_467454:
    // 0x467454: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x467454u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x467458: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x467458u;
    {
        const bool branch_taken_0x467458 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x46745Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467458u;
        // 0x46745c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x467458) {
            ctx->pc = 0x46746Cu;
            goto label_46746c;
        }
    }
    ctx->pc = 0x467460u;
    // 0x467460: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x467460u;
    SET_GPR_U32(ctx, 31, 0x467468u);
    ctx->pc = 0x467464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467460u;
    // 0x467464: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x467460u, 0x467468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467468u;
label_467468:
    // 0x467468: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x467468u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_46746c:
    // 0x46746c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x46746cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x467470: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x467470u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x467474: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x467474u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x467478: 0x3e00008  jr          $ra
    ctx->pc = 0x467478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46747Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467478u;
        // 0x46747c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x467478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x467480u;
}
