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

// Function: FUN_0069b360
// Address: 0x69b360 - 0x69b400
void FUN_0069b360_0x69b360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069b360_0x69b360");
#endif

    switch (ctx->pc) {
        case 0x69b380u: goto label_69b380;
        case 0x69b388u: goto label_69b388;
        case 0x69b390u: goto label_69b390;
        case 0x69b3a8u: goto label_69b3a8;
        case 0x69b3b0u: goto label_69b3b0;
        case 0x69b3c0u: goto label_69b3c0;
        case 0x69b3c8u: goto label_69b3c8;
        case 0x69b3d8u: goto label_69b3d8;
        case 0x69b3e0u: goto label_69b3e0;
        case 0x69b3f4u: goto label_69b3f4;
        default: break;
    }

    ctx->pc = 0x69b360u;

    // 0x69b360: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x69b360u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69b364: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x69b364u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69b368: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x69b368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x69b36c: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x69b36cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x69b370: 0x8f84b24c  lw          $a0, -0x4DB4($gp)
    ctx->pc = 0x69b370u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947404)));
    // 0x69b374: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69b374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69b378: 0xc179bce  jal         func_5E6F38
    ctx->pc = 0x69B378u;
    SET_GPR_U32(ctx, 31, 0x69B380u);
    ctx->pc = 0x69B37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69B378u;
    // 0x69b37c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E6F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E6F38u, 0x69B378u, 0x69B380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B380u;
label_69b380:
    // 0x69b380: 0xc1c0e72  jal         func_7039C8
    ctx->pc = 0x69B380u;
    SET_GPR_U32(ctx, 31, 0x69B388u);
    ctx->pc = 0x7039C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7039C8u, 0x69B380u, 0x69B388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B388u;
label_69b388:
    // 0x69b388: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x69B388u;
    SET_GPR_U32(ctx, 31, 0x69B390u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x69B388u, 0x69B390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B390u;
label_69b390:
    // 0x69b390: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x69b390u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69b394: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x69b394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69b398: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x69b398u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x69b39c: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x69b39cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x69b3a0: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x69B3A0u;
    SET_GPR_U32(ctx, 31, 0x69B3A8u);
    ctx->pc = 0x69B3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69B3A0u;
    // 0x69b3a4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x69B3A0u, 0x69B3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B3A8u;
label_69b3a8:
    // 0x69b3a8: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x69B3A8u;
    SET_GPR_U32(ctx, 31, 0x69B3B0u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x69B3A8u, 0x69B3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B3B0u;
label_69b3b0:
    // 0x69b3b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x69b3b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69b3b4: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x69b3b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x69b3b8: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x69B3B8u;
    SET_GPR_U32(ctx, 31, 0x69B3C0u);
    ctx->pc = 0x69B3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69B3B8u;
    // 0x69b3bc: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x69B3B8u, 0x69B3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B3C0u;
label_69b3c0:
    // 0x69b3c0: 0xc1bae0c  jal         func_6EB830
    ctx->pc = 0x69B3C0u;
    SET_GPR_U32(ctx, 31, 0x69B3C8u);
    ctx->pc = 0x6EB830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB830u, 0x69B3C0u, 0x69B3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B3C8u;
label_69b3c8:
    // 0x69b3c8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x69B3C8u;
    {
        const bool branch_taken_0x69b3c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x69b3c8) {
            ctx->pc = 0x69B3E8u;
            goto label_69b3e8;
        }
    }
    ctx->pc = 0x69B3D0u;
    // 0x69b3d0: 0xc1bac48  jal         func_6EB120
    ctx->pc = 0x69B3D0u;
    SET_GPR_U32(ctx, 31, 0x69B3D8u);
    ctx->pc = 0x6EB120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB120u, 0x69B3D0u, 0x69B3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B3D8u;
label_69b3d8:
    // 0x69b3d8: 0xc105a64  jal         func_416990
    ctx->pc = 0x69B3D8u;
    SET_GPR_U32(ctx, 31, 0x69B3E0u);
    ctx->pc = 0x69B3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69B3D8u;
    // 0x69b3dc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416990u, 0x69B3D8u, 0x69B3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B3E0u;
label_69b3e0:
    // 0x69b3e0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x69B3E0u;
    {
        const bool branch_taken_0x69b3e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69B3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B3E0u;
        // 0x69b3e4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69b3e0) {
            ctx->pc = 0x69B3F8u;
            goto label_69b3f8;
        }
    }
    ctx->pc = 0x69B3E8u;
label_69b3e8:
    // 0x69b3e8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x69b3e8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x69b3ec: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x69B3ECu;
    SET_GPR_U32(ctx, 31, 0x69B3F4u);
    ctx->pc = 0x69B3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69B3ECu;
    // 0x69b3f0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x69B3ECu, 0x69B3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B3F4u;
label_69b3f4:
    // 0x69b3f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69b3f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_69b3f8:
    // 0x69b3f8: 0x3e00008  jr          $ra
    ctx->pc = 0x69B3F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69B3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B3F8u;
        // 0x69b3fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69B3F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69B400u;
}
