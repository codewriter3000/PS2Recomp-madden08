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

// Function: FUN_00439550
// Address: 0x439550 - 0x4395c0
void FUN_00439550_0x439550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00439550_0x439550");
#endif

    switch (ctx->pc) {
        case 0x43957cu: goto label_43957c;
        case 0x439594u: goto label_439594;
        default: break;
    }

    ctx->pc = 0x439550u;

    // 0x439550: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x439550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x439554: 0x3c054e49  lui         $a1, 0x4E49
    ctx->pc = 0x439554u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20041 << 16));
    // 0x439558: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x439558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x43955c: 0x34a54354  ori         $a1, $a1, 0x4354
    ctx->pc = 0x43955cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17236);
    // 0x439560: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x439560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x439564: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x439564u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439568: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x439568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x43956c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x43956cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439570: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x439570u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x439574: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x439574u;
    SET_GPR_U32(ctx, 31, 0x43957Cu);
    ctx->pc = 0x439578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x439574u;
    // 0x439578: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x439574u, 0x43957Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43957Cu;
label_43957c:
    // 0x43957c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x43957Cu;
    {
        const bool branch_taken_0x43957c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x439580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43957Cu;
        // 0x439580: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43957c) {
            ctx->pc = 0x439598u;
            goto label_439598;
        }
    }
    ctx->pc = 0x439584u;
    // 0x439584: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x439584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439588: 0x24a5bb08  addiu       $a1, $a1, -0x44F8
    ctx->pc = 0x439588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949640));
    // 0x43958c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x43958Cu;
    SET_GPR_U32(ctx, 31, 0x439594u);
    ctx->pc = 0x439590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43958Cu;
    // 0x439590: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x43958Cu, 0x439594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439594u;
label_439594:
    // 0x439594: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x439594u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_439598:
    // 0x439598: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x439598u;
    {
        const bool branch_taken_0x439598 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x439598) {
            ctx->pc = 0x43959Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x439598u;
            // 0x43959c: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4395A8u;
            goto label_4395a8;
        }
    }
    ctx->pc = 0x4395A0u;
    // 0x4395a0: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x4395a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4395a4: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x4395a4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
label_4395a8:
    // 0x4395a8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4395a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4395ac: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4395acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4395b0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4395b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4395b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4395b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4395b8: 0x3e00008  jr          $ra
    ctx->pc = 0x4395B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4395BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4395B8u;
        // 0x4395bc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4395B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4395C0u;
}
