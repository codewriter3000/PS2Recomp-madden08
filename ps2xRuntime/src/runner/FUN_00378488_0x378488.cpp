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

// Function: FUN_00378488
// Address: 0x378488 - 0x3784e8
void FUN_00378488_0x378488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00378488_0x378488");
#endif

    switch (ctx->pc) {
        case 0x378488u: goto label_378488;
        case 0x37848cu: goto label_37848c;
        case 0x378490u: goto label_378490;
        case 0x378494u: goto label_378494;
        case 0x378498u: goto label_378498;
        case 0x37849cu: goto label_37849c;
        case 0x3784a0u: goto label_3784a0;
        case 0x3784a4u: goto label_3784a4;
        case 0x3784a8u: goto label_3784a8;
        case 0x3784acu: goto label_3784ac;
        case 0x3784b0u: goto label_3784b0;
        case 0x3784b4u: goto label_3784b4;
        case 0x3784b8u: goto label_3784b8;
        case 0x3784bcu: goto label_3784bc;
        case 0x3784c0u: goto label_3784c0;
        case 0x3784c4u: goto label_3784c4;
        case 0x3784c8u: goto label_3784c8;
        case 0x3784ccu: goto label_3784cc;
        case 0x3784d0u: goto label_3784d0;
        case 0x3784d4u: goto label_3784d4;
        case 0x3784d8u: goto label_3784d8;
        case 0x3784dcu: goto label_3784dc;
        case 0x3784e0u: goto label_3784e0;
        case 0x3784e4u: goto label_3784e4;
        default: break;
    }

    ctx->pc = 0x378488u;

label_378488:
    // 0x378488: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x378488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_37848c:
    // 0x37848c: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x37848cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_378490:
    // 0x378490: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x378490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_378494:
    // 0x378494: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x378494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_378498:
    // 0x378498: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x378498u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_37849c:
    // 0x37849c: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x37849cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_3784a0:
    // 0x3784a0: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3784a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3784a4:
    // 0x3784a4: 0x8c66001c  lw          $a2, 0x1C($v1)
    ctx->pc = 0x3784a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3784a8:
    // 0x3784a8: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x3784a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3784ac:
    // 0x3784ac: 0x84a40080  lh          $a0, 0x80($a1)
    ctx->pc = 0x3784acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 128)));
label_3784b0:
    // 0x3784b0: 0x8ca20084  lw          $v0, 0x84($a1)
    ctx->pc = 0x3784b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 132)));
label_3784b4:
    // 0x3784b4: 0x40f809  jalr        $v0
label_3784b8:
    if (ctx->pc == 0x3784B8u) {
        ctx->pc = 0x3784B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3784B4u;
        // 0x3784b8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3784BCu;
        goto label_3784bc;
    }
    ctx->pc = 0x3784B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3784BCu);
        ctx->pc = 0x3784B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3784B4u;
        // 0x3784b8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3784B4u, 0x3784BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3784BCu;
label_3784bc:
    // 0x3784bc: 0x8e070014  lw          $a3, 0x14($s0)
    ctx->pc = 0x3784bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_3784c0:
    // 0x3784c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3784c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3784c4:
    // 0x3784c4: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x3784c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3784c8:
    // 0x3784c8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3784c8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3784cc:
    // 0x3784cc: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3784ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3784d0:
    // 0x3784d0: 0xc0fbe24  jal         func_3EF890
label_3784d4:
    if (ctx->pc == 0x3784D4u) {
        ctx->pc = 0x3784D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3784D0u;
        // 0x3784d4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3784D8u;
        goto label_3784d8;
    }
    ctx->pc = 0x3784D0u;
    SET_GPR_U32(ctx, 31, 0x3784D8u);
    ctx->pc = 0x3784D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3784D0u;
    // 0x3784d4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EF890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EF890u, 0x3784D0u, 0x3784D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3784D8u;
label_3784d8:
    // 0x3784d8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3784d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3784dc:
    // 0x3784dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3784dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3784e0:
    // 0x3784e0: 0x3e00008  jr          $ra
label_3784e4:
    if (ctx->pc == 0x3784E4u) {
        ctx->pc = 0x3784E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3784E0u;
        // 0x3784e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3784E8u;
        goto label_fallthrough_0x3784e0;
    }
    ctx->pc = 0x3784E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3784E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3784E0u;
        // 0x3784e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3784E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3784e0:
    ctx->pc = 0x3784E8u;
}
