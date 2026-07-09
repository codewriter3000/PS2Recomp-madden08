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

// Function: FUN_002a8630
// Address: 0x2a8630 - 0x2a8698
void FUN_002a8630_0x2a8630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a8630_0x2a8630");
#endif

    switch (ctx->pc) {
        case 0x2a866cu: goto label_2a866c;
        case 0x2a8684u: goto label_2a8684;
        default: break;
    }

    ctx->pc = 0x2a8630u;

    // 0x2a8630: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2a8630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2a8634: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2a8634u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2a8638: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2a8638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2a863c: 0x244260a0  addiu       $v0, $v0, 0x60A0
    ctx->pc = 0x2a863cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24736));
    // 0x2a8640: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2a8640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2a8644: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2a8644u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8648: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2a8648u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2a864c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2a864cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8650: 0xa4440004  sh          $a0, 0x4($v0)
    ctx->pc = 0x2a8650u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x8860A4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8860A4u, _value); } while (0);
    // 0x2a8654: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a8654u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a8658: 0x24a5ecc0  addiu       $a1, $a1, -0x1340
    ctx->pc = 0x2a8658u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962368));
    // 0x2a865c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2a865cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8660: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a8660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8664: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A8664u;
    SET_GPR_U32(ctx, 31, 0x2A866Cu);
    ctx->pc = 0x2A8668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8664u;
    // 0x2a8668: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A8664u, 0x2A866Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A866Cu;
label_2a866c:
    // 0x2a866c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A866Cu;
    {
        const bool branch_taken_0x2a866c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a866c) {
            ctx->pc = 0x2A8670u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A866Cu;
            // 0x2a8670: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A8688u;
            goto label_2a8688;
        }
    }
    ctx->pc = 0x2A8674u;
    // 0x2a8674: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a8674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8678: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2a8678u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a867c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A867Cu;
    SET_GPR_U32(ctx, 31, 0x2A8684u);
    ctx->pc = 0x2A8680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A867Cu;
    // 0x2a8680: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A867Cu, 0x2A8684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8684u;
label_2a8684:
    // 0x2a8684: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2a8684u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2a8688:
    // 0x2a8688: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2a8688u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a868c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2a868cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a8690: 0x3e00008  jr          $ra
    ctx->pc = 0x2A8690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A8694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8690u;
        // 0x2a8694: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A8690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A8698u;
}
