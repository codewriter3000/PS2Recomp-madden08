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

// Function: FUN_0048f338
// Address: 0x48f338 - 0x48f388
void FUN_0048f338_0x48f338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048f338_0x48f338");
#endif

    switch (ctx->pc) {
        case 0x48f354u: goto label_48f354;
        case 0x48f374u: goto label_48f374;
        default: break;
    }

    ctx->pc = 0x48f338u;

    // 0x48f338: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x48f338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x48f33c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x48f33cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x48f340: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x48f340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x48f344: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x48f344u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x48f348: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48f348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48f34c: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x48F34Cu;
    SET_GPR_U32(ctx, 31, 0x48F354u);
    ctx->pc = 0x48F350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48F34Cu;
    // 0x48f350: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x48F34Cu, 0x48F354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48F354u;
label_48f354:
    // 0x48f354: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x48F354u;
    {
        const bool branch_taken_0x48f354 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x48F358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F354u;
        // 0x48f358: 0xa450001c  sh          $s0, 0x1C($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48f354) {
            ctx->pc = 0x48F36Cu;
            goto label_48f36c;
        }
    }
    ctx->pc = 0x48F35Cu;
    // 0x48f35c: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x48f35cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x48f360: 0xe4400010  swc1        $f0, 0x10($v0)
    ctx->pc = 0x48f360u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
    // 0x48f364: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x48f364u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x48f368: 0xe4410014  swc1        $f1, 0x14($v0)
    ctx->pc = 0x48f368u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
label_48f36c:
    // 0x48f36c: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x48F36Cu;
    SET_GPR_U32(ctx, 31, 0x48F374u);
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x48F36Cu, 0x48F374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48F374u;
label_48f374:
    // 0x48f374: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x48f374u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x48f378: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x48f378u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x48f37c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48f37cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48f380: 0x3e00008  jr          $ra
    ctx->pc = 0x48F380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48F384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F380u;
        // 0x48f384: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48F380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48F388u;
}
