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

// Function: FUN_007de258
// Address: 0x7de258 - 0x7de2d8
void FUN_007de258_0x7de258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007de258_0x7de258");
#endif

    switch (ctx->pc) {
        case 0x7de278u: goto label_7de278;
        case 0x7de2c0u: goto label_7de2c0;
        default: break;
    }

    ctx->pc = 0x7de258u;

    // 0x7de258: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7de258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7de25c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7de25cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7de260: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7de260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7de264: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7de264u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7de268: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7de268u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7de26c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7de26cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7de270: 0xc1f7ee0  jal         func_7DFB80
    ctx->pc = 0x7DE270u;
    SET_GPR_U32(ctx, 31, 0x7DE278u);
    ctx->pc = 0x7DE274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DE270u;
    // 0x7de274: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DFB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DFB80u, 0x7DE270u, 0x7DE278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DE278u;
label_7de278:
    // 0x7de278: 0x8e02005c  lw          $v0, 0x5C($s0)
    ctx->pc = 0x7de278u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x7de27c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7DE27Cu;
    {
        const bool branch_taken_0x7de27c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7de27c) {
            ctx->pc = 0x7DE2B8u;
            goto label_7de2b8;
        }
    }
    ctx->pc = 0x7DE284u;
    // 0x7de284: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7de284u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7de288: 0x8f8259ec  lw          $v0, 0x59EC($gp)
    ctx->pc = 0x7de288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23020)));
    // 0x7de28c: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x7de28cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x7de290: 0x24420100  addiu       $v0, $v0, 0x100
    ctx->pc = 0x7de290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
    // 0x7de294: 0xae03005c  sw          $v1, 0x5C($s0)
    ctx->pc = 0x7de294u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 3));
    // 0x7de298: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DE298u;
    {
        const bool branch_taken_0x7de298 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DE29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE298u;
        // 0x7de29c: 0xaf8259ec  sw          $v0, 0x59EC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23020), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7de298) {
            ctx->pc = 0x7DE2A8u;
            goto label_7de2a8;
        }
    }
    ctx->pc = 0x7DE2A0u;
    // 0x7de2a0: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x7de2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x7de2a4: 0xaf8259ec  sw          $v0, 0x59EC($gp)
    ctx->pc = 0x7de2a4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23020), GPR_U32(ctx, 2));
label_7de2a8:
    // 0x7de2a8: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x7de2a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7de2ac: 0x8f8359ec  lw          $v1, 0x59EC($gp)
    ctx->pc = 0x7de2acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23020)));
    // 0x7de2b0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7de2b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7de2b4: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x7de2b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_7de2b8:
    // 0x7de2b8: 0xc1f7ee8  jal         func_7DFBA0
    ctx->pc = 0x7DE2B8u;
    SET_GPR_U32(ctx, 31, 0x7DE2C0u);
    ctx->pc = 0x7DE2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DE2B8u;
    // 0x7de2bc: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DFBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DFBA0u, 0x7DE2B8u, 0x7DE2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DE2C0u;
label_7de2c0:
    // 0x7de2c0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7de2c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7de2c4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7de2c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7de2c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7de2c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7de2cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7de2ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7de2d0: 0x3e00008  jr          $ra
    ctx->pc = 0x7DE2D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DE2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE2D0u;
        // 0x7de2d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DE2D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DE2D8u;
}
