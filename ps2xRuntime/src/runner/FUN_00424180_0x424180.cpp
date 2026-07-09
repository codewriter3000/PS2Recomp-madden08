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

// Function: FUN_00424180
// Address: 0x424180 - 0x42422c
void FUN_00424180_0x424180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00424180_0x424180");
#endif

    switch (ctx->pc) {
        case 0x424190u: goto label_424190;
        case 0x424198u: goto label_424198;
        case 0x4241a0u: goto label_4241a0;
        case 0x4241a8u: goto label_4241a8;
        case 0x4241b0u: goto label_4241b0;
        case 0x4241bcu: goto label_4241bc;
        case 0x4241c4u: goto label_4241c4;
        case 0x4241ccu: goto label_4241cc;
        case 0x4241d4u: goto label_4241d4;
        case 0x4241ecu: goto label_4241ec;
        case 0x4241f4u: goto label_4241f4;
        case 0x424204u: goto label_424204;
        case 0x424214u: goto label_424214;
        case 0x424220u: goto label_424220;
        default: break;
    }

    ctx->pc = 0x424180u;

    // 0x424180: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x424180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x424184: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x424184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x424188: 0xc108c86  jal         func_423218
    ctx->pc = 0x424188u;
    SET_GPR_U32(ctx, 31, 0x424190u);
    ctx->pc = 0x423218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x423218u, 0x424188u, 0x424190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424190u;
label_424190:
    // 0x424190: 0xc187e50  jal         func_61F940
    ctx->pc = 0x424190u;
    SET_GPR_U32(ctx, 31, 0x424198u);
    ctx->pc = 0x61F940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61F940u, 0x424190u, 0x424198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424198u;
label_424198:
    // 0x424198: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x424198u;
    SET_GPR_U32(ctx, 31, 0x4241A0u);
    ctx->pc = 0x42419Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424198u;
    // 0x42419c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x424198u, 0x4241A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4241A0u;
label_4241a0:
    // 0x4241a0: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x4241A0u;
    SET_GPR_U32(ctx, 31, 0x4241A8u);
    ctx->pc = 0x4241A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4241A0u;
    // 0x4241a4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x4241A0u, 0x4241A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4241A8u;
label_4241a8:
    // 0x4241a8: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x4241A8u;
    SET_GPR_U32(ctx, 31, 0x4241B0u);
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x4241A8u, 0x4241B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4241B0u;
label_4241b0:
    // 0x4241b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4241b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4241b4: 0xc16320a  jal         func_58C828
    ctx->pc = 0x4241B4u;
    SET_GPR_U32(ctx, 31, 0x4241BCu);
    ctx->pc = 0x4241B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4241B4u;
    // 0x4241b8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x4241B4u, 0x4241BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4241BCu;
label_4241bc:
    // 0x4241bc: 0xc10522c  jal         func_4148B0
    ctx->pc = 0x4241BCu;
    SET_GPR_U32(ctx, 31, 0x4241C4u);
    ctx->pc = 0x4241C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4241BCu;
    // 0x4241c0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4148B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148B0u, 0x4241BCu, 0x4241C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4241C4u;
label_4241c4:
    // 0x4241c4: 0xc1c0e72  jal         func_7039C8
    ctx->pc = 0x4241C4u;
    SET_GPR_U32(ctx, 31, 0x4241CCu);
    ctx->pc = 0x7039C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7039C8u, 0x4241C4u, 0x4241CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4241CCu;
label_4241cc:
    // 0x4241cc: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x4241CCu;
    SET_GPR_U32(ctx, 31, 0x4241D4u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x4241CCu, 0x4241D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4241D4u;
label_4241d4:
    // 0x4241d4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4241d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4241d8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x4241d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4241dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4241dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4241e0: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x4241e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4241e4: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x4241E4u;
    SET_GPR_U32(ctx, 31, 0x4241ECu);
    ctx->pc = 0x4241E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4241E4u;
    // 0x4241e8: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x4241E4u, 0x4241ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4241ECu;
label_4241ec:
    // 0x4241ec: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x4241ECu;
    SET_GPR_U32(ctx, 31, 0x4241F4u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x4241ECu, 0x4241F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4241F4u;
label_4241f4:
    // 0x4241f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4241f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4241f8: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x4241f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4241fc: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x4241FCu;
    SET_GPR_U32(ctx, 31, 0x424204u);
    ctx->pc = 0x424200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4241FCu;
    // 0x424200: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x4241FCu, 0x424204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424204u;
label_424204:
    // 0x424204: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x424204u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x424208: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x424208u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x42420c: 0xc10f59c  jal         func_43D670
    ctx->pc = 0x42420Cu;
    SET_GPR_U32(ctx, 31, 0x424214u);
    ctx->pc = 0x424210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42420Cu;
    // 0x424210: 0x24a5e270  addiu       $a1, $a1, -0x1D90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D670u, 0x42420Cu, 0x424214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424214u;
label_424214:
    // 0x424214: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x424214u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x424218: 0xc10f5a6  jal         func_43D698
    ctx->pc = 0x424218u;
    SET_GPR_U32(ctx, 31, 0x424220u);
    ctx->pc = 0x42421Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424218u;
    // 0x42421c: 0x24847c00  addiu       $a0, $a0, 0x7C00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D698u, 0x424218u, 0x424220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424220u;
label_424220:
    // 0x424220: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x424220u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x424224: 0x3e00008  jr          $ra
    ctx->pc = 0x424224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x424228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424224u;
        // 0x424228: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x424224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42422Cu;
}
