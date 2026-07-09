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

// Function: FUN_003be400
// Address: 0x3be400 - 0x3be470
void FUN_003be400_0x3be400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003be400_0x3be400");
#endif

    switch (ctx->pc) {
        case 0x3be430u: goto label_3be430;
        case 0x3be448u: goto label_3be448;
        case 0x3be45cu: goto label_3be45c;
        default: break;
    }

    ctx->pc = 0x3be400u;

    // 0x3be400: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3be400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3be404: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3be404u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3be408: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3be408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3be40c: 0x24422a28  addiu       $v0, $v0, 0x2A28
    ctx->pc = 0x3be40cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10792));
    // 0x3be410: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3be410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3be414: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3be414u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3be418: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3be418u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3be41c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3be41cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3be420: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3be420u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3be424: 0x2624019c  addiu       $a0, $s1, 0x19C
    ctx->pc = 0x3be424u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 412));
    // 0x3be428: 0xc0dd948  jal         func_376520
    ctx->pc = 0x3BE428u;
    SET_GPR_U32(ctx, 31, 0x3BE430u);
    ctx->pc = 0x3BE42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE428u;
    // 0x3be42c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376520u, 0x3BE428u, 0x3BE430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE430u;
label_3be430:
    // 0x3be430: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3be430u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3be434: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3be434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3be438: 0x24422ab8  addiu       $v0, $v0, 0x2AB8
    ctx->pc = 0x3be438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10936));
    // 0x3be43c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3be43cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3be440: 0xc115cda  jal         func_457368
    ctx->pc = 0x3BE440u;
    SET_GPR_U32(ctx, 31, 0x3BE448u);
    ctx->pc = 0x3BE444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE440u;
    // 0x3be444: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3BE440u, 0x3BE448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE448u;
label_3be448:
    // 0x3be448: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3be448u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3be44c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3BE44Cu;
    {
        const bool branch_taken_0x3be44c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BE450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE44Cu;
        // 0x3be450: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3be44c) {
            ctx->pc = 0x3BE460u;
            goto label_3be460;
        }
    }
    ctx->pc = 0x3BE454u;
    // 0x3be454: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3BE454u;
    SET_GPR_U32(ctx, 31, 0x3BE45Cu);
    ctx->pc = 0x3BE458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE454u;
    // 0x3be458: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3BE454u, 0x3BE45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE45Cu;
label_3be45c:
    // 0x3be45c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3be45cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3be460:
    // 0x3be460: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3be460u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3be464: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3be464u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3be468: 0x3e00008  jr          $ra
    ctx->pc = 0x3BE468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BE46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE468u;
        // 0x3be46c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BE470u;
}
