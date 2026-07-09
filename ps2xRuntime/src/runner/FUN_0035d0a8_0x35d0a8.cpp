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

// Function: FUN_0035d0a8
// Address: 0x35d0a8 - 0x35d0f8
void FUN_0035d0a8_0x35d0a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035d0a8_0x35d0a8");
#endif

    switch (ctx->pc) {
        case 0x35d0a8u: goto label_35d0a8;
        case 0x35d0acu: goto label_35d0ac;
        case 0x35d0b0u: goto label_35d0b0;
        case 0x35d0b4u: goto label_35d0b4;
        case 0x35d0b8u: goto label_35d0b8;
        case 0x35d0bcu: goto label_35d0bc;
        case 0x35d0c0u: goto label_35d0c0;
        case 0x35d0c4u: goto label_35d0c4;
        case 0x35d0c8u: goto label_35d0c8;
        case 0x35d0ccu: goto label_35d0cc;
        case 0x35d0d0u: goto label_35d0d0;
        case 0x35d0d4u: goto label_35d0d4;
        case 0x35d0d8u: goto label_35d0d8;
        case 0x35d0dcu: goto label_35d0dc;
        case 0x35d0e0u: goto label_35d0e0;
        case 0x35d0e4u: goto label_35d0e4;
        case 0x35d0e8u: goto label_35d0e8;
        case 0x35d0ecu: goto label_35d0ec;
        case 0x35d0f0u: goto label_35d0f0;
        case 0x35d0f4u: goto label_35d0f4;
        default: break;
    }

    ctx->pc = 0x35d0a8u;

label_35d0a8:
    // 0x35d0a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x35d0a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_35d0ac:
    // 0x35d0ac: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x35d0acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35d0b0:
    // 0x35d0b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35d0b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35d0b4:
    // 0x35d0b4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x35d0b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_35d0b8:
    // 0x35d0b8: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x35d0b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_35d0bc:
    // 0x35d0bc: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x35d0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_35d0c0:
    // 0x35d0c0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x35d0c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_35d0c4:
    // 0x35d0c4: 0x8c460030  lw          $a2, 0x30($v0)
    ctx->pc = 0x35d0c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_35d0c8:
    // 0x35d0c8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x35d0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_35d0cc:
    // 0x35d0cc: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x35d0ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_35d0d0:
    // 0x35d0d0: 0x40f809  jalr        $v0
label_35d0d4:
    if (ctx->pc == 0x35D0D4u) {
        ctx->pc = 0x35D0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D0D0u;
        // 0x35d0d4: 0x8cd000ac  lw          $s0, 0xAC($a2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D0D8u;
        goto label_35d0d8;
    }
    ctx->pc = 0x35D0D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35D0D8u);
        ctx->pc = 0x35D0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D0D0u;
        // 0x35d0d4: 0x8cd000ac  lw          $s0, 0xAC($a2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35D0D0u, 0x35D0D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35D0D8u;
label_35d0d8:
    // 0x35d0d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35d0d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35d0dc:
    // 0x35d0dc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x35d0dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35d0e0:
    // 0x35d0e0: 0xc0fa90c  jal         func_3EA430
label_35d0e4:
    if (ctx->pc == 0x35D0E4u) {
        ctx->pc = 0x35D0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D0E0u;
        // 0x35d0e4: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D0E8u;
        goto label_35d0e8;
    }
    ctx->pc = 0x35D0E0u;
    SET_GPR_U32(ctx, 31, 0x35D0E8u);
    ctx->pc = 0x35D0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35D0E0u;
    // 0x35d0e4: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EA430u, 0x35D0E0u, 0x35D0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35D0E8u;
label_35d0e8:
    // 0x35d0e8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x35d0e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35d0ec:
    // 0x35d0ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35d0ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35d0f0:
    // 0x35d0f0: 0x3e00008  jr          $ra
label_35d0f4:
    if (ctx->pc == 0x35D0F4u) {
        ctx->pc = 0x35D0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D0F0u;
        // 0x35d0f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D0F8u;
        goto label_fallthrough_0x35d0f0;
    }
    ctx->pc = 0x35D0F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35D0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D0F0u;
        // 0x35d0f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35D0F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x35d0f0:
    ctx->pc = 0x35D0F8u;
}
