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

// Function: sub_007BBD90
// Address: 0x7bbd90 - 0x7bbde0
void sub_007BBD90_0x7bbd90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BBD90_0x7bbd90");
#endif

    switch (ctx->pc) {
        case 0x7bbd90u: goto label_7bbd90;
        case 0x7bbd94u: goto label_7bbd94;
        case 0x7bbd98u: goto label_7bbd98;
        case 0x7bbd9cu: goto label_7bbd9c;
        case 0x7bbda0u: goto label_7bbda0;
        case 0x7bbda4u: goto label_7bbda4;
        case 0x7bbda8u: goto label_7bbda8;
        case 0x7bbdacu: goto label_7bbdac;
        case 0x7bbdb0u: goto label_7bbdb0;
        case 0x7bbdb4u: goto label_7bbdb4;
        case 0x7bbdb8u: goto label_7bbdb8;
        case 0x7bbdbcu: goto label_7bbdbc;
        case 0x7bbdc0u: goto label_7bbdc0;
        case 0x7bbdc4u: goto label_7bbdc4;
        case 0x7bbdc8u: goto label_7bbdc8;
        case 0x7bbdccu: goto label_7bbdcc;
        case 0x7bbdd0u: goto label_7bbdd0;
        case 0x7bbdd4u: goto label_7bbdd4;
        case 0x7bbdd8u: goto label_7bbdd8;
        case 0x7bbddcu: goto label_7bbddc;
        default: break;
    }

    ctx->pc = 0x7bbd90u;

label_7bbd90:
    // 0x7bbd90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7bbd90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_7bbd94:
    // 0x7bbd94: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7bbd94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_7bbd98:
    // 0x7bbd98: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7bbd98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_7bbd9c:
    // 0x7bbd9c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7bbd9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7bbda0:
    // 0x7bbda0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7bbda0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7bbda4:
    // 0x7bbda4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7bbda4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7bbda8:
    // 0x7bbda8: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x7bbda8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_7bbdac:
    // 0x7bbdac: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x7bbdacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_7bbdb0:
    // 0x7bbdb0: 0x8c430044  lw          $v1, 0x44($v0)
    ctx->pc = 0x7bbdb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_7bbdb4:
    // 0x7bbdb4: 0x60f809  jalr        $v1
label_7bbdb8:
    if (ctx->pc == 0x7BBDB8u) {
        ctx->pc = 0x7BBDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBDB4u;
        // 0x7bbdb8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BBDBCu;
        goto label_7bbdbc;
    }
    ctx->pc = 0x7BBDB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7BBDBCu);
        ctx->pc = 0x7BBDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBDB4u;
        // 0x7bbdb8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BBDB4u, 0x7BBDBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7BBDBCu;
label_7bbdbc:
    // 0x7bbdbc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7bbdbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7bbdc0:
    // 0x7bbdc0: 0xae110018  sw          $s1, 0x18($s0)
    ctx->pc = 0x7bbdc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 17));
label_7bbdc4:
    // 0x7bbdc4: 0xa202001c  sb          $v0, 0x1C($s0)
    ctx->pc = 0x7bbdc4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 28), (uint8_t)GPR_U32(ctx, 2));
label_7bbdc8:
    // 0x7bbdc8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7bbdc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7bbdcc:
    // 0x7bbdcc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7bbdccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7bbdd0:
    // 0x7bbdd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bbdd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7bbdd4:
    // 0x7bbdd4: 0x3e00008  jr          $ra
label_7bbdd8:
    if (ctx->pc == 0x7BBDD8u) {
        ctx->pc = 0x7BBDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBDD4u;
        // 0x7bbdd8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BBDDCu;
        goto label_7bbddc;
    }
    ctx->pc = 0x7BBDD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BBDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBDD4u;
        // 0x7bbdd8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BBDD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BBDDCu;
label_7bbddc:
    // 0x7bbddc: 0x0  nop
    ctx->pc = 0x7bbddcu;
    // NOP
}
