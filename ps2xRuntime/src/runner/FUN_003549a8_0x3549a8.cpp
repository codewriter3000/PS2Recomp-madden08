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

// Function: FUN_003549a8
// Address: 0x3549a8 - 0x354a00
void FUN_003549a8_0x3549a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003549a8_0x3549a8");
#endif

    switch (ctx->pc) {
        case 0x3549a8u: goto label_3549a8;
        case 0x3549acu: goto label_3549ac;
        case 0x3549b0u: goto label_3549b0;
        case 0x3549b4u: goto label_3549b4;
        case 0x3549b8u: goto label_3549b8;
        case 0x3549bcu: goto label_3549bc;
        case 0x3549c0u: goto label_3549c0;
        case 0x3549c4u: goto label_3549c4;
        case 0x3549c8u: goto label_3549c8;
        case 0x3549ccu: goto label_3549cc;
        case 0x3549d0u: goto label_3549d0;
        case 0x3549d4u: goto label_3549d4;
        case 0x3549d8u: goto label_3549d8;
        case 0x3549dcu: goto label_3549dc;
        case 0x3549e0u: goto label_3549e0;
        case 0x3549e4u: goto label_3549e4;
        case 0x3549e8u: goto label_3549e8;
        case 0x3549ecu: goto label_3549ec;
        case 0x3549f0u: goto label_3549f0;
        case 0x3549f4u: goto label_3549f4;
        case 0x3549f8u: goto label_3549f8;
        case 0x3549fcu: goto label_3549fc;
        default: break;
    }

    ctx->pc = 0x3549a8u;

label_3549a8:
    // 0x3549a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3549a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3549ac:
    // 0x3549ac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3549acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3549b0:
    // 0x3549b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3549b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3549b4:
    // 0x3549b4: 0xc115ad6  jal         func_456B58
label_3549b8:
    if (ctx->pc == 0x3549B8u) {
        ctx->pc = 0x3549B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3549B4u;
        // 0x3549b8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3549BCu;
        goto label_3549bc;
    }
    ctx->pc = 0x3549B4u;
    SET_GPR_U32(ctx, 31, 0x3549BCu);
    ctx->pc = 0x3549B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3549B4u;
    // 0x3549b8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3549B4u, 0x3549BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3549BCu;
label_3549bc:
    // 0x3549bc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3549bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3549c0:
    // 0x3549c0: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3549c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3549c4:
    // 0x3549c4: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x3549c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3549c8:
    // 0x3549c8: 0xa0f809  jalr        $a1
label_3549cc:
    if (ctx->pc == 0x3549CCu) {
        ctx->pc = 0x3549CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3549C8u;
        // 0x3549cc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3549D0u;
        goto label_3549d0;
    }
    ctx->pc = 0x3549C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3549D0u);
        ctx->pc = 0x3549CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3549C8u;
        // 0x3549cc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3549C8u, 0x3549D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3549D0u;
label_3549d0:
    // 0x3549d0: 0x8e070018  lw          $a3, 0x18($s0)
    ctx->pc = 0x3549d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3549d4:
    // 0x3549d4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3549d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3549d8:
    // 0x3549d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3549d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3549dc:
    // 0x3549dc: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3549dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3549e0:
    // 0x3549e0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3549e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3549e4:
    // 0x3549e4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3549e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3549e8:
    // 0x3549e8: 0x60f809  jalr        $v1
label_3549ec:
    if (ctx->pc == 0x3549ECu) {
        ctx->pc = 0x3549ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3549E8u;
        // 0x3549ec: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3549F0u;
        goto label_3549f0;
    }
    ctx->pc = 0x3549E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3549F0u);
        ctx->pc = 0x3549ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3549E8u;
        // 0x3549ec: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3549E8u, 0x3549F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3549F0u;
label_3549f0:
    // 0x3549f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3549f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3549f4:
    // 0x3549f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3549f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3549f8:
    // 0x3549f8: 0x3e00008  jr          $ra
label_3549fc:
    if (ctx->pc == 0x3549FCu) {
        ctx->pc = 0x3549FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3549F8u;
        // 0x3549fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354A00u;
        goto label_fallthrough_0x3549f8;
    }
    ctx->pc = 0x3549F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3549FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3549F8u;
        // 0x3549fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3549F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3549f8:
    ctx->pc = 0x354A00u;
}
