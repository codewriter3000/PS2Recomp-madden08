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

// Function: FUN_005e8620
// Address: 0x5e8620 - 0x5e8698
void FUN_005e8620_0x5e8620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e8620_0x5e8620");
#endif

    switch (ctx->pc) {
        case 0x5e8650u: goto label_5e8650;
        case 0x5e8664u: goto label_5e8664;
        case 0x5e8670u: goto label_5e8670;
        case 0x5e8684u: goto label_5e8684;
        case 0x5e868cu: goto label_5e868c;
        default: break;
    }

    ctx->pc = 0x5e8620u;

    // 0x5e8620: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5e8620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5e8624: 0x3c014284  lui         $at, 0x4284
    ctx->pc = 0x5e8624u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17028 << 16));
    // 0x5e8628: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5e8628u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5e862c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e862cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e8630: 0xc4800018  lwc1        $f0, 0x18($a0)
    ctx->pc = 0x5e8630u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e8634: 0x460c0000  add.s       $f0, $f0, $f12
    ctx->pc = 0x5e8634u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    // 0x5e8638: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x5e8638u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e863c: 0x0  nop
    ctx->pc = 0x5e863cu;
    // NOP
    // 0x5e8640: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x5E8640u;
    {
        const bool branch_taken_0x5e8640 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5E8644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E8640u;
        // 0x5e8644: 0xe4800018  swc1        $f0, 0x18($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e8640) {
            ctx->pc = 0x5E868Cu;
            goto label_5e868c;
        }
    }
    ctx->pc = 0x5E8648u;
    // 0x5e8648: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5E8648u;
    SET_GPR_U32(ctx, 31, 0x5E8650u);
    ctx->pc = 0x5E864Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8648u;
    // 0x5e864c: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5E8648u, 0x5E8650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8650u;
label_5e8650:
    // 0x5e8650: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x5e8650u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x5e8654: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5e8654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8658: 0x24c671e0  addiu       $a2, $a2, 0x71E0
    ctx->pc = 0x5e8658u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 29152));
    // 0x5e865c: 0xc19f760  jal         func_67DD80
    ctx->pc = 0x5E865Cu;
    SET_GPR_U32(ctx, 31, 0x5E8664u);
    ctx->pc = 0x5E8660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E865Cu;
    // 0x5e8660: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD80u, 0x5E865Cu, 0x5E8664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8664u;
label_5e8664:
    // 0x5e8664: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5e8664u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8668: 0xc19f770  jal         func_67DDC0
    ctx->pc = 0x5E8668u;
    SET_GPR_U32(ctx, 31, 0x5E8670u);
    ctx->pc = 0x5E866Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8668u;
    // 0x5e866c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DDC0u, 0x5E8668u, 0x5E8670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8670u;
label_5e8670:
    // 0x5e8670: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5e8670u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8674: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x5e8674u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5e8678: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5e8678u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5e867c: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x5E867Cu;
    SET_GPR_U32(ctx, 31, 0x5E8684u);
    ctx->pc = 0x5E8680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E867Cu;
    // 0x5e8680: 0x240607d0  addiu       $a2, $zero, 0x7D0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x5E867Cu, 0x5E8684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8684u;
label_5e8684:
    // 0x5e8684: 0xc1060fa  jal         func_4183E8
    ctx->pc = 0x5E8684u;
    SET_GPR_U32(ctx, 31, 0x5E868Cu);
    ctx->pc = 0x4183E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4183E8u, 0x5E8684u, 0x5E868Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E868Cu;
label_5e868c:
    // 0x5e868c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e868cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e8690: 0x3e00008  jr          $ra
    ctx->pc = 0x5E8690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E8694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E8690u;
        // 0x5e8694: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E8690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E8698u;
}
