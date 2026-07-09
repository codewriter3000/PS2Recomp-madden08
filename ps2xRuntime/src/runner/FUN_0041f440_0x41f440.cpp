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

// Function: FUN_0041f440
// Address: 0x41f440 - 0x41f4c4
void FUN_0041f440_0x41f440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041f440_0x41f440");
#endif

    switch (ctx->pc) {
        case 0x41f450u: goto label_41f450;
        case 0x41f458u: goto label_41f458;
        case 0x41f460u: goto label_41f460;
        case 0x41f468u: goto label_41f468;
        case 0x41f470u: goto label_41f470;
        case 0x41f490u: goto label_41f490;
        case 0x41f498u: goto label_41f498;
        case 0x41f4a8u: goto label_41f4a8;
        case 0x41f4b8u: goto label_41f4b8;
        default: break;
    }

    ctx->pc = 0x41f440u;

    // 0x41f440: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41f440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41f444: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41f444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41f448: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x41F448u;
    SET_GPR_U32(ctx, 31, 0x41F450u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x41F448u, 0x41F450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F450u;
label_41f450:
    // 0x41f450: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x41F450u;
    SET_GPR_U32(ctx, 31, 0x41F458u);
    ctx->pc = 0x41F454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F450u;
    // 0x41f454: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x41F450u, 0x41F458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F458u;
label_41f458:
    // 0x41f458: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x41F458u;
    SET_GPR_U32(ctx, 31, 0x41F460u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x41F458u, 0x41F460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F460u;
label_41f460:
    // 0x41f460: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x41F460u;
    SET_GPR_U32(ctx, 31, 0x41F468u);
    ctx->pc = 0x41F464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F460u;
    // 0x41f464: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x41F460u, 0x41F468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F468u;
label_41f468:
    // 0x41f468: 0xc154994  jal         func_552650
    ctx->pc = 0x41F468u;
    SET_GPR_U32(ctx, 31, 0x41F470u);
    ctx->pc = 0x552650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552650u, 0x41F468u, 0x41F470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F470u;
label_41f470:
    // 0x41f470: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x41f470u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x41f474: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x41f474u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x41f478: 0x3c01c120  lui         $at, 0xC120
    ctx->pc = 0x41f478u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49440 << 16));
    // 0x41f47c: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x41f47cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x41f480: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41f480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41f484: 0x90453900  lbu         $a1, 0x3900($v0)
    ctx->pc = 0x41f484u;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x943900u));
    // 0x41f488: 0xc105b96  jal         func_416E58
    ctx->pc = 0x41F488u;
    SET_GPR_U32(ctx, 31, 0x41F490u);
    ctx->pc = 0x41F48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F488u;
    // 0x41f48c: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x41F488u, 0x41F490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F490u;
label_41f490:
    // 0x41f490: 0xc10f6b2  jal         func_43DAC8
    ctx->pc = 0x41F490u;
    SET_GPR_U32(ctx, 31, 0x41F498u);
    ctx->pc = 0x43DAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAC8u, 0x41F490u, 0x41F498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F498u;
label_41f498:
    // 0x41f498: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x41F498u;
    {
        const bool branch_taken_0x41f498 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x41f498) {
            ctx->pc = 0x41F4B0u;
            goto label_41f4b0;
        }
    }
    ctx->pc = 0x41F4A0u;
    // 0x41f4a0: 0xc105dd2  jal         func_417748
    ctx->pc = 0x41F4A0u;
    SET_GPR_U32(ctx, 31, 0x41F4A8u);
    ctx->pc = 0x41F4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F4A0u;
    // 0x41f4a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x41F4A0u, 0x41F4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F4A8u;
label_41f4a8:
    // 0x41f4a8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x41F4A8u;
    {
        const bool branch_taken_0x41f4a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41F4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F4A8u;
        // 0x41f4ac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f4a8) {
            ctx->pc = 0x41F4BCu;
            goto label_41f4bc;
        }
    }
    ctx->pc = 0x41F4B0u;
label_41f4b0:
    // 0x41f4b0: 0xc105dd2  jal         func_417748
    ctx->pc = 0x41F4B0u;
    SET_GPR_U32(ctx, 31, 0x41F4B8u);
    ctx->pc = 0x41F4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F4B0u;
    // 0x41f4b4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x41F4B0u, 0x41F4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F4B8u;
label_41f4b8:
    // 0x41f4b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41f4b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_41f4bc:
    // 0x41f4bc: 0x3e00008  jr          $ra
    ctx->pc = 0x41F4BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41F4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F4BCu;
        // 0x41f4c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41F4BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41F4C4u;
}
