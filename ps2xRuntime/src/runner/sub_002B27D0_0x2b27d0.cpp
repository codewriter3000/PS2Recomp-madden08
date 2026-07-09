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

// Function: sub_002B27D0
// Address: 0x2b27d0 - 0x2b2820
void sub_002B27D0_0x2b27d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B27D0_0x2b27d0");
#endif

    switch (ctx->pc) {
        case 0x2b27f4u: goto label_2b27f4;
        default: break;
    }

    ctx->pc = 0x2b27d0u;

    // 0x2b27d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2b27d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2b27d4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2b27d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2b27d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b27d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b27dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2b27dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b27e0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2b27e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2b27e4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B27E4u;
    {
        const bool branch_taken_0x2b27e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b27e4) {
            ctx->pc = 0x2B27F4u;
            goto label_2b27f4;
        }
    }
    ctx->pc = 0x2B27ECu;
    // 0x2b27ec: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2B27ECu;
    SET_GPR_U32(ctx, 31, 0x2B27F4u);
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2B27ECu, 0x2B27F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B27F4u;
label_2b27f4:
    // 0x2b27f4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2b27f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2b27f8: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x2b27f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x2b27fc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2b27fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2b2800: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x2b2800u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x2b2804: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x2b2804u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x2b2808: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x2b2808u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2b280c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2b280cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b2810: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b2810u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b2814: 0x3e00008  jr          $ra
    ctx->pc = 0x2B2814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B2818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2814u;
        // 0x2b2818: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B2814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B281Cu;
    // 0x2b281c: 0x0  nop
    ctx->pc = 0x2b281cu;
    // NOP
}
