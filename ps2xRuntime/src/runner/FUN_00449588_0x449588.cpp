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

// Function: FUN_00449588
// Address: 0x449588 - 0x449628
void FUN_00449588_0x449588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00449588_0x449588");
#endif

    switch (ctx->pc) {
        case 0x4495bcu: goto label_4495bc;
        case 0x4495f0u: goto label_4495f0;
        default: break;
    }

    ctx->pc = 0x449588u;

    // 0x449588: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x449588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x44958c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x44958cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x449590: 0x8c8409f8  lw          $a0, 0x9F8($a0)
    ctx->pc = 0x449590u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9109F8u));
    // 0x449594: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x449594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x449598: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x449598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x44959c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x44959cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4495a0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4495a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4495a4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x4495a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4495a8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4495a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x4495ac: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x4495acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4495b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4495b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4495b4: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x4495B4u;
    SET_GPR_U32(ctx, 31, 0x4495BCu);
    ctx->pc = 0x4495B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4495B4u;
    // 0x4495b8: 0x100982d  daddu       $s3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x4495B4u, 0x4495BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4495BCu;
label_4495bc:
    // 0x4495bc: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4495BCu;
    {
        const bool branch_taken_0x4495bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4495C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4495BCu;
        // 0x4495c0: 0x8f84471c  lw          $a0, 0x471C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18204)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4495bc) {
            ctx->pc = 0x4495E8u;
            goto label_4495e8;
        }
    }
    ctx->pc = 0x4495C4u;
    // 0x4495c4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4495c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4495c8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4495c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4495cc: 0x2484eb80  addiu       $a0, $a0, -0x1480
    ctx->pc = 0x4495ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962048));
    // 0x4495d0: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x4495d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x4495d4: 0x27831308  addiu       $v1, $gp, 0x1308
    ctx->pc = 0x4495d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4872));
    // 0x4495d8: 0xae440000  sw          $a0, 0x0($s2)
    ctx->pc = 0x4495d8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 4));
    // 0x4495dc: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x4495dcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
    // 0x4495e0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4495e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4495e4: 0x8c841e8c  lw          $a0, 0x1E8C($a0)
    ctx->pc = 0x4495e4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x911E8Cu));
label_4495e8:
    // 0x4495e8: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x4495E8u;
    SET_GPR_U32(ctx, 31, 0x4495F0u);
    ctx->pc = 0x4495ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4495E8u;
    // 0x4495ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x4495E8u, 0x4495F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4495F0u;
label_4495f0:
    // 0x4495f0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4495F0u;
    {
        const bool branch_taken_0x4495f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4495F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4495F0u;
        // 0x4495f4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4495f0) {
            ctx->pc = 0x449610u;
            goto label_449610;
        }
    }
    ctx->pc = 0x4495F8u;
    // 0x4495f8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4495f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4495fc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x4495fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x449600: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x449600u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x449604: 0x2442a2a8  addiu       $v0, $v0, -0x5D58
    ctx->pc = 0x449604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943400));
    // 0x449608: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x449608u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x44960c: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x44960cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_449610:
    // 0x449610: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x449610u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x449614: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x449614u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x449618: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x449618u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x44961c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44961cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x449620: 0x3e00008  jr          $ra
    ctx->pc = 0x449620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x449624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449620u;
        // 0x449624: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449620u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x449628u;
}
