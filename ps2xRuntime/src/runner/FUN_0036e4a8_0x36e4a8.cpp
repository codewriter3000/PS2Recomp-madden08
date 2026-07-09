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

// Function: FUN_0036e4a8
// Address: 0x36e4a8 - 0x36e4fc
void FUN_0036e4a8_0x36e4a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036e4a8_0x36e4a8");
#endif

    switch (ctx->pc) {
        case 0x36e4a8u: goto label_36e4a8;
        case 0x36e4acu: goto label_36e4ac;
        case 0x36e4b0u: goto label_36e4b0;
        case 0x36e4b4u: goto label_36e4b4;
        case 0x36e4b8u: goto label_36e4b8;
        case 0x36e4bcu: goto label_36e4bc;
        case 0x36e4c0u: goto label_36e4c0;
        case 0x36e4c4u: goto label_36e4c4;
        case 0x36e4c8u: goto label_36e4c8;
        case 0x36e4ccu: goto label_36e4cc;
        case 0x36e4d0u: goto label_36e4d0;
        case 0x36e4d4u: goto label_36e4d4;
        case 0x36e4d8u: goto label_36e4d8;
        case 0x36e4dcu: goto label_36e4dc;
        case 0x36e4e0u: goto label_36e4e0;
        case 0x36e4e4u: goto label_36e4e4;
        case 0x36e4e8u: goto label_36e4e8;
        case 0x36e4ecu: goto label_36e4ec;
        case 0x36e4f0u: goto label_36e4f0;
        case 0x36e4f4u: goto label_36e4f4;
        case 0x36e4f8u: goto label_36e4f8;
        default: break;
    }

    ctx->pc = 0x36e4a8u;

label_36e4a8:
    // 0x36e4a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x36e4a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_36e4ac:
    // 0x36e4ac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x36e4acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_36e4b0:
    // 0x36e4b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36e4b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36e4b4:
    // 0x36e4b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36e4b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36e4b8:
    // 0x36e4b8: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x36e4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_36e4bc:
    // 0x36e4bc: 0xc0fc490  jal         func_3F1240
label_36e4c0:
    if (ctx->pc == 0x36E4C0u) {
        ctx->pc = 0x36E4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E4BCu;
        // 0x36e4c0: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E4C4u;
        goto label_36e4c4;
    }
    ctx->pc = 0x36E4BCu;
    SET_GPR_U32(ctx, 31, 0x36E4C4u);
    ctx->pc = 0x36E4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E4BCu;
    // 0x36e4c0: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F1240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F1240u, 0x36E4BCu, 0x36E4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E4C4u;
label_36e4c4:
    // 0x36e4c4: 0x8e070024  lw          $a3, 0x24($s0)
    ctx->pc = 0x36e4c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_36e4c8:
    // 0x36e4c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36e4c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36e4cc:
    // 0x36e4cc: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x36e4ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_36e4d0:
    // 0x36e4d0: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x36e4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_36e4d4:
    // 0x36e4d4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x36e4d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36e4d8:
    // 0x36e4d8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x36e4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36e4dc:
    // 0x36e4dc: 0x60f809  jalr        $v1
label_36e4e0:
    if (ctx->pc == 0x36E4E0u) {
        ctx->pc = 0x36E4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E4DCu;
        // 0x36e4e0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E4E4u;
        goto label_36e4e4;
    }
    ctx->pc = 0x36E4DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36E4E4u);
        ctx->pc = 0x36E4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E4DCu;
        // 0x36e4e0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E4DCu, 0x36E4E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36E4E4u;
label_36e4e4:
    // 0x36e4e4: 0xc115d3c  jal         func_4574F0
label_36e4e8:
    if (ctx->pc == 0x36E4E8u) {
        ctx->pc = 0x36E4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E4E4u;
        // 0x36e4e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E4ECu;
        goto label_36e4ec;
    }
    ctx->pc = 0x36E4E4u;
    SET_GPR_U32(ctx, 31, 0x36E4ECu);
    ctx->pc = 0x36E4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E4E4u;
    // 0x36e4e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x36E4E4u, 0x36E4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E4ECu;
label_36e4ec:
    // 0x36e4ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x36e4ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36e4f0:
    // 0x36e4f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36e4f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36e4f4:
    // 0x36e4f4: 0x3e00008  jr          $ra
label_36e4f8:
    if (ctx->pc == 0x36E4F8u) {
        ctx->pc = 0x36E4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E4F4u;
        // 0x36e4f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E4FCu;
        goto label_fallthrough_0x36e4f4;
    }
    ctx->pc = 0x36E4F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36E4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E4F4u;
        // 0x36e4f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E4F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36e4f4:
    ctx->pc = 0x36E4FCu;
}
