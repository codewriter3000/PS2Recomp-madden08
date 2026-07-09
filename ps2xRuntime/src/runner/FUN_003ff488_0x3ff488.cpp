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

// Function: FUN_003ff488
// Address: 0x3ff488 - 0x3ff500
void FUN_003ff488_0x3ff488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ff488_0x3ff488");
#endif

    switch (ctx->pc) {
        case 0x3ff4b4u: goto label_3ff4b4;
        case 0x3ff4ccu: goto label_3ff4cc;
        case 0x3ff4ecu: goto label_3ff4ec;
        default: break;
    }

    ctx->pc = 0x3ff488u;

    // 0x3ff488: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3ff488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3ff48c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3ff48cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x3ff490: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ff490u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff494: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x3ff494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x3ff498: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x3ff498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff49c: 0xafa60040  sw          $a2, 0x40($sp)
    ctx->pc = 0x3ff49cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 6));
    // 0x3ff4a0: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3FF4A0u;
    {
        const bool branch_taken_0x3ff4a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FF4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF4A0u;
        // 0x3ff4a4: 0xafa70044  sw          $a3, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff4a0) {
            ctx->pc = 0x3FF4BCu;
            goto label_3ff4bc;
        }
    }
    ctx->pc = 0x3FF4A8u;
    // 0x3ff4a8: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x3ff4a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x3ff4ac: 0xc0ffb58  jal         func_3FED60
    ctx->pc = 0x3FF4ACu;
    SET_GPR_U32(ctx, 31, 0x3FF4B4u);
    ctx->pc = 0x3FF4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF4ACu;
    // 0x3ff4b0: 0x27a60044  addiu       $a2, $sp, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FED60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FED60u, 0x3FF4ACu, 0x3FF4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF4B4u;
label_3ff4b4:
    // 0x3ff4b4: 0x442000f  bltzl       $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3FF4B4u;
    {
        const bool branch_taken_0x3ff4b4 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x3ff4b4) {
            ctx->pc = 0x3FF4B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FF4B4u;
            // 0x3ff4b8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FF4F4u;
            goto label_3ff4f4;
        }
    }
    ctx->pc = 0x3FF4BCu;
label_3ff4bc:
    // 0x3ff4bc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3ff4bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff4c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ff4c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff4c4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3FF4C4u;
    SET_GPR_U32(ctx, 31, 0x3FF4CCu);
    ctx->pc = 0x3FF4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF4C4u;
    // 0x3ff4c8: 0x24060034  addiu       $a2, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3FF4C4u, 0x3FF4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF4CCu;
label_3ff4cc:
    // 0x3ff4cc: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x3ff4ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3ff4d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ff4d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff4d4: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x3ff4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x3ff4d8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3ff4d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff4dc: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x3ff4dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x3ff4e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3ff4e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff4e4: 0xc0ffaea  jal         func_3FEBA8
    ctx->pc = 0x3FF4E4u;
    SET_GPR_U32(ctx, 31, 0x3FF4ECu);
    ctx->pc = 0x3FF4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF4E4u;
    // 0x3ff4e8: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FEBA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FEBA8u, 0x3FF4E4u, 0x3FF4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF4ECu;
label_3ff4ec:
    // 0x3ff4ec: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x3ff4ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3ff4f0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3ff4f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3ff4f4:
    // 0x3ff4f4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x3ff4f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3ff4f8: 0x3e00008  jr          $ra
    ctx->pc = 0x3FF4F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FF4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF4F8u;
        // 0x3ff4fc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FF4F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FF500u;
}
