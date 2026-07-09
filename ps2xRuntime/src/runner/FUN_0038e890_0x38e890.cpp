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

// Function: FUN_0038e890
// Address: 0x38e890 - 0x38e8f0
void FUN_0038e890_0x38e890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038e890_0x38e890");
#endif

    switch (ctx->pc) {
        case 0x38e890u: goto label_38e890;
        case 0x38e894u: goto label_38e894;
        case 0x38e898u: goto label_38e898;
        case 0x38e89cu: goto label_38e89c;
        case 0x38e8a0u: goto label_38e8a0;
        case 0x38e8a4u: goto label_38e8a4;
        case 0x38e8a8u: goto label_38e8a8;
        case 0x38e8acu: goto label_38e8ac;
        case 0x38e8b0u: goto label_38e8b0;
        case 0x38e8b4u: goto label_38e8b4;
        case 0x38e8b8u: goto label_38e8b8;
        case 0x38e8bcu: goto label_38e8bc;
        case 0x38e8c0u: goto label_38e8c0;
        case 0x38e8c4u: goto label_38e8c4;
        case 0x38e8c8u: goto label_38e8c8;
        case 0x38e8ccu: goto label_38e8cc;
        case 0x38e8d0u: goto label_38e8d0;
        case 0x38e8d4u: goto label_38e8d4;
        case 0x38e8d8u: goto label_38e8d8;
        case 0x38e8dcu: goto label_38e8dc;
        case 0x38e8e0u: goto label_38e8e0;
        case 0x38e8e4u: goto label_38e8e4;
        case 0x38e8e8u: goto label_38e8e8;
        case 0x38e8ecu: goto label_38e8ec;
        default: break;
    }

    ctx->pc = 0x38e890u;

label_38e890:
    // 0x38e890: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x38e890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38e894:
    // 0x38e894: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38e894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_38e898:
    // 0x38e898: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x38e898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38e89c:
    // 0x38e89c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x38e89cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_38e8a0:
    // 0x38e8a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38e8a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38e8a4:
    // 0x38e8a4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x38e8a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_38e8a8:
    // 0x38e8a8: 0x8c870034  lw          $a3, 0x34($a0)
    ctx->pc = 0x38e8a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
label_38e8ac:
    // 0x38e8ac: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x38e8acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_38e8b0:
    // 0x38e8b0: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x38e8b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_38e8b4:
    // 0x38e8b4: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x38e8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_38e8b8:
    // 0x38e8b8: 0x40f809  jalr        $v0
label_38e8bc:
    if (ctx->pc == 0x38E8BCu) {
        ctx->pc = 0x38E8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E8B8u;
        // 0x38e8bc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E8C0u;
        goto label_38e8c0;
    }
    ctx->pc = 0x38E8B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38E8C0u);
        ctx->pc = 0x38E8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E8B8u;
        // 0x38e8bc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E8B8u, 0x38E8C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38E8C0u;
label_38e8c0:
    // 0x38e8c0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38e8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38e8c4:
    // 0x38e8c4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x38e8c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38e8c8:
    // 0x38e8c8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x38e8c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38e8cc:
    // 0x38e8cc: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x38e8ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_38e8d0:
    // 0x38e8d0: 0x8c67001c  lw          $a3, 0x1C($v1)
    ctx->pc = 0x38e8d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_38e8d4:
    // 0x38e8d4: 0xe0f809  jalr        $a3
label_38e8d8:
    if (ctx->pc == 0x38E8D8u) {
        ctx->pc = 0x38E8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E8D4u;
        // 0x38e8d8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E8DCu;
        goto label_38e8dc;
    }
    ctx->pc = 0x38E8D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x38E8DCu);
        ctx->pc = 0x38E8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E8D4u;
        // 0x38e8d8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E8D4u, 0x38E8DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38E8DCu;
label_38e8dc:
    // 0x38e8dc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38e8dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38e8e0:
    // 0x38e8e0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38e8e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38e8e4:
    // 0x38e8e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38e8e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38e8e8:
    // 0x38e8e8: 0x3e00008  jr          $ra
label_38e8ec:
    if (ctx->pc == 0x38E8ECu) {
        ctx->pc = 0x38E8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E8E8u;
        // 0x38e8ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E8F0u;
        goto label_fallthrough_0x38e8e8;
    }
    ctx->pc = 0x38E8E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38E8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E8E8u;
        // 0x38e8ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E8E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38e8e8:
    ctx->pc = 0x38E8F0u;
}
