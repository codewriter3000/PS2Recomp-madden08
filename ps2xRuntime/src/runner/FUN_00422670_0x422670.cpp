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

// Function: FUN_00422670
// Address: 0x422670 - 0x42271c
void FUN_00422670_0x422670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00422670_0x422670");
#endif

    switch (ctx->pc) {
        case 0x422680u: goto label_422680;
        case 0x422688u: goto label_422688;
        case 0x422690u: goto label_422690;
        case 0x422698u: goto label_422698;
        case 0x4226a0u: goto label_4226a0;
        case 0x4226acu: goto label_4226ac;
        case 0x4226b4u: goto label_4226b4;
        case 0x4226bcu: goto label_4226bc;
        case 0x4226c4u: goto label_4226c4;
        case 0x4226dcu: goto label_4226dc;
        case 0x4226e4u: goto label_4226e4;
        case 0x4226f4u: goto label_4226f4;
        case 0x422704u: goto label_422704;
        case 0x422710u: goto label_422710;
        default: break;
    }

    ctx->pc = 0x422670u;

    // 0x422670: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x422670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x422674: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x422674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x422678: 0xc1085d6  jal         func_421758
    ctx->pc = 0x422678u;
    SET_GPR_U32(ctx, 31, 0x422680u);
    ctx->pc = 0x421758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x421758u, 0x422678u, 0x422680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422680u;
label_422680:
    // 0x422680: 0xc187e50  jal         func_61F940
    ctx->pc = 0x422680u;
    SET_GPR_U32(ctx, 31, 0x422688u);
    ctx->pc = 0x61F940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61F940u, 0x422680u, 0x422688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422688u;
label_422688:
    // 0x422688: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x422688u;
    SET_GPR_U32(ctx, 31, 0x422690u);
    ctx->pc = 0x42268Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422688u;
    // 0x42268c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x422688u, 0x422690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422690u;
label_422690:
    // 0x422690: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x422690u;
    SET_GPR_U32(ctx, 31, 0x422698u);
    ctx->pc = 0x422694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422690u;
    // 0x422694: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x422690u, 0x422698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422698u;
label_422698:
    // 0x422698: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x422698u;
    SET_GPR_U32(ctx, 31, 0x4226A0u);
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x422698u, 0x4226A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4226A0u;
label_4226a0:
    // 0x4226a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4226a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4226a4: 0xc16320a  jal         func_58C828
    ctx->pc = 0x4226A4u;
    SET_GPR_U32(ctx, 31, 0x4226ACu);
    ctx->pc = 0x4226A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4226A4u;
    // 0x4226a8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x4226A4u, 0x4226ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4226ACu;
label_4226ac:
    // 0x4226ac: 0xc10522c  jal         func_4148B0
    ctx->pc = 0x4226ACu;
    SET_GPR_U32(ctx, 31, 0x4226B4u);
    ctx->pc = 0x4226B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4226ACu;
    // 0x4226b0: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4148B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148B0u, 0x4226ACu, 0x4226B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4226B4u;
label_4226b4:
    // 0x4226b4: 0xc1c0e72  jal         func_7039C8
    ctx->pc = 0x4226B4u;
    SET_GPR_U32(ctx, 31, 0x4226BCu);
    ctx->pc = 0x7039C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7039C8u, 0x4226B4u, 0x4226BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4226BCu;
label_4226bc:
    // 0x4226bc: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x4226BCu;
    SET_GPR_U32(ctx, 31, 0x4226C4u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x4226BCu, 0x4226C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4226C4u;
label_4226c4:
    // 0x4226c4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4226c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4226c8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x4226c8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4226cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4226ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4226d0: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x4226d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4226d4: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x4226D4u;
    SET_GPR_U32(ctx, 31, 0x4226DCu);
    ctx->pc = 0x4226D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4226D4u;
    // 0x4226d8: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x4226D4u, 0x4226DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4226DCu;
label_4226dc:
    // 0x4226dc: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x4226DCu;
    SET_GPR_U32(ctx, 31, 0x4226E4u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x4226DCu, 0x4226E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4226E4u;
label_4226e4:
    // 0x4226e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4226e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4226e8: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x4226e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4226ec: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x4226ECu;
    SET_GPR_U32(ctx, 31, 0x4226F4u);
    ctx->pc = 0x4226F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4226ECu;
    // 0x4226f0: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x4226ECu, 0x4226F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4226F4u;
label_4226f4:
    // 0x4226f4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4226f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x4226f8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x4226f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4226fc: 0xc10f59c  jal         func_43D670
    ctx->pc = 0x4226FCu;
    SET_GPR_U32(ctx, 31, 0x422704u);
    ctx->pc = 0x422700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4226FCu;
    // 0x422700: 0x24a5e2a8  addiu       $a1, $a1, -0x1D58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D670u, 0x4226FCu, 0x422704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422704u;
label_422704:
    // 0x422704: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x422704u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x422708: 0xc10f5a6  jal         func_43D698
    ctx->pc = 0x422708u;
    SET_GPR_U32(ctx, 31, 0x422710u);
    ctx->pc = 0x42270Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422708u;
    // 0x42270c: 0x24847c20  addiu       $a0, $a0, 0x7C20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D698u, 0x422708u, 0x422710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422710u;
label_422710:
    // 0x422710: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x422710u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x422714: 0x3e00008  jr          $ra
    ctx->pc = 0x422714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x422718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422714u;
        // 0x422718: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x422714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42271Cu;
}
