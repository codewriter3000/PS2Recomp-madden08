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

// Function: FUN_003341b8
// Address: 0x3341b8 - 0x334228
void FUN_003341b8_0x3341b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003341b8_0x3341b8");
#endif

    switch (ctx->pc) {
        case 0x3341fcu: goto label_3341fc;
        case 0x334208u: goto label_334208;
        case 0x334210u: goto label_334210;
        default: break;
    }

    ctx->pc = 0x3341b8u;

    // 0x3341b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3341b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3341bc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3341bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3341c0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3341c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3341c4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3341c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3341c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3341c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3341cc: 0x26110144  addiu       $s1, $s0, 0x144
    ctx->pc = 0x3341ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 324));
    // 0x3341d0: 0xae000128  sw          $zero, 0x128($s0)
    ctx->pc = 0x3341d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 296), GPR_U32(ctx, 0));
    // 0x3341d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3341d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3341d8: 0xae00012c  sw          $zero, 0x12C($s0)
    ctx->pc = 0x3341d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 0));
    // 0x3341dc: 0xae000130  sw          $zero, 0x130($s0)
    ctx->pc = 0x3341dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 304), GPR_U32(ctx, 0));
    // 0x3341e0: 0xae000134  sw          $zero, 0x134($s0)
    ctx->pc = 0x3341e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 308), GPR_U32(ctx, 0));
    // 0x3341e4: 0xae000138  sw          $zero, 0x138($s0)
    ctx->pc = 0x3341e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 312), GPR_U32(ctx, 0));
    // 0x3341e8: 0xae00013c  sw          $zero, 0x13C($s0)
    ctx->pc = 0x3341e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 316), GPR_U32(ctx, 0));
    // 0x3341ec: 0xae000140  sw          $zero, 0x140($s0)
    ctx->pc = 0x3341ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 320), GPR_U32(ctx, 0));
    // 0x3341f0: 0xae050000  sw          $a1, 0x0($s0)
    ctx->pc = 0x3341f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 5));
    // 0x3341f4: 0xc0ccdc6  jal         func_333718
    ctx->pc = 0x3341F4u;
    SET_GPR_U32(ctx, 31, 0x3341FCu);
    ctx->pc = 0x3341F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3341F4u;
    // 0x3341f8: 0xae060004  sw          $a2, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333718u, 0x3341F4u, 0x3341FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3341FCu;
label_3341fc:
    // 0x3341fc: 0xae000160  sw          $zero, 0x160($s0)
    ctx->pc = 0x3341fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 352), GPR_U32(ctx, 0));
    // 0x334200: 0xc0ccdd0  jal         func_333740
    ctx->pc = 0x334200u;
    SET_GPR_U32(ctx, 31, 0x334208u);
    ctx->pc = 0x334204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334200u;
    // 0x334204: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333740u, 0x334200u, 0x334208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334208u;
label_334208:
    // 0x334208: 0xc0cd642  jal         func_335908
    ctx->pc = 0x334208u;
    SET_GPR_U32(ctx, 31, 0x334210u);
    ctx->pc = 0x33420Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334208u;
    // 0x33420c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x335908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x335908u, 0x334208u, 0x334210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334210u;
label_334210:
    // 0x334210: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x334210u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334214: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x334214u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x334218: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x334218u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x33421c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33421cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x334220: 0x3e00008  jr          $ra
    ctx->pc = 0x334220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x334224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334220u;
        // 0x334224: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x334220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x334228u;
}
