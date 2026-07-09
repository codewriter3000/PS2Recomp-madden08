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

// Function: sub_007FA8B8
// Address: 0x7fa8b8 - 0x7fa958
void sub_007FA8B8_0x7fa8b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007FA8B8_0x7fa8b8");
#endif

    switch (ctx->pc) {
        case 0x7fa900u: goto label_7fa900;
        case 0x7fa924u: goto label_7fa924;
        case 0x7fa930u: goto label_7fa930;
        default: break;
    }

    ctx->pc = 0x7fa8b8u;

    // 0x7fa8b8: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
    ctx->pc = 0x7fa8b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966864));
    // 0x7fa8bc: 0x7fb10190  sq          $s1, 0x190($sp)
    ctx->pc = 0x7fa8bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 17));
    // 0x7fa8c0: 0x7fb30170  sq          $s3, 0x170($sp)
    ctx->pc = 0x7fa8c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 19));
    // 0x7fa8c4: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x7fa8c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa8c8: 0x7fb40160  sq          $s4, 0x160($sp)
    ctx->pc = 0x7fa8c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 20));
    // 0x7fa8cc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7fa8ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa8d0: 0x7fb001a0  sq          $s0, 0x1A0($sp)
    ctx->pc = 0x7fa8d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 16));
    // 0x7fa8d4: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x7fa8d4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa8d8: 0x7fb20180  sq          $s2, 0x180($sp)
    ctx->pc = 0x7fa8d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 18));
    // 0x7fa8dc: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7FA8DCu;
    {
        const bool branch_taken_0x7fa8dc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FA8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA8DCu;
        // 0x7fa8e0: 0xffbf0150  sd          $ra, 0x150($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa8dc) {
            ctx->pc = 0x7FA8F0u;
            goto label_7fa8f0;
        }
    }
    ctx->pc = 0x7FA8E4u;
    // 0x7fa8e4: 0x15200013  bnez        $t1, . + 4 + (0x13 << 2)
    ctx->pc = 0x7FA8E4u;
    {
        const bool branch_taken_0x7fa8e4 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FA8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA8E4u;
        // 0x7fa8e8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa8e4) {
            ctx->pc = 0x7FA934u;
            goto label_7fa934;
        }
    }
    ctx->pc = 0x7FA8ECu;
    // 0x7fa8ec: 0x3a0882d  daddu       $s1, $sp, $zero
    ctx->pc = 0x7fa8ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7fa8f0:
    // 0x7fa8f0: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x7fa8f0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7fa8f4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7fa8f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa8f8: 0xc202414  jal         func_809050
    ctx->pc = 0x7FA8F8u;
    SET_GPR_U32(ctx, 31, 0x7FA900u);
    ctx->pc = 0x7FA8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FA8F8u;
    // 0x7fa8fc: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x809050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x809050u, 0x7FA8F8u, 0x7FA900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FA900u;
label_7fa900:
    // 0x7fa900: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7fa900u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa904: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x7FA904u;
    {
        const bool branch_taken_0x7fa904 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FA908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA904u;
        // 0x7fa908: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa904) {
            ctx->pc = 0x7FA934u;
            goto label_7fa934;
        }
    }
    ctx->pc = 0x7FA90Cu;
    // 0x7fa90c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7fa90cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa910: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x7fa910u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa914: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x7fa914u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa918: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7fa918u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa91c: 0xc2031b0  jal         func_80C6C0
    ctx->pc = 0x7FA91Cu;
    SET_GPR_U32(ctx, 31, 0x7FA924u);
    ctx->pc = 0x7FA920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FA91Cu;
    // 0x7fa920: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80C6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80C6C0u, 0x7FA91Cu, 0x7FA924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FA924u;
label_7fa924:
    // 0x7fa924: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7fa924u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa928: 0xc2024d2  jal         func_809348
    ctx->pc = 0x7FA928u;
    SET_GPR_U32(ctx, 31, 0x7FA930u);
    ctx->pc = 0x7FA92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FA928u;
    // 0x7fa92c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x809348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x809348u, 0x7FA928u, 0x7FA930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FA930u;
label_7fa930:
    // 0x7fa930: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7fa930u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7fa934:
    // 0x7fa934: 0x7bb001a0  lq          $s0, 0x1A0($sp)
    ctx->pc = 0x7fa934u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x7fa938: 0x7bb10190  lq          $s1, 0x190($sp)
    ctx->pc = 0x7fa938u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x7fa93c: 0x7bb20180  lq          $s2, 0x180($sp)
    ctx->pc = 0x7fa93cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x7fa940: 0x7bb30170  lq          $s3, 0x170($sp)
    ctx->pc = 0x7fa940u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x7fa944: 0x7bb40160  lq          $s4, 0x160($sp)
    ctx->pc = 0x7fa944u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x7fa948: 0xdfbf0150  ld          $ra, 0x150($sp)
    ctx->pc = 0x7fa948u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x7fa94c: 0x3e00008  jr          $ra
    ctx->pc = 0x7FA94Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FA950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA94Cu;
        // 0x7fa950: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FA94Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FA954u;
    // 0x7fa954: 0x0  nop
    ctx->pc = 0x7fa954u;
    // NOP
}
