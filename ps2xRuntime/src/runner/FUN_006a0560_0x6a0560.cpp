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

// Function: FUN_006a0560
// Address: 0x6a0560 - 0x6a05ec
void FUN_006a0560_0x6a0560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a0560_0x6a0560");
#endif

    switch (ctx->pc) {
        case 0x6a05a4u: goto label_6a05a4;
        case 0x6a05b0u: goto label_6a05b0;
        case 0x6a05c0u: goto label_6a05c0;
        default: break;
    }

    ctx->pc = 0x6a0560u;

    // 0x6a0560: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6a0560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6a0564: 0x9382b387  lbu         $v0, -0x4C79($gp)
    ctx->pc = 0x6a0564u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294947719)));
    // 0x6a0568: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6a0568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6a056c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6a056cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6a0570: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x6a0570u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a0574: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6a0574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6a0578: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6a0578u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a057c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6a057cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6a0580: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6a0580u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a0584: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a0584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a0588: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6A0588u;
    {
        const bool branch_taken_0x6a0588 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A058Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0588u;
        // 0x6a058c: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0588) {
            ctx->pc = 0x6A0598u;
            goto label_6a0598;
        }
    }
    ctx->pc = 0x6A0590u;
    // 0x6a0590: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6A0590u;
    {
        const bool branch_taken_0x6a0590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0590u;
        // 0x6a0594: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0590) {
            ctx->pc = 0x6A05D0u;
            goto label_6a05d0;
        }
    }
    ctx->pc = 0x6A0598u;
label_6a0598:
    // 0x6a0598: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6a0598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a059c: 0xc1c24a6  jal         func_709298
    ctx->pc = 0x6A059Cu;
    SET_GPR_U32(ctx, 31, 0x6A05A4u);
    ctx->pc = 0x6A05A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A059Cu;
    // 0x6a05a0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709298u, 0x6A059Cu, 0x6A05A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A05A4u;
label_6a05a4:
    // 0x6a05a4: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x6a05a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6a05a8: 0xc1c2366  jal         func_708D98
    ctx->pc = 0x6A05A8u;
    SET_GPR_U32(ctx, 31, 0x6A05B0u);
    ctx->pc = 0x6A05ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A05A8u;
    // 0x6a05ac: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708D98u, 0x6A05A8u, 0x6A05B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A05B0u;
label_6a05b0:
    // 0x6a05b0: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x6a05b0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x6a05b4: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x6a05b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6a05b8: 0xc1c2372  jal         func_708DC8
    ctx->pc = 0x6A05B8u;
    SET_GPR_U32(ctx, 31, 0x6A05C0u);
    ctx->pc = 0x6A05BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A05B8u;
    // 0x6a05bc: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708DC8u, 0x6A05B8u, 0x6A05C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A05C0u;
label_6a05c0:
    // 0x6a05c0: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x6a05c0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x6a05c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a05c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a05c8: 0xa382b387  sb          $v0, -0x4C79($gp)
    ctx->pc = 0x6a05c8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294947719), (uint8_t)GPR_U32(ctx, 2));
    // 0x6a05cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a05ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6a05d0:
    // 0x6a05d0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6a05d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6a05d4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6a05d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6a05d8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6a05d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a05dc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6a05dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a05e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a05e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a05e4: 0x3e00008  jr          $ra
    ctx->pc = 0x6A05E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A05E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A05E4u;
        // 0x6a05e8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A05E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A05ECu;
}
