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

// Function: FUN_0028f628
// Address: 0x28f628 - 0x28f678
void FUN_0028f628_0x28f628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028f628_0x28f628");
#endif

    switch (ctx->pc) {
        case 0x28f65cu: goto label_28f65c;
        case 0x28f668u: goto label_28f668;
        default: break;
    }

    ctx->pc = 0x28f628u;

    // 0x28f628: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x28f628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x28f62c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x28f62cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x28f630: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x28f630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x28f634: 0x24425c30  addiu       $v0, $v0, 0x5C30
    ctx->pc = 0x28f634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23600));
    // 0x28f638: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x28f638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x28f63c: 0x30b0ffff  andi        $s0, $a1, 0xFFFF
    ctx->pc = 0x28f63cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x28f640: 0xa4440004  sh          $a0, 0x4($v0)
    ctx->pc = 0x28f640u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x885C34u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x885C34u, _value); } while (0);
    // 0x28f644: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28f644u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28f648: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x28f648u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28f64c: 0x24a560c8  addiu       $a1, $a1, 0x60C8
    ctx->pc = 0x28f64cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24776));
    // 0x28f650: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x28f650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28f654: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28F654u;
    SET_GPR_U32(ctx, 31, 0x28F65Cu);
    ctx->pc = 0x28F658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28F654u;
    // 0x28f658: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28F654u, 0x28F65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F65Cu;
label_28f65c:
    // 0x28f65c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x28f65cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28f660: 0xc0a3d76  jal         func_28F5D8
    ctx->pc = 0x28F660u;
    SET_GPR_U32(ctx, 31, 0x28F668u);
    ctx->pc = 0x28F664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28F660u;
    // 0x28f664: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F5D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F5D8u, 0x28F660u, 0x28F668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F668u;
label_28f668:
    // 0x28f668: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x28f668u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28f66c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x28f66cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28f670: 0x3e00008  jr          $ra
    ctx->pc = 0x28F670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28F674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F670u;
        // 0x28f674: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28F670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28F678u;
}
