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

// Function: sub_002EDC08
// Address: 0x2edc08 - 0x2edc60
void sub_002EDC08_0x2edc08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EDC08_0x2edc08");
#endif

    switch (ctx->pc) {
        case 0x2edc3cu: goto label_2edc3c;
        default: break;
    }

    ctx->pc = 0x2edc08u;

    // 0x2edc08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2edc08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2edc0c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2edc0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2edc10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2edc10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2edc14: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2edc14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2edc18: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x2edc18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2edc1c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EDC1Cu;
    {
        const bool branch_taken_0x2edc1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EDC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDC1Cu;
        // 0x2edc20: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2edc1c) {
            ctx->pc = 0x2EDC2Cu;
            goto label_2edc2c;
        }
    }
    ctx->pc = 0x2EDC24u;
    // 0x2edc24: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2edc24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2edc28: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x2edc28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_2edc2c:
    // 0x2edc2c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x2edc2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2edc30: 0xac600030  sw          $zero, 0x30($v1)
    ctx->pc = 0x2edc30u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 0));
    // 0x2edc34: 0xc0bb5a4  jal         func_2ED690
    ctx->pc = 0x2EDC34u;
    SET_GPR_U32(ctx, 31, 0x2EDC3Cu);
    ctx->pc = 0x2EDC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EDC34u;
    // 0x2edc38: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ED690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ED690u, 0x2EDC34u, 0x2EDC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EDC3Cu;
label_2edc3c:
    // 0x2edc3c: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x2edc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2edc40: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2EDC40u;
    {
        const bool branch_taken_0x2edc40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EDC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDC40u;
        // 0x2edc44: 0x501023  subu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2edc40) {
            ctx->pc = 0x2EDC4Cu;
            goto label_2edc4c;
        }
    }
    ctx->pc = 0x2EDC48u;
    // 0x2edc48: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x2edc48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_2edc4c:
    // 0x2edc4c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2edc4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2edc50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2edc50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2edc54: 0x3e00008  jr          $ra
    ctx->pc = 0x2EDC54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EDC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDC54u;
        // 0x2edc58: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EDC54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EDC5Cu;
    // 0x2edc5c: 0x0  nop
    ctx->pc = 0x2edc5cu;
    // NOP
}
