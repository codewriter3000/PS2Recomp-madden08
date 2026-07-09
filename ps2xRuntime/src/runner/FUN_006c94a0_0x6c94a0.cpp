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

// Function: FUN_006c94a0
// Address: 0x6c94a0 - 0x6c9518
void FUN_006c94a0_0x6c94a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c94a0_0x6c94a0");
#endif

    switch (ctx->pc) {
        case 0x6c94e0u: goto label_6c94e0;
        default: break;
    }

    ctx->pc = 0x6c94a0u;

    // 0x6c94a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6c94a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6c94a4: 0x8f82bc94  lw          $v0, -0x436C($gp)
    ctx->pc = 0x6c94a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950036)));
    // 0x6c94a8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6c94a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6c94ac: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x6c94acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c94b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6c94b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6c94b4: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x6c94b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6c94b8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6C94B8u;
    {
        const bool branch_taken_0x6c94b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C94BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C94B8u;
        // 0x6c94bc: 0xafb00000  sw          $s0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c94b8) {
            ctx->pc = 0x6C94E0u;
            goto label_6c94e0;
        }
    }
    ctx->pc = 0x6C94C0u;
    // 0x6c94c0: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x6c94c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x6c94c4: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c94c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c94c8: 0x24c6cb28  addiu       $a2, $a2, -0x34D8
    ctx->pc = 0x6c94c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953768));
    // 0x6c94cc: 0x24a57750  addiu       $a1, $a1, 0x7750
    ctx->pc = 0x6c94ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30544));
    // 0x6c94d0: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x6c94d0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x86CB2Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86CB2Cu, _value); } while (0);
    // 0x6c94d4: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6c94d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c94d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C94D8u;
    SET_GPR_U32(ctx, 31, 0x6C94E0u);
    ctx->pc = 0x6C94DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C94D8u;
    // 0x6c94dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C94D8u, 0x6C94E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C94E0u;
label_6c94e0:
    // 0x6c94e0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6c94e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c94e4: 0x10700006  beq         $v1, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6C94E4u;
    {
        const bool branch_taken_0x6c94e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x6C94E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C94E4u;
        // 0x6c94e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c94e4) {
            ctx->pc = 0x6C9500u;
            goto label_6c9500;
        }
    }
    ctx->pc = 0x6C94ECu;
    // 0x6c94ec: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x6c94ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x6c94f0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6C94F0u;
    {
        const bool branch_taken_0x6c94f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C94F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C94F0u;
        // 0x6c94f4: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c94f0) {
            ctx->pc = 0x6C9500u;
            goto label_6c9500;
        }
    }
    ctx->pc = 0x6C94F8u;
    // 0x6c94f8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6C94F8u;
    {
        const bool branch_taken_0x6c94f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6C94FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C94F8u;
        // 0x6c94fc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c94f8) {
            ctx->pc = 0x6C9508u;
            goto label_6c9508;
        }
    }
    ctx->pc = 0x6C9500u;
label_6c9500:
    // 0x6c9500: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6c9500u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c9504: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6c9504u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6c9508:
    // 0x6c9508: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x6c9508u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c950c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6c950cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c9510: 0x3e00008  jr          $ra
    ctx->pc = 0x6C9510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C9514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9510u;
        // 0x6c9514: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C9510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C9518u;
}
