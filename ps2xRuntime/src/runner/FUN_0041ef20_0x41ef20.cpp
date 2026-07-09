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

// Function: FUN_0041ef20
// Address: 0x41ef20 - 0x41efd8
void FUN_0041ef20_0x41ef20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041ef20_0x41ef20");
#endif

    switch (ctx->pc) {
        case 0x41ef30u: goto label_41ef30;
        case 0x41ef38u: goto label_41ef38;
        case 0x41ef40u: goto label_41ef40;
        case 0x41ef58u: goto label_41ef58;
        case 0x41ef60u: goto label_41ef60;
        case 0x41ef70u: goto label_41ef70;
        case 0x41ef78u: goto label_41ef78;
        case 0x41ef80u: goto label_41ef80;
        case 0x41ef88u: goto label_41ef88;
        case 0x41ef90u: goto label_41ef90;
        case 0x41efa0u: goto label_41efa0;
        case 0x41efa8u: goto label_41efa8;
        case 0x41efb0u: goto label_41efb0;
        case 0x41efc0u: goto label_41efc0;
        case 0x41efccu: goto label_41efcc;
        default: break;
    }

    ctx->pc = 0x41ef20u;

    // 0x41ef20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41ef20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41ef24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41ef24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41ef28: 0xc10522c  jal         func_4148B0
    ctx->pc = 0x41EF28u;
    SET_GPR_U32(ctx, 31, 0x41EF30u);
    ctx->pc = 0x41EF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41EF28u;
    // 0x41ef2c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4148B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148B0u, 0x41EF28u, 0x41EF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EF30u;
label_41ef30:
    // 0x41ef30: 0xc1c0e72  jal         func_7039C8
    ctx->pc = 0x41EF30u;
    SET_GPR_U32(ctx, 31, 0x41EF38u);
    ctx->pc = 0x7039C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7039C8u, 0x41EF30u, 0x41EF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EF38u;
label_41ef38:
    // 0x41ef38: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x41EF38u;
    SET_GPR_U32(ctx, 31, 0x41EF40u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x41EF38u, 0x41EF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EF40u;
label_41ef40:
    // 0x41ef40: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x41ef40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41ef44: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x41ef44u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41ef48: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41ef48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41ef4c: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x41ef4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x41ef50: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x41EF50u;
    SET_GPR_U32(ctx, 31, 0x41EF58u);
    ctx->pc = 0x41EF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41EF50u;
    // 0x41ef54: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x41EF50u, 0x41EF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EF58u;
label_41ef58:
    // 0x41ef58: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x41EF58u;
    SET_GPR_U32(ctx, 31, 0x41EF60u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x41EF58u, 0x41EF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EF60u;
label_41ef60:
    // 0x41ef60: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41ef60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41ef64: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x41ef64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x41ef68: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x41EF68u;
    SET_GPR_U32(ctx, 31, 0x41EF70u);
    ctx->pc = 0x41EF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41EF68u;
    // 0x41ef6c: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x41EF68u, 0x41EF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EF70u;
label_41ef70:
    // 0x41ef70: 0xc10db14  jal         func_436C50
    ctx->pc = 0x41EF70u;
    SET_GPR_U32(ctx, 31, 0x41EF78u);
    ctx->pc = 0x41EF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41EF70u;
    // 0x41ef74: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x436C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x436C50u, 0x41EF70u, 0x41EF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EF78u;
label_41ef78:
    // 0x41ef78: 0xc10d2e2  jal         func_434B88
    ctx->pc = 0x41EF78u;
    SET_GPR_U32(ctx, 31, 0x41EF80u);
    ctx->pc = 0x41EF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41EF78u;
    // 0x41ef7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x434B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x434B88u, 0x41EF78u, 0x41EF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EF80u;
label_41ef80:
    // 0x41ef80: 0xc10d912  jal         func_436448
    ctx->pc = 0x41EF80u;
    SET_GPR_U32(ctx, 31, 0x41EF88u);
    ctx->pc = 0x41EF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41EF80u;
    // 0x41ef84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x436448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x436448u, 0x41EF80u, 0x41EF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EF88u;
label_41ef88:
    // 0x41ef88: 0xc154994  jal         func_552650
    ctx->pc = 0x41EF88u;
    SET_GPR_U32(ctx, 31, 0x41EF90u);
    ctx->pc = 0x552650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552650u, 0x41EF88u, 0x41EF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EF90u;
label_41ef90:
    // 0x41ef90: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x41ef90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x41ef94: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x41ef94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x41ef98: 0xc1549a8  jal         func_5526A0
    ctx->pc = 0x41EF98u;
    SET_GPR_U32(ctx, 31, 0x41EFA0u);
    ctx->pc = 0x5526A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5526A0u, 0x41EF98u, 0x41EFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EFA0u;
label_41efa0:
    // 0x41efa0: 0xc10790a  jal         func_41E428
    ctx->pc = 0x41EFA0u;
    SET_GPR_U32(ctx, 31, 0x41EFA8u);
    ctx->pc = 0x41E428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41E428u, 0x41EFA0u, 0x41EFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EFA8u;
label_41efa8:
    // 0x41efa8: 0xc105c3e  jal         func_4170F8
    ctx->pc = 0x41EFA8u;
    SET_GPR_U32(ctx, 31, 0x41EFB0u);
    ctx->pc = 0x4170F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4170F8u, 0x41EFA8u, 0x41EFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EFB0u;
label_41efb0:
    // 0x41efb0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x41efb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x41efb4: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x41efb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x41efb8: 0xc10f59c  jal         func_43D670
    ctx->pc = 0x41EFB8u;
    SET_GPR_U32(ctx, 31, 0x41EFC0u);
    ctx->pc = 0x41EFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41EFB8u;
    // 0x41efbc: 0x24a5e2a8  addiu       $a1, $a1, -0x1D58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D670u, 0x41EFB8u, 0x41EFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EFC0u;
label_41efc0:
    // 0x41efc0: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x41efc0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x41efc4: 0xc10f5a6  jal         func_43D698
    ctx->pc = 0x41EFC4u;
    SET_GPR_U32(ctx, 31, 0x41EFCCu);
    ctx->pc = 0x41EFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41EFC4u;
    // 0x41efc8: 0x24847c20  addiu       $a0, $a0, 0x7C20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D698u, 0x41EFC4u, 0x41EFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EFCCu;
label_41efcc:
    // 0x41efcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41efccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41efd0: 0x3e00008  jr          $ra
    ctx->pc = 0x41EFD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41EFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41EFD0u;
        // 0x41efd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41EFD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41EFD8u;
}
