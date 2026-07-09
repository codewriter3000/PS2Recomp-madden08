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

// Function: FUN_003bc428
// Address: 0x3bc428 - 0x3bc498
void FUN_003bc428_0x3bc428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bc428_0x3bc428");
#endif

    switch (ctx->pc) {
        case 0x3bc464u: goto label_3bc464;
        case 0x3bc470u: goto label_3bc470;
        case 0x3bc484u: goto label_3bc484;
        default: break;
    }

    ctx->pc = 0x3bc428u;

    // 0x3bc428: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bc428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3bc42c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3bc42cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3bc430: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bc430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3bc434: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3bc434u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3bc438: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bc438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3bc43c: 0x24421e48  addiu       $v0, $v0, 0x1E48
    ctx->pc = 0x3bc43cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7752));
    // 0x3bc440: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bc440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bc444: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3bc444u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bc448: 0x24631e78  addiu       $v1, $v1, 0x1E78
    ctx->pc = 0x3bc448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7800));
    // 0x3bc44c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3bc44cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bc450: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3bc450u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x3bc454: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3bc454u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x3bc458: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3bc458u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x3bc45c: 0xc1197b6  jal         func_465ED8
    ctx->pc = 0x3BC45Cu;
    SET_GPR_U32(ctx, 31, 0x3BC464u);
    ctx->pc = 0x3BC460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC45Cu;
    // 0x3bc460: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x3BC45Cu, 0x3BC464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC464u;
label_3bc464:
    // 0x3bc464: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3bc464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bc468: 0xc115cda  jal         func_457368
    ctx->pc = 0x3BC468u;
    SET_GPR_U32(ctx, 31, 0x3BC470u);
    ctx->pc = 0x3BC46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC468u;
    // 0x3bc46c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3BC468u, 0x3BC470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC470u;
label_3bc470:
    // 0x3bc470: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3bc470u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3bc474: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3BC474u;
    {
        const bool branch_taken_0x3bc474 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BC478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC474u;
        // 0x3bc478: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bc474) {
            ctx->pc = 0x3BC488u;
            goto label_3bc488;
        }
    }
    ctx->pc = 0x3BC47Cu;
    // 0x3bc47c: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3BC47Cu;
    SET_GPR_U32(ctx, 31, 0x3BC484u);
    ctx->pc = 0x3BC480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC47Cu;
    // 0x3bc480: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3BC47Cu, 0x3BC484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC484u;
label_3bc484:
    // 0x3bc484: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bc484u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bc488:
    // 0x3bc488: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bc488u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3bc48c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bc48cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bc490: 0x3e00008  jr          $ra
    ctx->pc = 0x3BC490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BC494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC490u;
        // 0x3bc494: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BC490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BC498u;
}
