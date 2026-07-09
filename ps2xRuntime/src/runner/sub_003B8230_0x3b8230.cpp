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

// Function: sub_003B8230
// Address: 0x3b8230 - 0x3b8298
void sub_003B8230_0x3b8230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B8230_0x3b8230");
#endif

    switch (ctx->pc) {
        case 0x3b8264u: goto label_3b8264;
        case 0x3b8280u: goto label_3b8280;
        default: break;
    }

    ctx->pc = 0x3b8230u;

    // 0x3b8230: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b8230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3b8234: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b8234u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3b8238: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b8238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3b823c: 0x244220a0  addiu       $v0, $v0, 0x20A0
    ctx->pc = 0x3b823cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8352));
    // 0x3b8240: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b8240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3b8244: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b8244u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b8248: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b8248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b824c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3b824cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3b8250: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3b8250u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3b8254: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3B8254u;
    {
        const bool branch_taken_0x3b8254 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8254u;
        // 0x3b8258: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8254) {
            ctx->pc = 0x3B8264u;
            goto label_3b8264;
        }
    }
    ctx->pc = 0x3B825Cu;
    // 0x3b825c: 0xc0ee0bc  jal         func_3B82F0
    ctx->pc = 0x3B825Cu;
    SET_GPR_U32(ctx, 31, 0x3B8264u);
    ctx->pc = 0x3B82F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B82F0u, 0x3B825Cu, 0x3B8264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8264u;
label_3b8264:
    // 0x3b8264: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b8264u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3b8268: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x3b8268u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x3b826c: 0x2442f310  addiu       $v0, $v0, -0xCF0
    ctx->pc = 0x3b826cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963984));
    // 0x3b8270: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3B8270u;
    {
        const bool branch_taken_0x3b8270 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8270u;
        // 0x3b8274: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8270) {
            ctx->pc = 0x3B8280u;
            goto label_3b8280;
        }
    }
    ctx->pc = 0x3B8278u;
    // 0x3b8278: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3B8278u;
    SET_GPR_U32(ctx, 31, 0x3B8280u);
    ctx->pc = 0x3B827Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8278u;
    // 0x3b827c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3B8278u, 0x3B8280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8280u;
label_3b8280:
    // 0x3b8280: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b8280u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3b8284: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b8284u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b8288: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8288u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b828c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B828Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B828Cu;
        // 0x3b8290: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B828Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8294u;
    // 0x3b8294: 0x0  nop
    ctx->pc = 0x3b8294u;
    // NOP
}
