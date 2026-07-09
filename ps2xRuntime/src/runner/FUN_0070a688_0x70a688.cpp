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

// Function: FUN_0070a688
// Address: 0x70a688 - 0x70a718
void FUN_0070a688_0x70a688(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0070a688_0x70a688");
#endif

    switch (ctx->pc) {
        case 0x70a6c0u: goto label_70a6c0;
        case 0x70a6e4u: goto label_70a6e4;
        case 0x70a700u: goto label_70a700;
        case 0x70a708u: goto label_70a708;
        default: break;
    }

    ctx->pc = 0x70a688u;

    // 0x70a688: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x70a688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x70a68c: 0x8f82cadc  lw          $v0, -0x3524($gp)
    ctx->pc = 0x70a68cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
    // 0x70a690: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x70a690u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x70a694: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x70a694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x70a698: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x70a698u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x70a69c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x70a69cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x70a6a0: 0x24a54a68  addiu       $a1, $a1, 0x4A68
    ctx->pc = 0x70a6a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19048));
    // 0x70a6a4: 0xaf83cad0  sw          $v1, -0x3530($gp)
    ctx->pc = 0x70a6a4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953680), GPR_U32(ctx, 3));
    // 0x70a6a8: 0x8c480034  lw          $t0, 0x34($v0)
    ctx->pc = 0x70a6a8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x70a6ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70a6acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a6b0: 0x8c460030  lw          $a2, 0x30($v0)
    ctx->pc = 0x70a6b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x70a6b4: 0x8c47006c  lw          $a3, 0x6C($v0)
    ctx->pc = 0x70a6b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x70a6b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x70A6B8u;
    SET_GPR_U32(ctx, 31, 0x70A6C0u);
    ctx->pc = 0x70A6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70A6B8u;
    // 0x70a6bc: 0xaf80cad4  sw          $zero, -0x352C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953684), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x70A6B8u, 0x70A6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70A6C0u;
label_70a6c0:
    // 0x70a6c0: 0x8f88cadc  lw          $t0, -0x3524($gp)
    ctx->pc = 0x70a6c0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
    // 0x70a6c4: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x70a6c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x70a6c8: 0x24a54ab0  addiu       $a1, $a1, 0x4AB0
    ctx->pc = 0x70a6c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19120));
    // 0x70a6cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70a6ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a6d0: 0x25090018  addiu       $t1, $t0, 0x18
    ctx->pc = 0x70a6d0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), 24));
    // 0x70a6d4: 0x25060004  addiu       $a2, $t0, 0x4
    ctx->pc = 0x70a6d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x70a6d8: 0x25070008  addiu       $a3, $t0, 0x8
    ctx->pc = 0x70a6d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x70a6dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x70A6DCu;
    SET_GPR_U32(ctx, 31, 0x70A6E4u);
    ctx->pc = 0x70A6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70A6DCu;
    // 0x70a6e0: 0x25080014  addiu       $t0, $t0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x70A6DCu, 0x70A6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70A6E4u;
label_70a6e4:
    // 0x70a6e4: 0x8f83cadc  lw          $v1, -0x3524($gp)
    ctx->pc = 0x70a6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
    // 0x70a6e8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x70a6e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70a6ec: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x70a6ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a6f0: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x70a6f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a6f4: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x70a6f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x70a6f8: 0xc0743dc  jal         func_1D0F70
    ctx->pc = 0x70A6F8u;
    SET_GPR_U32(ctx, 31, 0x70A700u);
    ctx->pc = 0x70A6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70A6F8u;
    // 0x70a6fc: 0x8c640020  lw          $a0, 0x20($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0F70u, 0x70A6F8u, 0x70A700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70A700u;
label_70a700:
    // 0x70a700: 0xc0b4822  jal         func_2D2088
    ctx->pc = 0x70A700u;
    SET_GPR_U32(ctx, 31, 0x70A708u);
    ctx->pc = 0x2D2088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D2088u, 0x70A700u, 0x70A708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70A708u;
label_70a708:
    // 0x70a708: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x70a708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x70a70c: 0xaf82cad8  sw          $v0, -0x3528($gp)
    ctx->pc = 0x70a70cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953688), GPR_U32(ctx, 2));
    // 0x70a710: 0x3e00008  jr          $ra
    ctx->pc = 0x70A710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70A714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70A710u;
        // 0x70a714: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70A710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70A718u;
}
