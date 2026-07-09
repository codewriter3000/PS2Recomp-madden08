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

// Function: FUN_00362678
// Address: 0x362678 - 0x3626dc
void FUN_00362678_0x362678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00362678_0x362678");
#endif

    switch (ctx->pc) {
        case 0x362698u: goto label_362698;
        case 0x3626b0u: goto label_3626b0;
        case 0x3626c4u: goto label_3626c4;
        default: break;
    }

    ctx->pc = 0x362678u;

    // 0x362678: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x362678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x36267c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x36267cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x362680: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x362680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x362684: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x362684u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x362688: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x362688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x36268c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36268cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x362690: 0xc0d8848  jal         func_362120
    ctx->pc = 0x362690u;
    SET_GPR_U32(ctx, 31, 0x362698u);
    ctx->pc = 0x362694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362690u;
    // 0x362694: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x362120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x362120u, 0x362690u, 0x362698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362698u;
label_362698:
    // 0x362698: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x362698u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36269c: 0x5200000a  beql        $s0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x36269Cu;
    {
        const bool branch_taken_0x36269c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x36269c) {
            ctx->pc = 0x3626A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36269Cu;
            // 0x3626a0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3626C8u;
            goto label_3626c8;
        }
    }
    ctx->pc = 0x3626A4u;
    // 0x3626a4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3626a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3626a8: 0xc0dd490  jal         func_375240
    ctx->pc = 0x3626A8u;
    SET_GPR_U32(ctx, 31, 0x3626B0u);
    ctx->pc = 0x3626ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3626A8u;
    // 0x3626ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x375240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x375240u, 0x3626A8u, 0x3626B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3626B0u;
label_3626b0:
    // 0x3626b0: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x3626B0u;
    {
        const bool branch_taken_0x3626b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3626b0) {
            ctx->pc = 0x3626B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3626B0u;
            // 0x3626b4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3626C8u;
            goto label_3626c8;
        }
    }
    ctx->pc = 0x3626B8u;
    // 0x3626b8: 0x26440020  addiu       $a0, $s2, 0x20
    ctx->pc = 0x3626b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
    // 0x3626bc: 0xc116fac  jal         func_45BEB0
    ctx->pc = 0x3626BCu;
    SET_GPR_U32(ctx, 31, 0x3626C4u);
    ctx->pc = 0x3626C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3626BCu;
    // 0x3626c0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BEB0u, 0x3626BCu, 0x3626C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3626C4u;
label_3626c4:
    // 0x3626c4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3626c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3626c8:
    // 0x3626c8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3626c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3626cc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3626ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3626d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3626d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3626d4: 0x3e00008  jr          $ra
    ctx->pc = 0x3626D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3626D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3626D4u;
        // 0x3626d8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3626D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3626DCu;
}
