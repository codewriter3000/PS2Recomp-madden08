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

// Function: FUN_00338798
// Address: 0x338798 - 0x3387e8
void FUN_00338798_0x338798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00338798_0x338798");
#endif

    switch (ctx->pc) {
        case 0x338798u: goto label_338798;
        case 0x33879cu: goto label_33879c;
        case 0x3387a0u: goto label_3387a0;
        case 0x3387a4u: goto label_3387a4;
        case 0x3387a8u: goto label_3387a8;
        case 0x3387acu: goto label_3387ac;
        case 0x3387b0u: goto label_3387b0;
        case 0x3387b4u: goto label_3387b4;
        case 0x3387b8u: goto label_3387b8;
        case 0x3387bcu: goto label_3387bc;
        case 0x3387c0u: goto label_3387c0;
        case 0x3387c4u: goto label_3387c4;
        case 0x3387c8u: goto label_3387c8;
        case 0x3387ccu: goto label_3387cc;
        case 0x3387d0u: goto label_3387d0;
        case 0x3387d4u: goto label_3387d4;
        case 0x3387d8u: goto label_3387d8;
        case 0x3387dcu: goto label_3387dc;
        case 0x3387e0u: goto label_3387e0;
        case 0x3387e4u: goto label_3387e4;
        default: break;
    }

    ctx->pc = 0x338798u;

label_338798:
    // 0x338798: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x338798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_33879c:
    // 0x33879c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33879cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3387a0:
    // 0x3387a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3387a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3387a4:
    // 0x3387a4: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x3387a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_3387a8:
    // 0x3387a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3387a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3387ac:
    // 0x3387ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3387acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3387b0:
    // 0x3387b0: 0xae00007c  sw          $zero, 0x7C($s0)
    ctx->pc = 0x3387b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 124), GPR_U32(ctx, 0));
label_3387b4:
    // 0x3387b4: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x3387b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_3387b8:
    // 0x3387b8: 0xc0ccf36  jal         func_333CD8
label_3387bc:
    if (ctx->pc == 0x3387BCu) {
        ctx->pc = 0x3387BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3387B8u;
        // 0x3387bc: 0xac400f4c  sw          $zero, 0xF4C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 3916), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3387C0u;
        goto label_3387c0;
    }
    ctx->pc = 0x3387B8u;
    SET_GPR_U32(ctx, 31, 0x3387C0u);
    ctx->pc = 0x3387BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3387B8u;
    // 0x3387bc: 0xac400f4c  sw          $zero, 0xF4C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 3916), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333CD8u, 0x3387B8u, 0x3387C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3387C0u;
label_3387c0:
    // 0x3387c0: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x3387c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3387c4:
    // 0x3387c4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x3387c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3387c8:
    // 0x3387c8: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x3387c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_3387cc:
    // 0x3387cc: 0x8c43008c  lw          $v1, 0x8C($v0)
    ctx->pc = 0x3387ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_3387d0:
    // 0x3387d0: 0x60f809  jalr        $v1
label_3387d4:
    if (ctx->pc == 0x3387D4u) {
        ctx->pc = 0x3387D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3387D0u;
        // 0x3387d4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3387D8u;
        goto label_3387d8;
    }
    ctx->pc = 0x3387D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3387D8u);
        ctx->pc = 0x3387D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3387D0u;
        // 0x3387d4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3387D0u, 0x3387D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3387D8u;
label_3387d8:
    // 0x3387d8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3387d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3387dc:
    // 0x3387dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3387dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3387e0:
    // 0x3387e0: 0x3e00008  jr          $ra
label_3387e4:
    if (ctx->pc == 0x3387E4u) {
        ctx->pc = 0x3387E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3387E0u;
        // 0x3387e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3387E8u;
        goto label_fallthrough_0x3387e0;
    }
    ctx->pc = 0x3387E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3387E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3387E0u;
        // 0x3387e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3387E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3387e0:
    ctx->pc = 0x3387E8u;
}
