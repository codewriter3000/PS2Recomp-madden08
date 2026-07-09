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

// Function: sub_0024C140
// Address: 0x24c140 - 0x24c190
void sub_0024C140_0x24c140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024C140_0x24c140");
#endif

    switch (ctx->pc) {
        case 0x24c164u: goto label_24c164;
        default: break;
    }

    ctx->pc = 0x24c140u;

    // 0x24c140: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24c140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24c144: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x24c144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x24c148: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24c148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24c14c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24c14cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c150: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x24c150u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x24c154: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x24C154u;
    {
        const bool branch_taken_0x24c154 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x24c154) {
            ctx->pc = 0x24C158u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24C154u;
            // 0x24c158: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24C180u;
            goto label_24c180;
        }
    }
    ctx->pc = 0x24C15Cu;
    // 0x24c15c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x24C15Cu;
    SET_GPR_U32(ctx, 31, 0x24C164u);
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x24C15Cu, 0x24C164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C164u;
label_24c164:
    // 0x24c164: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x24c164u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x24c168: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x24c168u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x24c16c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x24c16cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x24c170: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x24c170u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x24c174: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x24c174u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x24c178: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x24c178u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x24c17c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x24c17cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_24c180:
    // 0x24c180: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24c180u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24c184: 0x3e00008  jr          $ra
    ctx->pc = 0x24C184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24C188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C184u;
        // 0x24c188: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24C184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24C18Cu;
    // 0x24c18c: 0x0  nop
    ctx->pc = 0x24c18cu;
    // NOP
}
