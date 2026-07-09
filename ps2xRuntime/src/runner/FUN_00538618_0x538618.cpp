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

// Function: FUN_00538618
// Address: 0x538618 - 0x538660
void FUN_00538618_0x538618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00538618_0x538618");
#endif

    switch (ctx->pc) {
        case 0x53863cu: goto label_53863c;
        case 0x538648u: goto label_538648;
        default: break;
    }

    ctx->pc = 0x538618u;

    // 0x538618: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x538618u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x53861c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x53861cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x538620: 0x248601b0  addiu       $a2, $a0, 0x1B0
    ctx->pc = 0x538620u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 432));
    // 0x538624: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x538624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x538628: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x538628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53862c: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x53862cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x538630: 0x24a501b0  addiu       $a1, $a1, 0x1B0
    ctx->pc = 0x538630u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
    // 0x538634: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x538634u;
    SET_GPR_U32(ctx, 31, 0x53863Cu);
    ctx->pc = 0x538638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x538634u;
    // 0x538638: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x538634u, 0x53863Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53863Cu;
label_53863c:
    // 0x53863c: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x53863cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x538640: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x538640u;
    SET_GPR_U32(ctx, 31, 0x538648u);
    ctx->pc = 0x538644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x538640u;
    // 0x538644: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x538640u, 0x538648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x538648u;
label_538648:
    // 0x538648: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x538648u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x53864c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x53864cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x538650: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x538650u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x538654: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x538654u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x538658: 0x3e00008  jr          $ra
    ctx->pc = 0x538658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53865Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538658u;
        // 0x53865c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x538658u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x538660u;
}
